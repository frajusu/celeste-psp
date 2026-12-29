// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SolidOnInvinciblePlayer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SolidOnInvinciblePlayer

///////////////////////////////////////
// [3] Celeste.SolidOnInvinciblePlayer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidOnInvinciblePlayer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SolidOnInvinciblePlayer* stack0_0__;
} Celeste_SolidOnInvinciblePlayer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SolidOnInvinciblePlayer__ctor(Celeste_SolidOnInvinciblePlayer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidOnInvinciblePlayer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SolidOnInvinciblePlayer.Added(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidOnInvinciblePlayer_Added__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SolidOnInvinciblePlayer_Outline* local0__;
    Celeste_SolidOnInvinciblePlayer* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_2__;
    Monocle_Entity* stack0_3__;
    Monocle_Scene* stack0_4__;
    Monocle_Entity* stack1_0__;
    Celeste_SolidOnInvinciblePlayer* stack1_4__;
    Celeste_SolidOnInvinciblePlayer_Outline* stack1_5__;
    Celeste_SolidOnInvinciblePlayer* stack2_0__;
    Celeste_SolidOnInvinciblePlayer_Outline* stack2_1__;
    Celeste_SolidOnInvinciblePlayer_Outline* stack3_0__;
} Celeste_SolidOnInvinciblePlayer_Added__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SolidOnInvinciblePlayer_Added__Monocle_Entity(Celeste_SolidOnInvinciblePlayer* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    bool stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidOnInvinciblePlayer_Added__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Added__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = Scan_string4764__;
    frame__.stack1_0__ = entity;
    stack1_1__ = Monocle_Entity_get_Center(frame__.stack1_0__);
    frame__.stack0_2__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    stack1_2__ = frame__.stack1_0__->Collidable;
    frame__.stack0_0__->wasCollidable = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    stack1_2__ = frame__.stack1_0__->Visible;
    frame__.stack0_0__->wasVisible = stack1_2__;
    frame__.stack0_3__ = entity;
    stack1_3__ = 0;
    frame__.stack0_3__->Collidable = (bool)stack1_3__;
    frame__.stack0_3__ = entity;
    stack1_3__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_3__;
    frame__.stack0_3__ = entity;
    frame__.stack0_4__ = Monocle_Entity_get_Scene(frame__.stack0_3__);
    if (frame__.stack0_4__ == NULL) goto IL_0060;
    frame__.stack0_3__ = entity;
    frame__.stack0_4__ = Monocle_Entity_get_Scene(frame__.stack0_3__);
    frame__.stack1_4__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_SolidOnInvinciblePlayer_Outline);
    Celeste_SolidOnInvinciblePlayer_Outline__ctor__Celeste_SolidOnInvinciblePlayer(frame__.stack2_1__, frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_4__->outline = frame__.stack2_1__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_5__);
IL_0060:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SolidOnInvinciblePlayer.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidOnInvinciblePlayer_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SolidOnInvinciblePlayer* stack0_0__;
    Monocle_Entity* stack0_1__;
} Celeste_SolidOnInvinciblePlayer_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SolidOnInvinciblePlayer_Update(Celeste_SolidOnInvinciblePlayer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidOnInvinciblePlayer_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack1_0__ = 1;
    frame__.stack0_1__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = Monocle_Entity_CollideCheck_Player_(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = Monocle_Entity_CollideCheck_TheoCrystal_(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0033;
    frame__.stack0_0__ = this__;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack1_0__ = 0;
    frame__.stack0_1__->Collidable = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SolidOnInvinciblePlayer.Removed(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidOnInvinciblePlayer_Removed__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_SolidOnInvinciblePlayer* stack0_3__;
    Celeste_SolidOnInvinciblePlayer_Outline* stack0_4__;
    Monocle_Entity* stack1_0__;
    Celeste_SolidOnInvinciblePlayer* stack1_2__;
} Celeste_SolidOnInvinciblePlayer_Removed__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SolidOnInvinciblePlayer_Removed__Monocle_Entity(Celeste_SolidOnInvinciblePlayer* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    bool stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidOnInvinciblePlayer_Removed__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4766__;
    frame__.stack1_0__ = entity;
    stack1_1__ = Monocle_Entity_get_Center(frame__.stack1_0__);
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = entity;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->wasCollidable;
    frame__.stack0_2__->Collidable = stack1_3__;
    frame__.stack0_2__ = entity;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->wasVisible;
    frame__.stack0_2__->Visible = stack1_3__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->outline;
    if (frame__.stack0_4__ == NULL) goto IL_003c;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->outline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_4__);
IL_003c:
    frame__.stack0_3__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Removed__Monocle_Entity((Monocle_Component*)frame__.stack0_3__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SolidOnInvinciblePlayer_VTABLE_DECL__ Celeste_SolidOnInvinciblePlayer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Celeste_SolidOnInvinciblePlayer_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Celeste_SolidOnInvinciblePlayer_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SolidOnInvinciblePlayer_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SolidOnInvinciblePlayer, "Celeste.SolidOnInvinciblePlayer", IL2C_TYPE_REFERENCE, sizeof(Celeste_SolidOnInvinciblePlayer), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SolidOnInvinciblePlayer, outline)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SolidOnInvinciblePlayer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SolidOnInvinciblePlayer.Outline

extern /* public */ void Celeste_SolidOnInvinciblePlayer_Outline__ctor__Celeste_SolidOnInvinciblePlayer(Celeste_SolidOnInvinciblePlayer_Outline* this__, Celeste_SolidOnInvinciblePlayer* parent);
extern /* public override */ void Celeste_SolidOnInvinciblePlayer_Outline_Render(Celeste_SolidOnInvinciblePlayer_Outline* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SolidOnInvinciblePlayer.Outline

///////////////////////////////////////
// [3] Celeste.SolidOnInvinciblePlayer.Outline..ctor(Celeste.SolidOnInvinciblePlayer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidOnInvinciblePlayer_Outline__ctor__Celeste_SolidOnInvinciblePlayer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SolidOnInvinciblePlayer_Outline* stack0_0__;
    Celeste_SolidOnInvinciblePlayer* stack1_0__;
} Celeste_SolidOnInvinciblePlayer_Outline__ctor__Celeste_SolidOnInvinciblePlayer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SolidOnInvinciblePlayer_Outline__ctor__Celeste_SolidOnInvinciblePlayer(Celeste_SolidOnInvinciblePlayer_Outline* this__, Celeste_SolidOnInvinciblePlayer* parent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidOnInvinciblePlayer_Outline__ctor__Celeste_SolidOnInvinciblePlayer_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = parent;
    frame__.stack0_0__->Parent = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -10;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SolidOnInvinciblePlayer.Outline.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SolidOnInvinciblePlayer_Outline_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Celeste_SolidOnInvinciblePlayer_Outline* stack0_0__;
    Celeste_SolidOnInvinciblePlayer* stack0_1__;
    Monocle_Entity* stack0_2__;
    Monocle_Entity* stack2_1__;
    Monocle_Entity* stack3_1__;
} Celeste_SolidOnInvinciblePlayer_Outline_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SolidOnInvinciblePlayer_Outline_Render(Celeste_SolidOnInvinciblePlayer_Outline* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t num3 = 0;
    int32_t num4 = 0;
    float num5 = 0.0f;
    float num6 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;
    float stack2_2__;
    float stack3_0__;
    int32_t stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    int32_t stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SolidOnInvinciblePlayer_Outline_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parent;
    if (frame__.stack0_1__ == NULL) goto IL_0183;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parent;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_1__);
    if (frame__.stack0_2__ == NULL) goto IL_0183;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parent;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_1__);
    frame__.entity = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.entity;
    stack0_3__ = Monocle_Entity_get_Left(frame__.stack0_2__);
    stack0_4__ = (int32_t)stack0_3__;
    num = stack0_4__;
    frame__.stack0_2__ = frame__.entity;
    stack0_3__ = Monocle_Entity_get_Right(frame__.stack0_2__);
    stack0_4__ = (int32_t)stack0_3__;
    num2 = stack0_4__;
    frame__.stack0_2__ = frame__.entity;
    stack0_3__ = Monocle_Entity_get_Top(frame__.stack0_2__);
    stack0_4__ = (int32_t)stack0_3__;
    num3 = stack0_4__;
    frame__.stack0_2__ = frame__.entity;
    stack0_3__ = Monocle_Entity_get_Bottom(frame__.stack0_2__);
    stack0_4__ = (int32_t)stack0_3__;
    num4 = stack0_4__;
    stack0_4__ = num;
    stack1_0__ = 4;
    stack0_4__ = stack0_4__ + stack1_0__;
    stack0_3__ = (float)stack0_4__;
    stack1_0__ = num3;
    stack2_0__ = 4;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (float)stack1_0__;
    frame__.stack2_1__ = frame__.entity;
    stack2_2__ = Monocle_Entity_get_Width(frame__.stack2_1__);
    stack3_0__ = 8.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    frame__.stack3_1__ = frame__.entity;
    stack3_0__ = Monocle_Entity_get_Height(frame__.stack3_1__);
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 0.25f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_2__, stack3_0__, stack4_1__);
    stack0_4__ = num;
    stack0_3__ = (float)stack0_4__;
    num5 = stack0_3__;
    goto IL_00c2;
IL_0082:
    stack0_3__ = num5;
    stack1_0__ = num3;
    stack1_1__ = (float)stack1_0__;
    stack2_2__ = num5;
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_2__ = num3;
    stack3_0__ = (float)stack3_2__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_2__, stack3_0__, stack4_1__);
    stack0_3__ = num5;
    stack1_0__ = num4;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_1__ = (float)stack1_0__;
    stack2_2__ = num5;
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_2__ = num4;
    stack4_2__ = 1;
    stack3_2__ = stack3_2__ - stack4_2__;
    stack3_0__ = (float)stack3_2__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_2__, stack3_0__, stack4_1__);
    stack0_3__ = num5;
    stack1_1__ = 3.0f;
    stack0_3__ = stack0_3__ + stack1_1__;
    num5 = stack0_3__;
IL_00c2:
    stack0_3__ = num5;
    stack1_0__ = num2;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_1__ = (float)stack1_0__;
    if (stack0_3__ < stack1_1__) goto IL_0082;
    stack0_4__ = num3;
    stack0_3__ = (float)stack0_4__;
    num6 = stack0_3__;
    goto IL_010e;
IL_00d0:
    stack0_4__ = num;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    stack0_3__ = (float)stack0_4__;
    stack1_1__ = num6;
    stack2_0__ = num;
    stack3_2__ = 1;
    stack2_0__ = stack2_0__ + stack3_2__;
    stack2_2__ = (float)stack2_0__;
    stack3_0__ = num6;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_2__, stack3_0__, stack4_1__);
    stack0_4__ = num2;
    stack0_3__ = (float)stack0_4__;
    stack1_1__ = num6;
    stack2_0__ = num2;
    stack2_2__ = (float)stack2_0__;
    stack3_0__ = num6;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_2__, stack3_0__, stack4_1__);
    stack0_3__ = num6;
    stack1_1__ = 3.0f;
    stack0_3__ = stack0_3__ + stack1_1__;
    num6 = stack0_3__;
IL_010e:
    stack0_3__ = num6;
    stack1_0__ = num4;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_1__ = (float)stack1_0__;
    if (stack0_3__ < stack1_1__) goto IL_00d0;
    stack0_4__ = num;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ + stack1_0__;
    stack0_3__ = (float)stack0_4__;
    stack1_0__ = num3;
    stack1_1__ = (float)stack1_0__;
    stack2_2__ = 1.0f;
    stack3_0__ = 2.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_2__, stack3_0__, stack4_1__);
    stack0_4__ = num2;
    stack1_0__ = 2;
    stack0_4__ = stack0_4__ - stack1_0__;
    stack0_3__ = (float)stack0_4__;
    stack1_0__ = num3;
    stack1_1__ = (float)stack1_0__;
    stack2_2__ = 2.0f;
    stack3_0__ = 2.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_2__, stack3_0__, stack4_1__);
    stack0_4__ = num;
    stack0_3__ = (float)stack0_4__;
    stack1_0__ = num4;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_1__ = (float)stack1_0__;
    stack2_2__ = 2.0f;
    stack3_0__ = 2.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_2__, stack3_0__, stack4_1__);
    stack0_4__ = num2;
    stack1_0__ = 2;
    stack0_4__ = stack0_4__ - stack1_0__;
    stack0_3__ = (float)stack0_4__;
    stack1_0__ = num4;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_1__ = (float)stack1_0__;
    stack2_2__ = 2.0f;
    stack3_0__ = 2.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_1__, stack2_2__, stack3_0__, stack4_1__);
IL_0183:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SolidOnInvinciblePlayer_Outline_VTABLE_DECL__ Celeste_SolidOnInvinciblePlayer_Outline_VTABLE__ = {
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
    (void (*)(void*))Celeste_SolidOnInvinciblePlayer_Outline_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SolidOnInvinciblePlayer_Outline_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SolidOnInvinciblePlayer_Outline, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SolidOnInvinciblePlayer_Outline_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SolidOnInvinciblePlayer_Outline, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SolidOnInvinciblePlayer_Outline, "Celeste.SolidOnInvinciblePlayer+Outline", IL2C_TYPE_REFERENCE, sizeof(Celeste_SolidOnInvinciblePlayer_Outline), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SolidOnInvinciblePlayer_Outline, Parent)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SolidOnInvinciblePlayer_Outline, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SolidOnInvinciblePlayer_Outline, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
