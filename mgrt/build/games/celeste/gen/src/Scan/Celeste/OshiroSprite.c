// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OshiroSprite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OshiroSprite

extern /* private */ void Celeste_OshiroSprite__Added_b__4_0__System_Single(Celeste_OshiroSprite* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OshiroSprite

///////////////////////////////////////
// [3] Celeste.OshiroSprite..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OshiroSprite__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OshiroSprite* stack0_0__;
    Monocle_SpriteBank* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_OshiroSprite* stack1_2__;
    System_String* stack2_0__;
} Celeste_OshiroSprite__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OshiroSprite__ctor__System_Int32(Celeste_OshiroSprite* this__, int32_t facing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OshiroSprite__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->AllowSpriteChanges = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->AllowTurnInvisible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Sprite__ctor((Monocle_Sprite*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Scale;
    stack1_0__ = facing;
    stack1_1__ = (float)stack1_0__;
    stack0_1__->X = stack1_1__;
    frame__.stack0_2__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = Scan_string1421__;
    frame__.stack0_3__ = Monocle_SpriteBank_CreateOn__Monocle_Sprite_System_String(frame__.stack0_2__, (Monocle_Sprite*)frame__.stack1_2__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OshiroSprite.Added(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OshiroSprite_Added__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_OshiroSprite* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Entity* stack1_0__;
    Celeste_OshiroSprite* stack1_1__;
    Monocle_Wiggler* stack1_2__;
    Monocle_Wiggler* stack2_1__;
    Monocle_Wiggler* stack3_1__;
    Celeste_OshiroSprite* stack4_0__;
    System_Action_Single_* stack4_1__;
} Celeste_OshiroSprite_Added__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OshiroSprite_Added__Monocle_Entity(Celeste_OshiroSprite* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack2_0__;
    float stack3_0__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OshiroSprite_Added__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Added__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = entity;
    frame__.stack1_1__ = this__;
    stack2_0__ = 0.3f;
    stack3_0__ = 2.0f;
    frame__.stack4_0__ = this__;
    stack5_0__ = (intptr_t)Celeste_OshiroSprite__Added_b__4_0__System_Single;
    frame__.stack4_1__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_0__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_1__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, frame__.stack4_1__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->wiggler = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_1__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OshiroSprite.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OshiroSprite_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Textbox* entity;
    Celeste_OshiroSprite* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Textbox* stack0_4__;
    System_String* stack0_5__;
    Celeste_Level* stack0_6__;
    System_String* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_OshiroSprite_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OshiroSprite_Update(Celeste_OshiroSprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    int32_t visible = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    float stack0_8__;
    int32_t stack0_9__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    uint8_t stack1_6__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OshiroSprite_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Sprite_Update((Monocle_Sprite*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->AllowSpriteChanges;
    if (stack0_1__ == false) goto IL_0089;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Textbox_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_0089;
    frame__.stack0_4__ = frame__.entity;
    frame__.stack0_5__ = Celeste_Textbox_get_PortraitName(frame__.stack0_4__);
    frame__.stack1_0__ = Scan_string1421__;
    stack2_0__ = 5;
    stack0_1__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_5__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_1__ == false) goto IL_006b;
    frame__.stack0_4__ = frame__.entity;
    frame__.stack0_5__ = Celeste_Textbox_get_PortraitAnimation(frame__.stack0_4__);
    frame__.stack1_0__ = Scan_string1442__;
    stack2_0__ = 5;
    stack0_1__ = System_String_StartsWith__System_String_System_StringComparison(frame__.stack0_5__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_1__ == false) goto IL_006b;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string776__;
    stack0_1__ = System_String_Equals__System_String(frame__.stack0_5__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0089;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1442__;
    stack2_0__ = 1;
    Celeste_OshiroSprite_Pop__System_String_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, (bool)stack2_0__);
    goto IL_0089;
IL_006b:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string1442__;
    stack0_1__ = System_String_Equals__System_String(frame__.stack0_5__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0089;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string776__;
    stack2_0__ = 1;
    Celeste_OshiroSprite_Pop__System_String_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, (bool)stack2_0__);
IL_0089:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->AllowTurnInvisible;
    if (stack0_1__ == false) goto IL_0099;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ != false) goto IL_009a;
IL_0099:
    il2c_return_unlink(&frame__);
IL_009a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.level = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack0_0__);
    stack0_8__ = stack0_7__.X;
    frame__.stack1_1__ = frame__.level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack2_0__ = 8;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack1_5__ = (float)stack1_4__;
    if (!(stack0_8__ > stack1_5__)) goto IL_0122;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack0_0__);
    stack0_8__ = stack0_7__.Y;
    frame__.stack1_1__ = frame__.level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_3__);
    stack2_0__ = 8;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack1_5__ = (float)stack1_4__;
    if (!(stack0_8__ > stack1_5__)) goto IL_0122;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack0_0__);
    stack0_8__ = stack0_7__.X;
    frame__.stack1_1__ = frame__.level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
    stack2_0__ = 8;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_5__ = (float)stack1_4__;
    if (!(stack0_8__ < stack1_5__)) goto IL_0122;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack0_0__);
    stack0_8__ = stack0_7__.Y;
    frame__.stack1_1__ = frame__.level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_3__);
    stack2_0__ = 16;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_5__ = (float)stack1_4__;
    stack0_9__ = ((float)stack0_8__ < (float)stack1_5__);
    visible = stack0_9__;
    goto IL_0124;
IL_0122:
    stack0_9__ = 0;
    visible = stack0_9__;
IL_0124:
    frame__.stack0_0__ = this__;
    stack1_4__ = visible;
    stack1_6__ = (uint8_t)(uint32_t)stack1_4__;
    stack2_0__ = 0;
    stack1_4__ = (uint32_t)stack1_6__ > (uint32_t)stack2_0__;
    frame__.stack0_0__->Visible = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OshiroSprite.Wiggle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OshiroSprite_Wiggle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OshiroSprite* stack0_0__;
    Monocle_Wiggler* stack0_1__;
} Celeste_OshiroSprite_Wiggle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OshiroSprite_Wiggle(Celeste_OshiroSprite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OshiroSprite_Wiggle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OshiroSprite.Pop(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OshiroSprite_Pop__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OshiroSprite* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Wiggler* stack0_6__;
    System_String* stack1_0__;
    Celeste_OshiroSprite* stack1_2__;
    Monocle_Entity* stack1_3__;
    Celeste_OshiroSprite* stack2_1__;
} Celeste_OshiroSprite_Pop__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OshiroSprite_Pop__System_String_System_Boolean(Celeste_OshiroSprite* this__, System_String* name, bool flip)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OshiroSprite_Pop__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack0_0__);
    frame__.stack1_0__ = name;
    stack0_2__ = System_String_Equals__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = name;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_0__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_2__ = flip;
    if (stack0_2__ == false) goto IL_0077;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->Scale;
    stack1_1__ = 0.0f;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->Scale;
    stack2_3__ = stack2_2__->X;
    stack1_1__ = stack1_1__ - stack2_3__;
    stack0_3__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->Scale;
    stack0_4__ = stack0_3__->X;
    stack1_1__ = 0.0f;
    if (!(stack0_4__ < stack1_1__)) goto IL_0061;
    frame__.stack0_1__ = Scan_string3749__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_2__);
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_4__);
    goto IL_0077;
IL_0061:
    frame__.stack0_1__ = Scan_string3750__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_2__);
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_4__);
IL_0077:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OshiroSprite.<Added>b__4_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OshiroSprite__Added_b__4_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OshiroSprite* stack0_0__;
    Celeste_OshiroSprite* stack1_0__;
} Celeste_OshiroSprite__Added_b__4_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OshiroSprite__Added_b__4_0__System_Single(Celeste_OshiroSprite* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OshiroSprite__Added_b__4_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Scale;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Scale;
    stack1_2__ = stack1_1__->X;
    stack1_3__ = System_Math_Sign__System_Single(stack1_2__);
    stack1_2__ = (float)stack1_3__;
    stack2_0__ = 1.0f;
    stack3_0__ = f;
    stack4_0__ = 0.2f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_1__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Scale;
    stack1_2__ = 1.0f;
    stack2_0__ = f;
    stack3_0__ = 0.2f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_1__->Y = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OshiroSprite_VTABLE_DECL__ Celeste_OshiroSprite_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Celeste_OshiroSprite_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Image_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OshiroSprite_Update,
    (float (*)(void*))Monocle_Sprite_get_Height,
    (float (*)(void*))Monocle_Sprite_get_Width,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OshiroSprite, "Celeste.OshiroSprite", IL2C_TYPE_REFERENCE, sizeof(Celeste_OshiroSprite), Monocle_Sprite, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OshiroSprite, wiggler)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
