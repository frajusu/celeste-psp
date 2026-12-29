// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.IntroPavement

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.IntroPavement

///////////////////////////////////////
// [3] Celeste.IntroPavement..ctor(Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroPavement__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroPavement* stack0_0__;
} Celeste_IntroPavement__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroPavement__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_IntroPavement* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroPavement__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = 8.0f;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_1__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = width;
    stack2_0__ = 8;
    stack1_1__ = stack1_1__ / stack2_0__;
    frame__.stack0_0__->columns = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -10;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 10;
    frame__.stack0_0__->SurfaceSoundPriority = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.IntroPavement.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroPavement_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    System_Random* stack0_1__;
    Monocle_Atlas* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Monocle_Image* stack0_4__;
    Celeste_IntroPavement* stack0_5__;
    Celeste_IntroPavement* stack1_0__;
    System_String* stack1_2__;
    Monocle_Image* stack1_5__;
} Celeste_IntroPavement_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroPavement_Awake__Monocle_Scene(Celeste_IntroPavement* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    untyped_ptr stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroPavement_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_006f;
IL_0004:
    stack0_0__ = 0;
    num = stack0_0__;
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->columns;
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (stack0_0__ >= stack1_1__) goto IL_001f;
    frame__.stack0_1__ = *Monocle_Calc_Random_REF__;
    stack1_1__ = 0;
    stack2_0__ = 2;
    stack0_0__ = frame__.stack0_1__->vptr0__->Next__System_Int32_System_Int32(frame__.stack0_1__, stack1_1__, stack2_0__);
    goto IL_002e;
IL_001f:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->columns;
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (stack0_0__ != stack1_1__) goto IL_002d;
    stack0_0__ = 2;
    goto IL_002e;
IL_002d:
    stack0_0__ = 3;
IL_002e:
    num = stack0_0__;
    frame__.stack0_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_2__ = Scan_string3000__;
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_2__);
    stack1_1__ = num;
    stack2_0__ = 8;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 8;
    stack5_0__ = NULL;
    frame__.stack0_3__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_3__, stack1_1__, stack2_0__, stack3_0__, stack4_0__, (Monocle_MTexture*)stack5_0__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_4__, frame__.stack0_3__);
    frame__.image = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.image;
    stack1_1__ = i;
    stack2_0__ = 8;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack1_3__ = (float)stack1_1__;
    stack2_1__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_1__);
    frame__.stack0_4__->Position = stack1_4__;
    frame__.stack0_5__ = this__;
    frame__.stack1_5__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_5__, (Monocle_Component*)frame__.stack1_5__);
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_006f:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->columns;
    if (stack0_0__ < stack1_1__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_IntroPavement_VTABLE_DECL__ Celeste_IntroPavement_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_IntroPavement_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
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
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_IntroPavement_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroPavement, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_IntroPavement_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroPavement, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_IntroPavement, "Celeste.IntroPavement", IL2C_TYPE_REFERENCE, sizeof(Celeste_IntroPavement), Celeste_Solid, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroPavement, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroPavement, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
