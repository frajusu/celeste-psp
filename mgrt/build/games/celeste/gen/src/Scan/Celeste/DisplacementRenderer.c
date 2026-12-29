// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DisplacementRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DisplacementRenderer

///////////////////////////////////////
// [3] Celeste.DisplacementRenderer.HasDisplacement(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisplacementRenderer_HasDisplacement__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_DisplacementRenderer_HasDisplacement__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DisplacementRenderer_HasDisplacement__Monocle_Scene(Celeste_DisplacementRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisplacementRenderer_HasDisplacement__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2519__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DisplacementRenderer.Add(Celeste.DisplacementRenderer.Burst)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisplacementRenderer_Add__Celeste_DisplacementRenderer_Burst_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisplacementRenderer* stack0_0__;
    System_Collections_Generic_List_DisplacementRenderer_Burst_* stack0_1__;
    Celeste_DisplacementRenderer_Burst* stack0_2__;
    Celeste_DisplacementRenderer_Burst* stack1_0__;
} Celeste_DisplacementRenderer_Add__Celeste_DisplacementRenderer_Burst_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DisplacementRenderer_Burst* Celeste_DisplacementRenderer_Add__Celeste_DisplacementRenderer_Burst(Celeste_DisplacementRenderer* this__, Celeste_DisplacementRenderer_Burst* point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisplacementRenderer_Add__Celeste_DisplacementRenderer_Burst_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->points;
    frame__.stack1_0__ = point;
    System_Collections_Generic_List_DisplacementRenderer_Burst__Add__Celeste_DisplacementRenderer_Burst(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_2__ = point;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.DisplacementRenderer.Remove(Celeste.DisplacementRenderer.Burst)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisplacementRenderer_Remove__Celeste_DisplacementRenderer_Burst_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_DisplacementRenderer_Remove__Celeste_DisplacementRenderer_Burst_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DisplacementRenderer_Burst* Celeste_DisplacementRenderer_Remove__Celeste_DisplacementRenderer_Burst(Celeste_DisplacementRenderer* this__, Celeste_DisplacementRenderer_Burst* point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisplacementRenderer_Remove__Celeste_DisplacementRenderer_Burst_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2520__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DisplacementRenderer.AddBurst(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Single,System.Single,Monocle.Ease.Easer,Monocle.Ease.Easer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_DisplacementRenderer_Burst* burst;
    Monocle_Atlas* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_DisplacementRenderer_Burst* stack0_2__;
    Celeste_DisplacementRenderer* stack0_3__;
    System_String* stack1_0__;
    Monocle_Ease_Easer* stack1_3__;
    Celeste_DisplacementRenderer_Burst* stack1_4__;
    Monocle_MTexture* stack2_0__;
} Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DisplacementRenderer_Burst* Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(Celeste_DisplacementRenderer* this__, Microsoft_Xna_Framework_Vector2 position, float duration, float radiusFrom, float radiusTo, float alpha, Monocle_Ease_Easer* alphaEaser, Monocle_Ease_Easer* radiusEaser)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string2521__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.mTexture = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.mTexture;
    stack1_1__ = position;
    frame__.stack2_0__ = frame__.mTexture;
    stack2_1__ = Monocle_MTexture_get_Center(frame__.stack2_0__);
    stack3_0__ = duration;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_DisplacementRenderer_Burst);
    Celeste_DisplacementRenderer_Burst__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_2__, frame__.stack0_1__, stack1_1__, stack2_1__, stack3_0__);
    frame__.burst = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.burst;
    stack1_2__ = radiusFrom;
    frame__.stack2_0__ = frame__.mTexture;
    stack2_2__ = Monocle_MTexture_get_Width(frame__.stack2_0__);
    stack3_1__ = 2;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack2_3__ = (float)stack2_2__;
    stack1_2__ = stack1_2__ / stack2_3__;
    frame__.stack0_2__->ScaleFrom = stack1_2__;
    frame__.stack0_2__ = frame__.burst;
    stack1_2__ = radiusTo;
    frame__.stack2_0__ = frame__.mTexture;
    stack2_2__ = Monocle_MTexture_get_Width(frame__.stack2_0__);
    stack3_1__ = 2;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack2_3__ = (float)stack2_2__;
    stack1_2__ = stack1_2__ / stack2_3__;
    frame__.stack0_2__->ScaleTo = stack1_2__;
    frame__.stack0_2__ = frame__.burst;
    stack1_2__ = alpha;
    frame__.stack0_2__->AlphaFrom = stack1_2__;
    frame__.stack0_2__ = frame__.burst;
    stack1_2__ = 0.0f;
    frame__.stack0_2__->AlphaTo = stack1_2__;
    frame__.stack0_2__ = frame__.burst;
    frame__.stack1_3__ = alphaEaser;
    frame__.stack0_2__->AlphaEaser = frame__.stack1_3__;
    frame__.stack0_3__ = this__;
    frame__.stack1_4__ = frame__.burst;
    frame__.stack0_2__ = Celeste_DisplacementRenderer_Add__Celeste_DisplacementRenderer_Burst(frame__.stack0_3__, frame__.stack1_4__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DisplacementRenderer.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisplacementRenderer_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisplacementRenderer* stack0_0__;
    System_Collections_Generic_List_DisplacementRenderer_Burst_* stack0_1__;
    Celeste_DisplacementRenderer_Burst* stack0_3__;
    Celeste_DisplacementRenderer* stack1_0__;
} Celeste_DisplacementRenderer_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisplacementRenderer_Update__Monocle_Scene(Celeste_DisplacementRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_4__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisplacementRenderer_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->points;
    stack0_2__ = System_Collections_Generic_List_DisplacementRenderer_Burst__get_Count(frame__.stack0_1__);
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ - stack1_2__;
    num = stack0_2__;
    goto IL_005d;
IL_0022:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->points;
    stack1_2__ = num;
    frame__.stack0_3__ = System_Collections_Generic_List_DisplacementRenderer_Burst__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    stack0_4__ = frame__.stack0_3__->Percent;
    stack1_1__ = 1.0f;
    if (!(stack0_4__ >= stack1_1__)) goto IL_0048;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->points;
    stack1_2__ = num;
    System_Collections_Generic_List_DisplacementRenderer_Burst__RemoveAt__System_Int32(frame__.stack0_1__, stack1_2__);
    goto IL_0059;
IL_0048:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->points;
    stack1_2__ = num;
    frame__.stack0_3__ = System_Collections_Generic_List_DisplacementRenderer_Burst__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    Celeste_DisplacementRenderer_Burst_Update(frame__.stack0_3__);
IL_0059:
    stack0_2__ = num;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ - stack1_2__;
    num = stack0_2__;
IL_005d:
    stack0_2__ = num;
    stack1_2__ = 0;
    if (stack0_2__ >= stack1_2__) goto IL_0022;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DisplacementRenderer.Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisplacementRenderer_Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisplacementRenderer* stack0_0__;
    System_Collections_Generic_List_DisplacementRenderer_Burst_* stack0_1__;
} Celeste_DisplacementRenderer_Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisplacementRenderer_Clear(Celeste_DisplacementRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisplacementRenderer_Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->points;
    System_Collections_Generic_List_DisplacementRenderer_Burst__Clear(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DisplacementRenderer.BeforeRender(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisplacementRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_DisplacementRenderHook* local3__;
    Monocle_Entity* local6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Component__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_DisplacementRenderer_Burst__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local5___value_ptr__;
} Celeste_DisplacementRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisplacementRenderer_BeforeRender__Monocle_Scene(Celeste_DisplacementRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    System_Collections_Generic_List_Component__Enumerator local2__;
    memset(&local2__, 0x00, sizeof local2__);
    System_Collections_Generic_List_DisplacementRenderer_Burst__Enumerator local4__;
    memset(&local4__, 0x00, sizeof local4__);
    System_Collections_Generic_List_Entity__Enumerator local5__;
    memset(&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisplacementRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 3, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_DisplacementRenderer_Burst__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local4___value_ptr__ = &local4__;
    frame__.local5___value_ptr__ = &local5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DisplacementRenderer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisplacementRenderer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisplacementRenderer* stack0_0__;
    System_Collections_Generic_List_DisplacementRenderer_Burst_* stack1_1__;
} Celeste_DisplacementRenderer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisplacementRenderer__ctor(Celeste_DisplacementRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisplacementRenderer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Enabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DisplacementRenderer_Burst_);
    System_Collections_Generic_List_DisplacementRenderer_Burst___ctor(frame__.stack1_1__);
    frame__.stack0_0__->points = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Renderer__ctor((Monocle_Renderer*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DisplacementRenderer_VTABLE_DECL__ Celeste_DisplacementRenderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_DisplacementRenderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_DisplacementRenderer_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DisplacementRenderer, "Celeste.DisplacementRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_DisplacementRenderer), Monocle_Renderer, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DisplacementRenderer, points)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DisplacementRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DisplacementRenderer.Burst

///////////////////////////////////////
// [3] Celeste.DisplacementRenderer.Burst..ctor(Monocle.MTexture,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisplacementRenderer_Burst__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisplacementRenderer_Burst* stack0_0__;
    Monocle_MTexture* stack1_1__;
} Celeste_DisplacementRenderer_Burst__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisplacementRenderer_Burst__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_DisplacementRenderer_Burst* this__, Monocle_MTexture* texture, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisplacementRenderer_Burst__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->ScaleTo = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->AlphaFrom = stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = texture;
    frame__.stack0_0__->Texture = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = origin;
    frame__.stack0_0__->Origin = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = duration;
    frame__.stack0_0__->Duration = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DisplacementRenderer.Burst.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisplacementRenderer_Burst_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DisplacementRenderer_Burst* stack0_0__;
    Celeste_DisplacementRenderer_Burst* stack1_0__;
    Celeste_DisplacementRenderer_Burst* stack3_0__;
} Celeste_DisplacementRenderer_Burst_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisplacementRenderer_Burst_Update(Celeste_DisplacementRenderer_Burst* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisplacementRenderer_Burst_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Percent;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->Percent = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DisplacementRenderer.Burst.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DisplacementRenderer_Burst_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_DisplacementRenderer_Burst_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DisplacementRenderer_Burst_Render(Celeste_DisplacementRenderer_Burst* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DisplacementRenderer_Burst_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2522__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DisplacementRenderer_Burst, "Celeste.DisplacementRenderer+Burst", IL2C_TYPE_REFERENCE, sizeof(Celeste_DisplacementRenderer_Burst), System_Object, 8, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DisplacementRenderer_Burst, Texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DisplacementRenderer_Burst, Follow)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DisplacementRenderer_Burst, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DisplacementRenderer_Burst, Microsoft_Xna_Framework_Vector2, Origin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DisplacementRenderer_Burst, ScaleEaser)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DisplacementRenderer_Burst, AlphaEaser)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DisplacementRenderer_Burst, System_Nullable_Rectangle_, WorldClipRect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DisplacementRenderer_Burst, WorldClipCollider)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
