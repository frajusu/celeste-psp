// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SwitchGate

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SwitchGate

extern /* private */ System_Collections_IEnumerator* Celeste_SwitchGate_Sequence__Microsoft_Xna_Framework_Vector2(Celeste_SwitchGate* this__, Microsoft_Xna_Framework_Vector2 node);
extern /* private */ void Celeste_SwitchGate___ctor_b__12_0__System_Single(Celeste_SwitchGate* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SwitchGate_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_SwitchGate_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Behind;
    Monocle_ParticleType* P_Dust;
} Celeste_SwitchGate_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SwitchGate__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SwitchGate_TYPE_INITIALIZER_INFORMATION__, &Celeste_SwitchGate_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_SwitchGate_P_Behind_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SwitchGate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SwitchGate__TryIntialize__();
    }
    return &Celeste_SwitchGate_STATIC_FIELDS__.P_Behind;
}

Monocle_ParticleType** Celeste_SwitchGate_P_Dust_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SwitchGate_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SwitchGate__TryIntialize__();
    }
    return &Celeste_SwitchGate_STATIC_FIELDS__.P_Dust;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SwitchGate

///////////////////////////////////////
// [3] Celeste.SwitchGate..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,Microsoft.Xna.Framework.Vector2,System.Boolean,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_System_Boolean_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_Sprite* local1__;
    Monocle_Wiggler* local3__;
    Celeste_SoundSource* local6__;
    Celeste_SwitchGate* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    Monocle_Atlas* stack0_3__;
    Monocle_MTexture* stack0_4__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_6__;
    System_String* stack1_0__;
    Celeste_SwitchGate* stack1_4__;
    Monocle_Sprite* stack1_5__;
    Monocle_Wiggler* stack1_7__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack1_9__;
    Celeste_SoundSource* stack1_10__;
    Celeste_LightOcclude* stack1_11__;
    Monocle_Atlas* stack2_1__;
    Monocle_Sprite* stack2_2__;
    System_String* stack2_3__;
    Monocle_Wiggler* stack2_6__;
    Celeste_SoundSource* stack2_7__;
    System_String* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Monocle_Wiggler* stack3_5__;
    Celeste_SoundSource* stack3_6__;
    Monocle_MTexture* stack3_7__;
    System_String* stack4_1__;
    Celeste_SwitchGate* stack4_3__;
    System_Action_Single_* stack4_4__;
} Celeste_SwitchGate__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_System_Boolean_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwitchGate__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_System_Boolean_System_String(Celeste_SwitchGate* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, Microsoft_Xna_Framework_Vector2 node, bool persistent, System_String* spriteName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local2__;
    memset(&local2__, 0x00, sizeof local2__);
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    Microsoft_Xna_Framework_Color stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    bool stack1_3__;
    float stack1_6__;
    int32_t stack1_8__;
    float stack2_0__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_0__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    int32_t stack4_0__;
    float stack4_2__;
    Microsoft_Xna_Framework_Rectangle stack4_5__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_System_Boolean_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 30 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string2546__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack0_0__->inactiveColor = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->activeColor = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string4033__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack0_0__->finishColor = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_2__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = node;
    frame__.stack0_0__->node = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = persistent;
    frame__.stack0_0__->persistent = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string5494__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_2__, frame__.stack2_1__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_4__->icon = frame__.stack2_2__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    frame__.stack1_0__ = Scan_string1154__;
    frame__.stack2_3__ = Scan_string18__;
    stack3_0__ = 0.1f;
    frame__.stack4_1__ = Scan_string1154__;
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_3__, stack3_0__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    frame__.stack1_0__ = Scan_string1154__;
    stack2_4__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_4__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    stack1_6__ = 0.0f;
    frame__.stack0_1__->Rate = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    frame__.stack1_4__ = this__;
    stack1_1__ = frame__.stack1_4__->inactiveColor;
    frame__.stack0_1__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    frame__.stack1_4__ = this__;
    stack2_0__ = width;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = height;
    stack4_2__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_2__;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_0__, stack3_0__);
    stack3_4__ = stack2_5__;
    local2__ = stack3_4__;
    frame__.stack1_4__->iconOffset = stack2_5__;
    stack1_2__ = local2__;
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = 0.5f;
    stack3_0__ = 4.0f;
    frame__.stack4_3__ = this__;
    stack5_0__ = (intptr_t)Celeste_SwitchGate___ctor_b__12_0__System_Single;
    frame__.stack4_4__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_3__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_6__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, frame__.stack4_4__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_5__ = frame__.stack2_6__;
    frame__.local3__ = frame__.stack3_5__;
    frame__.stack1_4__->wiggler = frame__.stack2_6__;
    frame__.stack1_7__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string5495__;
    frame__.stack2_3__ = spriteName;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_3__);
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.mTexture = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 3;
    stack2_4__ = 3;
    frame__.stack1_9__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MTexture_);
    System_Runtime_CompilerServices_MgrtArray2_MTexture___ctor__System_Int32_System_Int32(frame__.stack1_9__, stack1_8__, stack2_4__);
    frame__.stack0_0__->nineSlice = frame__.stack1_9__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0177;
IL_013d:
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_016c;
IL_0142:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->nineSlice;
    stack1_8__ = i;
    stack2_4__ = j;
    frame__.stack3_7__ = frame__.mTexture;
    stack4_0__ = i;
    stack5_1__ = 8;
    stack4_0__ = stack4_0__ * stack5_1__;
    stack5_1__ = j;
    stack6_0__ = 8;
    stack5_1__ = stack5_1__ * stack6_0__;
    stack6_0__ = 8;
    stack7_0__ = 8;
    memset(&stack4_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack4_5__, stack4_0__, stack5_1__, stack6_0__, stack7_0__);
    frame__.stack3_7__ = Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle(frame__.stack3_7__, stack4_5__);
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_6__, stack1_8__, stack2_4__, frame__.stack3_7__);
    stack0_5__ = j;
    stack1_8__ = 1;
    stack0_5__ = stack0_5__ + stack1_8__;
    j = stack0_5__;
IL_016c:
    stack0_5__ = j;
    stack1_8__ = 3;
    if (stack0_5__ < stack1_8__) goto IL_0142;
    stack0_5__ = i;
    stack1_8__ = 1;
    stack0_5__ = stack0_5__ + stack1_8__;
    i = stack0_5__;
IL_0177:
    stack0_5__ = i;
    stack1_8__ = 3;
    if (stack0_5__ < stack1_8__) goto IL_013d;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_7__);
    frame__.stack3_6__ = frame__.stack2_7__;
    frame__.local6__ = frame__.stack3_6__;
    frame__.stack1_4__->openSfx = frame__.stack2_7__;
    frame__.stack1_10__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.5f;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_11__, stack1_6__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SwitchGate..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwitchGate* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack4_1__;
    Celeste_EntityData* stack5_2__;
    System_String* stack6_0__;
    Celeste_EntityData* stack6_1__;
    System_String* stack7_1__;
    System_String* stack8_0__;
} Celeste_SwitchGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwitchGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SwitchGate* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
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
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    bool stack5_3__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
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
    frame__.stack4_1__ = frame__.stack4_0__->Nodes;
    stack5_0__ = 0;
    stack4_2__ = il2c_array_item(frame__.stack4_1__, Microsoft_Xna_Framework_Vector2, stack5_0__);
    stack5_1__ = offset;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_2__, stack5_1__);
    frame__.stack5_2__ = data;
    frame__.stack6_0__ = Scan_string2114__;
    stack7_0__ = 0;
    stack5_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack5_2__, frame__.stack6_0__, (bool)stack7_0__);
    frame__.stack6_1__ = data;
    frame__.stack7_1__ = Scan_string2326__;
    frame__.stack8_0__ = Scan_string5496__;
    frame__.stack6_0__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack6_1__, frame__.stack7_1__, frame__.stack8_0__);
    Celeste_SwitchGate__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_System_Boolean_System_String(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__, stack4_2__, stack5_3__, frame__.stack6_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SwitchGate.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwitchGate* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Sprite* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_SwitchGate* stack1_1__;
    System_Collections_IEnumerator* stack1_6__;
    Monocle_Coroutine* stack1_7__;
    Celeste_SwitchGate* stack2_0__;
} Celeste_SwitchGate_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwitchGate_Awake__Monocle_Scene(Celeste_SwitchGate* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = Celeste_Switch_CheckLevelFlag__Celeste_Level(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_004e;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->node;
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->icon;
    stack1_3__ = 0.0f;
    frame__.stack0_3__->Rate = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->icon;
    stack1_4__ = 0;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_3__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->icon;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->finishColor;
    frame__.stack0_3__->Color = stack1_5__;
    il2c_return_unlink(&frame__);
IL_004e:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->node;
    frame__.stack1_6__ = Celeste_SwitchGate_Sequence__Microsoft_Xna_Framework_Vector2(frame__.stack1_1__, stack2_1__);
    stack2_2__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_7__, frame__.stack1_6__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SwitchGate.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwitchGate* stack0_0__;
    Monocle_Collider* stack0_1__;
    Monocle_Sprite* stack0_4__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_5__;
    Monocle_MTexture* stack0_6__;
    Celeste_SwitchGate* stack1_1__;
    Celeste_SwitchGate* stack2_0__;
} Celeste_SwitchGate_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwitchGate_Render(Celeste_SwitchGate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    int32_t i = 0;
    int32_t j = 0;
    int32_t num3 = 0;
    int32_t num4 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    int32_t stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->vptr0__->get_Width(frame__.stack0_1__);
    stack1_0__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_0__;
    stack1_0__ = 1.0f;
    stack0_2__ = stack0_2__ - stack1_0__;
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->vptr0__->get_Height(frame__.stack0_1__);
    stack1_0__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_0__;
    stack1_0__ = 1.0f;
    stack0_2__ = stack0_2__ - stack1_0__;
    num2 = stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_009e;
IL_0034:
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_0095;
IL_0038:
    stack0_3__ = i;
    stack0_2__ = (float)stack0_3__;
    stack1_0__ = num;
    if (stack0_2__ < stack1_0__) goto IL_0040;
    stack0_3__ = 2;
    goto IL_0047;
IL_0040:
    stack0_3__ = i;
    stack1_3__ = 1;
    stack0_3__ = System_Math_Min__System_Int32_System_Int32(stack0_3__, stack1_3__);
IL_0047:
    num3 = stack0_3__;
    stack0_3__ = j;
    stack0_2__ = (float)stack0_3__;
    stack1_0__ = num2;
    if (stack0_2__ < stack1_0__) goto IL_0051;
    stack0_3__ = 2;
    goto IL_0058;
IL_0051:
    stack0_3__ = j;
    stack1_3__ = 1;
    stack0_3__ = System_Math_Min__System_Int32_System_Int32(stack0_3__, stack1_3__);
IL_0058:
    num4 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->nineSlice;
    stack1_3__ = num3;
    stack2_2__ = num4;
    frame__.stack0_6__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_5__, stack1_3__, stack2_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_2__ = i;
    stack3_0__ = 8;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack2_3__ = (float)stack2_2__;
    stack3_0__ = j;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_3__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_2__);
    stack0_3__ = j;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    j = stack0_3__;
IL_0095:
    stack0_3__ = j;
    stack0_2__ = (float)stack0_3__;
    stack1_0__ = num2;
    if (stack0_2__ <= stack1_0__) goto IL_0038;
    stack0_3__ = i;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
IL_009e:
    stack0_3__ = i;
    stack0_2__ = (float)stack0_3__;
    stack1_0__ = num;
    if (stack0_2__ <= stack1_0__) goto IL_0034;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->icon;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->iconOffset;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_4__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->icon;
    stack1_3__ = 1;
    Monocle_GraphicsComponent_DrawOutline__System_Int32((Monocle_GraphicsComponent*)frame__.stack0_4__, stack1_3__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SwitchGate.Sequence(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate_Sequence__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwitchGate__Sequence_d__16* stack0_1__;
    Celeste_SwitchGate__Sequence_d__16* stack1_0__;
    Celeste_SwitchGate* stack2_0__;
} Celeste_SwitchGate_Sequence__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_SwitchGate_Sequence__Microsoft_Xna_Framework_Vector2(Celeste_SwitchGate* this__, Microsoft_Xna_Framework_Vector2 node)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate_Sequence__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_SwitchGate__Sequence_d__16);
    Celeste_SwitchGate__Sequence_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = node;
    frame__.stack1_0__->node = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_SwitchGate__Sequence_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.SwitchGate.<.ctor>b__12_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate___ctor_b__12_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwitchGate* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_SwitchGate___ctor_b__12_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwitchGate___ctor_b__12_0__System_Single(Celeste_SwitchGate* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate___ctor_b__12_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->icon;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SwitchGate_VTABLE_DECL__ Celeste_SwitchGate_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_SwitchGate_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_SwitchGate_Render,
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
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SwitchGate_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SwitchGate, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SwitchGate_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SwitchGate, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SwitchGate, "Celeste.SwitchGate", IL2C_TYPE_REFERENCE, sizeof(Celeste_SwitchGate), Celeste_Solid, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwitchGate, nineSlice)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwitchGate, icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwitchGate, Microsoft_Xna_Framework_Vector2, iconOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwitchGate, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwitchGate, Microsoft_Xna_Framework_Vector2, node)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwitchGate, openSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwitchGate, Microsoft_Xna_Framework_Color, inactiveColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwitchGate, Microsoft_Xna_Framework_Color, activeColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwitchGate, Microsoft_Xna_Framework_Color, finishColor)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SwitchGate, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SwitchGate, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SwitchGate

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SwitchGate.<>c__DisplayClass16_0

extern /* public sealed */ void Celeste_SwitchGate___c__DisplayClass16_0__ctor(Celeste_SwitchGate___c__DisplayClass16_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SwitchGate.<>c__DisplayClass16_0

///////////////////////////////////////
// [3] Celeste.SwitchGate.<>c__DisplayClass16_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate___c__DisplayClass16_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwitchGate___c__DisplayClass16_0* stack0_0__;
} Celeste_SwitchGate___c__DisplayClass16_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwitchGate___c__DisplayClass16_0__ctor(Celeste_SwitchGate___c__DisplayClass16_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate___c__DisplayClass16_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SwitchGate.<>c__DisplayClass16_0.<Sequence>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate___c__DisplayClass16_0__Sequence_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwitchGate___c__DisplayClass16_0* stack0_0__;
    Celeste_SwitchGate* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_6__;
    Monocle_ParticleSystem* stack0_7__;
    Celeste_SwitchGate___c__DisplayClass16_0* stack1_0__;
    Celeste_SwitchGate* stack1_4__;
    Monocle_ParticleType* stack1_5__;
    Celeste_SwitchGate___c__DisplayClass16_0* stack2_0__;
    Celeste_SwitchGate* stack2_4__;
    Monocle_Tween* stack3_0__;
    System_Random* stack3_4__;
} Celeste_SwitchGate___c__DisplayClass16_0__Sequence_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwitchGate___c__DisplayClass16_0__Sequence_b__0__Monocle_Tween(Celeste_SwitchGate___c__DisplayClass16_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t n = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack5_0__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack5_2__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate___c__DisplayClass16_0__Sequence_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->start;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->node;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = 0.1f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_2__);
    if (stack0_3__ == false) goto IL_010e;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->particleAt;
    local0__ = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = local0__;
    stack2_2__ = 1;
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_0__->particleAt = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->particleAt;
    stack2_2__ = 2;
    stack1_3__ = stack1_3__ % stack2_2__;
    frame__.stack0_0__->particleAt = stack1_3__;
    stack0_4__ = 0;
    n = stack0_4__;
    goto IL_00f6;
IL_0061:
    stack0_4__ = 0;
    num2 = stack0_4__;
    goto IL_00da;
IL_0065:
    stack0_4__ = n;
    stack1_3__ = num2;
    stack0_4__ = stack0_4__ + stack1_3__;
    stack1_3__ = 2;
    stack0_4__ = stack0_4__ % stack1_3__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->particleAt;
    if (stack0_4__ != stack1_3__) goto IL_00d6;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_7__ = frame__.stack0_6__->ParticlesBG;
    frame__.stack1_5__ = *Celeste_SwitchGate_P_Behind_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->__4__this;
    stack2_1__ = frame__.stack2_4__->Position;
    stack3_2__ = n;
    stack4_0__ = 8;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack3_1__ = (float)stack3_2__;
    stack4_0__ = num2;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack4_1__ = (float)stack4_0__;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_1__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_3__);
    frame__.stack3_4__ = *Monocle_Calc_Random_REF__;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_1__ = 2.0f;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_2__, stack5_1__);
    stack5_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = 6.0f;
    stack5_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_2__, stack6_0__);
    stack3_3__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack3_4__, stack4_2__, stack5_2__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_3__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, frame__.stack1_5__, stack2_1__);
IL_00d6:
    stack0_4__ = num2;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    num2 = stack0_4__;
IL_00da:
    stack0_4__ = num2;
    stack0_5__ = (float)stack0_4__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->__4__this;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_4__);
    stack2_3__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_3__;
    if (stack0_5__ < stack1_2__) goto IL_0065;
    stack0_4__ = n;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    n = stack0_4__;
IL_00f6:
    stack0_4__ = n;
    stack0_5__ = (float)stack0_4__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->__4__this;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_4__);
    stack2_3__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_3__;
    if (stack0_5__ < stack1_2__) goto IL_0061;
IL_010e:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SwitchGate___c__DisplayClass16_0, "Celeste.SwitchGate+<>c__DisplayClass16_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_SwitchGate___c__DisplayClass16_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwitchGate___c__DisplayClass16_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwitchGate___c__DisplayClass16_0, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwitchGate___c__DisplayClass16_0, Microsoft_Xna_Framework_Vector2, node)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SwitchGate

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SwitchGate.<Sequence>d__16

extern /* public sealed */ void Celeste_SwitchGate__Sequence_d__16__ctor__System_Int32(Celeste_SwitchGate__Sequence_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_SwitchGate__Sequence_d__16_System_IDisposable_Dispose(Celeste_SwitchGate__Sequence_d__16* this__);
extern /* private sealed */ System_Object* Celeste_SwitchGate__Sequence_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_SwitchGate__Sequence_d__16* this__);
extern /* private sealed */ void Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_Reset(Celeste_SwitchGate__Sequence_d__16* this__);
extern /* private sealed */ System_Object* Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_get_Current(Celeste_SwitchGate__Sequence_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SwitchGate.<Sequence>d__16

///////////////////////////////////////
// [3] Celeste.SwitchGate.<Sequence>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate__Sequence_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwitchGate__Sequence_d__16* stack0_0__;
} Celeste_SwitchGate__Sequence_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwitchGate__Sequence_d__16__ctor__System_Int32(Celeste_SwitchGate__Sequence_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate__Sequence_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.SwitchGate.<Sequence>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_SwitchGate__Sequence_d__16_System_IDisposable_Dispose(Celeste_SwitchGate__Sequence_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.SwitchGate.<Sequence>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate__Sequence_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwitchGate* local1__;
    Monocle_Tween* tween;
    Celeste_SwitchGate__Sequence_d__16* stack0_0__;
    Celeste_SwitchGate* stack0_2__;
    Celeste_SwitchGate___c__DisplayClass16_0* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_6__;
    Celeste_SoundSource* stack0_7__;
    Monocle_Sprite* stack0_8__;
    Monocle_Tween* stack0_10__;
    Monocle_Wiggler* stack0_12__;
    Monocle_ParticleSystem* stack0_14__;
    System_Random* stack0_15__;
    System_String* stack0_16__;
    FMOD_Studio_EventInstance* stack0_17__;
    Celeste_SwitchGate___c__DisplayClass16_0* stack1_1__;
    Celeste_SwitchGate__Sequence_d__16* stack1_2__;
    Celeste_SwitchGate* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_String* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Monocle_Ease_Easer* stack1_9__;
    System_Action_Tween_* stack1_10__;
    Monocle_Tween* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    Monocle_Sprite* stack1_16__;
    Monocle_ParticleType* stack1_18__;
    Celeste_SwitchGate* stack2_3__;
    Celeste_SwitchGate* stack3_2__;
    Monocle_Sprite* stack3_3__;
    Celeste_SwitchGate* stack4_0__;
    Monocle_Sprite* stack4_1__;
} Celeste_SwitchGate__Sequence_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SwitchGate__Sequence_d__16_MoveNext(Celeste_SwitchGate__Sequence_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    bool collidable = false;
    bool collidable2 = false;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 point;
    memset(&point, 0x00, sizeof point);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 point2;
    memset(&point2, 0x00, sizeof point2);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    int32_t k = 0;
    Microsoft_Xna_Framework_Vector2 point3;
    memset(&point3, 0x00, sizeof point3);
    Microsoft_Xna_Framework_Vector2 val7;
    memset(&val7, 0x00, sizeof val7);
    Microsoft_Xna_Framework_Vector2 val8;
    memset(&val8, 0x00, sizeof val8);
    int32_t l = 0;
    Microsoft_Xna_Framework_Vector2 point4;
    memset(&point4, 0x00, sizeof point4);
    int32_t m = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    float stack0_9__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack0_13__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_13__;
    untyped_ptr stack1_14__;
    Microsoft_Xna_Framework_Color stack1_15__;
    bool stack1_17__;
    untyped_ptr stack2_0__;
    float stack2_1__;
    intptr_t stack2_2__;
    Microsoft_Xna_Framework_Color stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack2_6__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_2__;
    int32_t stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate__Sequence_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 32 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0089;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00c9;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0148;
    if ((uint32_t)stack0_1__ == 4u) goto IL_017a;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01d6;
    if ((uint32_t)stack0_1__ == 6u) goto IL_067a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_SwitchGate___c__DisplayClass16_0);
    Celeste_SwitchGate___c__DisplayClass16_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->node;
    frame__.stack0_3__->node = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_3__->start = stack1_4__;
    goto IL_0090;
IL_0079:
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0089:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0090:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack0_5__ = Celeste_Switch_Check__Monocle_Scene(frame__.stack0_4__);
    if (stack0_5__ == false) goto IL_0079;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->persistent;
    if (stack0_5__ == false) goto IL_00b0;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    Celeste_Switch_SetLevelFlag__Celeste_Level(frame__.stack0_6__);
IL_00b0:
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.1f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->openSfx;
    frame__.stack1_7__ = Scan_string4720__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_7__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_7__, frame__.stack1_7__, (System_String*)stack2_0__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = 0.5f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_5__);
    goto IL_014f;
IL_00f4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->icon;
    frame__.stack1_3__ = frame__.local1__;
    stack1_15__ = frame__.stack1_3__->inactiveColor;
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = frame__.stack2_3__->activeColor;
    frame__.stack3_2__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_2__->icon;
    stack3_0__ = frame__.stack3_3__->Rate;
    stack1_15__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_15__, stack2_4__, stack3_0__);
    frame__.stack0_8__->Color = stack1_15__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->icon;
    frame__.stack1_16__ = frame__.stack0_8__;
    stack1_5__ = frame__.stack1_16__->Rate;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_1__;
    frame__.stack0_8__->Rate = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0148:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_014f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->icon;
    stack0_9__ = frame__.stack0_8__->Rate;
    stack1_5__ = 1.0f;
    if (stack0_9__ < stack1_5__) goto IL_00f4;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.1f;
    frame__.stack1_8__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack1_0__ = 0;
    frame__.stack0_3__->particleAt = stack1_0__;
    stack0_1__ = 1;
    frame__.stack1_9__ = *Monocle_Ease_CubeOut_REF__;
    stack2_1__ = 2.0f;
    stack3_1__ = 1;
    frame__.stack0_10__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_9__, stack2_1__, (bool)stack3_1__);
    frame__.tween = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.tween;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_2__ = (intptr_t)Celeste_SwitchGate___c__DisplayClass16_0__Sequence_b__0__Monocle_Tween;
    frame__.stack1_10__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_2__);
    frame__.stack0_10__->OnUpdate = frame__.stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_11__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.8f;
    frame__.stack1_12__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01d6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->Collidable;
    collidable = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack0_11__ = &frame__.stack0_3__->node;
    stack0_9__ = stack0_11__->X;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack1_13__ = &frame__.stack1_1__->start;
    stack1_5__ = stack1_13__->X;
    if (!(stack0_9__ <= stack1_5__)) goto IL_02ea;
    stack0_11__ = &val;
    memset(stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_11__ = &val;
    stack1_5__ = 0.0f;
    stack2_1__ = 2.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_11__, stack1_5__, stack2_1__);
    stack0_11__ = &val2;
    memset(stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_02d6;
IL_0239:
    stack0_11__ = &val2;
    frame__.stack1_3__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_3__);
    stack2_1__ = 1.0f;
    stack1_5__ = stack1_5__ - stack2_1__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_1__ = i;
    stack4_3__ = 8;
    stack3_1__ = stack3_1__ * stack4_3__;
    stack3_0__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_11__, stack1_5__, stack2_1__);
    stack0_13__ = val2;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_4__);
    point = stack0_13__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_4__ = val2;
    stack0_5__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_02d0;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_4__ = point;
    stack0_5__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ != false) goto IL_02d0;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_14__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_18__ = *Celeste_SwitchGate_P_Dust_REF__;
    stack2_5__ = val2;
    stack3_4__ = val;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    stack3_0__ = 3.1415927f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, frame__.stack1_18__, stack2_5__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_14__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_18__ = *Celeste_SwitchGate_P_Dust_REF__;
    stack2_5__ = val2;
    stack3_4__ = val;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    stack3_0__ = 3.1415927f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, frame__.stack1_18__, stack2_5__, stack3_0__);
IL_02d0:
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_02d6:
    stack0_1__ = i;
    stack0_9__ = (float)stack0_1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_3__);
    stack2_1__ = 8.0f;
    stack1_5__ = stack1_5__ / stack2_1__;
    if (stack0_9__ < stack1_5__) goto IL_0239;
IL_02ea:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack0_11__ = &frame__.stack0_3__->node;
    stack0_9__ = stack0_11__->X;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack1_13__ = &frame__.stack1_1__->start;
    stack1_5__ = stack1_13__->X;
    if (!(stack0_9__ >= stack1_5__)) goto IL_03f3;
    stack0_11__ = &val3;
    memset(stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_11__ = &val3;
    stack1_5__ = 0.0f;
    stack2_1__ = 2.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_11__, stack1_5__, stack2_1__);
    stack0_11__ = &val4;
    memset(stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_03df;
IL_0338:
    stack0_11__ = &val4;
    frame__.stack1_3__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_3__);
    stack2_1__ = 1.0f;
    stack1_5__ = stack1_5__ + stack2_1__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_1__ = j;
    stack4_3__ = 8;
    stack3_1__ = stack3_1__ * stack4_3__;
    stack3_0__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_11__, stack1_5__, stack2_1__);
    stack0_13__ = val4;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = 2.0f;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__);
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_4__);
    point2 = stack0_13__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_4__ = val4;
    stack0_5__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_03d9;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_4__ = point2;
    stack0_5__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ != false) goto IL_03d9;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_14__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_18__ = *Celeste_SwitchGate_P_Dust_REF__;
    stack2_5__ = val4;
    stack3_4__ = val3;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    stack3_0__ = 0.0f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, frame__.stack1_18__, stack2_5__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_14__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_18__ = *Celeste_SwitchGate_P_Dust_REF__;
    stack2_5__ = val4;
    stack3_4__ = val3;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    stack3_0__ = 0.0f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, frame__.stack1_18__, stack2_5__, stack3_0__);
IL_03d9:
    stack0_1__ = j;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_03df:
    stack0_1__ = j;
    stack0_9__ = (float)stack0_1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_3__);
    stack2_1__ = 8.0f;
    stack1_5__ = stack1_5__ / stack2_1__;
    if (stack0_9__ < stack1_5__) goto IL_0338;
IL_03f3:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack0_11__ = &frame__.stack0_3__->node;
    stack0_9__ = stack0_11__->Y;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack1_13__ = &frame__.stack1_1__->start;
    stack1_5__ = stack1_13__->Y;
    if (!(stack0_9__ <= stack1_5__)) goto IL_04f2;
    stack0_11__ = &val5;
    memset(stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_11__ = &val5;
    stack1_5__ = 2.0f;
    stack2_1__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_11__, stack1_5__, stack2_1__);
    stack0_11__ = &val6;
    memset(stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = 0;
    k = stack0_1__;
    goto IL_04de;
IL_0441:
    stack0_11__ = &val6;
    frame__.stack1_3__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_3__);
    stack2_1__ = 4.0f;
    stack1_5__ = stack1_5__ + stack2_1__;
    stack2_6__ = k;
    stack3_1__ = 8;
    stack2_6__ = stack2_6__ * stack3_1__;
    stack2_1__ = (float)stack2_6__;
    stack1_5__ = stack1_5__ + stack2_1__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 1.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_11__, stack1_5__, stack2_1__);
    stack0_13__ = val6;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_4__);
    point3 = stack0_13__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_4__ = val6;
    stack0_5__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_04d8;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_4__ = point3;
    stack0_5__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ != false) goto IL_04d8;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_14__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_18__ = *Celeste_SwitchGate_P_Dust_REF__;
    stack2_5__ = val6;
    stack3_4__ = val5;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    stack3_0__ = -1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, frame__.stack1_18__, stack2_5__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_14__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_18__ = *Celeste_SwitchGate_P_Dust_REF__;
    stack2_5__ = val6;
    stack3_4__ = val5;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    stack3_0__ = -1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, frame__.stack1_18__, stack2_5__, stack3_0__);
IL_04d8:
    stack0_1__ = k;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    k = stack0_1__;
IL_04de:
    stack0_1__ = k;
    stack0_9__ = (float)stack0_1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_3__);
    stack2_1__ = 8.0f;
    stack1_5__ = stack1_5__ / stack2_1__;
    if (stack0_9__ < stack1_5__) goto IL_0441;
IL_04f2:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack0_11__ = &frame__.stack0_3__->node;
    stack0_9__ = stack0_11__->Y;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack1_13__ = &frame__.stack1_1__->start;
    stack1_5__ = stack1_13__->Y;
    if (!(stack0_9__ >= stack1_5__)) goto IL_05fb;
    stack0_11__ = &val7;
    memset(stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_11__ = &val7;
    stack1_5__ = 2.0f;
    stack2_1__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_11__, stack1_5__, stack2_1__);
    stack0_11__ = &val8;
    memset(stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = 0;
    l = stack0_1__;
    goto IL_05e7;
IL_0540:
    stack0_11__ = &val8;
    frame__.stack1_3__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_3__);
    stack2_1__ = 4.0f;
    stack1_5__ = stack1_5__ + stack2_1__;
    stack2_6__ = l;
    stack3_1__ = 8;
    stack2_6__ = stack2_6__ * stack3_1__;
    stack2_1__ = (float)stack2_6__;
    stack1_5__ = stack1_5__ + stack2_1__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 1.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_11__, stack1_5__, stack2_1__);
    stack0_13__ = val8;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = 2.0f;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__);
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_4__);
    point4 = stack0_13__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_4__ = val8;
    stack0_5__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_05e1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_4__ = point4;
    stack0_5__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ != false) goto IL_05e1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_14__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_18__ = *Celeste_SwitchGate_P_Dust_REF__;
    stack2_5__ = val8;
    stack3_4__ = val7;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    stack3_0__ = 1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, frame__.stack1_18__, stack2_5__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_14__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_18__ = *Celeste_SwitchGate_P_Dust_REF__;
    stack2_5__ = val8;
    stack3_4__ = val7;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    stack3_0__ = 1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, frame__.stack1_18__, stack2_5__, stack3_0__);
IL_05e1:
    stack0_1__ = l;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    l = stack0_1__;
IL_05e7:
    stack0_1__ = l;
    stack0_9__ = (float)stack0_1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_3__);
    stack2_1__ = 8.0f;
    stack1_5__ = stack1_5__ / stack2_1__;
    if (stack0_9__ < stack1_5__) goto IL_0540;
IL_05fb:
    frame__.stack0_2__ = frame__.local1__;
    stack1_17__ = collidable;
    frame__.stack0_2__->Collidable = stack1_17__;
    frame__.stack0_16__ = Scan_string4722__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_17__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_16__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = 0.2f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_5__);
    goto IL_0681;
IL_0620:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->icon;
    frame__.stack1_3__ = frame__.local1__;
    stack1_15__ = frame__.stack1_3__->activeColor;
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = frame__.stack2_3__->finishColor;
    stack3_0__ = 1.0f;
    frame__.stack4_0__ = frame__.local1__;
    frame__.stack4_1__ = frame__.stack4_0__->icon;
    stack4_2__ = frame__.stack4_1__->Rate;
    stack3_0__ = stack3_0__ - stack4_2__;
    stack1_15__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_15__, stack2_4__, stack3_0__);
    frame__.stack0_8__->Color = stack1_15__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->icon;
    frame__.stack1_16__ = frame__.stack0_8__;
    stack1_5__ = frame__.stack1_16__->Rate;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_5__ = stack1_5__ - stack2_1__;
    frame__.stack0_8__->Rate = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_067a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0681:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->icon;
    stack0_9__ = frame__.stack0_8__->Rate;
    stack1_5__ = 0.0f;
    if (stack0_9__ > stack1_5__) goto IL_0620;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->icon;
    stack1_5__ = 0.0f;
    frame__.stack0_8__->Rate = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->icon;
    stack1_0__ = 0;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_8__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_12__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->Collidable;
    collidable2 = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    stack0_5__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ != false) goto IL_0737;
    stack0_1__ = 0;
    m = stack0_1__;
    goto IL_0731;
IL_06e1:
    frame__.stack0_15__ = *Monocle_Calc_Random_REF__;
    stack1_5__ = 6.2831855f;
    stack0_9__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack0_15__, stack1_5__);
    num = stack0_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_14__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_18__ = *Celeste_TouchSwitch_P_Fire_REF__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_5__ = frame__.stack2_3__->Position;
    frame__.stack3_2__ = frame__.local1__;
    stack3_4__ = frame__.stack3_2__->iconOffset;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    stack3_0__ = num;
    stack4_2__ = 4.0f;
    stack3_4__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack3_0__, stack4_2__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    stack3_0__ = num;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, frame__.stack1_18__, stack2_5__, stack3_0__);
    stack0_1__ = m;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    m = stack0_1__;
IL_0731:
    stack0_1__ = m;
    stack1_0__ = 32;
    if (stack0_1__ < stack1_0__) goto IL_06e1;
IL_0737:
    frame__.stack0_2__ = frame__.local1__;
    stack1_17__ = collidable2;
    frame__.stack0_2__->Collidable = stack1_17__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SwitchGate.<Sequence>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate__Sequence_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwitchGate__Sequence_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_SwitchGate__Sequence_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_SwitchGate__Sequence_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_SwitchGate__Sequence_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate__Sequence_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SwitchGate.<Sequence>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_Reset(Celeste_SwitchGate__Sequence_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SwitchGate.<Sequence>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SwitchGate__Sequence_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_get_Current(Celeste_SwitchGate__Sequence_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_SwitchGate__Sequence_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SwitchGate__Sequence_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_SwitchGate__Sequence_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SwitchGate__Sequence_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_SwitchGate__Sequence_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_SwitchGate__Sequence_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_SwitchGate__Sequence_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SwitchGate__Sequence_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_SwitchGate__Sequence_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SwitchGate__Sequence_d__16, "Celeste.SwitchGate+<Sequence>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_SwitchGate__Sequence_d__16), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwitchGate__Sequence_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwitchGate__Sequence_d__16, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SwitchGate__Sequence_d__16, Microsoft_Xna_Framework_Vector2, node)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SwitchGate__Sequence_d__16, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SwitchGate__Sequence_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SwitchGate__Sequence_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SwitchGate__Sequence_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
