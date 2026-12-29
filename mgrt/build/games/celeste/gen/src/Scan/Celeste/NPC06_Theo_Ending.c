// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC06_Theo_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC06_Theo_Ending

///////////////////////////////////////
// [3] Celeste.NPC06_Theo_Ending..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Theo_Ending__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_VertexLight* local1__;
    Celeste_NPC06_Theo_Ending* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_NPC06_Theo_Ending* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_4__;
    Celeste_VertexLight* stack1_7__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Celeste_VertexLight* stack2_4__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Celeste_VertexLight* stack3_4__;
} Celeste_NPC06_Theo_Ending__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Theo_Ending__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_NPC06_Theo_Ending* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_5__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_3__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    float stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Theo_Ending__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string3666__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->Sprite = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string776__;
    frame__.stack0_0__->IdleAnim = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string3659__;
    frame__.stack0_0__->MoveAnim = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 72.0f;
    frame__.stack0_0__->Maxspeed = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0;
    frame__.stack0_0__->MoveY = (bool)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_3__ = 0.0f;
    stack3_2__ = -8.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_3__, stack3_2__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.0f;
    stack5_0__ = 16;
    stack6_0__ = 32;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_4__, stack2_0__, stack3_3__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack3_4__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_2__->Light = frame__.stack2_4__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    Celeste_NPC_SetupTheoSpriteSounds((Celeste_NPC*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC06_Theo_Ending.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Theo_Ending_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Theo_Ending* stack0_0__;
    Celeste_NPC06_Theo_Ending* stack1_0__;
    Celeste_NPC06_Theo_Ending* stack2_2__;
} Celeste_NPC06_Theo_Ending_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Theo_Ending_Update(Celeste_NPC06_Theo_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    float* stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Theo_Ending_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_NPC_Update((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack0_1__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    if (stack0_1__ != false) goto IL_005c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->speedY;
    stack2_0__ = 400.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->speedY = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Position;
    stack0_3__ = &stack0_2__->Y;
    stack1_3__ = stack0_3__;
    stack1_2__ = *stack1_3__;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->speedY;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    *stack0_3__ = stack1_2__;
    il2c_return_unlink(&frame__);
IL_005c:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->speedY = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC06_Theo_Ending_VTABLE_DECL__ Celeste_NPC06_Theo_Ending_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC06_Theo_Ending_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC06_Theo_Ending_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Theo_Ending, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC06_Theo_Ending_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Theo_Ending, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC06_Theo_Ending, "Celeste.NPC06_Theo_Ending", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC06_Theo_Ending), Celeste_NPC, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Theo_Ending, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Theo_Ending, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
