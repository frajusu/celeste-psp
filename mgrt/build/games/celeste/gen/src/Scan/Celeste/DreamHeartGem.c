// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamHeartGem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamHeartGem

///////////////////////////////////////
// [3] Celeste.DreamHeartGem..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamHeartGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_DreamHeartGem* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_EntityData* stack1_0__;
    Celeste_DreamHeartGem* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_5__;
    Celeste_BloomPoint* stack1_7__;
    Celeste_VertexLight* stack1_8__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_DreamHeartGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamHeartGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_DreamHeartGem* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Color stack1_4__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_3__;
    int32_t stack2_4__;
    int32_t stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamHeartGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string2556__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->sprite = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_3__ = 0.25f;
    stack1_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_4__, stack2_3__);
    frame__.stack0_1__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string1154__;
    stack2_4__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_5__, (bool)stack2_4__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.5f;
    stack2_3__ = 16.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack1_7__, stack1_6__, stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Color_get_Aqua();
    stack2_3__ = 1.0f;
    stack3_2__ = 32;
    stack4_0__ = 64;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_8__, stack1_4__, stack2_3__, stack3_2__, stack4_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamHeartGem.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamHeartGem_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamHeartGem* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_DreamHeartGem* stack1_0__;
    Monocle_Sprite* stack1_1__;
    Monocle_Scene* stack1_3__;
    Celeste_DreamHeartGem* stack4_0__;
    Monocle_Sprite* stack4_1__;
} Celeste_DreamHeartGem_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamHeartGem_Render(Celeste_DreamHeartGem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;
    float stack1_2__;
    double stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_2__;
    int32_t stack4_3__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamHeartGem_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0055;
IL_0004:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = frame__.stack1_3__->TimeActive;
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack2_1__ = i;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = 0.4f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack1_4__ = (double)stack1_2__;
    stack1_4__ = System_Math_Sin__System_Double(stack1_4__);
    stack1_2__ = (float)stack1_4__;
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack2_1__ = i;
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_2__, stack2_0__);
    stack2_1__ = 0;
    stack3_1__ = i;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->sprite;
    stack4_2__ = frame__.stack4_1__->vptr0__->get_Width((Monocle_Image*)frame__.stack4_1__);
    stack4_3__ = (int32_t)stack4_2__;
    stack5_0__ = 1;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_2__, stack2_1__, stack3_1__, stack4_3__, stack5_0__);
    Monocle_Sprite_DrawSubrect__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle(frame__.stack0_3__, stack1_5__, stack2_2__);
    stack0_0__ = i;
    stack1_6__ = 1;
    stack0_0__ = stack0_0__ + stack1_6__;
    i = stack0_0__;
IL_0055:
    stack0_0__ = i;
    stack0_1__ = (float)stack0_0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->sprite;
    stack1_2__ = frame__.stack1_1__->vptr0__->get_Height((Monocle_Image*)frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DreamHeartGem_VTABLE_DECL__ Celeste_DreamHeartGem_VTABLE__ = {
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
    (void (*)(void*))Celeste_DreamHeartGem_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_DreamHeartGem_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamHeartGem, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_DreamHeartGem_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamHeartGem, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamHeartGem, "Celeste.DreamHeartGem", IL2C_TYPE_REFERENCE, sizeof(Celeste_DreamHeartGem), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamHeartGem, sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamHeartGem, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamHeartGem, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
