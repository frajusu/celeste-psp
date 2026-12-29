// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Maddy3D

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Maddy3D

extern /* private */ void Celeste_Maddy3D_SetRunAnim(Celeste_Maddy3D* this__);
extern /* private */ void Celeste_Maddy3D___ctor_b__13_0(Celeste_Maddy3D* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Maddy3D

///////////////////////////////////////
// [3] Celeste.Maddy3D..ctor(Celeste.MountainRenderer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Maddy3D__ctor__Celeste_MountainRenderer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Billboard* local2__;
    Monocle_Wiggler* local3__;
    Celeste_Maddy3D* stack0_0__;
    Celeste_Billboard* stack0_1__;
    Celeste_MountainRenderer* stack1_3__;
    Celeste_Maddy3D* stack1_4__;
    Celeste_Billboard* stack1_5__;
    System_Action* stack1_6__;
    Monocle_Wiggler* stack1_7__;
    Celeste_Billboard* stack2_1__;
    Monocle_Wiggler* stack2_4__;
    Celeste_Billboard* stack3_1__;
    Monocle_Wiggler* stack3_3__;
} Celeste_Maddy3D__ctor__Celeste_MountainRenderer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Maddy3D__ctor__Celeste_MountainRenderer(Celeste_Maddy3D* this__, Celeste_MountainRenderer* renderer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);
    System_Nullable_Color_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    untyped_ptr stack2_0__;
    intptr_t stack2_2__;
    float stack2_3__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Vector3 stack3_0__;
    float stack3_2__;
    System_Nullable_Vector2_* stack4_0__;
    System_Nullable_Vector2_ stack4_1__;
    untyped_ptr stack4_2__;
    System_Nullable_Color_* stack5_0__;
    System_Nullable_Color_ stack5_1__;
    int32_t stack5_2__;
    System_Nullable_Vector2_* stack6_0__;
    System_Nullable_Vector2_ stack6_1__;
    int32_t stack6_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Maddy3D__ctor__Celeste_MountainRenderer_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->Scale = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Show = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = renderer;
    frame__.stack0_0__->Renderer = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = NULL;
    stack3_0__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    stack4_0__ = &local0__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack4_1__ = local0__;
    stack5_0__ = &local1__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Color_));
    stack5_1__ = local1__;
    stack6_0__ = &local0__;
    memset(stack6_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack6_1__ = local0__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_Billboard);
    Celeste_Billboard__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector3_System_Nullable_Vector2__System_Nullable_Color__System_Nullable_Vector2_(frame__.stack2_1__, (Monocle_MTexture*)stack2_0__, stack3_0__, stack4_1__, stack5_1__, stack6_1__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_4__->Image = frame__.stack2_1__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Image;
    frame__.stack1_4__ = this__;
    stack2_2__ = (intptr_t)Celeste_Maddy3D___ctor_b__13_0;
    frame__.stack1_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_4__, stack2_2__);
    frame__.stack0_1__->BeforeRender = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_3__ = 0.5f;
    stack3_2__ = 3.0f;
    stack4_2__ = NULL;
    stack5_2__ = 0;
    stack6_2__ = 0;
    frame__.stack2_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_3__, stack3_2__, (System_Action_Single_*)stack4_2__, (bool)stack5_2__, (bool)stack6_2__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local3__ = frame__.stack3_3__;
    frame__.stack1_4__->Wiggler = frame__.stack2_4__;
    frame__.stack1_7__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = renderer;
    stack1_1__ = Celeste_MountainRenderer_get_Area(frame__.stack1_3__);
    stack2_5__ = 7;
    stack1_1__ = (int32_t)stack1_1__ < (int32_t)stack2_5__;
    Celeste_Maddy3D_Running__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Maddy3D.Running(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Maddy3D_Running__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Maddy3D* stack0_0__;
    Celeste_Billboard* stack0_1__;
    Celeste_Maddy3D* stack1_2__;
    System_Collections_Generic_List_MTexture_* stack1_3__;
    Monocle_MTexture* stack1_4__;
    Celeste_Maddy3D* stack2_1__;
    System_Collections_Generic_List_MTexture_* stack2_2__;
    Monocle_MTexture* stack2_3__;
} Celeste_Maddy3D_Running__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Maddy3D_Running__System_Boolean(Celeste_Maddy3D* this__, bool backpack)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack2_4__;
    float stack2_5__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Maddy3D_Running__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->running = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Show = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->hideDown = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_Maddy3D_SetRunAnim(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 8.0f;
    frame__.stack0_0__->frameSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->frame = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Image;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->frames;
    stack2_0__ = 0;
    frame__.stack1_4__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack1_3__, stack2_0__);
    stack1_5__ = Monocle_MTexture_get_ClipRect(frame__.stack1_4__);
    stack1_0__ = stack1_5__.Width;
    stack1_1__ = (float)stack1_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->frames;
    stack3_0__ = 0;
    frame__.stack2_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack2_2__, stack3_0__);
    stack2_4__ = Monocle_MTexture_get_ClipRect(frame__.stack2_3__);
    stack2_0__ = stack2_4__.Height;
    stack2_5__ = (float)stack2_0__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_1__, stack2_5__);
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->frames;
    stack3_0__ = 0;
    frame__.stack2_3__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack2_2__, stack3_0__);
    stack2_4__ = Monocle_MTexture_get_ClipRect(frame__.stack2_3__);
    stack2_0__ = stack2_4__.Width;
    stack2_5__ = (float)stack2_0__;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_5__);
    frame__.stack0_1__->Size = stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Maddy3D.Falling()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Maddy3D_Falling_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Maddy3D* stack0_0__;
    Celeste_Billboard* stack0_1__;
    Monocle_Atlas* stack1_1__;
    System_Collections_Generic_List_MTexture_* stack1_2__;
    Celeste_Maddy3D* stack1_4__;
    Monocle_MTexture* stack1_5__;
    System_String* stack2_0__;
    Celeste_Maddy3D* stack2_2__;
    System_Collections_Generic_List_MTexture_* stack2_3__;
    Monocle_MTexture* stack2_4__;
} Celeste_Maddy3D_Falling_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Maddy3D_Falling(Celeste_Maddy3D* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack2_5__;
    float stack2_6__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Maddy3D_Falling_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->running = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Show = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->hideDown = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_MTN_Mountain_REF__;
    frame__.stack2_0__ = Scan_string3460__;
    frame__.stack1_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->frames = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 2.0f;
    frame__.stack0_0__->frameSpeed = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->frame = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Image;
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = frame__.stack1_4__->frames;
    stack2_1__ = 0;
    frame__.stack1_5__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack1_2__, stack2_1__);
    stack1_6__ = Monocle_MTexture_get_ClipRect(frame__.stack1_5__);
    stack1_0__ = stack1_6__.Width;
    stack1_3__ = (float)stack1_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->frames;
    stack3_0__ = 0;
    frame__.stack2_4__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack2_3__, stack3_0__);
    stack2_5__ = Monocle_MTexture_get_ClipRect(frame__.stack2_4__);
    stack2_1__ = stack2_5__.Height;
    stack2_6__ = (float)stack2_1__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_3__, stack2_6__);
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->frames;
    stack3_0__ = 0;
    frame__.stack2_4__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack2_3__, stack3_0__);
    stack2_5__ = Monocle_MTexture_get_ClipRect(frame__.stack2_4__);
    stack2_1__ = stack2_5__.Width;
    stack2_6__ = (float)stack2_1__;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_6__);
    frame__.stack0_1__->Size = stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Maddy3D.Hide(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Maddy3D_Hide__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Maddy3D* stack0_0__;
    Celeste_Billboard* stack0_1__;
} Celeste_Maddy3D_Hide__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Maddy3D_Hide__System_Boolean(Celeste_Maddy3D* this__, bool down)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Maddy3D_Hide__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->running = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Show = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = down;
    if (stack1_1__ == false) goto IL_0015;
    stack1_0__ = -1;
    goto IL_0016;
IL_0015:
    stack1_0__ = 1;
IL_0016:
    frame__.stack0_0__->hideDown = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Image;
    stack1_0__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Maddy3D.SetRunAnim()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Maddy3D_SetRunAnim_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Maddy3D* stack0_0__;
    Celeste_MountainRenderer* stack0_1__;
    Monocle_Atlas* stack1_1__;
    System_Collections_Generic_List_MTexture_* stack1_2__;
    System_String* stack2_0__;
} Celeste_Maddy3D_SetRunAnim_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Maddy3D_SetRunAnim(Celeste_Maddy3D* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Maddy3D_SetRunAnim_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Renderer;
    stack0_2__ = Celeste_MountainRenderer_get_Area(frame__.stack0_1__);
    stack1_0__ = 7;
    if (stack0_2__ >= stack1_0__) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_MTN_Mountain_REF__;
    frame__.stack2_0__ = Scan_string3461__;
    frame__.stack1_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->frames = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
IL_0024:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_MTN_Mountain_REF__;
    frame__.stack2_0__ = Scan_string3462__;
    frame__.stack1_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->frames = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Maddy3D.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Maddy3D_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Maddy3D* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    Celeste_Billboard* stack0_5__;
    Celeste_Maddy3D* stack1_1__;
    System_Collections_Generic_List_MTexture_* stack1_3__;
    Monocle_MTexture* stack1_4__;
    Celeste_Maddy3D* stack2_1__;
    System_Collections_Generic_List_MTexture_* stack2_2__;
    Celeste_Maddy3D* stack3_0__;
} Celeste_Maddy3D_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Maddy3D_Update(Celeste_Maddy3D* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_2__;
    bool stack1_5__;
    float stack2_0__;
    int32_t stack2_3__;
    bool stack2_4__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Maddy3D_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->running;
    if (stack0_1__ == false) goto IL_0014;
    frame__.stack0_0__ = this__;
    Celeste_Maddy3D_SetRunAnim(frame__.stack0_0__);
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->frames;
    if (frame__.stack0_2__ == NULL) goto IL_008d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->frames;
    stack0_3__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_3__ <= stack1_0__) goto IL_008d;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->frame;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->frameSpeed;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->frame = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->frame;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->frames;
    stack1_0__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_3__);
    stack1_2__ = (float)stack1_0__;
    if (!(stack0_4__ >= stack1_2__)) goto IL_0070;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->frame;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->frames;
    stack2_3__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack2_2__);
    stack2_0__ = (float)stack2_3__;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->frame = stack1_2__;
IL_0070:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Image;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->frames;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->frame;
    stack2_3__ = (int32_t)stack2_0__;
    frame__.stack1_4__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack1_3__, stack2_3__);
    frame__.stack0_5__->Texture = frame__.stack1_4__;
IL_008d:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->alpha;
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Show;
    stack3_2__ = 0;
    stack2_3__ = (uint32_t)stack2_4__ > (uint32_t)stack3_2__;
    stack2_0__ = (float)stack2_3__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_1__);
    frame__.stack0_0__->alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Image;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->Show;
    if (stack1_5__ != false) goto IL_00d0;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->alpha;
    stack2_0__ = 0.02f;
    stack1_0__ = ((float)stack1_2__ > (float)stack2_0__);
    goto IL_00d1;
IL_00d0:
    stack1_0__ = 1;
IL_00d1:
    frame__.stack0_5__->Visible = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Maddy3D.<.ctor>b__13_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Maddy3D___ctor_b__13_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Maddy3D* stack0_0__;
    Celeste_Billboard* stack0_2__;
    Celeste_Maddy3D* stack1_1__;
    Celeste_Billboard* stack1_4__;
    Celeste_MountainRenderer* stack1_5__;
    Celeste_MountainModel* stack1_6__;
    Celeste_Maddy3D* stack2_0__;
    Celeste_Maddy3D* stack3_2__;
    Monocle_Wiggler* stack3_3__;
    Monocle_Ease_Easer* stack4_0__;
    Celeste_Maddy3D* stack5_0__;
} Celeste_Maddy3D___ctor_b__13_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Maddy3D___ctor_b__13_0(Celeste_Maddy3D* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);
    Microsoft_Xna_Framework_Vector3 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Color stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Celeste_MountainCamera* stack1_7__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector3 stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Vector3* stack2_5__;
    Microsoft_Xna_Framework_Vector3 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_1__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Maddy3D___ctor_b__13_0_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Disabled;
    if (stack0_1__ == false) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Image;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Transparent();
    frame__.stack0_2__->Color = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0019:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Image;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->hideDown;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack2_3__ = Microsoft_Xna_Framework_Vector3_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector3(stack2_2__, stack3_0__);
    stack3_1__ = 1.0f;
    frame__.stack4_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->alpha;
    stack4_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_0__, stack5_1__);
    stack3_1__ = stack3_1__ - stack4_1__;
    stack2_3__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_3__, stack3_1__);
    stack3_1__ = 0.25f;
    stack2_3__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_3__, stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_2__, stack2_3__);
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Image;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Scale;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->Wiggler;
    stack3_1__ = Monocle_Wiggler_get_Value(frame__.stack3_3__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_1__);
    frame__.stack3_2__ = this__;
    stack3_4__ = frame__.stack3_2__->Scale;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_4__);
    stack3_1__ = 0.2f;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    frame__.stack0_2__->Scale = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Image;
    frame__.stack1_4__ = frame__.stack0_2__;
    stack1_3__ = frame__.stack1_4__->Scale;
    scale = stack1_3__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->Renderer;
    frame__.stack1_6__ = frame__.stack1_5__->Model;
    stack1_7__ = &frame__.stack1_6__->Camera;
    stack1_2__ = stack1_7__->Position;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_2__, stack2_3__);
    val = stack1_2__;
    stack1_3__ = scale;
    stack2_5__ = &val;
    stack2_2__ = Microsoft_Xna_Framework_Vector3_Length(stack2_5__);
    stack3_1__ = 20.0f;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_2__);
    frame__.stack0_2__->Scale = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Image;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->alpha;
    stack1_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_0__, stack2_2__);
    frame__.stack0_2__->Color = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Maddy3D_VTABLE_DECL__ Celeste_Maddy3D_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Maddy3D_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Maddy3D_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Maddy3D, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Maddy3D_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Maddy3D, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Maddy3D, "Celeste.Maddy3D", IL2C_TYPE_REFERENCE, sizeof(Celeste_Maddy3D), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Maddy3D, Renderer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Maddy3D, Image)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Maddy3D, Wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Maddy3D, Microsoft_Xna_Framework_Vector2, Scale)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Maddy3D, Microsoft_Xna_Framework_Vector3, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Maddy3D, frames)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Maddy3D, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Maddy3D, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
