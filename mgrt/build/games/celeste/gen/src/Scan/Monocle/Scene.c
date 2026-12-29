// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Scene

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Scene

extern /* private */ void Monocle_Scene_set_Focused__System_Boolean(Monocle_Scene* this__, bool value);
extern /* private */ void Monocle_Scene_set_Entities__Monocle_EntityList(Monocle_Scene* this__, Monocle_EntityList* value);
extern /* private */ void Monocle_Scene_set_TagLists__Monocle_TagLists(Monocle_Scene* this__, Monocle_TagLists* value);
extern /* private */ void Monocle_Scene_set_RendererList__Monocle_RendererList(Monocle_Scene* this__, Monocle_RendererList* value);
extern /* private */ void Monocle_Scene_set_HelperEntity__Monocle_Entity(Monocle_Scene* this__, Monocle_Entity* value);
extern /* private */ void Monocle_Scene_set_Tracker__Monocle_Tracker(Monocle_Scene* this__, Monocle_Tracker* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Scene

///////////////////////////////////////
// [3] Monocle.Scene.get_Focused()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_get_Focused_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_get_Focused_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_get_Focused(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_get_Focused_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string581__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.set_Focused(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_set_Focused__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
} Monocle_Scene_set_Focused__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_set_Focused__System_Boolean(Monocle_Scene* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_set_Focused__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Focused_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.get_Entities()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_get_Entities_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
} Monocle_Scene_get_Entities_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_EntityList* Monocle_Scene_get_Entities(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_get_Entities_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Entities_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.set_Entities(Monocle.EntityList)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_set_Entities__Monocle_EntityList_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack1_0__;
} Monocle_Scene_set_Entities__Monocle_EntityList_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_set_Entities__Monocle_EntityList(Monocle_Scene* this__, Monocle_EntityList* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_set_Entities__Monocle_EntityList_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Entities_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.get_TagLists()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_get_TagLists_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_TagLists* stack0_1__;
} Monocle_Scene_get_TagLists_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_TagLists* Monocle_Scene_get_TagLists(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_get_TagLists_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_TagLists_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.set_TagLists(Monocle.TagLists)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_set_TagLists__Monocle_TagLists_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_TagLists* stack1_0__;
} Monocle_Scene_set_TagLists__Monocle_TagLists_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_set_TagLists__Monocle_TagLists(Monocle_Scene* this__, Monocle_TagLists* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_set_TagLists__Monocle_TagLists_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_TagLists_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.get_RendererList()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_get_RendererList_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_RendererList* stack0_1__;
} Monocle_Scene_get_RendererList_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_RendererList* Monocle_Scene_get_RendererList(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_get_RendererList_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_RendererList_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.set_RendererList(Monocle.RendererList)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_set_RendererList__Monocle_RendererList_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_RendererList* stack1_0__;
} Monocle_Scene_set_RendererList__Monocle_RendererList_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_set_RendererList__Monocle_RendererList(Monocle_Scene* this__, Monocle_RendererList* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_set_RendererList__Monocle_RendererList_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_RendererList_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.get_HelperEntity()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_get_HelperEntity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_Entity* stack0_1__;
} Monocle_Scene_get_HelperEntity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Scene_get_HelperEntity(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_get_HelperEntity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_HelperEntity_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.set_HelperEntity(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_set_HelperEntity__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Scene_set_HelperEntity__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_set_HelperEntity__Monocle_Entity(Monocle_Scene* this__, Monocle_Entity* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_set_HelperEntity__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_HelperEntity_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.get_Tracker()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_get_Tracker_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
} Monocle_Scene_get_Tracker_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Tracker* Monocle_Scene_get_Tracker(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_get_Tracker_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Tracker_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.set_Tracker(Monocle.Tracker)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_set_Tracker__Monocle_Tracker_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack1_0__;
} Monocle_Scene_set_Tracker__Monocle_Tracker_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_set_Tracker__Monocle_Tracker(Monocle_Scene* this__, Monocle_Tracker* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_set_Tracker__Monocle_Tracker_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Tracker_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.get_Item(Monocle.BitTag)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_get_Item__Monocle_BitTag_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_TagLists* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_BitTag* stack1_0__;
} Monocle_Scene_get_Item__Monocle_BitTag_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Scene_get_Item__Monocle_BitTag(Monocle_Scene* this__, Monocle_BitTag* tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_get_Item__Monocle_BitTag_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_TagLists(frame__.stack0_0__);
    frame__.stack1_0__ = tag;
    stack1_1__ = frame__.stack1_0__->ID;
    frame__.stack0_2__ = Monocle_TagLists_get_Item__System_Int32(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Scene.add_OnEndOfFrame(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_add_OnEndOfFrame__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Action* local0__;
    System_Action* local1__;
    System_Action* local2__;
    Monocle_Scene* stack0_0__;
    System_Action* stack0_1__;
    System_Delegate* stack0_2__;
    System_Action* stack1_0__;
    System_Action* stack2_0__;
} Monocle_Scene_add_OnEndOfFrame__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_add_OnEndOfFrame__System_Action(Monocle_Scene* this__, System_Action* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Action** stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_add_OnEndOfFrame__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnEndOfFrame;
    frame__.local0__ = frame__.stack0_1__;
IL_0007:
    frame__.stack0_1__ = frame__.local0__;
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack1_0__ = value;
    frame__.stack0_2__ = System_Delegate_Combine__System_Delegate_System_Delegate((System_Delegate*)frame__.stack0_1__, (System_Delegate*)frame__.stack1_0__);
    frame__.stack0_1__ = il2c_castclass(frame__.stack0_2__, System_Action);
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->OnEndOfFrame;
    frame__.stack1_0__ = frame__.local2__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack0_1__ = (System_Action*)System_Threading_Interlocked_CompareExchange_6(stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local1__;
    if (frame__.stack0_1__ != frame__.stack1_0__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.remove_OnEndOfFrame(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_remove_OnEndOfFrame__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_remove_OnEndOfFrame__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_remove_OnEndOfFrame__System_Action(Monocle_Scene* this__, System_Action* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_remove_OnEndOfFrame__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string582__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
    Monocle_Tracker* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_EntityList* stack1_2__;
    Monocle_TagLists* stack1_3__;
    Monocle_RendererList* stack1_4__;
    System_Collections_Generic_Dictionary_Int32_Double_* stack1_5__;
    Monocle_Entity* stack1_6__;
} Monocle_Scene__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene__ctor(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Monocle_Tracker);
    Monocle_Tracker__ctor(frame__.stack1_0__);
    Monocle_Scene_set_Tracker__Monocle_Tracker(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_EntityList);
    Monocle_EntityList__ctor__Monocle_Scene(frame__.stack1_2__, frame__.stack1_1__);
    Monocle_Scene_set_Entities__Monocle_EntityList(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_TagLists);
    Monocle_TagLists__ctor(frame__.stack1_3__);
    Monocle_Scene_set_TagLists__Monocle_TagLists(frame__.stack0_0__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_RendererList);
    Monocle_RendererList__ctor__Monocle_Scene(frame__.stack1_4__, frame__.stack1_1__);
    Monocle_Scene_set_RendererList__Monocle_RendererList(frame__.stack0_0__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Int32_Double_);
    System_Collections_Generic_Dictionary_Int32_Double___ctor(frame__.stack1_5__);
    frame__.stack0_0__->actualDepthLookup = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor(frame__.stack1_6__);
    Monocle_Scene_set_HelperEntity__Monocle_Entity(frame__.stack0_0__, frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = Monocle_Scene_get_HelperEntity(frame__.stack1_1__);
    Monocle_EntityList_Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Scene.Begin()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Scene_Begin_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_Begin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_IEnumerator_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    Monocle_Scene* stack1_1__;
} Monocle_Scene_Begin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_Begin(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_Begin_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Monocle_Scene_set_Focused__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_EntityList_GetEnumerator(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Monocle_Scene_Begin_ExceptionFilter0__)
    {
        goto IL_0021;
    IL_0015:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_4__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack1_1__ = this__;
        frame__.stack0_4__->vptr0__->SceneBegin__Monocle_Scene(frame__.stack0_4__, frame__.stack1_1__);
    IL_0021:
        frame__.stack0_2__ = frame__.local0__;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_3__ != false) goto IL_0015;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_0034;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_0034:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0035);
    }
    il2c_end_try(nest0);
IL_0035:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Scene.End()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Scene_End_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_IEnumerator_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    Monocle_Scene* stack1_1__;
} Monocle_Scene_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_End(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_End_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Monocle_Scene_set_Focused__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_EntityList_GetEnumerator(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Monocle_Scene_End_ExceptionFilter0__)
    {
        goto IL_0021;
    IL_0015:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_4__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack1_1__ = this__;
        frame__.stack0_4__->vptr0__->SceneEnd__Monocle_Scene(frame__.stack0_4__, frame__.stack1_1__);
    IL_0021:
        frame__.stack0_2__ = frame__.local0__;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_3__ != false) goto IL_0015;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_0034;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_0034:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0035);
    }
    il2c_end_try(nest0);
IL_0035:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Scene.BeforeUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_BeforeUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_2__;
    Monocle_TagLists* stack0_3__;
    Monocle_RendererList* stack0_4__;
    Monocle_Scene* stack1_0__;
} Monocle_Scene_BeforeUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_BeforeUpdate(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_BeforeUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Paused;
    if (stack0_1__ != false) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->TimeActive;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->TimeActive = stack1_1__;
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->RawTimeActive;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->RawTimeActive = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    Monocle_EntityList_UpdateLists(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Scene_get_TagLists(frame__.stack0_0__);
    Monocle_TagLists_UpdateLists(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Scene_get_RendererList(frame__.stack0_0__);
    Monocle_RendererList_UpdateLists(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Scene.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_4__;
    System_String* stack0_5__;
    Monocle_RendererList* stack0_6__;
    il2c_arraytype(System_String)* stack0_7__;
    il2c_arraytype(System_String)* stack1_2__;
    System_String* stack3_0__;
    Monocle_Scene* stack3_3__;
    System_Type* stack3_4__;
} Monocle_Scene_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_Update(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __t0 = 0LL;
    int64_t __t1 = 0LL;
    int64_t __t2 = 0LL;
    int64_t local3__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int64_t stack0_3__;
    int64_t stack1_0__;
    int32_t stack1_1__;
    int64_t stack2_0__;
    int32_t stack2_1__;
    int64_t stack3_1__;
    int64_t* stack3_2__;
    int64_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Paused;
    if (stack0_1__ != false) goto IL_00e8;
    stack0_1__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_1__ != false) goto IL_0016;
    stack0_2__ = 0;
    stack0_3__ = (int64_t)stack0_2__;
    goto IL_001b;
IL_0016:
    stack0_3__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_001b:
    __t0 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    Monocle_EntityList_Update(frame__.stack0_4__);
    stack0_1__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_1__ != false) goto IL_0032;
    stack0_2__ = 0;
    stack0_3__ = (int64_t)stack0_2__;
    goto IL_0037;
IL_0032:
    stack0_3__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0037:
    __t1 = stack0_3__;
    frame__.stack0_5__ = Scan_string583__;
    stack1_0__ = __t1;
    stack2_0__ = __t0;
    stack1_0__ = stack1_0__ - stack2_0__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_5__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Scene_get_RendererList(frame__.stack0_0__);
    Monocle_RendererList_Update(frame__.stack0_6__);
    stack0_1__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_1__ != false) goto IL_005b;
    stack0_2__ = 0;
    stack0_3__ = (int64_t)stack0_2__;
    goto IL_0060;
IL_005b:
    stack0_3__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0060:
    __t2 = stack0_3__;
    frame__.stack0_5__ = Scan_string584__;
    stack1_0__ = __t2;
    stack2_0__ = __t1;
    stack1_0__ = stack1_0__ - stack2_0__;
    Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_5__, stack1_0__);
    stack0_1__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_1__ == false) goto IL_00e8;
    stack0_3__ = __t2;
    stack1_0__ = __t0;
    stack0_3__ = stack0_3__ - stack1_0__;
    stack1_1__ = 8000;
    stack1_0__ = (int64_t)stack1_1__;
    if (stack0_3__ < stack1_0__) goto IL_00e8;
    stack0_2__ = 8;
    frame__.stack0_7__ = il2c_new_array(System_String, stack0_2__);
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_1__ = 0;
    frame__.stack3_0__ = Scan_string585__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_1__ = 1;
    stack3_1__ = __t2;
    stack4_0__ = __t0;
    stack3_1__ = stack3_1__ - stack4_0__;
    local3__ = stack3_1__;
    stack3_2__ = &local3__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_1__ = 2;
    frame__.stack3_0__ = Scan_string586__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_1__ = 3;
    stack3_1__ = __t1;
    stack4_0__ = __t0;
    stack3_1__ = stack3_1__ - stack4_0__;
    local3__ = stack3_1__;
    stack3_2__ = &local3__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_1__ = 4;
    frame__.stack3_0__ = Scan_string587__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_1__ = 5;
    stack3_1__ = __t2;
    stack4_0__ = __t1;
    stack3_1__ = stack3_1__ - stack4_0__;
    local3__ = stack3_1__;
    stack3_2__ = &local3__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_1__ = 6;
    frame__.stack3_0__ = Scan_string330__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_1__ = 7;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = System_Object_GetType((System_Object*)frame__.stack3_3__);
    frame__.stack3_0__ = frame__.stack3_4__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack3_4__);
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack0_5__ = System_String_Concat__System_Array__System_String(frame__.stack0_7__);
    System_Console_WriteLine__System_String(frame__.stack0_5__);
IL_00e8:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Scene.AfterUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_AfterUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    System_Action* stack0_1__;
} Monocle_Scene_AfterUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_AfterUpdate(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_AfterUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnEndOfFrame;
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnEndOfFrame;
    System_Action_Invoke(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->OnEndOfFrame = (System_Action*)stack1_0__;
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Scene.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_RendererList* stack0_1__;
} Monocle_Scene_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_BeforeRender(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_RendererList(frame__.stack0_0__);
    Monocle_RendererList_BeforeRender(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Scene.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_3__;
    Monocle_RendererList* stack0_4__;
    System_String* stack0_5__;
    System_String* stack1_3__;
    System_String* stack2_1__;
    Monocle_Scene* stack3_0__;
    System_Type* stack3_1__;
    System_String* stack3_2__;
} Monocle_Scene_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_Render(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __t0 = 0LL;
    int64_t __t1 = 0LL;
    int64_t local2__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    int64_t stack0_2__;
    int64_t stack1_0__;
    int32_t stack1_1__;
    int64_t* stack1_2__;
    int64_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_000b;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_0010;
IL_000b:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0010:
    __t0 = stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = Monocle_Scene_get_RendererList(frame__.stack0_3__);
    Monocle_RendererList_Render(frame__.stack0_4__);
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0027;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_002c;
IL_0027:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_002c:
    __t1 = stack0_2__;
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ == false) goto IL_0069;
    stack0_2__ = __t1;
    stack1_0__ = __t0;
    stack0_2__ = stack0_2__ - stack1_0__;
    stack1_1__ = 8000;
    stack1_0__ = (int64_t)stack1_1__;
    if (stack0_2__ < stack1_0__) goto IL_0069;
    frame__.stack0_5__ = Scan_string588__;
    stack1_0__ = __t1;
    stack2_0__ = __t0;
    stack1_0__ = stack1_0__ - stack2_0__;
    local2__ = stack1_0__;
    stack1_2__ = &local2__;
    frame__.stack1_3__ = System_Int64_ToString(stack1_2__);
    frame__.stack2_1__ = Scan_string330__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = System_Object_GetType((System_Object*)frame__.stack3_0__);
    frame__.stack3_2__ = frame__.stack3_1__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack3_1__);
    frame__.stack0_5__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack0_5__, frame__.stack1_3__, frame__.stack2_1__, frame__.stack3_2__);
    System_Console_WriteLine__System_String(frame__.stack0_5__);
IL_0069:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Scene.AfterRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_AfterRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_RendererList* stack0_1__;
} Monocle_Scene_AfterRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_AfterRender(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_AfterRender_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_RendererList(frame__.stack0_0__);
    Monocle_RendererList_AfterRender(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Scene.HandleGraphicsReset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_HandleGraphicsReset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
} Monocle_Scene_HandleGraphicsReset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_HandleGraphicsReset(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_HandleGraphicsReset_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    Monocle_EntityList_HandleGraphicsReset(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Scene.HandleGraphicsCreate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_HandleGraphicsCreate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
} Monocle_Scene_HandleGraphicsCreate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_HandleGraphicsCreate(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_HandleGraphicsCreate_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    Monocle_EntityList_HandleGraphicsCreate(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Scene.GainFocus()

//-------------------
// [3-2] Function body:

void Monocle_Scene_GainFocus(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.Scene.LoseFocus()

//-------------------
// [3-2] Function body:

void Monocle_Scene_LoseFocus(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Scene.OnInterval(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_OnInterval__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_Scene* stack1_1__;
} Monocle_Scene_OnInterval__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_OnInterval__System_Single(Monocle_Scene* this__, float interval)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_OnInterval__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TimeActive;
    stack1_0__ = Monocle_Engine_get_DeltaTime();
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = interval;
    stack0_1__ = stack0_1__ / stack1_0__;
    stack0_2__ = (int32_t)stack0_1__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->TimeActive;
    stack2_0__ = interval;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack1_2__ = (int32_t)stack1_0__;
    stack0_2__ = (int32_t)stack0_2__ < (int32_t)stack1_2__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Scene.OnInterval(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_OnInterval__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_Scene* stack1_1__;
} Monocle_Scene_OnInterval__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_OnInterval__System_Single_System_Single(Monocle_Scene* this__, float interval, float offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    double stack0_2__;
    int32_t stack0_3__;
    float stack1_0__;
    double stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_OnInterval__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TimeActive;
    stack1_0__ = offset;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = Monocle_Engine_get_DeltaTime();
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = interval;
    stack0_1__ = stack0_1__ / stack1_0__;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Floor__System_Double(stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->TimeActive;
    stack2_0__ = offset;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = interval;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack1_2__ = (double)stack1_0__;
    stack1_2__ = System_Math_Floor__System_Double(stack1_2__);
    stack0_3__ = ((double)stack0_2__ < (double)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.BetweenInterval(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_BetweenInterval__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
} Monocle_Scene_BetweenInterval__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_BetweenInterval__System_Single(Monocle_Scene* this__, float interval)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_BetweenInterval__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TimeActive;
    stack1_0__ = interval;
    stack0_2__ = Monocle_Calc_BetweenInterval__System_Single_System_Single(stack0_1__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Scene.OnRawInterval(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_OnRawInterval__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_Scene* stack1_1__;
} Monocle_Scene_OnRawInterval__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_OnRawInterval__System_Single(Monocle_Scene* this__, float interval)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_OnRawInterval__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->RawTimeActive;
    stack1_0__ = Monocle_Engine_get_RawDeltaTime();
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = interval;
    stack0_1__ = stack0_1__ / stack1_0__;
    stack0_2__ = (int32_t)stack0_1__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->RawTimeActive;
    stack2_0__ = interval;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack1_2__ = (int32_t)stack1_0__;
    stack0_2__ = (int32_t)stack0_2__ < (int32_t)stack1_2__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Scene.OnRawInterval(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_OnRawInterval__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_OnRawInterval__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_OnRawInterval__System_Single_System_Single(Monocle_Scene* this__, float interval, float offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_OnRawInterval__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string589__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.BetweenRawInterval(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_BetweenRawInterval__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
} Monocle_Scene_BetweenRawInterval__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_BetweenRawInterval__System_Single(Monocle_Scene* this__, float interval)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_BetweenRawInterval__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->RawTimeActive;
    stack1_0__ = interval;
    stack0_2__ = Monocle_Calc_BetweenInterval__System_Single_System_Single(stack0_1__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Vector2_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string590__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string591__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(Microsoft.Xna.Framework.Rectangle,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string592__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(Microsoft.Xna.Framework.Rectangle,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
} Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_Monocle_Entity(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = entity;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_0010;
    frame__.stack0_0__ = entity;
    stack1_0__ = rect;
    stack0_1__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0010:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideFirst(Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Vector2_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string593__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideFirst(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string594__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideFirst(Microsoft.Xna.Framework.Rectangle,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Rectangle_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Rectangle_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Rectangle_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Rectangle_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string595__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideInto(Microsoft.Xna.Framework.Vector2,System.Int32,System.Collections.Generic.List(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Vector2_System_Int32_System_Collections_Generic_List_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Vector2_System_Int32_System_Collections_Generic_List_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Vector2_System_Int32_System_Collections_Generic_List_Entity_(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point, int32_t tag, System_Collections_Generic_List_Entity_* hits)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Vector2_System_Int32_System_Collections_Generic_List_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string596__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideInto(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Int32,System.Collections.Generic.List(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Collections_Generic_List_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Collections_Generic_List_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Collections_Generic_List_Entity_(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, int32_t tag, System_Collections_Generic_List_Entity_* hits)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Collections_Generic_List_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string597__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideInto(Microsoft.Xna.Framework.Rectangle,System.Int32,System.Collections.Generic.List(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Rectangle_System_Int32_System_Collections_Generic_List_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Rectangle_System_Int32_System_Collections_Generic_List_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Rectangle_System_Int32_System_Collections_Generic_List_Entity_(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, int32_t tag, System_Collections_Generic_List_Entity_* hits)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Rectangle_System_Int32_System_Collections_Generic_List_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string598__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideAll(Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Vector2_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string599__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideAll(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string600__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideAll(Microsoft.Xna.Framework.Rectangle,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Rectangle_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Rectangle_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Rectangle_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, int32_t tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Rectangle_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string601__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideDo(Microsoft.Xna.Framework.Vector2,System.Int32,System.Action(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Vector2_System_Int32_System_Action_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Vector2_System_Int32_System_Action_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Vector2_System_Int32_System_Action_Entity_(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point, int32_t tag, System_Action_Entity_* action)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Vector2_System_Int32_System_Action_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string602__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideDo(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Int32,System.Action(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Action_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Action_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Action_Entity_(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, int32_t tag, System_Action_Entity_* action)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Action_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string603__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideDo(Microsoft.Xna.Framework.Rectangle,System.Int32,System.Action(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Rectangle_System_Int32_System_Action_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Rectangle_System_Int32_System_Action_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Rectangle_System_Int32_System_Action_Entity_(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, int32_t tag, System_Action_Entity_* action)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Rectangle_System_Int32_System_Action_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string604__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.LineWalkCheck(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_LineWalkCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_LineWalkCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_Scene_LineWalkCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Single(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, int32_t tag, float precision)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_LineWalkCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string605__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.SetActualDepth(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_SetActualDepth__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Int32_Double_* local1__;
    Monocle_Scene* stack0_1__;
    System_Collections_Generic_Dictionary_Int32_Double_* stack0_2__;
    Monocle_Entity* stack0_4__;
    Monocle_EntityList* stack0_6__;
    Monocle_TagLists* stack0_7__;
    Monocle_Entity* stack1_0__;
    System_Collections_Generic_Dictionary_Int32_Double_* stack2_1__;
} Monocle_Scene_SetActualDepth__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_SetActualDepth__Monocle_Entity(Monocle_Scene* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    double value = 0.0;
    int32_t local2__ = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack0_0__;
    bool stack0_3__;
    int32_t stack0_5__;
    int32_t stack1_1__;
    double stack1_2__;
    double* stack2_0__;
    double stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    double stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_SetActualDepth__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0;
    value = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->actualDepthLookup;
    frame__.stack1_0__ = entity;
    stack1_1__ = frame__.stack1_0__->depth;
    stack2_0__ = &value;
    stack0_3__ = System_Collections_Generic_Dictionary_Int32_Double__TryGetValue__System_Int32_System_Double_REF(frame__.stack0_2__, stack1_1__, stack2_0__);
    if (stack0_3__ == false) goto IL_0047;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->actualDepthLookup;
    frame__.local1__ = frame__.stack0_2__;
    frame__.stack0_4__ = entity;
    stack0_5__ = frame__.stack0_4__->depth;
    local2__ = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = local2__;
    frame__.stack2_1__ = frame__.local1__;
    stack3_0__ = local2__;
    stack2_2__ = System_Collections_Generic_Dictionary_Int32_Double__get_Item__System_Int32(frame__.stack2_1__, stack3_0__);
    stack3_1__ = 9.999999974752427E-07;
    stack2_2__ = (double)stack2_2__ + (double)stack3_1__;
    System_Collections_Generic_Dictionary_Int32_Double__set_Item__System_Int32_System_Double(frame__.stack0_2__, stack1_1__, stack2_2__);
    goto IL_0061;
IL_0047:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->actualDepthLookup;
    frame__.stack1_0__ = entity;
    stack1_1__ = frame__.stack1_0__->depth;
    stack2_2__ = 9.999999974752427E-07;
    System_Collections_Generic_Dictionary_Int32_Double__Add__System_Int32_System_Double(frame__.stack0_2__, stack1_1__, stack2_2__);
IL_0061:
    frame__.stack0_4__ = entity;
    frame__.stack1_0__ = entity;
    stack1_1__ = frame__.stack1_0__->depth;
    stack1_2__ = (double)stack1_1__;
    stack2_2__ = value;
    stack1_2__ = (double)stack1_2__ - (double)stack2_2__;
    frame__.stack0_4__->actualDepth = stack1_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    Monocle_EntityList_MarkUnsorted(frame__.stack0_6__);
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_009d;
IL_007f:
    frame__.stack0_4__ = entity;
    stack1_1__ = 1;
    stack2_3__ = i;
    stack3_0__ = 31;
    stack2_3__ = stack2_3__ & stack3_0__;
    stack1_1__ = (int32_t)((uint32_t)stack1_1__ << (int32_t)stack2_3__);
    stack0_3__ = Monocle_Entity_TagCheck__System_Int32(frame__.stack0_4__, stack1_1__);
    if (stack0_3__ == false) goto IL_0099;
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = Monocle_Scene_get_TagLists(frame__.stack0_1__);
    stack1_1__ = i;
    Monocle_TagLists_MarkUnsorted__System_Int32(frame__.stack0_7__, stack1_1__);
IL_0099:
    stack0_5__ = i;
    stack1_1__ = 1;
    stack0_5__ = stack0_5__ + stack1_1__;
    i = stack0_5__;
IL_009d:
    stack0_5__ = i;
    stack1_1__ = *Monocle_BitTag_TotalTags_REF__;
    if (stack0_5__ < stack1_1__) goto IL_007f;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.Add(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_Add__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
    Monocle_Entity* stack1_0__;
} Monocle_Scene_Add__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_Add__Monocle_Entity(Monocle_Scene* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_Add__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    frame__.stack1_0__ = entity;
    Monocle_EntityList_Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.Remove(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_Remove__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
    Monocle_Entity* stack1_0__;
} Monocle_Scene_Remove__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_Remove__Monocle_Entity(Monocle_Scene* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_Remove__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    frame__.stack1_0__ = entity;
    Monocle_EntityList_Remove__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.Add(System.Collections.Generic.IEnumerable(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_Add__System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_Add__System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_Add__System_Collections_Generic_IEnumerable_Entity_(Monocle_Scene* this__, System_Collections_Generic_IEnumerable_Entity_* entities)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_Add__System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string606__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.Remove(System.Collections.Generic.IEnumerable(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_Remove__System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_Remove__System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_Remove__System_Collections_Generic_IEnumerable_Entity_(Monocle_Scene* this__, System_Collections_Generic_IEnumerable_Entity_* entities)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_Remove__System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string607__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.Add(System.Array<Monocle.Entity>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_Add__System_Array__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_Add__System_Array__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_Add__System_Array__Monocle_Entity(Monocle_Scene* this__, il2c_arraytype(Monocle_Entity)* entities)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_Add__System_Array__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string608__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.Remove(System.Array<Monocle.Entity>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_Remove__System_Array__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_Remove__System_Array__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_Remove__System_Array__Monocle_Entity(Monocle_Scene* this__, il2c_arraytype(Monocle_Entity)* entities)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_Remove__System_Array__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string609__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_IEnumerator_Entity_* stack0_2__;
} Monocle_Scene_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Entity_* Monocle_Scene_GetEnumerator(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_EntityList_GetEnumerator(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Scene.System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    System_Collections_Generic_IEnumerator_Entity_* stack0_1__;
} Monocle_Scene_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Monocle_Scene_System_Collections_IEnumerable_GetEnumerator(Monocle_Scene* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_GetEnumerator(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_IEnumerator))));
}

///////////////////////////////////////
// [3] Monocle.Scene.GetEntitiesByTagMask(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_GetEntitiesByTagMask__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Scene_GetEntitiesByTagMask__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Scene_GetEntitiesByTagMask__System_Int32(Monocle_Scene* this__, int32_t mask)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_GetEntitiesByTagMask__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string610__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Scene.GetEntitiesExcludingTagMask(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Scene_GetEntitiesExcludingTagMask__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_GetEntitiesExcludingTagMask__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* list;
    System_Collections_Generic_IEnumerator_Entity_* local1__;
    Monocle_Entity* entity;
    System_Collections_Generic_List_Entity_* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_EntityList* stack0_2__;
    System_Collections_Generic_IEnumerator_Entity_* stack0_3__;
    Monocle_Entity* stack0_5__;
    Monocle_Entity* stack1_1__;
} Monocle_Scene_GetEntitiesExcludingTagMask__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Entity_* Monocle_Scene_GetEntitiesExcludingTagMask__System_Int32(Monocle_Scene* this__, int32_t mask)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_6__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_GetEntitiesExcludingTagMask__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack0_0__);
    frame__.list = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_EntityList_GetEnumerator(frame__.stack0_2__);
    frame__.local1__ = frame__.stack0_3__;
    il2c_try(nest0, Monocle_Scene_GetEntitiesExcludingTagMask__System_Int32_ExceptionFilter0__)
    {
        goto IL_002c;
    IL_0014:
        frame__.stack0_3__ = frame__.local1__;
        frame__.stack0_5__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.entity = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.entity;
        stack0_6__ = Monocle_Entity_get_Tag(frame__.stack0_5__);
        stack1_0__ = mask;
        stack0_6__ = stack0_6__ & stack1_0__;
        if (stack0_6__ != 0) goto IL_002c;
        frame__.stack0_0__ = frame__.list;
        frame__.stack1_1__ = frame__.entity;
        System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_0__, frame__.stack1_1__);
    IL_002c:
        frame__.stack0_3__ = frame__.local1__;
        stack0_4__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_4__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local1__;
        if (frame__.stack0_3__ == NULL) goto IL_003f;
        frame__.stack0_3__ = frame__.local1__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_3__));
    IL_003f:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0040);
    }
    il2c_end_try(nest0);
IL_0040:
    frame__.stack0_0__ = frame__.list;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Scene.Add(Monocle.Renderer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_Add__Monocle_Renderer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_RendererList* stack0_1__;
    Monocle_Renderer* stack1_0__;
} Monocle_Scene_Add__Monocle_Renderer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_Add__Monocle_Renderer(Monocle_Scene* this__, Monocle_Renderer* renderer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_Add__Monocle_Renderer_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_RendererList(frame__.stack0_0__);
    frame__.stack1_0__ = renderer;
    Monocle_RendererList_Add__Monocle_Renderer(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.Remove(Monocle.Renderer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_Remove__Monocle_Renderer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_RendererList* stack0_1__;
    Monocle_Renderer* stack1_0__;
} Monocle_Scene_Remove__Monocle_Renderer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_Remove__Monocle_Renderer(Monocle_Scene* this__, Monocle_Renderer* renderer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_Remove__Monocle_Renderer_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_RendererList(frame__.stack0_0__);
    frame__.stack1_0__ = renderer;
    Monocle_RendererList_Remove__Monocle_Renderer(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(Solid)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_0039;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = point;
    stack0_5__ = Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_0039;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0039:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideFirst(Water)(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideFirst_Water___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_Water* local2__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Celeste_Water* stack0_5__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideFirst_Water___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Water* Monocle_Scene_CollideFirst_Water___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Celeste_Water** stack0_4__;
    bool stack0_7__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    untyped_ptr stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideFirst_Water___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Water);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_004d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_7__ = frame__.stack0_6__->Collidable;
    if (stack0_7__ == false) goto IL_0049;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_5__ = rect;
    stack0_7__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_6__, stack1_5__);
    if (stack0_7__ == false) goto IL_0049;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_6__, Celeste_Water);
    frame__.stack0_5__ = (Celeste_Water*)frame__.stack0_5__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0049:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_004d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_4__ = &frame__.local2__;
    stack1_4__ = NULL;
    *stack0_4__ = (Celeste_Water*)stack1_4__;
    frame__.stack0_5__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideFirst(Solid)(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideFirst_Solid___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_Solid* local2__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Celeste_Solid* stack0_5__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideFirst_Solid___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Solid* Monocle_Scene_CollideFirst_Solid___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Celeste_Solid** stack0_4__;
    bool stack0_7__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    untyped_ptr stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideFirst_Solid___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_004d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_7__ = frame__.stack0_6__->Collidable;
    if (stack0_7__ == false) goto IL_0049;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_5__ = rect;
    stack0_7__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_6__, stack1_5__);
    if (stack0_7__ == false) goto IL_0049;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_6__, Celeste_Solid);
    frame__.stack0_5__ = (Celeste_Solid*)frame__.stack0_5__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0049:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_004d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_4__ = &frame__.local2__;
    stack1_4__ = NULL;
    *stack0_4__ = (Celeste_Solid*)stack1_4__;
    frame__.stack0_5__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(Solid)(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_0039;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = rect;
    stack0_5__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_0039;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0039:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(FakeWall)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_FakeWall___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_FakeWall___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_FakeWall___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_FakeWall___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_FakeWall);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_0039;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = point;
    stack0_5__ = Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_0039;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0039:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(StarJumpBlock)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_StarJumpBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_StarJumpBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_StarJumpBlock___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_StarJumpBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_StarJumpBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_0039;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = point;
    stack0_5__ = Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_0039;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0039:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideInto(SeekerBarrier)(Microsoft.Xna.Framework.Rectangle,System.Collections.Generic.List(SeekerBarrier))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideInto_SeekerBarrier___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_SeekerBarrier__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Collections_Generic_List_SeekerBarrier_* stack0_6__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
    Monocle_Entity* stack1_5__;
    Celeste_SeekerBarrier* stack1_6__;
} Monocle_Scene_CollideInto_SeekerBarrier___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_SeekerBarrier__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_CollideInto_SeekerBarrier___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_SeekerBarrier_(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, System_Collections_Generic_List_SeekerBarrier_* hits)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideInto_SeekerBarrier___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_SeekerBarrier__EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_SeekerBarrier);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_0052;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_004e;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = rect;
    stack0_5__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_004e;
    frame__.stack0_6__ = hits;
    frame__.stack1_2__ = frame__.local0__;
    stack2_0__ = local1__;
    frame__.stack1_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack1_2__, stack2_0__);
    frame__.stack1_6__ = il2c_isinst(frame__.stack1_5__, Celeste_SeekerBarrier);
    frame__.stack1_6__ = (Celeste_SeekerBarrier*)frame__.stack1_6__;
    System_Collections_Generic_List_SeekerBarrier__Add__Celeste_SeekerBarrier(frame__.stack0_6__, frame__.stack1_6__);
IL_004e:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_0052:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(Solid)(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003e;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_003a;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = from;
    stack2_0__ = to;
    stack0_5__ = Monocle_Entity_CollideLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__, stack2_0__);
    if (stack0_5__ == false) goto IL_003a;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_003a:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003e:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideFirst(CrystalStaticSpinner)(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideFirst_CrystalStaticSpinner___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_CrystalStaticSpinner* local2__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Celeste_CrystalStaticSpinner* stack0_5__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideFirst_CrystalStaticSpinner___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CrystalStaticSpinner* Monocle_Scene_CollideFirst_CrystalStaticSpinner___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Celeste_CrystalStaticSpinner** stack0_4__;
    bool stack0_7__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    untyped_ptr stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideFirst_CrystalStaticSpinner___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_CrystalStaticSpinner);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_004d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_7__ = frame__.stack0_6__->Collidable;
    if (stack0_7__ == false) goto IL_0049;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_5__ = rect;
    stack0_7__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_6__, stack1_5__);
    if (stack0_7__ == false) goto IL_0049;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_6__, Celeste_CrystalStaticSpinner);
    frame__.stack0_5__ = (Celeste_CrystalStaticSpinner*)frame__.stack0_5__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0049:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_004d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_4__ = &frame__.local2__;
    stack1_4__ = NULL;
    *stack0_4__ = (Celeste_CrystalStaticSpinner*)stack1_4__;
    frame__.stack0_5__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(PlaybackBillboard)(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_PlaybackBillboard___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_PlaybackBillboard___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_PlaybackBillboard___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_PlaybackBillboard___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_PlaybackBillboard);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_0039;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = rect;
    stack0_5__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_0039;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0039:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(LookoutBlocker)(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_LookoutBlocker___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_LookoutBlocker___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_LookoutBlocker___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_LookoutBlocker___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_LookoutBlocker);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_0039;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = rect;
    stack0_5__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_0039;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0039:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideFirst(DashBlock)(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideFirst_DashBlock___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_DashBlock* local2__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Celeste_DashBlock* stack0_5__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideFirst_DashBlock___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashBlock* Monocle_Scene_CollideFirst_DashBlock___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Celeste_DashBlock** stack0_4__;
    bool stack0_7__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    untyped_ptr stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideFirst_DashBlock___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_DashBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_004d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_7__ = frame__.stack0_6__->Collidable;
    if (stack0_7__ == false) goto IL_0049;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_5__ = rect;
    stack0_7__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_6__, stack1_5__);
    if (stack0_7__ == false) goto IL_0049;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_6__, Celeste_DashBlock);
    frame__.stack0_5__ = (Celeste_DashBlock*)frame__.stack0_5__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0049:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_004d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_4__ = &frame__.local2__;
    stack1_4__ = NULL;
    *stack0_4__ = (Celeste_DashBlock*)stack1_4__;
    frame__.stack0_5__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(SolidTiles)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_SolidTiles);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_0039;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = point;
    stack0_5__ = Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_0039;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0039:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(GlassBlock)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_GlassBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_GlassBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_GlassBlock___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_GlassBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_GlassBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_0039;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = point;
    stack0_5__ = Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_0039;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0039:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideAll(JumpThru)(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideAll_JumpThru___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_JumpThru_* local0__;
    System_Collections_Generic_List_JumpThru_* stack0_0__;
    Monocle_Scene* stack0_1__;
    System_Collections_Generic_List_JumpThru_* stack2_0__;
} Monocle_Scene_CollideAll_JumpThru___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_JumpThru_* Monocle_Scene_CollideAll_JumpThru___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideAll_JumpThru___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_JumpThru_);
    System_Collections_Generic_List_JumpThru___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = rect;
    frame__.stack2_0__ = frame__.local0__;
    Monocle_Scene_CollideInto_JumpThru___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_JumpThru_(frame__.stack0_1__, stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(Water)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Water);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_0039;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = point;
    stack0_5__ = Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_0039;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0039:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideFirst(Player)(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideFirst_Player___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Celeste_Player* local2__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Celeste_Player* stack0_5__;
    Monocle_Entity* stack0_6__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideFirst_Player___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player* Monocle_Scene_CollideFirst_Player___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Celeste_Player** stack0_4__;
    bool stack0_7__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    untyped_ptr stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideFirst_Player___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Player);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_004e;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_7__ = frame__.stack0_6__->Collidable;
    if (stack0_7__ == false) goto IL_004a;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_5__ = from;
    stack2_0__ = to;
    stack0_7__ = Monocle_Entity_CollideLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_5__, stack2_0__);
    if (stack0_7__ == false) goto IL_004a;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_6__, Celeste_Player);
    frame__.stack0_5__ = (Celeste_Player*)frame__.stack0_5__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_004a:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_004e:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_4__ = &frame__.local2__;
    stack1_4__ = NULL;
    *stack0_4__ = (Celeste_Player*)stack1_4__;
    frame__.stack0_5__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(DustStaticSpinner)(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_DustStaticSpinner___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_DustStaticSpinner___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_DustStaticSpinner___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_DustStaticSpinner___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_DustStaticSpinner);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_0039;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = rect;
    stack0_5__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_0039;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0039:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideAll(Solid)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideAll_Solid___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Solid_* local0__;
    System_Collections_Generic_List_Solid_* stack0_0__;
    Monocle_Scene* stack0_1__;
    System_Collections_Generic_List_Solid_* stack2_0__;
} Monocle_Scene_CollideAll_Solid___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Solid_* Monocle_Scene_CollideAll_Solid___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideAll_Solid___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Solid_);
    System_Collections_Generic_List_Solid___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = point;
    frame__.stack2_0__ = frame__.local0__;
    Monocle_Scene_CollideInto_Solid___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Solid_(frame__.stack0_1__, stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(Water)(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Water);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_0039;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = rect;
    stack0_5__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_0039;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0039:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideCheck(FloatySpaceBlock)(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideCheck_FloatySpaceBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
} Monocle_Scene_CollideCheck_FloatySpaceBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Scene_CollideCheck_FloatySpaceBlock___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideCheck_FloatySpaceBlock___Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_FloatySpaceBlock);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_003d;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_0039;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = point;
    stack0_5__ = Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_0039;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0039:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_003d:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideInto(JumpThru)(Microsoft.Xna.Framework.Rectangle,System.Collections.Generic.List(JumpThru))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideInto_JumpThru___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_JumpThru__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Collections_Generic_List_JumpThru_* stack0_6__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
    Monocle_Entity* stack1_5__;
    Celeste_JumpThru* stack1_6__;
} Monocle_Scene_CollideInto_JumpThru___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_JumpThru__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_CollideInto_JumpThru___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_JumpThru_(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, System_Collections_Generic_List_JumpThru_* hits)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideInto_JumpThru___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_JumpThru__EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_JumpThru);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_0052;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_004e;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = rect;
    stack0_5__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_004e;
    frame__.stack0_6__ = hits;
    frame__.stack1_2__ = frame__.local0__;
    stack2_0__ = local1__;
    frame__.stack1_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack1_2__, stack2_0__);
    frame__.stack1_6__ = il2c_isinst(frame__.stack1_5__, Celeste_JumpThru);
    frame__.stack1_6__ = (Celeste_JumpThru*)frame__.stack1_6__;
    System_Collections_Generic_List_JumpThru__Add__Celeste_JumpThru(frame__.stack0_6__, frame__.stack1_6__);
IL_004e:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_0052:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Scene.CollideInto(Solid)(Microsoft.Xna.Framework.Vector2,System.Collections.Generic.List(Solid))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Scene_CollideInto_Solid___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Solid__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Entity_* local0__;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_4__;
    System_Collections_Generic_List_Solid_* stack0_6__;
    System_Type* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
    Monocle_Entity* stack1_5__;
    Celeste_Solid* stack1_6__;
} Monocle_Scene_CollideInto_Solid___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Solid__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Scene_CollideInto_Solid___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Solid_(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point, System_Collections_Generic_List_Solid_* hits)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    System_RuntimeTypeHandle stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Scene_CollideInto_Solid___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Solid__EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    stack1_0__.type__ = il2c_typeof(Celeste_Solid);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntityList__System_Type(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_0052;
IL_001a:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_5__ = frame__.stack0_4__->Collidable;
    if (stack0_5__ == false) goto IL_004e;
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_4__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack1_4__ = point;
    stack0_5__ = Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ == false) goto IL_004e;
    frame__.stack0_6__ = hits;
    frame__.stack1_2__ = frame__.local0__;
    stack2_0__ = local1__;
    frame__.stack1_5__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack1_2__, stack2_0__);
    frame__.stack1_6__ = il2c_isinst(frame__.stack1_5__, Celeste_Solid);
    frame__.stack1_6__ = (Celeste_Solid*)frame__.stack1_6__;
    System_Collections_Generic_List_Solid__Add__Celeste_Solid(frame__.stack0_6__, frame__.stack1_6__);
IL_004e:
    stack0_3__ = local1__;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
IL_0052:
    stack0_3__ = local1__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_3__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_3__ < stack1_3__) goto IL_001a;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Scene_VTABLE_DECL__ Monocle_Scene_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Monocle_Scene_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Monocle_Scene_Begin,
    (void (*)(void*))Monocle_Scene_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Monocle_Scene_Render,
    (void (*)(void*))Monocle_Scene_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Monocle_Scene_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Scene, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Monocle_Scene_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_Scene, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Scene, "Monocle.Scene", IL2C_TYPE_REFERENCE, sizeof(Monocle_Scene), System_Object, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Scene, actualDepthLookup)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Scene, _Entities_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Scene, _TagLists_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Scene, _RendererList_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Scene, _HelperEntity_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Scene, _Tracker_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Scene, OnEndOfFrame)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Scene, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_Scene, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
