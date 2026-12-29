// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TemplePortalTorch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TemplePortalTorch

///////////////////////////////////////
// [3] Celeste.TemplePortalTorch..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TemplePortalTorch__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_TemplePortalTorch* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_TemplePortalTorch* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_3__;
    Monocle_Atlas* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack2_2__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    il2c_arraytype(System_Int32)* stack4_1__;
    il2c_arraytype(System_Int32)* stack5_0__;
} Celeste_TemplePortalTorch__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TemplePortalTorch__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TemplePortalTorch* this__, Microsoft_Xna_Framework_Vector2 pos)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_4__;
    int32_t stack1_5__;
    int32_t stack2_3__;
    float stack2_4__;
    float stack3_2__;
    int32_t stack3_3__;
    int32_t stack4_0__;
    System_RuntimeFieldHandle stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TemplePortalTorch__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = pos;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string5534__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_1__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->sprite = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string776__;
    frame__.stack2_2__ = Scan_string18__;
    stack3_2__ = 0.0f;
    stack4_0__ = 1;
    frame__.stack4_1__ = il2c_new_array(System_Int32, stack4_0__);
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_3__, frame__.stack2_2__, stack3_2__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string4331__;
    frame__.stack2_2__ = Scan_string18__;
    stack3_2__ = 0.08f;
    stack4_0__ = 6;
    frame__.stack4_1__ = il2c_new_array(System_Int32, stack4_0__);
    frame__.stack5_0__ = frame__.stack4_1__;
    stack6_0__.size__ = sizeof(Scan_declaredValue10__);
    stack6_0__.field__ = Scan_declaredValue10__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack5_0__, stack6_0__);
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_3__, frame__.stack2_2__, stack3_2__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string776__;
    stack2_3__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_3__, (bool)stack2_3__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_4__ = 32.0f;
    stack2_4__ = 64.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_4__, stack2_4__);
    frame__.stack0_1__->Origin = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TemplePortalTorch.Light(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TemplePortalTorch_Light__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BloomPoint* local0__;
    Celeste_VertexLight* local1__;
    Celeste_SoundSource* local2__;
    Celeste_TemplePortalTorch* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_SoundSource* stack0_5__;
    System_String* stack1_0__;
    Celeste_TemplePortalTorch* stack1_1__;
    Celeste_BloomPoint* stack1_2__;
    Celeste_VertexLight* stack1_3__;
    Celeste_SoundSource* stack1_5__;
    Celeste_BloomPoint* stack2_2__;
    Celeste_VertexLight* stack2_4__;
    Celeste_SoundSource* stack2_5__;
    Celeste_BloomPoint* stack3_2__;
    Celeste_VertexLight* stack3_3__;
    Celeste_SoundSource* stack3_4__;
} Celeste_TemplePortalTorch_Light__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TemplePortalTorch_Light__System_Int32(Celeste_TemplePortalTorch* this__, int32_t count)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_3__;
    untyped_ptr stack2_6__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TemplePortalTorch_Light__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = Scan_string4331__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_1__ = 1.0f;
    stack3_1__ = 16.0f;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_2__, stack2_1__, stack3_1__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_1__->bloom = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_LightSeaGreen();
    stack3_1__ = 0.0f;
    stack4_0__ = 32;
    stack5_0__ = 128;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_4__, stack2_3__, stack3_1__, stack4_0__, stack5_0__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->light = frame__.stack2_4__;
    frame__.stack1_3__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    stack0_2__ = count;
    if (stack0_2__ == 0) goto IL_005f;
    frame__.stack0_3__ = Scan_string4923__;
    goto IL_0064;
IL_005f:
    frame__.stack0_3__ = Scan_string4921__;
IL_0064:
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_5__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_1__->loopSfx = frame__.stack2_5__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->loopSfx;
    frame__.stack1_0__ = Scan_string4925__;
    stack2_6__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_5__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_0__, (System_String*)stack2_6__, stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TemplePortalTorch.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TemplePortalTorch_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TemplePortalTorch* stack0_0__;
    Celeste_BloomPoint* stack0_1__;
    Celeste_VertexLight* stack0_3__;
    Celeste_BloomPoint* stack1_1__;
    Celeste_TemplePortalTorch* stack1_2__;
    Celeste_VertexLight* stack1_3__;
} Celeste_TemplePortalTorch_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TemplePortalTorch_Update(Celeste_TemplePortalTorch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TemplePortalTorch_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bloom;
    if (frame__.stack0_1__ == NULL) goto IL_0037;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bloom;
    stack0_2__ = frame__.stack0_1__->Alpha;
    stack1_0__ = 0.5f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0037;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bloom;
    frame__.stack1_1__ = frame__.stack0_1__;
    stack1_0__ = frame__.stack1_1__->Alpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_1__->Alpha = stack1_0__;
IL_0037:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->light;
    if (frame__.stack0_3__ == NULL) goto IL_0076;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->light;
    stack0_2__ = frame__.stack0_3__->Alpha;
    stack1_0__ = 1.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_0076;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->light;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->light;
    stack1_0__ = frame__.stack1_3__->Alpha;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_3__->Alpha = stack1_0__;
IL_0076:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TemplePortalTorch_VTABLE_DECL__ Celeste_TemplePortalTorch_VTABLE__ = {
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
    (void (*)(void*))Celeste_TemplePortalTorch_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TemplePortalTorch_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TemplePortalTorch, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TemplePortalTorch_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TemplePortalTorch, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TemplePortalTorch, "Celeste.TemplePortalTorch", IL2C_TYPE_REFERENCE, sizeof(Celeste_TemplePortalTorch), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TemplePortalTorch, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TemplePortalTorch, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TemplePortalTorch, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TemplePortalTorch, loopSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TemplePortalTorch, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TemplePortalTorch, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
