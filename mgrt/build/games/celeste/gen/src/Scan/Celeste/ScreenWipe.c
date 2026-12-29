// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ScreenWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ScreenWipe

static void Celeste_ScreenWipe__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_ScreenWipe_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_ScreenWipe_WipeColor = { };
static int32_t Celeste_ScreenWipe_Left = 0;
static int32_t Celeste_ScreenWipe_Top = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_ScreenWipe__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_ScreenWipe_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_ScreenWipe__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Color* Celeste_ScreenWipe_WipeColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ScreenWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ScreenWipe__TryIntialize__();
    }
    return &Celeste_ScreenWipe_WipeColor;
}

int32_t* Celeste_ScreenWipe_Left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ScreenWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ScreenWipe__TryIntialize__();
    }
    return &Celeste_ScreenWipe_Left;
}

int32_t* Celeste_ScreenWipe_Top_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ScreenWipe_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ScreenWipe__TryIntialize__();
    }
    return &Celeste_ScreenWipe_Top;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ScreenWipe

///////////////////////////////////////
// [3] Celeste.ScreenWipe.get_Right()

//-------------------
// [3-2] Function body:

int32_t Celeste_ScreenWipe_get_Right(Celeste_ScreenWipe* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1930;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ScreenWipe.get_Bottom()

//-------------------
// [3-2] Function body:

int32_t Celeste_ScreenWipe_get_Bottom(Celeste_ScreenWipe* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1090;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ScreenWipe..ctor(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ScreenWipe* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Scene* stack1_1__;
    Celeste_ScreenWipe* stack1_3__;
    System_Action* stack1_4__;
} Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action(Celeste_ScreenWipe* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    bool stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ScreenWipe__ctor__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.5f;
    frame__.stack0_0__->Duration = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Renderer__ctor((Monocle_Renderer*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    frame__.stack0_0__->Scene = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = wipeIn;
    frame__.stack0_0__->WipeIn = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    if (frame__.stack0_2__ == NULL) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack1_3__ = this__;
    frame__.stack0_2__->Wipe = frame__.stack1_3__;
IL_003d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Scene;
    frame__.stack1_3__ = this__;
    Monocle_Scene_Add__Monocle_Renderer(frame__.stack0_1__, (Monocle_Renderer*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = onComplete;
    frame__.stack0_0__->OnComplete = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ScreenWipe.Wait()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ScreenWipe_Wait_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ScreenWipe__Wait_d__17* stack0_1__;
    Celeste_ScreenWipe__Wait_d__17* stack1_0__;
    Celeste_ScreenWipe* stack2_0__;
} Celeste_ScreenWipe_Wait_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ScreenWipe_Wait(Celeste_ScreenWipe* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ScreenWipe_Wait_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ScreenWipe__Wait_d__17);
    Celeste_ScreenWipe__Wait_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ScreenWipe__Wait_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.ScreenWipe.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ScreenWipe_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Action* onComplete;
    Celeste_ScreenWipe* stack0_0__;
    System_Action* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_ScreenWipe* stack1_1__;
    Celeste_ScreenWipe* stack4_0__;
} Celeste_ScreenWipe_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ScreenWipe_Update__Monocle_Scene(Celeste_ScreenWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_0__;
    int32_t stack1_2__;
    untyped_ptr stack1_3__;
    float stack2_0__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ScreenWipe_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Completed;
    if (stack0_1__ != false) goto IL_0060;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Percent;
    stack1_0__ = 1.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Percent;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_RawDeltaTime();
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Duration;
    stack3_0__ = stack3_0__ / stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->Percent = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0038:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->EndTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0058;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->EndTimer;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->EndTimer = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0058:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Completed = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
IL_0060:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ending;
    if (stack0_1__ != false) goto IL_00bd;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->ending = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OnComplete;
    frame__.onComplete = frame__.stack0_3__;
    frame__.stack0_4__ = scene;
    frame__.stack1_1__ = this__;
    Monocle_Scene_Remove__Monocle_Renderer(frame__.stack0_4__, (Monocle_Renderer*)frame__.stack1_1__);
    frame__.stack0_4__ = scene;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    if (frame__.stack0_5__ == NULL) goto IL_009f;
    frame__.stack0_4__ = scene;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.stack0_0__ = frame__.stack0_5__->Wipe;
    frame__.stack1_1__ = this__;
    if (frame__.stack0_0__ != frame__.stack1_1__) goto IL_009f;
    frame__.stack0_4__ = scene;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    stack1_3__ = NULL;
    frame__.stack0_5__->Wipe = (Celeste_ScreenWipe*)stack1_3__;
IL_009f:
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->Scene = (Monocle_Scene*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->OnComplete = (System_Action*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->releasePending = (bool)stack1_2__;
    frame__.stack0_3__ = frame__.onComplete;
    if (frame__.stack0_3__ == NULL) goto IL_00bd;
    frame__.stack0_3__ = frame__.onComplete;
    System_Action_Invoke(frame__.stack0_3__);
IL_00bd:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ScreenWipe.AfterRender(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ScreenWipe_AfterRender__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ScreenWipe* stack0_0__;
} Celeste_ScreenWipe_AfterRender__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ScreenWipe_AfterRender__Monocle_Scene(Celeste_ScreenWipe* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ScreenWipe_AfterRender__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->releasePending;
    if (stack0_1__ != false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->releasePending = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->OnFinished(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ScreenWipe.OnFinished()

//-------------------
// [3-2] Function body:

void Celeste_ScreenWipe_OnFinished(Celeste_ScreenWipe* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.ScreenWipe.Cancel()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ScreenWipe_Cancel_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* scene;
    Celeste_ScreenWipe* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_ScreenWipe* stack1_1__;
} Celeste_ScreenWipe_Cancel_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ScreenWipe_Cancel(Celeste_ScreenWipe* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ScreenWipe_Cancel_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Scene;
    frame__.scene = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->Scene = (Monocle_Scene*)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->OnComplete = (System_Action*)stack1_0__;
    frame__.stack0_1__ = frame__.scene;
    if (frame__.stack0_1__ == NULL) goto IL_0041;
    frame__.stack0_1__ = frame__.scene;
    frame__.stack1_1__ = this__;
    Monocle_Scene_Remove__Monocle_Renderer(frame__.stack0_1__, (Monocle_Renderer*)frame__.stack1_1__);
    frame__.stack0_1__ = frame__.scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    if (frame__.stack0_2__ == NULL) goto IL_0041;
    frame__.stack0_1__ = frame__.scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_0__ = frame__.stack0_2__->Wipe;
    frame__.stack1_1__ = this__;
    if (frame__.stack0_0__ != frame__.stack1_1__) goto IL_0041;
    frame__.stack0_1__ = frame__.scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack1_0__ = NULL;
    frame__.stack0_2__->Wipe = (Celeste_ScreenWipe*)stack1_0__;
IL_0041:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ScreenWipe.DrawPrimitives(System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColor>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_0__;
} Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor(il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertices)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport viewport;
    memset(&viewport, 0x00, sizeof viewport);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport stack0_2__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack0_3__;
    int32_t stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Matrix stack0_6__;
    float stack1_0__;
    uintptr_t stack2_1__;
    int32_t stack2_2__;
    untyped_ptr stack3_0__;
    untyped_ptr stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ScreenWipe_DrawPrimitives__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport(frame__.stack0_1__);
    viewport = stack0_2__;
    stack0_3__ = &viewport;
    stack0_4__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Width(stack0_3__);
    stack0_5__ = (float)stack0_4__;
    stack1_0__ = 1920.0f;
    stack0_5__ = stack0_5__ / stack1_0__;
    stack0_6__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(stack0_5__);
    frame__.stack1_1__ = vertices;
    frame__.stack2_0__ = vertices;
    stack2_1__ = (uintptr_t)frame__.stack2_0__->Length;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = NULL;
    stack4_0__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_6__, frame__.stack1_1__, stack2_2__, (Microsoft_Xna_Framework_Graphics_Effect*)stack3_0__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ScreenWipe..cctor()

//-------------------
// [3-2] Function body:

void Celeste_ScreenWipe__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ScreenWipe_WipeColor = stack0_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ScreenWipe_VTABLE_DECL__ Celeste_ScreenWipe_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ScreenWipe_Update__Monocle_Scene,
    (void (*)(void*))Celeste_ScreenWipe_Cancel,
    (void (*)(void*))Celeste_ScreenWipe_OnFinished,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ScreenWipe, "Celeste.ScreenWipe", IL2C_TYPE_REFERENCE, sizeof(Celeste_ScreenWipe), Monocle_Renderer, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ScreenWipe, Scene)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ScreenWipe, OnComplete)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ScreenWipe

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ScreenWipe.<Wait>d__17

extern /* public sealed */ void Celeste_ScreenWipe__Wait_d__17__ctor__System_Int32(Celeste_ScreenWipe__Wait_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ScreenWipe__Wait_d__17_System_IDisposable_Dispose(Celeste_ScreenWipe__Wait_d__17* this__);
extern /* private sealed */ System_Object* Celeste_ScreenWipe__Wait_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ScreenWipe__Wait_d__17* this__);
extern /* private sealed */ void Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_Reset(Celeste_ScreenWipe__Wait_d__17* this__);
extern /* private sealed */ System_Object* Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_get_Current(Celeste_ScreenWipe__Wait_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ScreenWipe.<Wait>d__17

///////////////////////////////////////
// [3] Celeste.ScreenWipe.<Wait>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ScreenWipe__Wait_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ScreenWipe__Wait_d__17* stack0_0__;
} Celeste_ScreenWipe__Wait_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ScreenWipe__Wait_d__17__ctor__System_Int32(Celeste_ScreenWipe__Wait_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ScreenWipe__Wait_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ScreenWipe.<Wait>d__17.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ScreenWipe__Wait_d__17_System_IDisposable_Dispose(Celeste_ScreenWipe__Wait_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ScreenWipe.<Wait>d__17.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ScreenWipe__Wait_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ScreenWipe* local1__;
    Celeste_ScreenWipe__Wait_d__17* stack0_0__;
    Celeste_ScreenWipe* stack0_2__;
} Celeste_ScreenWipe__Wait_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ScreenWipe__Wait_d__17_MoveNext(Celeste_ScreenWipe__Wait_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ScreenWipe__Wait_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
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
    if (stack0_1__ == stack1_0__) goto IL_0030;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0037;
IL_0020:
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0030:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0037:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->Percent;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_0020;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ScreenWipe.<Wait>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ScreenWipe__Wait_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ScreenWipe__Wait_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ScreenWipe__Wait_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ScreenWipe__Wait_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ScreenWipe__Wait_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ScreenWipe__Wait_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ScreenWipe.<Wait>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_Reset(Celeste_ScreenWipe__Wait_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ScreenWipe.<Wait>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ScreenWipe__Wait_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_get_Current(Celeste_ScreenWipe__Wait_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ScreenWipe__Wait_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ScreenWipe__Wait_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ScreenWipe__Wait_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ScreenWipe__Wait_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ScreenWipe__Wait_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_ScreenWipe__Wait_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ScreenWipe__Wait_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ScreenWipe__Wait_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ScreenWipe__Wait_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ScreenWipe__Wait_d__17, "Celeste.ScreenWipe+<Wait>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_ScreenWipe__Wait_d__17), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ScreenWipe__Wait_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ScreenWipe__Wait_d__17, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ScreenWipe__Wait_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ScreenWipe__Wait_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ScreenWipe__Wait_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
