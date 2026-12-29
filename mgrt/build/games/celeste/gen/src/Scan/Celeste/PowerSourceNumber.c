// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PowerSourceNumber

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PowerSourceNumber

///////////////////////////////////////
// [3] Celeste.PowerSourceNumber..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PowerSourceNumber__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_PowerSourceNumber* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_PowerSourceNumber* stack1_2__;
    Monocle_Image* stack1_3__;
    Monocle_Atlas* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Image* stack2_2__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
} Celeste_PowerSourceNumber__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PowerSourceNumber__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(Celeste_PowerSourceNumber* this__, Microsoft_Xna_Framework_Vector2 position, int32_t index, bool gotCollectables)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_4__;
    bool stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PowerSourceNumber__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -10010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string4287__;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->image = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string4288__;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->glow = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->glow;
    stack1_4__ = Microsoft_Xna_Framework_Color_get_Transparent();
    frame__.stack0_1__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = gotCollectables;
    frame__.stack0_0__->gotKey = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PowerSourceNumber.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PowerSourceNumber_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PowerSourceNumber* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Image* stack0_5__;
    System_String* stack1_0__;
    Celeste_PowerSourceNumber* stack1_1__;
    Celeste_PowerSourceNumber* stack2_1__;
} Celeste_PowerSourceNumber_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PowerSourceNumber_Update(Celeste_PowerSourceNumber* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PowerSourceNumber_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_0__ = Scan_string2015__;
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_4__ == false) goto IL_0098;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->gotKey;
    if (stack0_4__ != false) goto IL_0098;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->ease;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_0__->ease = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->glow;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->ease;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_0__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->timer;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 0.5f;
    stack4_0__ = 0.9f;
    stack2_0__ = Monocle_Calc_SineMap__System_Single_System_Single_System_Single(stack2_0__, stack3_0__, stack4_0__);
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_5__->Color = stack1_3__;
IL_0098:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PowerSourceNumber_VTABLE_DECL__ Celeste_PowerSourceNumber_VTABLE__ = {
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
    (void (*)(void*))Celeste_PowerSourceNumber_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PowerSourceNumber_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PowerSourceNumber, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_PowerSourceNumber_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PowerSourceNumber, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PowerSourceNumber, "Celeste.PowerSourceNumber", IL2C_TYPE_REFERENCE, sizeof(Celeste_PowerSourceNumber), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PowerSourceNumber, image)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PowerSourceNumber, glow)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PowerSourceNumber, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PowerSourceNumber, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
