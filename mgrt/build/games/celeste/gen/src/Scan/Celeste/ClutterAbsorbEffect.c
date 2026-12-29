// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterAbsorbEffect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterAbsorbEffect

extern /* private */ System_Collections_IEnumerator* Celeste_ClutterAbsorbEffect_FlyClutterRoutine__Monocle_Image_System_Boolean_System_Single(Celeste_ClutterAbsorbEffect* this__, Monocle_Image* img, bool shake, float delay);
extern /* private */ System_Collections_IEnumerator* Celeste_ClutterAbsorbEffect_CloseCabinetsRoutine(Celeste_ClutterAbsorbEffect* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterAbsorbEffect

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect* stack0_0__;
    System_Collections_Generic_List_ClutterCabinet_* stack1_0__;
    Monocle_BitTag* stack1_2__;
} Celeste_ClutterAbsorbEffect__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect__ctor(Celeste_ClutterAbsorbEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ClutterCabinet_);
    System_Collections_Generic_List_ClutterCabinet___ctor(frame__.stack1_0__);
    frame__.stack0_0__->cabinets = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = -10001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ClutterAbsorbEffect.Added(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ClutterAbsorbEffect_Added__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Celeste_ClutterAbsorbEffect* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    System_Collections_Generic_List_ClutterCabinet_* stack0_8__;
    Monocle_Scene* stack1_0__;
    Celeste_ClutterAbsorbEffect* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Entity* stack1_3__;
    Celeste_ClutterCabinet* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_ClutterAbsorbEffect_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect_Added__Monocle_Scene(Celeste_ClutterAbsorbEffect* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->level = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_ClutterCabinet_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_ClutterAbsorbEffect_Added__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0044;
    IL_002b:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.entity = frame__.stack0_7__;
        frame__.stack0_0__ = this__;
        frame__.stack0_8__ = frame__.stack0_0__->cabinets;
        frame__.stack1_3__ = frame__.entity;
        frame__.stack1_4__ = il2c_isinst(frame__.stack1_3__, Celeste_ClutterCabinet);
        System_Collections_Generic_List_ClutterCabinet__Add__Celeste_ClutterCabinet(frame__.stack0_8__, frame__.stack1_4__);
    IL_0044:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_002b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005d);
    }
    il2c_end_try(nest0);
IL_005d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.FlyClutter(Microsoft.Xna.Framework.Vector2,Monocle.MTexture,System.Boolean,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect_FlyClutter__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_System_Boolean_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Monocle_Coroutine* coroutine;
    Monocle_MTexture* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_ClutterAbsorbEffect* stack0_2__;
    System_Collections_IEnumerator* stack0_3__;
    Monocle_Coroutine* stack0_4__;
    Monocle_Image* stack1_1__;
    Monocle_Coroutine* stack1_3__;
    Celeste_ClutterAbsorbEffect* stack2_0__;
} Celeste_ClutterAbsorbEffect_FlyClutter__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_System_Boolean_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect_FlyClutter__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_System_Boolean_System_Single(Celeste_ClutterAbsorbEffect* this__, Microsoft_Xna_Framework_Vector2 position, Monocle_MTexture* texture, bool shake, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    bool stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect_FlyClutter__Microsoft_Xna_Framework_Vector2_Monocle_MTexture_System_Boolean_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = texture;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_1__, frame__.stack0_0__);
    frame__.image = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.image;
    stack1_0__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_1__);
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_1__ = frame__.image;
    frame__.stack0_1__ = Monocle_Image_CenterOrigin(frame__.stack0_1__);
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = frame__.image;
    stack2_2__ = shake;
    stack3_0__ = delay;
    frame__.stack0_3__ = Celeste_ClutterAbsorbEffect_FlyClutterRoutine__Monocle_Image_System_Boolean_System_Single(frame__.stack0_2__, frame__.stack1_1__, stack2_2__, stack3_0__);
    stack1_2__ = 1;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack0_4__, frame__.stack0_3__, (bool)stack1_2__);
    frame__.coroutine = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.coroutine;
    stack1_2__ = 1;
    frame__.stack0_4__->RemoveOnComplete = (bool)stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack1_3__ = frame__.coroutine;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.FlyClutterRoutine(Monocle.Image,System.Boolean,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect_FlyClutterRoutine__Monocle_Image_System_Boolean_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* stack0_1__;
    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* stack1_0__;
    Celeste_ClutterAbsorbEffect* stack2_0__;
    Monocle_Image* stack2_1__;
} Celeste_ClutterAbsorbEffect_FlyClutterRoutine__Monocle_Image_System_Boolean_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ClutterAbsorbEffect_FlyClutterRoutine__Monocle_Image_System_Boolean_System_Single(Celeste_ClutterAbsorbEffect* this__, Monocle_Image* img, bool shake, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect_FlyClutterRoutine__Monocle_Image_System_Boolean_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5);
    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = img;
    frame__.stack1_0__->img = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = shake;
    frame__.stack1_0__->shake = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_3__ = delay;
    frame__.stack1_0__->delay = stack2_3__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.CloseCabinets()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect_CloseCabinets_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect* stack0_0__;
    Celeste_ClutterAbsorbEffect* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_ClutterAbsorbEffect_CloseCabinets_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect_CloseCabinets(Celeste_ClutterAbsorbEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect_CloseCabinets_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_ClutterAbsorbEffect_CloseCabinetsRoutine(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.CloseCabinetsRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect_CloseCabinetsRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* stack0_1__;
    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* stack1_0__;
    Celeste_ClutterAbsorbEffect* stack2_0__;
} Celeste_ClutterAbsorbEffect_CloseCabinetsRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ClutterAbsorbEffect_CloseCabinetsRoutine(Celeste_ClutterAbsorbEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect_CloseCabinetsRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7);
    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ClutterAbsorbEffect_VTABLE_DECL__ Celeste_ClutterAbsorbEffect_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ClutterAbsorbEffect_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ClutterAbsorbEffect_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterAbsorbEffect, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ClutterAbsorbEffect_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterAbsorbEffect, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterAbsorbEffect, "Celeste.ClutterAbsorbEffect", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterAbsorbEffect), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterAbsorbEffect, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterAbsorbEffect, cabinets)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterAbsorbEffect, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterAbsorbEffect, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterAbsorbEffect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ClutterAbsorbEffect.<>c

extern Celeste_ClutterAbsorbEffect___c** Celeste_ClutterAbsorbEffect___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_ClutterAbsorbEffect___c___9_REF__ (Celeste_ClutterAbsorbEffect___c___9_HANDLER__())

extern System_Comparison_ClutterCabinet_** Celeste_ClutterAbsorbEffect___c___9__7_0_HANDLER__(void);
/* public static */ #define Celeste_ClutterAbsorbEffect___c___9__7_0_REF__ (Celeste_ClutterAbsorbEffect___c___9__7_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterAbsorbEffect.<>c

static void Celeste_ClutterAbsorbEffect___c__cctor(void);
extern /* public sealed */ void Celeste_ClutterAbsorbEffect___c__ctor(Celeste_ClutterAbsorbEffect___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_ClutterAbsorbEffect___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_ClutterAbsorbEffect___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect___c* __9;
    System_Comparison_ClutterCabinet_* __9__7_0;
} Celeste_ClutterAbsorbEffect___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_ClutterAbsorbEffect___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_ClutterAbsorbEffect___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_ClutterAbsorbEffect___c_STATIC_FIELDS__, Celeste_ClutterAbsorbEffect___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_ClutterAbsorbEffect___c** Celeste_ClutterAbsorbEffect___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterAbsorbEffect___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterAbsorbEffect___c__TryIntialize__();
    }
    return &Celeste_ClutterAbsorbEffect___c_STATIC_FIELDS__.__9;
}

System_Comparison_ClutterCabinet_** Celeste_ClutterAbsorbEffect___c___9__7_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ClutterAbsorbEffect___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ClutterAbsorbEffect___c__TryIntialize__();
    }
    return &Celeste_ClutterAbsorbEffect___c_STATIC_FIELDS__.__9__7_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterAbsorbEffect.<>c

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect___c* stack0_0__;
} Celeste_ClutterAbsorbEffect___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_ClutterAbsorbEffect___c);
    Celeste_ClutterAbsorbEffect___c__ctor(frame__.stack0_0__);
    Celeste_ClutterAbsorbEffect___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect___c* stack0_0__;
} Celeste_ClutterAbsorbEffect___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect___c__ctor(Celeste_ClutterAbsorbEffect___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<>c.<CloseCabinetsRoutine>b__7_0(Celeste.ClutterCabinet,Celeste.ClutterCabinet)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect___c__CloseCabinetsRoutine_b__7_0__Celeste_ClutterCabinet_Celeste_ClutterCabinet_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterCabinet* stack0_0__;
    Celeste_ClutterCabinet* stack1_0__;
} Celeste_ClutterAbsorbEffect___c__CloseCabinetsRoutine_b__7_0__Celeste_ClutterCabinet_Celeste_ClutterCabinet_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_ClutterAbsorbEffect___c__CloseCabinetsRoutine_b__7_0__Celeste_ClutterCabinet_Celeste_ClutterCabinet(Celeste_ClutterAbsorbEffect___c* this__, Celeste_ClutterCabinet* a, Celeste_ClutterCabinet* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect___c__CloseCabinetsRoutine_b__7_0__Celeste_ClutterCabinet_Celeste_ClutterCabinet_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = b;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_1__ = System_Math_Abs__System_Single(stack0_1__);
    stack1_1__ = 24.0f;
    if (stack0_1__ < stack1_1__) goto IL_002c;
    frame__.stack0_0__ = a;
    stack0_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = b;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = System_Math_Sign__System_Single(stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_002c:
    frame__.stack0_0__ = a;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = b;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = System_Math_Sign__System_Single(stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterAbsorbEffect___c, "Celeste.ClutterAbsorbEffect+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterAbsorbEffect___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterAbsorbEffect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterAbsorbEffect.<CloseCabinetsRoutine>d__7

extern /* public sealed */ void Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7__ctor__System_Int32(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_IDisposable_Dispose(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__);
extern /* private sealed */ void Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7___m__Finally1(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__);
extern /* private sealed */ void Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_Reset(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_get_Current(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterAbsorbEffect.<CloseCabinetsRoutine>d__7

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<CloseCabinetsRoutine>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* stack0_0__;
} Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7__ctor__System_Int32(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ClutterAbsorbEffect.<CloseCabinetsRoutine>d__7.System.IDisposable.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_IDisposable_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_IDisposable_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* stack0_0__;
} Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_IDisposable_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_IDisposable_Dispose(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_IDisposable_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = -3;
    if (stack0_1__ == stack1_0__) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_001a;
IL_0010:
    il2c_try(nest0, Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_IDisposable_Dispose_ExceptionFilter0__)
    {
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7___m__Finally1(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_001a);
    }
    il2c_end_try(nest0);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<CloseCabinetsRoutine>d__7.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect* local2__;
    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* stack0_0__;
    Celeste_ClutterAbsorbEffect* stack0_2__;
    System_Collections_Generic_List_ClutterCabinet_* stack0_3__;
    Celeste_ClutterCabinet* stack0_6__;
    System_Comparison_ClutterCabinet_* stack1_1__;
    Celeste_ClutterAbsorbEffect___c* stack1_2__;
    Celeste_ClutterAbsorbEffect* stack1_3__;
    System_Collections_Generic_List_ClutterCabinet_* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_7__;
    System_Comparison_ClutterCabinet_* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const System_Collections_Generic_List_ClutterCabinet__Enumerator* stack1_5___value_ptr__;
} Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_MoveNext(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile int32_t local1__ = 0;
    volatile int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_ClutterCabinet__Enumerator* stack0_4__;
    bool stack0_5__;
    int32_t stack1_0__;
    System_Collections_Generic_List_ClutterCabinet__Enumerator stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);
    float stack1_6__;
    intptr_t stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ClutterCabinet__Enumerator), NULL };
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_MoveNext_ExceptionFilter0__)
    {
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->__1__state;
        local1__ = stack0_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_2__ = frame__.stack0_0__->__4__this;
        frame__.local2__ = frame__.stack0_2__;
        stack0_1__ = local1__;
        if (stack0_1__ == 0) goto IL_001f;
        stack0_1__ = local1__;
        stack1_0__ = 1;
        if (stack0_1__ == stack1_0__) goto IL_00b2;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_001f:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_3__ = frame__.stack0_2__->cabinets;
        frame__.stack1_1__ = *Celeste_ClutterAbsorbEffect___c___9__7_0_REF__;
        frame__.stack2_0__ = frame__.stack1_1__;
        if (frame__.stack2_0__ != NULL) goto IL_004b;
        frame__.stack1_2__ = *Celeste_ClutterAbsorbEffect___c___9_REF__;
        stack2_1__ = (intptr_t)Celeste_ClutterAbsorbEffect___c__CloseCabinetsRoutine_b__7_0__Celeste_ClutterCabinet_Celeste_ClutterCabinet;
        frame__.stack1_1__ = il2c_new_delegate(System_Comparison_ClutterCabinet_, (System_Object*)frame__.stack1_2__, stack2_1__);
        frame__.stack2_0__ = frame__.stack1_1__;
        *Celeste_ClutterAbsorbEffect___c___9__7_0_REF__ = frame__.stack2_0__;
    IL_004b:
        System_Collections_Generic_List_ClutterCabinet__Sort__System_Comparison_ClutterCabinet_(frame__.stack0_3__, frame__.stack1_1__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 0;
        frame__.stack0_0__->_i_5__2 = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_4__ = frame__.stack1_3__->cabinets;
        stack1_5__ = System_Collections_Generic_List_ClutterCabinet__GetEnumerator(frame__.stack1_4__);
        frame__.stack0_0__->__7__wrap2 = stack1_5__;
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_00ba;
    IL_0072:
        frame__.stack0_0__ = this__;
        stack0_4__ = &frame__.stack0_0__->__7__wrap2;
        frame__.stack0_6__ = System_Collections_Generic_List_ClutterCabinet__Enumerator_get_Current(stack0_4__);
        Celeste_ClutterCabinet_Close(frame__.stack0_6__);
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->_i_5__2;
        local3__ = stack0_1__;
        frame__.stack0_0__ = this__;
        stack1_0__ = local3__;
        stack2_2__ = 1;
        stack1_0__ = stack1_0__ + stack2_2__;
        frame__.stack0_0__->_i_5__2 = stack1_0__;
        stack0_1__ = local3__;
        stack1_0__ = 3;
        stack0_1__ = stack0_1__ % stack1_0__;
        if (stack0_1__ != 0) goto IL_00ba;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.1f;
        frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_00b2:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_00ba:
        frame__.stack0_0__ = this__;
        stack0_4__ = &frame__.stack0_0__->__7__wrap2;
        stack0_5__ = System_Collections_Generic_List_ClutterCabinet__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0072;
        frame__.stack0_0__ = this__;
        Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7___m__Finally1(frame__.stack0_0__);
        frame__.stack0_0__ = this__;
        stack0_4__ = &frame__.stack0_0__->__7__wrap2;
        memset(stack0_4__, 0x00, sizeof(System_Collections_Generic_List_ClutterCabinet__Enumerator));
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_IDisposable_Dispose(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00e4);
    }
    il2c_end_try(nest0);
IL_00e4:
    stack0_5__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<CloseCabinetsRoutine>d__7.<>m__Finally1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7___m__Finally1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* stack0_0__;
} Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7___m__Finally1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7___m__Finally1(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_ClutterCabinet__Enumerator* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7___m__Finally1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->__7__wrap2;
    System_Collections_Generic_List_ClutterCabinet__Enumerator_Dispose(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<CloseCabinetsRoutine>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<CloseCabinetsRoutine>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_Reset(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<CloseCabinetsRoutine>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_get_Current(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7, "Celeste.ClutterAbsorbEffect+<CloseCabinetsRoutine>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7, System_Collections_Generic_List_ClutterCabinet__Enumerator, __7__wrap2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterAbsorbEffect__CloseCabinetsRoutine_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterAbsorbEffect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterAbsorbEffect.<FlyClutterRoutine>d__5

extern /* public sealed */ void Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5__ctor__System_Int32(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_IDisposable_Dispose(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__);
extern /* private sealed */ System_Object* Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__);
extern /* private sealed */ void Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_Reset(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__);
extern /* private sealed */ System_Object* Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_get_Current(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterAbsorbEffect.<FlyClutterRoutine>d__5

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<FlyClutterRoutine>d__5..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* stack0_0__;
} Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5__ctor__System_Int32(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ClutterAbsorbEffect.<FlyClutterRoutine>d__5.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_IDisposable_Dispose(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<FlyClutterRoutine>d__5.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect* local1__;
    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* stack0_0__;
    Celeste_ClutterAbsorbEffect* stack0_2__;
    Celeste_ClutterCabinet* stack0_3__;
    Monocle_Image* stack0_8__;
    Celeste_Level* stack0_9__;
    Monocle_ParticleSystem* stack0_10__;
    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    System_Random* stack1_4__;
    Celeste_ClutterCabinet* stack1_5__;
    Monocle_Image* stack1_8__;
    Monocle_ParticleType* stack1_13__;
    Celeste_ClutterAbsorbEffect* stack2_0__;
    System_Collections_Generic_List_ClutterCabinet_* stack2_1__;
    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* stack2_2__;
    Monocle_Image* stack2_3__;
    System_Random* stack2_6__;
    Monocle_Ease_Easer* stack2_8__;
    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* stack3_3__;
    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* stack4_0__;
} Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_MoveNext(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_6__;
    bool stack0_7__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    bool stack1_7__;
    Monocle_SimpleCurve stack1_9__;
    Microsoft_Xna_Framework_Vector2* stack1_10__;
    untyped_ptr stack1_11__;
    Monocle_SimpleCurve* stack1_12__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack2_5__;
    float stack2_7__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0047;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01da;
    if ((uint32_t)stack0_1__ == 3u) goto IL_02d1;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->delay;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0047:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->cabinets;
    frame__.stack1_5__ = Monocle_Calc_Choose_ClutterCabinet___System_Random_System_Collections_Generic_List_ClutterCabinet_(frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack0_0__->_cabinet_5__2 = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_cabinet_5__2;
    stack0_4__ = frame__.stack0_3__->Position;
    stack1_2__ = 8.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single(&stack1_6__, stack1_2__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_6__);
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->img;
    stack2_4__ = frame__.stack2_3__->Position;
    frame__.stack1_1__->_from_5__3 = stack2_4__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_5__ = 16;
    stack1_0__ = frame__.stack1_4__->vptr0__->Next__System_Int32(frame__.stack1_4__, stack2_5__);
    stack2_5__ = 8;
    stack1_0__ = stack1_0__ - stack2_5__;
    stack1_2__ = (float)stack1_0__;
    frame__.stack2_6__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 4;
    stack2_5__ = frame__.stack2_6__->vptr0__->Next__System_Int32(frame__.stack2_6__, stack3_0__);
    stack3_0__ = 2;
    stack2_5__ = stack2_5__ - stack3_0__;
    stack2_7__ = (float)stack2_5__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_2__, stack2_7__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_6__);
    val2 = stack0_4__;
    stack0_4__ = val2;
    frame__.stack1_1__ = this__;
    stack1_6__ = frame__.stack1_1__->_from_5__3;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_6__);
    stack0_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_4__);
    val3 = stack0_4__;
    stack0_4__ = val2;
    frame__.stack1_1__ = this__;
    stack1_6__ = frame__.stack1_1__->_from_5__3;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_6__);
    val4 = stack0_4__;
    stack0_5__ = &val4;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_Length(stack0_5__);
    num = stack0_6__;
    stack0_6__ = 0.0f;
    stack1_6__ = val3;
    stack1_2__ = stack1_6__.Y;
    stack0_6__ = stack0_6__ - stack1_2__;
    stack1_6__ = val3;
    stack1_2__ = stack1_6__.X;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_6__, stack1_2__);
    stack1_2__ = num;
    stack2_7__ = 4.0f;
    stack1_2__ = stack1_2__ / stack2_7__;
    frame__.stack2_6__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 40.0f;
    stack2_7__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_6__, stack3_1__);
    stack1_2__ = stack1_2__ + stack2_7__;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_2__);
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_7__ = 0.5f;
    stack1_7__ = Monocle_Calc_Chance__System_Random_System_Single(frame__.stack1_4__, stack2_7__);
    if (stack1_7__ == false) goto IL_0128;
    stack1_0__ = -1;
    goto IL_0129;
IL_0128:
    stack1_0__ = 1;
IL_0129:
    stack1_2__ = (float)stack1_0__;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_2__);
    val5 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_6__ = frame__.stack1_1__->_from_5__3;
    stack2_4__ = val2;
    stack3_2__ = val2;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_from_5__3;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    stack4_2__ = 2.0f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_2__);
    stack4_1__ = val5;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    memset(&stack1_9__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_9__, stack1_6__, stack2_4__, stack3_2__);
    frame__.stack0_0__->_curve_5__4 = stack1_9__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->shake;
    if (stack0_7__ == false) goto IL_0203;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.25f;
    frame__.stack0_0__->_time2_5__5 = stack1_2__;
    goto IL_01f3;
IL_0178:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->img;
    frame__.stack1_1__ = this__;
    stack1_10__ = &frame__.stack1_1__->_from_5__3;
    stack1_2__ = stack1_10__->X;
    frame__.stack2_6__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 3;
    stack2_5__ = frame__.stack2_6__->vptr0__->Next__System_Int32(frame__.stack2_6__, stack3_0__);
    stack2_7__ = (float)stack2_5__;
    stack1_2__ = stack1_2__ + stack2_7__;
    stack2_7__ = 1.0f;
    stack1_2__ = stack1_2__ - stack2_7__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_8__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->img;
    frame__.stack1_1__ = this__;
    stack1_10__ = &frame__.stack1_1__->_from_5__3;
    stack1_2__ = stack1_10__->Y;
    frame__.stack2_6__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 3;
    stack2_5__ = frame__.stack2_6__->vptr0__->Next__System_Int32(frame__.stack2_6__, stack3_0__);
    stack2_7__ = (float)stack2_5__;
    stack1_2__ = stack1_2__ + stack2_7__;
    stack2_7__ = 1.0f;
    stack1_2__ = stack1_2__ - stack2_7__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_8__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01da:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_time2_5__5;
    stack2_7__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_7__;
    frame__.stack0_0__->_time2_5__5 = stack1_2__;
IL_01f3:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_time2_5__5;
    stack1_2__ = 0.0f;
    if (stack0_6__ > stack1_2__) goto IL_0178;
IL_0203:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_time2_5__5 = stack1_2__;
    goto IL_02ea;
IL_0213:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->img;
    frame__.stack1_1__ = this__;
    stack1_12__ = &frame__.stack1_1__->_curve_5__4;
    frame__.stack2_8__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack3_3__ = this__;
    stack3_1__ = frame__.stack3_3__->_time2_5__5;
    stack2_7__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_8__, stack3_1__);
    stack1_6__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_12__, stack2_7__);
    frame__.stack0_8__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->img;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack2_8__ = *Monocle_Ease_CubeInOut_REF__;
    stack3_1__ = 1.0f;
    frame__.stack4_0__ = this__;
    stack4_2__ = frame__.stack4_0__->_time2_5__5;
    stack5_0__ = 0.5f;
    stack4_2__ = stack4_2__ * stack5_0__;
    stack3_1__ = stack3_1__ - stack4_2__;
    stack2_7__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_8__, stack3_1__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_7__);
    frame__.stack0_8__->Scale = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_time2_5__5;
    stack1_2__ = 0.5f;
    if (!(stack0_6__ > stack1_2__)) goto IL_028f;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_cabinet_5__2;
    stack0_7__ = Celeste_ClutterCabinet_get_Opened(frame__.stack0_3__);
    if (stack0_7__ != false) goto IL_028f;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_cabinet_5__2;
    Celeste_ClutterCabinet_Open(frame__.stack0_3__);
IL_028f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->level;
    stack1_2__ = 0.25f;
    stack0_7__ = Monocle_Scene_OnInterval__System_Single((Monocle_Scene*)frame__.stack0_9__, stack1_2__);
    if (stack0_7__ == false) goto IL_02c1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->level;
    frame__.stack0_10__ = frame__.stack0_9__->ParticlesFG;
    frame__.stack1_13__ = *Celeste_ClutterSwitch_P_ClutterFly_REF__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->img;
    stack2_4__ = frame__.stack2_3__->Position;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, frame__.stack1_13__, stack2_4__);
IL_02c1:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02d1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_time2_5__5;
    stack2_7__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_7__;
    frame__.stack0_0__->_time2_5__5 = stack1_2__;
IL_02ea:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_time2_5__5;
    stack1_2__ = 1.0f;
    if (stack0_6__ < stack1_2__) goto IL_0213;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->img;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<FlyClutterRoutine>d__5.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<FlyClutterRoutine>d__5.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_Reset(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ClutterAbsorbEffect.<FlyClutterRoutine>d__5.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_get_Current(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_MoveNext,
    .Reset = (void (*)(void*))Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, "Celeste.ClutterAbsorbEffect+<FlyClutterRoutine>d__5", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5), System_Object, 6, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, img)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, _cabinet_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, Microsoft_Xna_Framework_Vector2, _from_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, Monocle_SimpleCurve, _curve_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterAbsorbEffect__FlyClutterRoutine_d__5, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
