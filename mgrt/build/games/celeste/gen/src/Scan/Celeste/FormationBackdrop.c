// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FormationBackdrop

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FormationBackdrop

///////////////////////////////////////
// [3] Celeste.FormationBackdrop..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FormationBackdrop__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FormationBackdrop* stack0_0__;
    Monocle_BitTag* stack1_1__;
    Monocle_BitTag* stack2_0__;
} Celeste_FormationBackdrop__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FormationBackdrop__ctor(Celeste_FormationBackdrop* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_2__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FormationBackdrop__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    frame__.stack2_0__ = *Celeste_Tags_Global_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_2__ = stack1_2__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = -1999900;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FormationBackdrop.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FormationBackdrop_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow* snow;
    Celeste_WindSnowFG* windSnowFG;
    Celeste_FormationBackdrop* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_BackdropRenderer* stack0_4__;
    Celeste_WindSnowFG* stack0_5__;
    Celeste_FormationBackdrop* stack1_0__;
    Celeste_Level* stack1_3__;
    Celeste_BackdropRenderer* stack1_4__;
    Celeste_Snow* stack1_5__;
    Celeste_FormationBackdrop* stack2_0__;
    Celeste_FormationBackdrop* stack3_2__;
} Celeste_FormationBackdrop_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FormationBackdrop_Update(Celeste_FormationBackdrop* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_6__;
    float stack1_1__;
    int32_t stack1_2__;
    bool stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FormationBackdrop_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->fade;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Display;
    stack3_0__ = 0;
    stack2_2__ = (uint32_t)stack2_1__ > (uint32_t)stack3_0__;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = Monocle_Engine_get_RawDeltaTime();
    stack4_0__ = 3.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_3__, stack3_1__);
    frame__.stack0_0__->fade = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Display;
    if (stack0_1__ == false) goto IL_0035;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->wasDisplayed = (bool)stack1_2__;
IL_0035:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->wasDisplayed;
    if (stack0_1__ == false) goto IL_009d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack1_3__ = frame__.stack0_3__;
    frame__.stack1_4__ = frame__.stack1_3__->Foreground;
    frame__.stack1_5__ = Celeste_BackdropRenderer_Get_Snow_(frame__.stack1_4__);
    frame__.snow = frame__.stack1_5__;
    frame__.stack1_5__ = frame__.snow;
    if (frame__.stack1_5__ == NULL) goto IL_0069;
    frame__.stack1_5__ = frame__.snow;
    stack2_3__ = 1.0f;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->fade;
    stack2_3__ = stack2_3__ - stack3_1__;
    frame__.stack1_5__->Alpha = stack2_3__;
IL_0069:
    frame__.stack0_4__ = frame__.stack0_3__->Foreground;
    frame__.stack0_5__ = Celeste_BackdropRenderer_Get_WindSnowFG_(frame__.stack0_4__);
    frame__.windSnowFG = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.windSnowFG;
    if (frame__.stack0_5__ == NULL) goto IL_0089;
    frame__.stack0_5__ = frame__.windSnowFG;
    stack1_1__ = 1.0f;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->fade;
    stack1_1__ = stack1_1__ - stack2_3__;
    frame__.stack0_5__->Alpha = stack1_1__;
IL_0089:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->fade;
    stack1_1__ = 0.0f;
    if (!(stack0_6__ <= stack1_1__)) goto IL_009d;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->wasDisplayed = (bool)stack1_2__;
IL_009d:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FormationBackdrop.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FormationBackdrop_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_FormationBackdrop* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_4__;
    Celeste_Level* stack1_1__;
    Monocle_Camera* stack1_2__;
    Celeste_FormationBackdrop* stack5_0__;
} Celeste_FormationBackdrop_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FormationBackdrop_Render(Celeste_FormationBackdrop* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FormationBackdrop_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->fade;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_006f;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_2__->Camera;
    stack0_3__ = Monocle_Camera_get_Left(frame__.stack0_4__);
    stack1_0__ = 1.0f;
    stack0_3__ = stack0_3__ - stack1_0__;
    frame__.stack1_1__ = frame__.level;
    frame__.stack1_2__ = frame__.stack1_1__->Camera;
    stack1_0__ = Monocle_Camera_get_Top(frame__.stack1_2__);
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 322.0f;
    stack3_0__ = 182.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Alpha;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.85f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
IL_006f:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FormationBackdrop_VTABLE_DECL__ Celeste_FormationBackdrop_VTABLE__ = {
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
    (void (*)(void*))Celeste_FormationBackdrop_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FormationBackdrop_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FormationBackdrop_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FormationBackdrop, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FormationBackdrop_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FormationBackdrop, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FormationBackdrop, "Celeste.FormationBackdrop", IL2C_TYPE_REFERENCE, sizeof(Celeste_FormationBackdrop), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FormationBackdrop, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FormationBackdrop, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
