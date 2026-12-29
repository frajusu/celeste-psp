// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleMirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirror

extern /* private */ void Celeste_TempleMirror___ctor_b__5_0(Celeste_TempleMirror* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleMirror

///////////////////////////////////////
// [3] Celeste.TempleMirror..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirror__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_MirrorSurface* local1__;
    Celeste_TempleMirror* stack0_0__;
    Celeste_MirrorSurface* stack0_1__;
    Monocle_Atlas* stack0_2__;
    Monocle_MTexture* stack0_3__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_5__;
    System_String* stack1_0__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack1_3__;
    Celeste_EntityData* stack1_4__;
    Monocle_Hitbox* stack1_7__;
    Celeste_TempleMirror* stack1_8__;
    Celeste_MirrorSurface* stack1_9__;
    System_Action* stack1_10__;
    Monocle_MTexture* stack1_11__;
    Celeste_EntityData* stack2_2__;
    Celeste_MirrorSurface* stack2_5__;
    System_String* stack2_6__;
    Celeste_MirrorSurface* stack3_1__;
    System_String* stack3_2__;
    Monocle_MTexture* stack3_3__;
} Celeste_TempleMirror__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirror__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TempleMirror* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    Microsoft_Xna_Framework_Color stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_6__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_3__;
    untyped_ptr stack2_4__;
    intptr_t stack2_7__;
    float stack3_0__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Rectangle stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirror__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5524__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack0_0__->color = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 3;
    stack2_0__ = 3;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MTexture_);
    System_Runtime_CompilerServices_MgrtArray2_MTexture___ctor__System_Int32_System_Int32(frame__.stack1_3__, stack1_2__, stack2_0__);
    frame__.stack0_0__->frame = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = e;
    stack1_5__ = frame__.stack1_4__->Position;
    stack2_1__ = offset;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = e;
    stack1_2__ = frame__.stack1_4__->Width;
    stack1_6__ = (float)stack1_2__;
    frame__.stack2_2__ = e;
    stack2_0__ = frame__.stack2_2__->Height;
    stack2_3__ = (float)stack2_0__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_6__, stack2_3__);
    frame__.stack0_0__->size = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 9500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = e;
    stack1_2__ = frame__.stack1_4__->Width;
    stack1_6__ = (float)stack1_2__;
    frame__.stack2_2__ = e;
    stack2_0__ = frame__.stack2_2__->Height;
    stack2_3__ = (float)stack2_0__;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_7__, stack1_6__, stack2_3__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack2_4__ = NULL;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_MirrorSurface);
    Celeste_MirrorSurface__ctor__System_Action(frame__.stack2_5__, (System_Action*)stack2_4__);
    frame__.stack3_1__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_8__->surface = frame__.stack2_5__;
    frame__.stack1_9__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->surface;
    frame__.stack1_4__ = e;
    frame__.stack2_6__ = Scan_string5525__;
    stack3_0__ = 0.0f;
    stack1_6__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack1_4__, frame__.stack2_6__, stack3_0__);
    frame__.stack2_2__ = e;
    frame__.stack3_2__ = Scan_string5526__;
    stack4_0__ = 0.0f;
    stack2_3__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack2_2__, frame__.stack3_2__, stack4_0__);
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_6__, stack2_3__);
    Celeste_MirrorSurface_set_ReflectionOffset__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->surface;
    frame__.stack1_8__ = this__;
    stack2_7__ = (intptr_t)Celeste_TempleMirror___ctor_b__5_0;
    frame__.stack1_10__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_8__, stack2_7__);
    frame__.stack0_1__->OnRender = frame__.stack1_10__;
    frame__.stack0_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string5527__;
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.mTexture = frame__.stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_011d;
IL_00e6:
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_010e;
IL_00ea:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->frame;
    stack1_2__ = i;
    stack2_0__ = j;
    frame__.stack3_3__ = frame__.mTexture;
    stack4_1__ = i;
    stack5_0__ = 8;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack5_0__ = j;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack6_0__ = 8;
    stack7_0__ = 8;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack4_2__, stack4_1__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack3_3__ = Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle(frame__.stack3_3__, stack4_2__);
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_5__, stack1_2__, stack2_0__, frame__.stack3_3__);
    stack0_4__ = j;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    j = stack0_4__;
IL_010e:
    stack0_4__ = j;
    frame__.stack1_11__ = frame__.mTexture;
    stack1_2__ = Monocle_MTexture_get_Height(frame__.stack1_11__);
    stack2_0__ = 8;
    stack1_2__ = stack1_2__ / stack2_0__;
    if (stack0_4__ < stack1_2__) goto IL_00ea;
    stack0_4__ = i;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    i = stack0_4__;
IL_011d:
    stack0_4__ = i;
    frame__.stack1_11__ = frame__.mTexture;
    stack1_2__ = Monocle_MTexture_get_Width(frame__.stack1_11__);
    stack2_0__ = 8;
    stack1_2__ = stack1_2__ / stack2_0__;
    if (stack0_4__ < stack1_2__) goto IL_00e6;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleMirror.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirror_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirror* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_TempleMirror* stack1_1__;
    Celeste_TempleMirror_Frame* stack1_2__;
} Celeste_TempleMirror_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirror_Added__Monocle_Scene(Celeste_TempleMirror* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirror_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_TempleMirror_Frame);
    Celeste_TempleMirror_Frame__ctor__Celeste_TempleMirror(frame__.stack1_2__, frame__.stack1_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleMirror.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirror_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirror* stack0_0__;
    Celeste_TempleMirror* stack1_1__;
    Celeste_TempleMirror* stack2_1__;
    Celeste_TempleMirror* stack3_1__;
    Celeste_TempleMirror* stack4_1__;
} Celeste_TempleMirror_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirror_Render(Celeste_TempleMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2* stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirror_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 3.0f;
    stack0_1__ = stack0_1__ + stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 3.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->size;
    stack2_0__ = stack2_2__->X;
    stack3_0__ = 6.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->size;
    stack3_0__ = stack3_2__->Y;
    stack4_0__ = 6.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirror.<.ctor>b__5_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirror___ctor_b__5_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirror* stack0_0__;
    Celeste_TempleMirror* stack1_1__;
    Celeste_TempleMirror* stack2_1__;
    Celeste_TempleMirror* stack3_1__;
    Celeste_TempleMirror* stack4_1__;
    Celeste_MirrorSurface* stack4_2__;
} Celeste_TempleMirror___ctor_b__5_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirror___ctor_b__5_0(Celeste_TempleMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2* stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirror___ctor_b__5_0_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 2.0f;
    stack0_1__ = stack0_1__ + stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->size;
    stack2_0__ = stack2_2__->X;
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->size;
    stack3_0__ = stack3_2__->Y;
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->surface;
    stack4_3__ = Celeste_MirrorSurface_get_ReflectionColor(frame__.stack4_2__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TempleMirror_VTABLE_DECL__ Celeste_TempleMirror_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_TempleMirror_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_TempleMirror_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TempleMirror_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirror, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TempleMirror_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirror, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleMirror, "Celeste.TempleMirror", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleMirror), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TempleMirror, Microsoft_Xna_Framework_Color, color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TempleMirror, Microsoft_Xna_Framework_Vector2, size)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirror, frame)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirror, surface)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirror, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirror, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleMirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirror.Frame

extern /* public */ void Celeste_TempleMirror_Frame__ctor__Celeste_TempleMirror(Celeste_TempleMirror_Frame* this__, Celeste_TempleMirror* mirror);
extern /* public override */ void Celeste_TempleMirror_Frame_Render(Celeste_TempleMirror_Frame* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleMirror.Frame

///////////////////////////////////////
// [3] Celeste.TempleMirror.Frame..ctor(Celeste.TempleMirror)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirror_Frame__ctor__Celeste_TempleMirror_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirror_Frame* stack0_0__;
    Celeste_TempleMirror* stack1_0__;
} Celeste_TempleMirror_Frame__ctor__Celeste_TempleMirror_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirror_Frame__ctor__Celeste_TempleMirror(Celeste_TempleMirror_Frame* this__, Celeste_TempleMirror* mirror)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirror_Frame__ctor__Celeste_TempleMirror_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = mirror;
    frame__.stack0_0__->mirror = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 8995;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleMirror.Frame.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirror_Frame_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* frame;
    Celeste_TempleMirror_Frame* stack0_0__;
    Celeste_TempleMirror* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_2__;
    Monocle_MTexture* stack0_4__;
    Celeste_TempleMirror_Frame* stack1_0__;
    Celeste_TempleMirror* stack1_1__;
} Celeste_TempleMirror_Frame_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirror_Frame_Render(Celeste_TempleMirror_Frame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 size;
    memset(&size, 0x00, sizeof size);
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirror_Frame_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->mirror;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mirror;
    frame__.stack0_2__ = frame__.stack0_1__->frame;
    frame__.frame = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mirror;
    stack0_3__ = frame__.stack0_1__->size;
    size = stack0_3__;
    frame__.stack0_2__ = frame__.frame;
    stack1_3__ = 0;
    stack2_0__ = 0;
    frame__.stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_3__, stack2_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_1__ = 0.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    frame__.stack0_2__ = frame__.frame;
    stack1_3__ = 2;
    stack2_0__ = 0;
    frame__.stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_3__, stack2_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_2__ = size;
    stack2_1__ = stack2_2__.X;
    stack3_0__ = 8.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    frame__.stack0_2__ = frame__.frame;
    stack1_3__ = 0;
    stack2_0__ = 2;
    frame__.stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_3__, stack2_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_1__ = 0.0f;
    stack3_1__ = size;
    stack3_0__ = stack3_1__.Y;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    frame__.stack0_2__ = frame__.frame;
    stack1_3__ = 2;
    stack2_0__ = 2;
    frame__.stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_3__, stack2_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_2__ = size;
    stack2_1__ = stack2_2__.X;
    stack3_0__ = 8.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_1__ = size;
    stack3_0__ = stack3_1__.Y;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    stack0_5__ = 1;
    i = stack0_5__;
    goto IL_013c;
IL_00e5:
    frame__.stack0_2__ = frame__.frame;
    stack1_3__ = 1;
    stack2_0__ = 0;
    frame__.stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_3__, stack2_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_0__ = i;
    stack3_2__ = 8;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    frame__.stack0_2__ = frame__.frame;
    stack1_3__ = 1;
    stack2_0__ = 2;
    frame__.stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_3__, stack2_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_0__ = i;
    stack3_2__ = 8;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = size;
    stack3_0__ = stack3_1__.Y;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    stack0_5__ = i;
    stack1_3__ = 1;
    stack0_5__ = stack0_5__ + stack1_3__;
    i = stack0_5__;
IL_013c:
    stack0_5__ = i;
    stack0_6__ = (float)stack0_5__;
    stack1_2__ = size;
    stack1_4__ = stack1_2__.X;
    stack2_1__ = 8.0f;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack2_1__ = 1.0f;
    stack1_4__ = stack1_4__ - stack2_1__;
    if (stack0_6__ < stack1_4__) goto IL_00e5;
    stack0_5__ = 1;
    j = stack0_5__;
    goto IL_01ad;
IL_0156:
    frame__.stack0_2__ = frame__.frame;
    stack1_3__ = 0;
    stack2_0__ = 1;
    frame__.stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_3__, stack2_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_1__ = 0.0f;
    stack3_2__ = j;
    stack4_1__ = 8;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack3_0__ = (float)stack3_2__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    frame__.stack0_2__ = frame__.frame;
    stack1_3__ = 2;
    stack2_0__ = 1;
    frame__.stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_2__, stack1_3__, stack2_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_2__ = size;
    stack2_1__ = stack2_2__.X;
    stack3_0__ = 8.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_2__ = j;
    stack4_1__ = 8;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack3_0__ = (float)stack3_2__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    stack0_5__ = j;
    stack1_3__ = 1;
    stack0_5__ = stack0_5__ + stack1_3__;
    j = stack0_5__;
IL_01ad:
    stack0_5__ = j;
    stack0_6__ = (float)stack0_5__;
    stack1_2__ = size;
    stack1_4__ = stack1_2__.Y;
    stack2_1__ = 8.0f;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack2_1__ = 1.0f;
    stack1_4__ = stack1_4__ - stack2_1__;
    if (stack0_6__ < stack1_4__) goto IL_0156;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TempleMirror_Frame_VTABLE_DECL__ Celeste_TempleMirror_Frame_VTABLE__ = {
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
    (void (*)(void*))Celeste_TempleMirror_Frame_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TempleMirror_Frame_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirror_Frame, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TempleMirror_Frame_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirror_Frame, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleMirror_Frame, "Celeste.TempleMirror+Frame", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleMirror_Frame), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirror_Frame, mirror)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirror_Frame, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirror_Frame, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
