// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterBlockBase

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ClutterBlockBase

extern Microsoft_Xna_Framework_Color* Celeste_ClutterBlockBase_enabledColor_HANDLER__(void);
/* private static readonly */ #define Celeste_ClutterBlockBase_enabledColor_REF__ (Celeste_ClutterBlockBase_enabledColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_ClutterBlockBase_disabledColor_HANDLER__(void);
/* private static readonly */ #define Celeste_ClutterBlockBase_disabledColor_REF__ (Celeste_ClutterBlockBase_disabledColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterBlockBase

static void Celeste_ClutterBlockBase__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_ClutterBlockBase_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_ClutterBlockBase_enabledColor = { };
static Microsoft_Xna_Framework_Color Celeste_ClutterBlockBase_disabledColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_ClutterBlockBase__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_ClutterBlockBase_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_ClutterBlockBase__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Color* Celeste_ClutterBlockBase_enabledColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterBlockBase_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterBlockBase__TryIntialize__();
    }
    return &Celeste_ClutterBlockBase_enabledColor;
}

Microsoft_Xna_Framework_Color* Celeste_ClutterBlockBase_disabledColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterBlockBase_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterBlockBase__TryIntialize__();
    }
    return &Celeste_ClutterBlockBase_disabledColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterBlockBase

///////////////////////////////////////
// [3] Celeste.ClutterBlockBase..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,System.Int32,System.Boolean,Celeste.ClutterBlock.Colors)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlockBase__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Boolean_Celeste_ClutterBlock_Colors_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightOcclude* local0__;
    Celeste_ClutterBlockBase* stack0_0__;
    Celeste_ClutterBlockBase* stack1_5__;
    Celeste_LightOcclude* stack1_6__;
    Celeste_LightOcclude* stack2_2__;
    Celeste_LightOcclude* stack3_2__;
} Celeste_ClutterBlockBase__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Boolean_Celeste_ClutterBlock_Colors_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockBase__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Boolean_Celeste_ClutterBlock_Colors(Celeste_ClutterBlockBase* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, int32_t height, bool enabled, Celeste_ClutterBlock_Colors blockColor)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_ClutterBlock_Colors stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    Celeste_ClutterBlock_Colors stack1_2__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlockBase__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Boolean_Celeste_ClutterBlock_Colors_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = height;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_1__, stack3_1__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->EnableAssistModeChecks = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = blockColor;
    frame__.stack0_0__->BlockColor = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_3__ = enabled;
    frame__.stack0_0__->enabled = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = enabled;
    if (stack1_3__ != false) goto IL_003a;
    stack1_4__ = *Celeste_ClutterBlockBase_disabledColor_REF__;
    goto IL_003f;
IL_003a:
    stack1_4__ = *Celeste_ClutterBlockBase_enabledColor_REF__;
IL_003f:
    frame__.stack0_0__->color = stack1_4__;
    stack0_1__ = enabled;
    if (stack0_1__ == false) goto IL_0063;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_1__ = 1.0f;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack2_2__, stack2_1__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_5__->occluder = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    goto IL_006a;
IL_0063:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_1__;
IL_006a:
    stack0_2__ = blockColor;
    if ((uint32_t)stack0_2__ == 0u) goto IL_0087;
    if ((uint32_t)stack0_2__ == 1u) goto IL_007e;
    if ((uint32_t)stack0_2__ == 2u) goto IL_0090;
    il2c_return_unlink(&frame__);
IL_007e:
    frame__.stack0_0__ = this__;
    stack1_1__ = 19;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_1__;
    il2c_return_unlink(&frame__);
IL_0087:
    frame__.stack0_0__ = this__;
    stack1_1__ = 17;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_1__;
    il2c_return_unlink(&frame__);
IL_0090:
    frame__.stack0_0__ = this__;
    stack1_1__ = 18;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterBlockBase.Deactivate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlockBase_Deactivate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlockBase* stack0_0__;
    Celeste_LightOcclude* stack0_1__;
    Celeste_ClutterBlockBase* stack1_2__;
    Celeste_LightOcclude* stack1_3__;
} Celeste_ClutterBlockBase_Deactivate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockBase_Deactivate(Celeste_ClutterBlockBase* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    untyped_ptr stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlockBase_Deactivate_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = *Celeste_ClutterBlockBase_disabledColor_REF__;
    frame__.stack0_0__->color = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->enabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->occluder;
    if (frame__.stack0_1__ == NULL) goto IL_0034;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->occluder;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->occluder = (Celeste_LightOcclude*)stack1_4__;
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ClutterBlockBase.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterBlockBase_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterBlockBase* stack0_0__;
    Celeste_ClutterBlockBase* stack1_0__;
    Celeste_ClutterBlockBase* stack2_0__;
    Celeste_ClutterBlockBase* stack3_0__;
    Celeste_ClutterBlockBase* stack4_0__;
} Celeste_ClutterBlockBase_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockBase_Render(Celeste_ClutterBlockBase* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_1__;
    float stack3_1__;
    bool stack4_1__;
    int32_t stack4_2__;
    float stack4_3__;
    Microsoft_Xna_Framework_Color stack4_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterBlockBase_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->enabled;
    if (stack4_1__ != false) goto IL_0023;
    stack4_2__ = 0;
    goto IL_0024;
IL_0023:
    stack4_2__ = 2;
IL_0024:
    stack4_3__ = (float)stack4_2__;
    stack3_1__ = stack3_1__ + stack4_3__;
    frame__.stack4_0__ = this__;
    stack4_4__ = frame__.stack4_0__->color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_1__, stack3_1__, stack4_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterBlockBase..cctor()

//-------------------
// [3-2] Function body:

void Celeste_ClutterBlockBase__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack1_0__ = 0.7f;
    stack0_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__);
    Celeste_ClutterBlockBase_enabledColor = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack1_0__ = 0.3f;
    stack0_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__);
    Celeste_ClutterBlockBase_disabledColor = stack0_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ClutterBlockBase_VTABLE_DECL__ Celeste_ClutterBlockBase_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_ClutterBlockBase_Render,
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
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ClutterBlockBase_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterBlockBase, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ClutterBlockBase_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterBlockBase, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterBlockBase, "Celeste.ClutterBlockBase", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterBlockBase), Celeste_Solid, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ClutterBlockBase, Celeste_ClutterBlock_Colors, BlockColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ClutterBlockBase, Microsoft_Xna_Framework_Color, color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterBlockBase, occluder)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterBlockBase, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterBlockBase, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
