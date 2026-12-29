// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CutsceneNode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CutsceneNode

///////////////////////////////////////
// [3] Celeste.CutsceneNode..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneNode__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneNode* stack0_0__;
    Celeste_EntityData* stack1_0__;
    System_String* stack1_2__;
    System_String* stack2_1__;
    System_String* stack3_0__;
} Celeste_CutsceneNode__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CutsceneNode__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CutsceneNode* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneNode__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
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
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string2317__;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack1_2__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack1_0__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_0__->Name = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CutsceneNode.Find(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CutsceneNode_Find__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CutsceneNode_Find__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CutsceneNode* entity;
    Celeste_CutsceneNode* local2__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_CutsceneNode* stack0_7__;
    System_String* stack0_8__;
    System_String* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Celeste_CutsceneNode_Find__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CutsceneNode* Celeste_CutsceneNode_Find__System_String(System_String* name)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;
    untyped_ptr stack0_9__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CutsceneNode_Find__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntities_CutsceneNode_(frame__.stack0_1__);
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_CutsceneNode_Find__System_String_ExceptionFilter0__)
    {
        goto IL_003f;
    IL_0017:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.stack0_7__ = il2c_castclass(frame__.stack0_6__, Celeste_CutsceneNode);
        frame__.entity = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.entity;
        frame__.stack0_8__ = frame__.stack0_7__->Name;
        if (frame__.stack0_8__ == NULL) goto IL_003f;
        frame__.stack0_7__ = frame__.entity;
        frame__.stack0_8__ = frame__.stack0_7__->Name;
        frame__.stack1_0__ = name;
        stack2_0__ = 3;
        stack0_5__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_8__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
        if (stack0_5__ == false) goto IL_003f;
        frame__.stack0_7__ = frame__.entity;
        frame__.local2__ = frame__.stack0_7__;
        il2c_leave(nest0, 1);
    IL_003f:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0017;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0058);
        il2c_leave_bind(nest0, 1, IL_005a);
    }
    il2c_end_try(nest0);
IL_0058:
    stack0_9__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_CutsceneNode*)stack0_9__);
IL_005a:
    frame__.stack0_7__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Entity)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CutsceneNode_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CutsceneNode, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CutsceneNode_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CutsceneNode, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CutsceneNode, "Celeste.CutsceneNode", IL2C_TYPE_REFERENCE, sizeof(Celeste_CutsceneNode), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CutsceneNode, Name)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CutsceneNode, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CutsceneNode, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
