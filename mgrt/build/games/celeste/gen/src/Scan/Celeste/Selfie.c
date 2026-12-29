// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Selfie

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Selfie

///////////////////////////////////////
// [3] Celeste.Selfie..ctor(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__ctor__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie* stack0_0__;
    Monocle_BitTag* stack1_0__;
    Celeste_Level* stack1_2__;
} Celeste_Selfie__ctor__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie__ctor__Celeste_Level(Celeste_Selfie* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__ctor__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = level;
    frame__.stack0_0__->level = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.PictureRoutine(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie_PictureRoutine__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__PictureRoutine_d__7* stack0_1__;
    Celeste_Selfie__PictureRoutine_d__7* stack1_0__;
    Celeste_Selfie* stack2_0__;
    System_String* stack2_1__;
} Celeste_Selfie_PictureRoutine__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Selfie_PictureRoutine__System_String(Celeste_Selfie* this__, System_String* photo)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie_PictureRoutine__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Selfie__PictureRoutine_d__7);
    Celeste_Selfie__PictureRoutine_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = photo;
    frame__.stack1_0__->photo = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Selfie__PictureRoutine_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Selfie.FilterRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie_FilterRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__FilterRoutine_d__8* stack0_1__;
    Celeste_Selfie__FilterRoutine_d__8* stack1_0__;
    Celeste_Selfie* stack2_0__;
} Celeste_Selfie_FilterRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Selfie_FilterRoutine(Celeste_Selfie* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie_FilterRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Selfie__FilterRoutine_d__8);
    Celeste_Selfie__FilterRoutine_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Selfie__FilterRoutine_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Selfie.OpenRoutine(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie_OpenRoutine__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__OpenRoutine_d__9* stack0_1__;
    Celeste_Selfie__OpenRoutine_d__9* stack1_0__;
    Celeste_Selfie* stack2_0__;
    System_String* stack2_1__;
} Celeste_Selfie_OpenRoutine__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Selfie_OpenRoutine__System_String(Celeste_Selfie* this__, System_String* selfie)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie_OpenRoutine__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Selfie__OpenRoutine_d__9);
    Celeste_Selfie__OpenRoutine_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = selfie;
    frame__.stack1_0__->selfie = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Selfie__OpenRoutine_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Selfie.WaitForInput()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie_WaitForInput_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__WaitForInput_d__10* stack0_1__;
    Celeste_Selfie__WaitForInput_d__10* stack1_0__;
    Celeste_Selfie* stack2_0__;
} Celeste_Selfie_WaitForInput_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Selfie_WaitForInput(Celeste_Selfie* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie_WaitForInput_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Selfie__WaitForInput_d__10);
    Celeste_Selfie__WaitForInput_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Selfie__WaitForInput_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Selfie.EndRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie_EndRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__EndRoutine_d__11* stack0_1__;
    Celeste_Selfie__EndRoutine_d__11* stack1_0__;
    Celeste_Selfie* stack2_0__;
} Celeste_Selfie_EndRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Selfie_EndRoutine(Celeste_Selfie* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie_EndRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Selfie__EndRoutine_d__11);
    Celeste_Selfie__EndRoutine_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Selfie__EndRoutine_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.Selfie.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie* stack0_0__;
    Monocle_Tween* stack0_1__;
    Celeste_Selfie* stack1_0__;
} Celeste_Selfie_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie_Update(Celeste_Selfie* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tween;
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tween;
    stack0_2__ = frame__.stack0_1__->Active;
    if (stack0_2__ == false) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tween;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
IL_0020:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->waitForKeyPress;
    if (stack0_2__ == false) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
IL_003a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Selfie.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Selfie* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_PlayerDeadBody* stack0_4__;
    Monocle_Image* stack0_5__;
    Monocle_Atlas* stack0_6__;
    Monocle_MTexture* stack0_7__;
    Celeste_Selfie* stack1_0__;
    Monocle_Image* stack1_1__;
    System_String* stack1_4__;
    Celeste_Selfie* stack2_0__;
    Monocle_Image* stack2_1__;
    Celeste_Selfie* stack3_1__;
    Monocle_Image* stack3_2__;
    Celeste_Selfie* stack4_1__;
} Celeste_Selfie_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie_Render(Celeste_Selfie* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    float stack4_0__;
    double stack4_2__;
    int32_t stack4_3__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    if (frame__.stack0_2__ == NULL) goto IL_0028;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_0027;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_2__->RetryPlayerCorpse;
    if (frame__.stack0_4__ != NULL) goto IL_0027;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = frame__.stack0_2__->SkippingCutscene;
    if (stack0_3__ == false) goto IL_0028;
IL_0027:
    il2c_return_unlink(&frame__);
IL_0028:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->image;
    if (frame__.stack0_5__ == NULL) goto IL_00ad;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->image;
    stack0_3__ = frame__.stack0_5__->Visible;
    if (stack0_3__ == false) goto IL_00ad;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->image;
    frame__.stack0_5__->vptr0__->Render((Monocle_Component*)frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->overImage;
    if (frame__.stack0_5__ == NULL) goto IL_00ad;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->overImage;
    stack0_3__ = frame__.stack0_5__->Visible;
    if (stack0_3__ == false) goto IL_00ad;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->overImage;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->image;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_5__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->overImage;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->image;
    stack1_3__ = frame__.stack1_1__->Rotation;
    frame__.stack0_5__->Rotation = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->overImage;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->image;
    stack1_2__ = frame__.stack1_1__->Scale;
    frame__.stack0_5__->Scale = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->overImage;
    frame__.stack0_5__->vptr0__->Render((Monocle_Component*)frame__.stack0_5__);
IL_00ad:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->waitForKeyPress;
    if (stack0_3__ == false) goto IL_011f;
    frame__.stack0_6__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_4__ = Scan_string1319__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_4__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->image;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->image;
    stack2_2__ = frame__.stack2_1__->vptr0__->get_Width(frame__.stack2_1__);
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack3_0__ = 40.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->image;
    stack3_0__ = frame__.stack3_2__->vptr0__->get_Height(frame__.stack3_2__);
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->timer;
    stack5_0__ = 1.0f;
    stack4_2__ = il2c_fmod(stack4_0__, stack5_0__);
    stack5_0__ = 0.25f;
    if (stack4_2__ < stack5_0__) goto IL_010d;
    stack4_3__ = 0;
    goto IL_010e;
IL_010d:
    stack4_3__ = 6;
IL_010e:
    stack4_0__ = (float)stack4_3__;
    stack3_0__ = stack3_0__ + stack4_0__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_2__);
IL_011f:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Selfie_VTABLE_DECL__ Celeste_Selfie_VTABLE__ = {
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
    (void (*)(void*))Celeste_Selfie_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Selfie_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Selfie_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Selfie_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Selfie, "Celeste.Selfie", IL2C_TYPE_REFERENCE, sizeof(Celeste_Selfie), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie, image)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie, overImage)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie, tween)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Selfie

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie.<>c__DisplayClass8_0

extern /* public sealed */ void Celeste_Selfie___c__DisplayClass8_0__ctor(Celeste_Selfie___c__DisplayClass8_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Selfie.<>c__DisplayClass8_0

///////////////////////////////////////
// [3] Celeste.Selfie.<>c__DisplayClass8_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie___c__DisplayClass8_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie___c__DisplayClass8_0* stack0_0__;
} Celeste_Selfie___c__DisplayClass8_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie___c__DisplayClass8_0__ctor(Celeste_Selfie___c__DisplayClass8_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie___c__DisplayClass8_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<>c__DisplayClass8_0.<FilterRoutine>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie___c__DisplayClass8_0__FilterRoutine_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie___c__DisplayClass8_0* stack0_3__;
    Celeste_Selfie* stack0_4__;
    Monocle_Image* stack0_5__;
    Celeste_Selfie___c__DisplayClass8_0* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Monocle_Tween* stack2_0__;
    Celeste_Selfie___c__DisplayClass8_0* stack2_2__;
    Monocle_MTexture* stack2_3__;
    Celeste_Selfie___c__DisplayClass8_0* stack3_0__;
    Celeste_Selfie___c__DisplayClass8_0* stack4_0__;
    Celeste_Selfie___c__DisplayClass8_0* stack5_0__;
    Monocle_MTexture* stack5_1__;
} Celeste_Selfie___c__DisplayClass8_0__FilterRoutine_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie___c__DisplayClass8_0__FilterRoutine_b__0__Monocle_Tween(Celeste_Selfie___c__DisplayClass8_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    int32_t stack1_2__;
    float stack1_3__;
    float stack2_1__;
    int32_t stack2_4__;
    int32_t stack3_1__;
    int32_t stack4_1__;
    int32_t stack5_2__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie___c__DisplayClass8_0__FilterRoutine_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->tex;
    stack1_2__ = Monocle_MTexture_get_Width(frame__.stack1_1__);
    stack1_3__ = (float)stack1_2__;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_0__, stack1_3__, stack2_1__);
    stack0_1__ = (double)stack0_0__;
    stack0_1__ = System_Math_Round__System_Double(stack0_1__);
    stack0_2__ = (int32_t)stack0_1__;
    num = stack0_2__;
    stack0_2__ = num;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->atWidth;
    if (stack0_2__ == stack1_2__) goto IL_00b2;
    frame__.stack0_3__ = this__;
    stack1_2__ = num;
    frame__.stack0_3__->atWidth = stack1_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->__4__this;
    frame__.stack0_5__ = frame__.stack0_4__->overImage;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->tex;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->tex;
    stack2_4__ = Monocle_MTexture_get_Width(frame__.stack2_3__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->atWidth;
    stack2_4__ = stack2_4__ - stack3_1__;
    stack3_1__ = 0;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->atWidth;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->tex;
    stack5_2__ = Monocle_MTexture_get_Height(frame__.stack5_1__);
    stack6_0__ = NULL;
    frame__.stack1_1__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_2__, (Monocle_MTexture*)stack6_0__);
    frame__.stack0_5__->Texture = frame__.stack1_1__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->__4__this;
    frame__.stack0_5__ = frame__.stack0_4__->overImage;
    stack1_2__ = 1;
    frame__.stack0_5__->Visible = (bool)stack1_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->__4__this;
    frame__.stack0_5__ = frame__.stack0_4__->overImage;
    stack0_6__ = &frame__.stack0_5__->Origin;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->atWidth;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->tex;
    stack2_4__ = Monocle_MTexture_get_Width(frame__.stack2_3__);
    stack3_1__ = 2;
    stack2_4__ = stack2_4__ / stack3_1__;
    stack1_2__ = stack1_2__ - stack2_4__;
    stack1_3__ = (float)stack1_2__;
    stack0_6__->X = stack1_3__;
IL_00b2:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Selfie___c__DisplayClass8_0, "Celeste.Selfie+<>c__DisplayClass8_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Selfie___c__DisplayClass8_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie___c__DisplayClass8_0, tex)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie___c__DisplayClass8_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Selfie

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie.<EndRoutine>d__11

extern /* public sealed */ void Celeste_Selfie__EndRoutine_d__11__ctor__System_Int32(Celeste_Selfie__EndRoutine_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Selfie__EndRoutine_d__11_System_IDisposable_Dispose(Celeste_Selfie__EndRoutine_d__11* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__EndRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__EndRoutine_d__11* this__);
extern /* private sealed */ void Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_Reset(Celeste_Selfie__EndRoutine_d__11* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_get_Current(Celeste_Selfie__EndRoutine_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Selfie.<EndRoutine>d__11

///////////////////////////////////////
// [3] Celeste.Selfie.<EndRoutine>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__EndRoutine_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__EndRoutine_d__11* stack0_0__;
} Celeste_Selfie__EndRoutine_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie__EndRoutine_d__11__ctor__System_Int32(Celeste_Selfie__EndRoutine_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__EndRoutine_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Selfie.<EndRoutine>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Selfie__EndRoutine_d__11_System_IDisposable_Dispose(Celeste_Selfie__EndRoutine_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Selfie.<EndRoutine>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__EndRoutine_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie* local1__;
    Celeste_Selfie__EndRoutine_d__11* stack0_0__;
    Celeste_Selfie* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Level* stack0_6__;
    Monocle_Image* stack0_7__;
    Celeste_Selfie* stack1_3__;
    Celeste_Selfie__EndRoutine_d__11* stack1_4__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_Selfie* stack4_0__;
    Monocle_Image* stack4_1__;
    Celeste_Selfie__EndRoutine_d__11* stack4_3__;
} Celeste_Selfie__EndRoutine_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Selfie__EndRoutine_d__11_MoveNext(Celeste_Selfie__EndRoutine_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__EndRoutine_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00e6;
    if ((uint32_t)stack0_1__ == 2u) goto IL_010d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string4799__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_percent_5__2 = stack1_1__;
    goto IL_00ed;
IL_0044:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_1__ = frame__.stack1_4__->_percent_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_percent_5__2 = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->image;
    stack1_1__ = 960.0f;
    stack2_0__ = 540.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_0__);
    stack2_0__ = 928.0f;
    stack3_0__ = 0.0f;
    frame__.stack4_0__ = frame__.local1__;
    frame__.stack4_1__ = frame__.stack4_0__->image;
    stack4_2__ = frame__.stack4_1__->vptr0__->get_Height(frame__.stack4_1__);
    stack3_0__ = stack3_0__ - stack4_2__;
    stack4_2__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_2__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = *Monocle_Ease_BackIn_REF__;
    frame__.stack4_3__ = this__;
    stack4_2__ = frame__.stack4_3__->_percent_5__2;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_2__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_1__, stack3_0__);
    frame__.stack0_7__->Position = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->image;
    stack1_1__ = 0.0f;
    stack2_0__ = -0.15f;
    frame__.stack3_1__ = *Monocle_Ease_BackIn_REF__;
    frame__.stack4_3__ = this__;
    stack4_2__ = frame__.stack4_3__->_percent_5__2;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_2__);
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_7__->Rotation = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00ed:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_percent_5__2;
    stack1_1__ = 1.0f;
    if (stack0_5__ < stack1_1__) goto IL_0044;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->level;
    frame__.stack1_3__ = frame__.local1__;
    Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<EndRoutine>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__EndRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__EndRoutine_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Selfie__EndRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Selfie__EndRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__EndRoutine_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__EndRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<EndRoutine>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_Reset(Celeste_Selfie__EndRoutine_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<EndRoutine>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__EndRoutine_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_get_Current(Celeste_Selfie__EndRoutine_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Selfie__EndRoutine_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__EndRoutine_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Selfie__EndRoutine_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__EndRoutine_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Selfie__EndRoutine_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Selfie__EndRoutine_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__EndRoutine_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Selfie__EndRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Selfie__EndRoutine_d__11, "Celeste.Selfie+<EndRoutine>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_Selfie__EndRoutine_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__EndRoutine_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__EndRoutine_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__EndRoutine_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__EndRoutine_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__EndRoutine_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Selfie

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie.<FilterRoutine>d__8

extern /* public sealed */ void Celeste_Selfie__FilterRoutine_d__8__ctor__System_Int32(Celeste_Selfie__FilterRoutine_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Selfie__FilterRoutine_d__8_System_IDisposable_Dispose(Celeste_Selfie__FilterRoutine_d__8* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__FilterRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__FilterRoutine_d__8* this__);
extern /* private sealed */ void Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_Reset(Celeste_Selfie__FilterRoutine_d__8* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_get_Current(Celeste_Selfie__FilterRoutine_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Selfie.<FilterRoutine>d__8

///////////////////////////////////////
// [3] Celeste.Selfie.<FilterRoutine>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__FilterRoutine_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__FilterRoutine_d__8* stack0_0__;
} Celeste_Selfie__FilterRoutine_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie__FilterRoutine_d__8__ctor__System_Int32(Celeste_Selfie__FilterRoutine_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__FilterRoutine_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Selfie.<FilterRoutine>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Selfie__FilterRoutine_d__8_System_IDisposable_Dispose(Celeste_Selfie__FilterRoutine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Selfie.<FilterRoutine>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__FilterRoutine_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie* local1__;
    Celeste_Selfie__FilterRoutine_d__8* stack0_0__;
    Celeste_Selfie* stack0_2__;
    Celeste_Selfie___c__DisplayClass8_0* stack0_3__;
    Monocle_Image* stack0_4__;
    Monocle_Tween* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_Selfie___c__DisplayClass8_0* stack1_1__;
    Celeste_Selfie__FilterRoutine_d__8* stack1_2__;
    Celeste_Selfie* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Monocle_Atlas* stack1_7__;
    Monocle_MTexture* stack1_8__;
    Monocle_Image* stack1_9__;
    Monocle_Tween* stack1_10__;
    System_Action_Tween_* stack1_11__;
    System_String* stack2_0__;
    Monocle_Ease_Easer* stack2_1__;
} Celeste_Selfie__FilterRoutine_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Selfie__FilterRoutine_d__8_MoveNext(Celeste_Selfie__FilterRoutine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_5__;
    intptr_t stack2_2__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__FilterRoutine_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_006b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_008b;
    if ((uint32_t)stack0_1__ == 3u) goto IL_013e;
    if ((uint32_t)stack0_1__ == 4u) goto IL_015a;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0176;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_Selfie___c__DisplayClass8_0);
    Celeste_Selfie___c__DisplayClass8_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1567__;
    frame__.stack1_4__ = Celeste_Selfie_OpenRoutine__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.5f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_7__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_0__ = Scan_string5381__;
    frame__.stack1_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_7__, frame__.stack2_0__);
    frame__.stack0_3__->tex = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_8__ = frame__.stack1_1__->tex;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_9__, frame__.stack1_8__);
    frame__.stack0_2__->overImage = frame__.stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->overImage;
    stack1_0__ = 0;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->overImage;
    frame__.stack0_4__ = Monocle_Image_CenterOrigin(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack1_0__ = 0;
    frame__.stack0_3__->atWidth = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack2_1__ = *Monocle_Ease_SineInOut_REF__;
    stack3_0__ = 0.4f;
    stack4_0__ = 1;
    frame__.stack1_10__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack1_0__, frame__.stack2_1__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_2__->tween = frame__.stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->tween;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_2__ = (intptr_t)Celeste_Selfie___c__DisplayClass8_0__FilterRoutine_b__0__Monocle_Tween;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_2__);
    frame__.stack0_5__->OnUpdate = frame__.stack1_11__;
    frame__.stack0_6__ = Scan_string4801__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_3__->tween;
    frame__.stack1_4__ = Monocle_Tween_Wait(frame__.stack1_10__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_013e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_Selfie_WaitForInput(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_Selfie_EndRoutine(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0176:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<FilterRoutine>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__FilterRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__FilterRoutine_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Selfie__FilterRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Selfie__FilterRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__FilterRoutine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__FilterRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<FilterRoutine>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_Reset(Celeste_Selfie__FilterRoutine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<FilterRoutine>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__FilterRoutine_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_get_Current(Celeste_Selfie__FilterRoutine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Selfie__FilterRoutine_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__FilterRoutine_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Selfie__FilterRoutine_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__FilterRoutine_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Selfie__FilterRoutine_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Selfie__FilterRoutine_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__FilterRoutine_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Selfie__FilterRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Selfie__FilterRoutine_d__8, "Celeste.Selfie+<FilterRoutine>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_Selfie__FilterRoutine_d__8), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__FilterRoutine_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__FilterRoutine_d__8, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__FilterRoutine_d__8, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__FilterRoutine_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__FilterRoutine_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__FilterRoutine_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Selfie

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie.<OpenRoutine>d__9

extern /* public sealed */ void Celeste_Selfie__OpenRoutine_d__9__ctor__System_Int32(Celeste_Selfie__OpenRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Selfie__OpenRoutine_d__9_System_IDisposable_Dispose(Celeste_Selfie__OpenRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__OpenRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__OpenRoutine_d__9* this__);
extern /* private sealed */ void Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_Selfie__OpenRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_Selfie__OpenRoutine_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Selfie.<OpenRoutine>d__9

///////////////////////////////////////
// [3] Celeste.Selfie.<OpenRoutine>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__OpenRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__OpenRoutine_d__9* stack0_0__;
} Celeste_Selfie__OpenRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie__OpenRoutine_d__9__ctor__System_Int32(Celeste_Selfie__OpenRoutine_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__OpenRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Selfie.<OpenRoutine>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Selfie__OpenRoutine_d__9_System_IDisposable_Dispose(Celeste_Selfie__OpenRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Selfie.<OpenRoutine>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__OpenRoutine_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie* local1__;
    Celeste_Selfie__OpenRoutine_d__9* stack0_0__;
    Celeste_Selfie* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Image* stack0_5__;
    Monocle_Atlas* stack1_1__;
    Monocle_MTexture* stack1_2__;
    Monocle_Image* stack1_3__;
    Celeste_Selfie__OpenRoutine_d__9* stack1_5__;
    Celeste_Selfie__OpenRoutine_d__9* stack2_0__;
    System_String* stack2_1__;
    Celeste_Selfie* stack3_0__;
    Monocle_Image* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_Selfie__OpenRoutine_d__9* stack4_1__;
} Celeste_Selfie__OpenRoutine_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Selfie__OpenRoutine_d__9_MoveNext(Celeste_Selfie__OpenRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    untyped_ptr stack1_7__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__OpenRoutine_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00ff;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string4797__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->selfie;
    frame__.stack1_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_1__, frame__.stack2_1__);
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_3__, frame__.stack1_2__);
    frame__.stack0_2__->image = frame__.stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->image;
    frame__.stack0_5__ = Monocle_Image_CenterOrigin(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_percent_5__2 = stack1_4__;
    goto IL_0106;
IL_0063:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_percent_5__2;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ + stack2_2__;
    frame__.stack0_0__->_percent_5__2 = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->image;
    stack1_4__ = 992.0f;
    stack2_2__ = 1080.0f;
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_1__ = frame__.stack3_0__->image;
    stack3_2__ = frame__.stack3_1__->vptr0__->get_Height(frame__.stack3_1__);
    stack4_0__ = 2.0f;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack2_2__ = stack2_2__ + stack3_2__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_4__, stack2_2__);
    stack2_2__ = 960.0f;
    stack3_2__ = 540.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_percent_5__2;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_3__, stack3_2__);
    frame__.stack0_5__->Position = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->image;
    stack1_4__ = 0.5f;
    stack2_2__ = 0.0f;
    frame__.stack3_3__ = *Monocle_Ease_BackOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_percent_5__2;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack1_4__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_4__, stack2_2__, stack3_2__);
    frame__.stack0_5__->Rotation = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ff:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0106:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_percent_5__2;
    stack1_4__ = 1.0f;
    if (stack0_6__ < stack1_4__) goto IL_0063;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<OpenRoutine>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__OpenRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__OpenRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Selfie__OpenRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Selfie__OpenRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__OpenRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__OpenRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<OpenRoutine>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_Selfie__OpenRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<OpenRoutine>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__OpenRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_Selfie__OpenRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Selfie__OpenRoutine_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__OpenRoutine_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Selfie__OpenRoutine_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__OpenRoutine_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Selfie__OpenRoutine_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Selfie__OpenRoutine_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__OpenRoutine_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Selfie__OpenRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Selfie__OpenRoutine_d__9, "Celeste.Selfie+<OpenRoutine>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_Selfie__OpenRoutine_d__9), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__OpenRoutine_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__OpenRoutine_d__9, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__OpenRoutine_d__9, selfie)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__OpenRoutine_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__OpenRoutine_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__OpenRoutine_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Selfie

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie.<PictureRoutine>d__7

extern /* public sealed */ void Celeste_Selfie__PictureRoutine_d__7__ctor__System_Int32(Celeste_Selfie__PictureRoutine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Selfie__PictureRoutine_d__7_System_IDisposable_Dispose(Celeste_Selfie__PictureRoutine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__PictureRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__PictureRoutine_d__7* this__);
extern /* private sealed */ void Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_Reset(Celeste_Selfie__PictureRoutine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_get_Current(Celeste_Selfie__PictureRoutine_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Selfie.<PictureRoutine>d__7

///////////////////////////////////////
// [3] Celeste.Selfie.<PictureRoutine>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__PictureRoutine_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__PictureRoutine_d__7* stack0_0__;
} Celeste_Selfie__PictureRoutine_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie__PictureRoutine_d__7__ctor__System_Int32(Celeste_Selfie__PictureRoutine_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__PictureRoutine_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Selfie.<PictureRoutine>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Selfie__PictureRoutine_d__7_System_IDisposable_Dispose(Celeste_Selfie__PictureRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Selfie.<PictureRoutine>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__PictureRoutine_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie* local1__;
    Celeste_Selfie__PictureRoutine_d__7* stack0_0__;
    Celeste_Selfie* stack0_2__;
    Celeste_Level* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_Selfie* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Celeste_Selfie__PictureRoutine_d__7* stack2_1__;
    System_String* stack2_2__;
} Celeste_Selfie__PictureRoutine_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Selfie__PictureRoutine_d__7_MoveNext(Celeste_Selfie__PictureRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__PictureRoutine_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_005b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007d;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0099;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00b5;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->level;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_3__, stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->photo;
    frame__.stack1_5__ = Celeste_Selfie_OpenRoutine__System_String(frame__.stack1_4__, frame__.stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = Celeste_Selfie_WaitForInput(frame__.stack1_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0099:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = Celeste_Selfie_EndRoutine(frame__.stack1_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<PictureRoutine>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__PictureRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__PictureRoutine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Selfie__PictureRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Selfie__PictureRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__PictureRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__PictureRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<PictureRoutine>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_Reset(Celeste_Selfie__PictureRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<PictureRoutine>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__PictureRoutine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_get_Current(Celeste_Selfie__PictureRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Selfie__PictureRoutine_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__PictureRoutine_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Selfie__PictureRoutine_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__PictureRoutine_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Selfie__PictureRoutine_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Selfie__PictureRoutine_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__PictureRoutine_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Selfie__PictureRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Selfie__PictureRoutine_d__7, "Celeste.Selfie+<PictureRoutine>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_Selfie__PictureRoutine_d__7), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__PictureRoutine_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__PictureRoutine_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__PictureRoutine_d__7, photo)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__PictureRoutine_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__PictureRoutine_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__PictureRoutine_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Selfie

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie.<WaitForInput>d__10

extern /* public sealed */ void Celeste_Selfie__WaitForInput_d__10__ctor__System_Int32(Celeste_Selfie__WaitForInput_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Selfie__WaitForInput_d__10_System_IDisposable_Dispose(Celeste_Selfie__WaitForInput_d__10* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__WaitForInput_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__WaitForInput_d__10* this__);
extern /* private sealed */ void Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_Reset(Celeste_Selfie__WaitForInput_d__10* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_get_Current(Celeste_Selfie__WaitForInput_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Selfie.<WaitForInput>d__10

///////////////////////////////////////
// [3] Celeste.Selfie.<WaitForInput>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__WaitForInput_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__WaitForInput_d__10* stack0_0__;
} Celeste_Selfie__WaitForInput_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie__WaitForInput_d__10__ctor__System_Int32(Celeste_Selfie__WaitForInput_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__WaitForInput_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Selfie.<WaitForInput>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Selfie__WaitForInput_d__10_System_IDisposable_Dispose(Celeste_Selfie__WaitForInput_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Selfie.<WaitForInput>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__WaitForInput_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie* local1__;
    Celeste_Selfie__WaitForInput_d__10* stack0_0__;
    Celeste_Selfie* stack0_2__;
    Monocle_VirtualButton* stack0_3__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
} Celeste_Selfie__WaitForInput_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Selfie__WaitForInput_d__10_MoveNext(Celeste_Selfie__WaitForInput_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__WaitForInput_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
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
    if (stack0_1__ == stack1_0__) goto IL_0037;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->waitForKeyPress = (bool)stack1_0__;
    goto IL_003e;
IL_0027:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_003e:
    frame__.stack0_3__ = *Celeste_Input_MenuCancel_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ != false) goto IL_0056;
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_0027;
IL_0056:
    frame__.stack0_5__ = Scan_string1358__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->waitForKeyPress = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<WaitForInput>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__WaitForInput_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__WaitForInput_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Selfie__WaitForInput_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Selfie__WaitForInput_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__WaitForInput_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__WaitForInput_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<WaitForInput>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_Reset(Celeste_Selfie__WaitForInput_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Selfie.<WaitForInput>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Selfie__WaitForInput_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_get_Current(Celeste_Selfie__WaitForInput_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Selfie__WaitForInput_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__WaitForInput_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Selfie__WaitForInput_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__WaitForInput_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Selfie__WaitForInput_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Selfie__WaitForInput_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Selfie__WaitForInput_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Selfie__WaitForInput_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Selfie__WaitForInput_d__10, "Celeste.Selfie+<WaitForInput>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_Selfie__WaitForInput_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__WaitForInput_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Selfie__WaitForInput_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__WaitForInput_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__WaitForInput_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Selfie__WaitForInput_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
