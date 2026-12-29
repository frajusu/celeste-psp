// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.EntityList

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.EntityList

extern /* private */ void Monocle_EntityList_set_Scene__Monocle_Scene(Monocle_EntityList* this__, Monocle_Scene* value);
static void Monocle_EntityList__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_EntityList_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_EntityList_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Comparison_Entity_* CompareDepth;
} Monocle_EntityList_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_EntityList__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_EntityList_TYPE_INITIALIZER_INFORMATION__, &Monocle_EntityList_STATIC_FIELDS__, Monocle_EntityList__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Comparison_Entity_** Monocle_EntityList_CompareDepth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_EntityList_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_EntityList__TryIntialize__();
    }
    return &Monocle_EntityList_STATIC_FIELDS__.CompareDepth;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.EntityList

///////////////////////////////////////
// [3] Monocle.EntityList.get_Scene()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_get_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList* stack0_0__;
    Monocle_Scene* stack0_1__;
} Monocle_EntityList_get_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Scene* Monocle_EntityList_get_Scene(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_get_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Scene_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.set_Scene(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_set_Scene__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList* stack0_0__;
    Monocle_Scene* stack1_0__;
} Monocle_EntityList_set_Scene__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_set_Scene__Monocle_Scene(Monocle_EntityList* this__, Monocle_Scene* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_set_Scene__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Scene_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
} Monocle_EntityList_get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_EntityList_get_Count(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_EntityList_get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_EntityList_get_Item__System_Int32(Monocle_EntityList* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string384__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.EntityList..ctor(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList__ctor__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList* stack0_0__;
    Monocle_Scene* stack1_0__;
    System_Collections_Generic_List_Entity_* stack1_1__;
    System_Collections_Generic_HashSet_Entity_* stack1_2__;
} Monocle_EntityList__ctor__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList__ctor__Monocle_Scene(Monocle_EntityList* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList__ctor__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_EntityList_set_Scene__Monocle_Scene(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack1_1__);
    frame__.stack0_0__->entities = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack1_1__);
    frame__.stack0_0__->toAdd = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack1_1__);
    frame__.stack0_0__->toAwake = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack1_1__);
    frame__.stack0_0__->toRemove = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_Entity_);
    System_Collections_Generic_HashSet_Entity___ctor(frame__.stack1_2__);
    frame__.stack0_0__->current = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_Entity_);
    System_Collections_Generic_HashSet_Entity___ctor(frame__.stack1_2__);
    frame__.stack0_0__->adding = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_Entity_);
    System_Collections_Generic_HashSet_Entity___ctor(frame__.stack1_2__);
    frame__.stack0_0__->removing = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.MarkUnsorted()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_MarkUnsorted_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList* stack0_0__;
} Monocle_EntityList_MarkUnsorted_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_MarkUnsorted(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_MarkUnsorted_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->unsorted = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->unsortedFrom = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.UpdateLists()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_UpdateLists_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_UpdateLists_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Monocle_Entity* entity2;
    Monocle_Entity* cur;
    Monocle_Entity* item;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    System_Collections_Generic_HashSet_Entity_* stack0_5__;
    Monocle_Entity* stack0_6__;
    Monocle_Scene* stack0_7__;
    Monocle_TagLists* stack0_8__;
    Monocle_Tracker* stack0_9__;
    Monocle_Pooler* stack0_10__;
    Monocle_EntityList* stack1_1__;
    System_Collections_Generic_List_Entity_* stack1_2__;
    Monocle_Entity* stack1_3__;
    Monocle_Scene* stack1_4__;
    System_Comparison_Entity_* stack1_5__;
    Monocle_Entity* stack2_1__;
    Monocle_EntityList* stack2_2__;
    System_Collections_Generic_List_Entity_* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local17___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local17___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_11___value_ptr__;
} Monocle_EntityList_UpdateLists_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_UpdateLists(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t addStart = 0;
    volatile bool addedAny = false;
    volatile int32_t i = 0;
    volatile int32_t j = 0;
    volatile int32_t idx = 0;
    volatile int32_t n = 0;
    volatile int32_t budget = 0;
    volatile int32_t shifts = 0;
    volatile bool fallback = false;
    volatile int32_t sortStart = 0;
    volatile int32_t i_2 = 0;
    volatile double d = 0.0;
    volatile int32_t j_2 = 0;
    volatile bool over = false;
    volatile System_Collections_Generic_List_Entity__Enumerator local17__;
    memset((void*)&local17__, 0x00, sizeof local17__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    System_Collections_Generic_List_Entity__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    double stack0_12__;
    int32_t stack1_0__;
    double stack1_6__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_UpdateLists_EXECUTION_FRAME__ frame__ =
        { NULL, 20, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local17___value_ptr__ = &local17__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toAdd;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_00cf;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    addStart = stack0_2__;
    stack0_2__ = 0;
    addedAny = (bool)stack0_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0093;
IL_0023:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toAdd;
    stack1_0__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->current;
    frame__.stack1_3__ = frame__.entity;
    stack0_4__ = System_Collections_Generic_HashSet_Entity__Contains__Monocle_Entity(frame__.stack0_5__, frame__.stack1_3__);
    if (stack0_4__ != false) goto IL_008f;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->current;
    frame__.stack1_3__ = frame__.entity;
    stack0_4__ = System_Collections_Generic_HashSet_Entity__Add__Monocle_Entity(frame__.stack0_5__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    frame__.stack1_3__ = frame__.entity;
    System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_3__);
    stack0_2__ = 1;
    addedAny = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_EntityList_get_Scene(frame__.stack0_0__);
    if (frame__.stack0_7__ == NULL) goto IL_008f;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_EntityList_get_Scene(frame__.stack0_0__);
    frame__.stack0_8__ = Monocle_Scene_get_TagLists(frame__.stack0_7__);
    frame__.stack1_3__ = frame__.entity;
    Monocle_TagLists_EntityAdded__Monocle_Entity(frame__.stack0_8__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_EntityList_get_Scene(frame__.stack0_0__);
    frame__.stack0_9__ = Monocle_Scene_get_Tracker(frame__.stack0_7__);
    frame__.stack1_3__ = frame__.entity;
    Monocle_Tracker_EntityAdded__Monocle_Entity(frame__.stack0_9__, frame__.stack1_3__);
    frame__.stack0_6__ = frame__.entity;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = Monocle_EntityList_get_Scene(frame__.stack1_1__);
    frame__.stack0_6__->vptr0__->Added__Monocle_Scene(frame__.stack0_6__, frame__.stack1_4__);
IL_008f:
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_0093:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->toAdd;
    stack1_0__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_0023;
    stack0_4__ = addedAny;
    if (stack0_4__ == false) goto IL_00cf;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->unsorted;
    if (stack0_4__ != false) goto IL_00bf;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->unsorted = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = addStart;
    frame__.stack0_0__->unsortedFrom = stack1_0__;
    goto IL_00cf;
IL_00bf:
    stack0_2__ = addStart;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->unsortedFrom;
    if (stack0_2__ >= stack1_0__) goto IL_00cf;
    frame__.stack0_0__ = this__;
    stack1_0__ = addStart;
    frame__.stack0_0__->unsortedFrom = stack1_0__;
IL_00cf:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toRemove;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_01b1;
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_0189;
IL_00e8:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toRemove;
    stack1_0__ = j;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.entity2 = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    frame__.stack1_3__ = frame__.entity2;
    stack0_2__ = System_Collections_Generic_List_Entity__IndexOf__Monocle_Entity(frame__.stack0_1__, frame__.stack1_3__);
    idx = stack0_2__;
    stack0_2__ = idx;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_0183;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->current;
    frame__.stack1_3__ = frame__.entity2;
    stack0_4__ = System_Collections_Generic_HashSet_Entity__Remove__Monocle_Entity(frame__.stack0_5__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack1_0__ = idx;
    System_Collections_Generic_List_Entity__RemoveAt__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_2__ = idx;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->unsortedFrom;
    if (stack0_2__ >= stack1_0__) goto IL_013e;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->unsortedFrom;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->unsortedFrom = stack1_0__;
IL_013e:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_EntityList_get_Scene(frame__.stack0_0__);
    if (frame__.stack0_7__ == NULL) goto IL_0183;
    frame__.stack0_6__ = frame__.entity2;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = Monocle_EntityList_get_Scene(frame__.stack1_1__);
    frame__.stack0_6__->vptr0__->Removed__Monocle_Scene(frame__.stack0_6__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_EntityList_get_Scene(frame__.stack0_0__);
    frame__.stack0_8__ = Monocle_Scene_get_TagLists(frame__.stack0_7__);
    frame__.stack1_3__ = frame__.entity2;
    Monocle_TagLists_EntityRemoved__Monocle_Entity(frame__.stack0_8__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_EntityList_get_Scene(frame__.stack0_0__);
    frame__.stack0_9__ = Monocle_Scene_get_Tracker(frame__.stack0_7__);
    frame__.stack1_3__ = frame__.entity2;
    Monocle_Tracker_EntityRemoved__Monocle_Entity(frame__.stack0_9__, frame__.stack1_3__);
    frame__.stack0_10__ = Monocle_Engine_get_Pooler();
    frame__.stack1_3__ = frame__.entity2;
    Monocle_Pooler_EntityRemoved__Monocle_Entity(frame__.stack0_10__, frame__.stack1_3__);
IL_0183:
    stack0_2__ = j;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    j = stack0_2__;
IL_0189:
    stack0_2__ = j;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->toRemove;
    stack1_0__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_00e8;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toRemove;
    System_Collections_Generic_List_Entity__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->removing;
    System_Collections_Generic_HashSet_Entity__Clear(frame__.stack0_5__);
IL_01b1:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->unsorted;
    if (stack0_4__ == false) goto IL_02ba;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->unsorted = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    n = stack0_2__;
    stack0_2__ = n;
    stack1_0__ = 4;
    stack0_2__ = stack0_2__ * stack1_0__;
    stack1_0__ = 64;
    stack0_2__ = stack0_2__ + stack1_0__;
    budget = stack0_2__;
    stack0_2__ = 0;
    shifts = stack0_2__;
    stack0_2__ = 0;
    fallback = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->unsortedFrom;
    stack1_0__ = 1;
    if (stack0_2__ < stack1_0__) goto IL_01f0;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->unsortedFrom;
    goto IL_01f1;
IL_01f0:
    stack0_2__ = 1;
IL_01f1:
    sortStart = stack0_2__;
    stack0_2__ = sortStart;
    stack1_0__ = n;
    if (stack0_2__ <= stack1_0__) goto IL_01fd;
    stack0_2__ = n;
    sortStart = stack0_2__;
IL_01fd:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->unsortedFrom = stack1_0__;
    stack0_2__ = sortStart;
    i_2 = stack0_2__;
    goto IL_029d;
IL_020d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack1_0__ = i_2;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.cur = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.cur;
    stack0_12__ = frame__.stack0_6__->actualDepth;
    d = stack0_12__;
    stack0_2__ = i_2;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ - stack1_0__;
    j_2 = stack0_2__;
    stack0_2__ = 0;
    over = (bool)stack0_2__;
    goto IL_0262;
IL_0230:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack1_0__ = j_2;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->entities;
    stack3_0__ = j_2;
    frame__.stack2_1__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack2_3__, stack3_0__);
    System_Collections_Generic_List_Entity__set_Item__System_Int32_Monocle_Entity(frame__.stack0_1__, stack1_0__, frame__.stack2_1__);
    stack0_2__ = j_2;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ - stack1_0__;
    j_2 = stack0_2__;
    stack0_2__ = shifts;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    stack1_0__ = stack0_2__;
    shifts = stack1_0__;
    stack1_0__ = budget;
    if (stack0_2__ <= stack1_0__) goto IL_0262;
    stack0_2__ = 1;
    over = (bool)stack0_2__;
    goto IL_027d;
IL_0262:
    stack0_2__ = j_2;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_027d;
    stack0_12__ = d;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->entities;
    stack2_0__ = j_2;
    frame__.stack1_3__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack1_2__, stack2_0__);
    stack1_6__ = frame__.stack1_3__->actualDepth;
    if (stack0_12__ > stack1_6__) goto IL_0230;
IL_027d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack1_0__ = j_2;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = frame__.cur;
    System_Collections_Generic_List_Entity__set_Item__System_Int32_Monocle_Entity(frame__.stack0_1__, stack1_0__, frame__.stack2_1__);
    stack0_4__ = over;
    if (stack0_4__ == false) goto IL_0297;
    stack0_2__ = 1;
    fallback = (bool)stack0_2__;
    goto IL_02a6;
IL_0297:
    stack0_2__ = i_2;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i_2 = stack0_2__;
IL_029d:
    stack0_2__ = i_2;
    stack1_0__ = n;
    if (stack0_2__ < stack1_0__) goto IL_020d;
IL_02a6:
    stack0_4__ = fallback;
    if (stack0_4__ == false) goto IL_02ba;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    frame__.stack1_5__ = *Monocle_EntityList_CompareDepth_REF__;
    System_Collections_Generic_List_Entity__Sort__System_Comparison_Entity_(frame__.stack0_1__, frame__.stack1_5__);
IL_02ba:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toAdd;
    stack0_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_02c9;
    il2c_return_unlink(&frame__);
IL_02c9:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toAwake;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->toAdd;
    System_Collections_Generic_List_Entity__AddRange__System_Collections_Generic_IEnumerable_Entity_(frame__.stack0_1__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Entity_, System_Collections_Generic_List_Entity_, frame__.stack1_2__));
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toAdd;
    System_Collections_Generic_List_Entity__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->adding;
    System_Collections_Generic_HashSet_Entity__Clear(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toAwake;
    stack0_11__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local17__ = stack0_11__;
    il2c_try(nest0, Monocle_EntityList_UpdateLists_ExceptionFilter0__)
    {
        goto IL_0324;
    IL_02ff:
        stack0_3__ = &local17__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.item = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.item;
        frame__.stack0_7__ = Monocle_Entity_get_Scene(frame__.stack0_6__);
        frame__.stack1_1__ = this__;
        frame__.stack1_4__ = Monocle_EntityList_get_Scene(frame__.stack1_1__);
        if (frame__.stack0_7__ != frame__.stack1_4__) goto IL_0324;
        frame__.stack0_6__ = frame__.item;
        frame__.stack1_1__ = this__;
        frame__.stack1_4__ = Monocle_EntityList_get_Scene(frame__.stack1_1__);
        frame__.stack0_6__->vptr0__->Awake__Monocle_Scene(frame__.stack0_6__, frame__.stack1_4__);
    IL_0324:
        stack0_3__ = &local17__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_02ff;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local17__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_033d);
    }
    il2c_end_try(nest0);
IL_033d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->toAwake;
    System_Collections_Generic_List_Entity__Clear(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.Add(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_Add__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_HashSet_Entity_* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack1_0__;
} Monocle_EntityList_Add__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_Add__Monocle_Entity(Monocle_EntityList* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_Add__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->adding;
    frame__.stack1_0__ = entity;
    stack0_2__ = System_Collections_Generic_HashSet_Entity__Contains__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0035;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->current;
    frame__.stack1_0__ = entity;
    stack0_2__ = System_Collections_Generic_HashSet_Entity__Contains__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0035;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->adding;
    frame__.stack1_0__ = entity;
    stack0_2__ = System_Collections_Generic_HashSet_Entity__Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->toAdd;
    frame__.stack1_0__ = entity;
    System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_3__, frame__.stack1_0__);
IL_0035:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.Remove(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_Remove__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_HashSet_Entity_* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack1_0__;
} Monocle_EntityList_Remove__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_Remove__Monocle_Entity(Monocle_EntityList* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_Remove__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->removing;
    frame__.stack1_0__ = entity;
    stack0_2__ = System_Collections_Generic_HashSet_Entity__Contains__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0035;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->current;
    frame__.stack1_0__ = entity;
    stack0_2__ = System_Collections_Generic_HashSet_Entity__Contains__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0035;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->removing;
    frame__.stack1_0__ = entity;
    stack0_2__ = System_Collections_Generic_HashSet_Entity__Add__Monocle_Entity(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->toRemove;
    frame__.stack1_0__ = entity;
    System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_3__, frame__.stack1_0__);
IL_0035:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.Add(System.Collections.Generic.IEnumerable(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_Add__System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_EntityList_Add__System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_Add__System_Collections_Generic_IEnumerable_Entity_(Monocle_EntityList* this__, System_Collections_Generic_IEnumerable_Entity_* entities)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_Add__System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string385__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.Remove(System.Collections.Generic.IEnumerable(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_Remove__System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_EntityList_Remove__System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_Remove__System_Collections_Generic_IEnumerable_Entity_(Monocle_EntityList* this__, System_Collections_Generic_IEnumerable_Entity_* entities)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_Remove__System_Collections_Generic_IEnumerable_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string386__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.Add(System.Array<Monocle.Entity>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_Add__System_Array__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_EntityList_Add__System_Array__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_Add__System_Array__Monocle_Entity(Monocle_EntityList* this__, il2c_arraytype(Monocle_Entity)* entities)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_Add__System_Array__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string387__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.Remove(System.Array<Monocle.Entity>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_Remove__System_Array__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_EntityList_Remove__System_Array__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_Remove__System_Array__Monocle_Entity(Monocle_EntityList* this__, il2c_arraytype(Monocle_Entity)* entities)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_Remove__System_Array__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string388__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    il2c_boxedtype(System_Collections_Generic_List_Entity__Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Entity_* Monocle_EntityList_GetEnumerator(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Collections_Generic_List_Entity__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_Entity_, sizeof(System_Collections_Generic_List_Entity__Enumerator), 2, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] Monocle.EntityList.System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_IEnumerator_Entity_* stack0_1__;
} Monocle_EntityList_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Monocle_EntityList_System_Collections_IEnumerable_GetEnumerator(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_EntityList_GetEnumerator(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_IEnumerator))));
}

///////////////////////////////////////
// [3] Monocle.EntityList.ToArray()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_ToArray_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_EntityList_ToArray_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(Monocle_Entity)* Monocle_EntityList_ToArray(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_ToArray_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string389__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.HasVisibleEntities(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_HasVisibleEntities__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_HasVisibleEntities__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_HasVisibleEntities__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_EntityList_HasVisibleEntities__System_Int32(Monocle_EntityList* this__, int32_t matchTags)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local2__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack0_6__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_HasVisibleEntities__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_HasVisibleEntities__System_Int32_ExceptionFilter0__)
    {
        goto IL_002b;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.entity = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.entity;
        stack0_4__ = frame__.stack0_5__->Visible;
        if (stack0_4__ == false) goto IL_002b;
        frame__.stack0_5__ = frame__.entity;
        stack1_0__ = matchTags;
        stack0_4__ = Monocle_Entity_TagCheck__System_Int32(frame__.stack0_5__, stack1_0__);
        if (stack0_4__ == false) goto IL_002b;
        stack0_6__ = 1;
        local2__ = (bool)stack0_6__;
        il2c_leave(nest0, 1);
    IL_002b:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0044);
        il2c_leave_bind(nest0, 1, IL_0046);
    }
    il2c_end_try(nest0);
IL_0044:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0046:
    stack0_4__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Monocle_Entity* entity_2;
    Monocle_EntityList* stack0_3__;
    System_Collections_Generic_List_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_String* stack0_8__;
    Monocle_EntityList* stack1_0__;
    System_Collections_Generic_List_Entity_* stack1_1__;
    System_String* stack1_3__;
    Monocle_Entity* stack2_0__;
    System_Type* stack2_1__;
    System_String* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_5___value_ptr__;
} Monocle_EntityList_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

static void cel_entitylist_update_orig(Monocle_EntityList* this__);
/* Port (PSP) perf: native entity update loop (avoids an IL2C call per entity; profiler path
 * falls back to the generated body). */
void Monocle_EntityList_Update(Monocle_EntityList* this__)
{
    System_Collections_Generic_List_Entity_* l;
    Monocle_Entity** arr;
    int n, i;
    if (*Monocle_Engine_PspLog_REF__) { cel_entitylist_update_orig(this__); return; }
    if (this__ == NULL) return;
    l = this__->entities;
    if (l == NULL || l->_size <= 0 || l->_items == NULL) return;
    arr = (Monocle_Entity**)il2c_array_item0ptr__(l->_items);
    n = l->_size;
    for (i = 0; i < n; i++) {
        Monocle_Entity* e = arr[i];
        if (e != NULL && e->Active) e->vptr0__->Update(e);
    }
}
static void cel_entitylist_update_orig(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;
    volatile System_Collections_Generic_List_Entity__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile int64_t __p0 = 0LL;
    volatile int64_t __p1 = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    int64_t stack0_7__;
    int32_t stack1_2__;
    int64_t stack1_4__;
    int64_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0039;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_002a;
IL_000b:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->entities;
    stack1_2__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    stack0_0__ = frame__.stack0_6__->Active;
    if (stack0_0__ == false) goto IL_0026;
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_6__->vptr0__->Update(frame__.stack0_6__);
IL_0026:
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_002a:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->entities;
    stack1_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_000b;
    il2c_return_unlink(&frame__);
IL_0039:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->entities;
    stack0_5__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_4__);
    local2__ = stack0_5__;
    il2c_try(nest0, Monocle_EntityList_Update_ExceptionFilter0__)
    {
        goto IL_009e;
    IL_0047:
        stack0_2__ = &local2__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.entity_2 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.entity_2;
        stack0_0__ = frame__.stack0_6__->Active;
        if (stack0_0__ == false) goto IL_009e;
        stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
        __p0 = stack0_7__;
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack0_6__->vptr0__->Update(frame__.stack0_6__);
        stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
        __p1 = stack0_7__;
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack0_8__ = frame__.stack0_6__->ProfKeyUpdate;
        if (frame__.stack0_8__ != NULL) goto IL_008e;
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack1_3__ = Scan_string390__;
        frame__.stack2_0__ = frame__.entity_2;
        frame__.stack2_1__ = System_Object_GetType((System_Object*)frame__.stack2_0__);
        frame__.stack2_2__ = frame__.stack2_1__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack2_1__);
        frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_2__);
        frame__.stack0_6__->ProfKeyUpdate = frame__.stack1_3__;
    IL_008e:
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack0_8__ = frame__.stack0_6__->ProfKeyUpdate;
        stack1_4__ = __p1;
        stack2_3__ = __p0;
        stack1_4__ = stack1_4__ - stack2_3__;
        Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_8__, stack1_4__);
    IL_009e:
        stack0_2__ = &local2__;
        stack0_0__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_0__ != false) goto IL_0047;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00b7);
    }
    il2c_end_try(nest0);
IL_00b7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Monocle_Entity* entity_2;
    Monocle_EntityList* stack0_3__;
    System_Collections_Generic_List_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_String* stack0_8__;
    Monocle_EntityList* stack1_0__;
    System_Collections_Generic_List_Entity_* stack1_1__;
    System_String* stack1_3__;
    Monocle_Entity* stack2_0__;
    System_Type* stack2_1__;
    System_String* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_5___value_ptr__;
} Monocle_EntityList_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

static void cel_entitylist_render_orig(Monocle_EntityList* this__);
void Monocle_EntityList_Render(Monocle_EntityList* this__)
{
    System_Collections_Generic_List_Entity_* l;
    Monocle_Entity** arr;
    int n, i;
    if (*Monocle_Engine_PspLog_REF__) { cel_entitylist_render_orig(this__); return; }
    if (this__ == NULL) return;
    l = this__->entities;
    if (l == NULL || l->_size <= 0 || l->_items == NULL) return;
    arr = (Monocle_Entity**)il2c_array_item0ptr__(l->_items);
    n = l->_size;
    for (i = 0; i < n; i++) {
        Monocle_Entity* e = arr[i];
        if (e != NULL && e->Visible) e->vptr0__->Render(e);
    }
}
static void cel_entitylist_render_orig(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;
    volatile System_Collections_Generic_List_Entity__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile int64_t __p0 = 0LL;
    volatile int64_t __p1 = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    int64_t stack0_7__;
    int32_t stack1_2__;
    int64_t stack1_4__;
    int64_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0039;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_002a;
IL_000b:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->entities;
    stack1_2__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    stack0_0__ = frame__.stack0_6__->Visible;
    if (stack0_0__ == false) goto IL_0026;
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_6__->vptr0__->Render(frame__.stack0_6__);
IL_0026:
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_002a:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->entities;
    stack1_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_000b;
    il2c_return_unlink(&frame__);
IL_0039:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->entities;
    stack0_5__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_4__);
    local2__ = stack0_5__;
    il2c_try(nest0, Monocle_EntityList_Render_ExceptionFilter0__)
    {
        goto IL_009e;
    IL_0047:
        stack0_2__ = &local2__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.entity_2 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.entity_2;
        stack0_0__ = frame__.stack0_6__->Visible;
        if (stack0_0__ == false) goto IL_009e;
        stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
        __p0 = stack0_7__;
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack0_6__->vptr0__->Render(frame__.stack0_6__);
        stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
        __p1 = stack0_7__;
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack0_8__ = frame__.stack0_6__->ProfKeyRender;
        if (frame__.stack0_8__ != NULL) goto IL_008e;
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack1_3__ = Scan_string391__;
        frame__.stack2_0__ = frame__.entity_2;
        frame__.stack2_1__ = System_Object_GetType((System_Object*)frame__.stack2_0__);
        frame__.stack2_2__ = frame__.stack2_1__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack2_1__);
        frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_2__);
        frame__.stack0_6__->ProfKeyRender = frame__.stack1_3__;
    IL_008e:
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack0_8__ = frame__.stack0_6__->ProfKeyRender;
        stack1_4__ = __p1;
        stack2_3__ = __p0;
        stack1_4__ = stack1_4__ - stack2_3__;
        Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_8__, stack1_4__);
    IL_009e:
        stack0_2__ = &local2__;
        stack0_0__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_0__ != false) goto IL_0047;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00b7);
    }
    il2c_end_try(nest0);
IL_00b7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.RenderOnly(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_RenderOnly__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_RenderOnly__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Monocle_Entity* entity_2;
    Monocle_EntityList* stack0_3__;
    System_Collections_Generic_List_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_String* stack0_8__;
    Monocle_EntityList* stack1_0__;
    System_Collections_Generic_List_Entity_* stack1_1__;
    System_String* stack1_3__;
    Monocle_Entity* stack2_0__;
    System_Type* stack2_1__;
    System_String* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_5___value_ptr__;
} Monocle_EntityList_RenderOnly__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_RenderOnly__System_Int32(Monocle_EntityList* this__, int32_t matchTags)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;
    volatile System_Collections_Generic_List_Entity__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile int64_t __p0 = 0LL;
    volatile int64_t __p1 = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    int64_t stack0_7__;
    int32_t stack1_2__;
    int64_t stack1_4__;
    int64_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_RenderOnly__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0042;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0033;
IL_000b:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->entities;
    stack1_2__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    stack0_0__ = frame__.stack0_6__->Visible;
    if (stack0_0__ == false) goto IL_002f;
    frame__.stack0_6__ = frame__.entity;
    stack1_2__ = matchTags;
    stack0_0__ = Monocle_Entity_TagCheck__System_Int32(frame__.stack0_6__, stack1_2__);
    if (stack0_0__ == false) goto IL_002f;
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_6__->vptr0__->Render(frame__.stack0_6__);
IL_002f:
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0033:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->entities;
    stack1_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_000b;
    il2c_return_unlink(&frame__);
IL_0042:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->entities;
    stack0_5__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_4__);
    local2__ = stack0_5__;
    il2c_try(nest0, Monocle_EntityList_RenderOnly__System_Int32_ExceptionFilter0__)
    {
        goto IL_00b0;
    IL_0050:
        stack0_2__ = &local2__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.entity_2 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.entity_2;
        stack0_0__ = frame__.stack0_6__->Visible;
        if (stack0_0__ == false) goto IL_00b0;
        frame__.stack0_6__ = frame__.entity_2;
        stack1_2__ = matchTags;
        stack0_0__ = Monocle_Entity_TagCheck__System_Int32(frame__.stack0_6__, stack1_2__);
        if (stack0_0__ == false) goto IL_00b0;
        stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
        __p0 = stack0_7__;
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack0_6__->vptr0__->Render(frame__.stack0_6__);
        stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
        __p1 = stack0_7__;
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack0_8__ = frame__.stack0_6__->ProfKeyHud;
        if (frame__.stack0_8__ != NULL) goto IL_00a0;
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack1_3__ = Scan_string392__;
        frame__.stack2_0__ = frame__.entity_2;
        frame__.stack2_1__ = System_Object_GetType((System_Object*)frame__.stack2_0__);
        frame__.stack2_2__ = frame__.stack2_1__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack2_1__);
        frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_2__);
        frame__.stack0_6__->ProfKeyHud = frame__.stack1_3__;
    IL_00a0:
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack0_8__ = frame__.stack0_6__->ProfKeyHud;
        stack1_4__ = __p1;
        stack2_3__ = __p0;
        stack1_4__ = stack1_4__ - stack2_3__;
        Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_8__, stack1_4__);
    IL_00b0:
        stack0_2__ = &local2__;
        stack0_0__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_0__ != false) goto IL_0050;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00c9);
    }
    il2c_end_try(nest0);
IL_00c9:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.RenderOnlyFullMatch(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_RenderOnlyFullMatch__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_EntityList_RenderOnlyFullMatch__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_RenderOnlyFullMatch__System_Int32(Monocle_EntityList* this__, int32_t matchTags)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_RenderOnlyFullMatch__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string393__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.RenderExcept(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_RenderExcept__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_RenderExcept__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Monocle_Entity* entity_2;
    Monocle_EntityList* stack0_3__;
    System_Collections_Generic_List_Entity_* stack0_4__;
    Monocle_Entity* stack0_6__;
    System_String* stack0_8__;
    Monocle_EntityList* stack1_0__;
    System_Collections_Generic_List_Entity_* stack1_1__;
    System_String* stack1_3__;
    Monocle_Entity* stack2_0__;
    System_Type* stack2_1__;
    System_String* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_5___value_ptr__;
} Monocle_EntityList_RenderExcept__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_RenderExcept__System_Int32(Monocle_EntityList* this__, int32_t excludeTags)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;
    volatile System_Collections_Generic_List_Entity__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile int64_t __p0 = 0LL;
    volatile int64_t __p1 = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    int64_t stack0_7__;
    int32_t stack1_2__;
    int64_t stack1_4__;
    int64_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_RenderExcept__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0042;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0033;
IL_000b:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->entities;
    stack1_2__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    stack0_0__ = frame__.stack0_6__->Visible;
    if (stack0_0__ == false) goto IL_002f;
    frame__.stack0_6__ = frame__.entity;
    stack1_2__ = excludeTags;
    stack0_0__ = Monocle_Entity_TagCheck__System_Int32(frame__.stack0_6__, stack1_2__);
    if (stack0_0__ != false) goto IL_002f;
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_6__->vptr0__->Render(frame__.stack0_6__);
IL_002f:
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0033:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->entities;
    stack1_2__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_000b;
    il2c_return_unlink(&frame__);
IL_0042:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->entities;
    stack0_5__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_4__);
    local2__ = stack0_5__;
    il2c_try(nest0, Monocle_EntityList_RenderExcept__System_Int32_ExceptionFilter0__)
    {
        goto IL_00b0;
    IL_0050:
        stack0_2__ = &local2__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.entity_2 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.entity_2;
        stack0_0__ = frame__.stack0_6__->Visible;
        if (stack0_0__ == false) goto IL_00b0;
        frame__.stack0_6__ = frame__.entity_2;
        stack1_2__ = excludeTags;
        stack0_0__ = Monocle_Entity_TagCheck__System_Int32(frame__.stack0_6__, stack1_2__);
        if (stack0_0__ != false) goto IL_00b0;
        stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
        __p0 = stack0_7__;
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack0_6__->vptr0__->Render(frame__.stack0_6__);
        stack0_7__ = System_Diagnostics_Stopwatch_GetTimestamp();
        __p1 = stack0_7__;
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack0_8__ = frame__.stack0_6__->ProfKeyRender;
        if (frame__.stack0_8__ != NULL) goto IL_00a0;
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack1_3__ = Scan_string391__;
        frame__.stack2_0__ = frame__.entity_2;
        frame__.stack2_1__ = System_Object_GetType((System_Object*)frame__.stack2_0__);
        frame__.stack2_2__ = frame__.stack2_1__->vptr0__->get_Name((System_Reflection_MemberInfo*)frame__.stack2_1__);
        frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_2__);
        frame__.stack0_6__->ProfKeyRender = frame__.stack1_3__;
    IL_00a0:
        frame__.stack0_6__ = frame__.entity_2;
        frame__.stack0_8__ = frame__.stack0_6__->ProfKeyRender;
        stack1_4__ = __p1;
        stack2_3__ = __p0;
        stack1_4__ = stack1_4__ - stack2_3__;
        Monocle_Engine_Prof__System_String_System_Int64(frame__.stack0_8__, stack1_4__);
    IL_00b0:
        stack0_2__ = &local2__;
        stack0_0__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_0__ != false) goto IL_0050;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00c9);
    }
    il2c_end_try(nest0);
IL_00c9:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.DebugRender(Monocle.Camera)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_DebugRender__Monocle_Camera_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_DebugRender__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Monocle_Camera* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_DebugRender__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_DebugRender__Monocle_Camera(Monocle_EntityList* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_DebugRender__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_DebugRender__Monocle_Camera_ExceptionFilter0__)
    {
        goto IL_001b;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.stack1_0__ = camera;
        frame__.stack0_5__->vptr0__->DebugRender__Monocle_Camera(frame__.stack0_5__, frame__.stack1_0__);
    IL_001b:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0034);
    }
    il2c_end_try(nest0);
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.HandleGraphicsReset()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_HandleGraphicsReset_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_HandleGraphicsReset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_HandleGraphicsReset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_HandleGraphicsReset(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_HandleGraphicsReset_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_HandleGraphicsReset_ExceptionFilter0__)
    {
        goto IL_001a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.stack0_5__->vptr0__->HandleGraphicsReset(frame__.stack0_5__);
    IL_001a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0033);
    }
    il2c_end_try(nest0);
IL_0033:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.HandleGraphicsCreate()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_HandleGraphicsCreate_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_HandleGraphicsCreate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_HandleGraphicsCreate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList_HandleGraphicsCreate(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_HandleGraphicsCreate_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_HandleGraphicsCreate_ExceptionFilter0__)
    {
        goto IL_001a;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.stack0_5__->vptr0__->HandleGraphicsCreate(frame__.stack0_5__);
    IL_001a:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0033);
    }
    il2c_end_try(nest0);
IL_0033:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList___c* stack0_0__;
    System_Comparison_Entity_* stack0_1__;
} Monocle_EntityList__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_EntityList___c___9_REF__;
    stack1_0__ = (intptr_t)Monocle_EntityList___c___cctor_b__43_0__Monocle_Entity_Monocle_Entity;
    frame__.stack0_1__ = il2c_new_delegate(System_Comparison_Entity_, (System_Object*)frame__.stack0_0__, stack1_0__);
    Monocle_EntityList_STATIC_FIELDS__.CompareDepth = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(WindController)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_WindController__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_WindController__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_WindController* local2__;
    Celeste_WindController* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_WindController* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_WindController__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_WindController* Monocle_EntityList_FindFirst_WindController_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_WindController** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_WindController__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_WindController__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_WindController);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_WindController);
        frame__.stack0_6__ = (Celeste_WindController*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_WindController*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(Snowball)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_Snowball__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_Snowball__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_Snowball* local2__;
    Celeste_Snowball* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_Snowball* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_Snowball__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Snowball* Monocle_EntityList_FindFirst_Snowball_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_Snowball** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_Snowball__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_Snowball__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Snowball);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Snowball);
        frame__.stack0_6__ = (Celeste_Snowball*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_Snowball*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(TotalStrawberriesDisplay)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_TotalStrawberriesDisplay__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_TotalStrawberriesDisplay__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_TotalStrawberriesDisplay* local2__;
    Celeste_TotalStrawberriesDisplay* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_TotalStrawberriesDisplay* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_TotalStrawberriesDisplay__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TotalStrawberriesDisplay* Monocle_EntityList_FindFirst_TotalStrawberriesDisplay_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_TotalStrawberriesDisplay** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_TotalStrawberriesDisplay__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_TotalStrawberriesDisplay__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_TotalStrawberriesDisplay);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_TotalStrawberriesDisplay);
        frame__.stack0_6__ = (Celeste_TotalStrawberriesDisplay*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_TotalStrawberriesDisplay*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(TheoCrystal)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_TheoCrystal__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_TheoCrystal__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_TheoCrystal* local2__;
    Celeste_TheoCrystal* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_TheoCrystal* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_TheoCrystal__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TheoCrystal* Monocle_EntityList_FindFirst_TheoCrystal_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_TheoCrystal** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_TheoCrystal__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_TheoCrystal__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_TheoCrystal);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_TheoCrystal);
        frame__.stack0_6__ = (Celeste_TheoCrystal*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_TheoCrystal*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(TempleEye)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_TempleEye__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_TempleEye__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_TempleEye_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_TempleEye_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_TempleEye* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_TempleEye* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_TempleEye__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_TempleEye_* Monocle_EntityList_FindAll_TempleEye_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_TempleEye__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_TempleEye_);
    System_Collections_Generic_List_TempleEye___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_TempleEye__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_TempleEye);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_TempleEye);
        frame__.stack1_1__ = (Celeste_TempleEye*)frame__.stack1_1__;
        System_Collections_Generic_List_TempleEye__Add__Celeste_TempleEye(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(HeartGem)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_HeartGem__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_HeartGem__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_HeartGem* local2__;
    Celeste_HeartGem* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_HeartGem* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_HeartGem__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_HeartGem* Monocle_EntityList_FindFirst_HeartGem_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_HeartGem** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_HeartGem__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_HeartGem__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_HeartGem);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_HeartGem);
        frame__.stack0_6__ = (Celeste_HeartGem*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_HeartGem*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(SandwichLava)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_SandwichLava__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_SandwichLava__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_SandwichLava_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_SandwichLava_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_SandwichLava* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_SandwichLava* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_SandwichLava__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_SandwichLava_* Monocle_EntityList_FindAll_SandwichLava_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_SandwichLava__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_SandwichLava_);
    System_Collections_Generic_List_SandwichLava___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_SandwichLava__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_SandwichLava);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_SandwichLava);
        frame__.stack1_1__ = (Celeste_SandwichLava*)frame__.stack1_1__;
        System_Collections_Generic_List_SandwichLava__Add__Celeste_SandwichLava(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(Decal)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_Decal__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_Decal__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Decal_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_Decal_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_Decal* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_Decal* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_Decal__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Decal_* Monocle_EntityList_FindAll_Decal_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_Decal__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Decal_);
    System_Collections_Generic_List_Decal___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_Decal__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_Decal);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Decal);
        frame__.stack1_1__ = (Celeste_Decal*)frame__.stack1_1__;
        System_Collections_Generic_List_Decal__Add__Celeste_Decal(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(RumbleTrigger)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_RumbleTrigger__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_RumbleTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_RumbleTrigger_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_RumbleTrigger_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_RumbleTrigger* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_RumbleTrigger* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_RumbleTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_RumbleTrigger_* Monocle_EntityList_FindAll_RumbleTrigger_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_RumbleTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_RumbleTrigger_);
    System_Collections_Generic_List_RumbleTrigger___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_RumbleTrigger__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_RumbleTrigger);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_RumbleTrigger);
        frame__.stack1_1__ = (Celeste_RumbleTrigger*)frame__.stack1_1__;
        System_Collections_Generic_List_RumbleTrigger__Add__Celeste_RumbleTrigger(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(NPC)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_NPC__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_NPC__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_NPC* local2__;
    Celeste_NPC* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_NPC* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_NPC__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_NPC* Monocle_EntityList_FindFirst_NPC_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_NPC** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_NPC__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_NPC__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_NPC);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_NPC);
        frame__.stack0_6__ = (Celeste_NPC*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_NPC*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(NPC03_Oshiro_Lobby)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_NPC03_Oshiro_Lobby__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_NPC03_Oshiro_Lobby__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_NPC03_Oshiro_Lobby* local2__;
    Celeste_NPC03_Oshiro_Lobby* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_NPC03_Oshiro_Lobby* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_NPC03_Oshiro_Lobby__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_NPC03_Oshiro_Lobby* Monocle_EntityList_FindFirst_NPC03_Oshiro_Lobby_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_NPC03_Oshiro_Lobby** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_NPC03_Oshiro_Lobby__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_NPC03_Oshiro_Lobby__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_NPC03_Oshiro_Lobby);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_NPC03_Oshiro_Lobby);
        frame__.stack0_6__ = (Celeste_NPC03_Oshiro_Lobby*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_NPC03_Oshiro_Lobby*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(Gondola)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_Gondola__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_Gondola__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_Gondola* local2__;
    Celeste_Gondola* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_Gondola* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_Gondola__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Gondola* Monocle_EntityList_FindFirst_Gondola_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_Gondola** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_Gondola__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_Gondola__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Gondola);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Gondola);
        frame__.stack0_6__ = (Celeste_Gondola*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_Gondola*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(Player)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_Player__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_Player__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_Player* local2__;
    Celeste_Player* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_Player* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_Player__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player* Monocle_EntityList_FindFirst_Player_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_Player** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_Player__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_Player__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Player);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Player);
        frame__.stack0_6__ = (Celeste_Player*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_Player*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(SandwichLava)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_SandwichLava__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_SandwichLava__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_SandwichLava* local2__;
    Celeste_SandwichLava* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_SandwichLava* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_SandwichLava__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SandwichLava* Monocle_EntityList_FindFirst_SandwichLava_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_SandwichLava** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_SandwichLava__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_SandwichLava__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_SandwichLava);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_SandwichLava);
        frame__.stack0_6__ = (Celeste_SandwichLava*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_SandwichLava*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(Lightning)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_Lightning__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_Lightning__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Lightning_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_Lightning_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_Lightning* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_Lightning* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_Lightning__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Lightning_* Monocle_EntityList_FindAll_Lightning_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_Lightning__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Lightning_);
    System_Collections_Generic_List_Lightning___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_Lightning__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_Lightning);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Lightning);
        frame__.stack1_1__ = (Celeste_Lightning*)frame__.stack1_1__;
        System_Collections_Generic_List_Lightning__Add__Celeste_Lightning(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(FlingBird)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_FlingBird__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_FlingBird__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_FlingBird* local2__;
    Celeste_FlingBird* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_FlingBird* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_FlingBird__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FlingBird* Monocle_EntityList_FindFirst_FlingBird_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_FlingBird** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_FlingBird__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_FlingBird__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_FlingBird);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_FlingBird);
        frame__.stack0_6__ = (Celeste_FlingBird*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_FlingBird*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(LightningRenderer)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_LightningRenderer__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_LightningRenderer__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_LightningRenderer* local2__;
    Celeste_LightningRenderer* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_LightningRenderer* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_LightningRenderer__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_LightningRenderer* Monocle_EntityList_FindFirst_LightningRenderer_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_LightningRenderer** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_LightningRenderer__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_LightningRenderer__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_LightningRenderer);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_LightningRenderer);
        frame__.stack0_6__ = (Celeste_LightningRenderer*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_LightningRenderer*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(GameplayStats)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_GameplayStats__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_GameplayStats__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_GameplayStats* local2__;
    Celeste_GameplayStats* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_GameplayStats* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_GameplayStats__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_GameplayStats* Monocle_EntityList_FindFirst_GameplayStats_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_GameplayStats** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_GameplayStats__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_GameplayStats__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_GameplayStats);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_GameplayStats);
        frame__.stack0_6__ = (Celeste_GameplayStats*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_GameplayStats*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(CameraOffsetTrigger)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_CameraOffsetTrigger__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_CameraOffsetTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_CameraOffsetTrigger_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_CameraOffsetTrigger_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_CameraOffsetTrigger* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_CameraOffsetTrigger* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_CameraOffsetTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_CameraOffsetTrigger_* Monocle_EntityList_FindAll_CameraOffsetTrigger_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_CameraOffsetTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_CameraOffsetTrigger_);
    System_Collections_Generic_List_CameraOffsetTrigger___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_CameraOffsetTrigger__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_CameraOffsetTrigger);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_CameraOffsetTrigger);
        frame__.stack1_1__ = (Celeste_CameraOffsetTrigger*)frame__.stack1_1__;
        System_Collections_Generic_List_CameraOffsetTrigger__Add__Celeste_CameraOffsetTrigger(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(AbsorbOrb)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_AbsorbOrb__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_AbsorbOrb__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AbsorbOrb_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_AbsorbOrb_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_AbsorbOrb* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_AbsorbOrb* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_AbsorbOrb__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_AbsorbOrb_* Monocle_EntityList_FindAll_AbsorbOrb_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_AbsorbOrb__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_AbsorbOrb_);
    System_Collections_Generic_List_AbsorbOrb___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_AbsorbOrb__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_AbsorbOrb);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_AbsorbOrb);
        frame__.stack1_1__ = (Celeste_AbsorbOrb*)frame__.stack1_1__;
        System_Collections_Generic_List_AbsorbOrb__Add__Celeste_AbsorbOrb(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(Strawberry)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_Strawberry__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_Strawberry__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Strawberry_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_Strawberry_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_Strawberry* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_Strawberry* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_Strawberry__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Strawberry_* Monocle_EntityList_FindAll_Strawberry_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_Strawberry__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Strawberry_);
    System_Collections_Generic_List_Strawberry___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_Strawberry__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_Strawberry);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Strawberry);
        frame__.stack1_1__ = (Celeste_Strawberry*)frame__.stack1_1__;
        System_Collections_Generic_List_Strawberry__Add__Celeste_Strawberry(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(FlingBird)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_FlingBird__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_FlingBird__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_FlingBird_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_FlingBird_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_FlingBird* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_FlingBird* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_FlingBird__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_FlingBird_* Monocle_EntityList_FindAll_FlingBird_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_FlingBird__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_FlingBird_);
    System_Collections_Generic_List_FlingBird___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_FlingBird__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_FlingBird);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_FlingBird);
        frame__.stack1_1__ = (Celeste_FlingBird*)frame__.stack1_1__;
        System_Collections_Generic_List_FlingBird__Add__Celeste_FlingBird(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(Lightning)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_Lightning__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_Lightning__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_Lightning* local2__;
    Celeste_Lightning* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_Lightning* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_Lightning__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Lightning* Monocle_EntityList_FindFirst_Lightning_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_Lightning** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_Lightning__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_Lightning__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Lightning);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Lightning);
        frame__.stack0_6__ = (Celeste_Lightning*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_Lightning*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(FinalBoss)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_FinalBoss__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_FinalBoss__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_FinalBoss* local2__;
    Celeste_FinalBoss* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_FinalBoss* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_FinalBoss__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FinalBoss* Monocle_EntityList_FindFirst_FinalBoss_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_FinalBoss** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_FinalBoss__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_FinalBoss__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_FinalBoss);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_FinalBoss);
        frame__.stack0_6__ = (Celeste_FinalBoss*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_FinalBoss*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(BirdNPC)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_BirdNPC__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_BirdNPC__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_BirdNPC* local2__;
    Celeste_BirdNPC* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_BirdNPC* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_BirdNPC__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BirdNPC* Monocle_EntityList_FindFirst_BirdNPC_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_BirdNPC** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_BirdNPC__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_BirdNPC__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_BirdNPC);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_BirdNPC);
        frame__.stack0_6__ = (Celeste_BirdNPC*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_BirdNPC*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(TempleMirrorPortal)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_TempleMirrorPortal__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_TempleMirrorPortal__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_TempleMirrorPortal* local2__;
    Celeste_TempleMirrorPortal* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_TempleMirrorPortal* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_TempleMirrorPortal__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TempleMirrorPortal* Monocle_EntityList_FindFirst_TempleMirrorPortal_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_TempleMirrorPortal** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_TempleMirrorPortal__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_TempleMirrorPortal__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_TempleMirrorPortal);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_TempleMirrorPortal);
        frame__.stack0_6__ = (Celeste_TempleMirrorPortal*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_TempleMirrorPortal*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(ClutterBlock)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_ClutterBlock__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_ClutterBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlock_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_ClutterBlock_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_ClutterBlock* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_ClutterBlock* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_ClutterBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_ClutterBlock_* Monocle_EntityList_FindAll_ClutterBlock_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_ClutterBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ClutterBlock_);
    System_Collections_Generic_List_ClutterBlock___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_ClutterBlock__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_ClutterBlock);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_ClutterBlock);
        frame__.stack1_1__ = (Celeste_ClutterBlock*)frame__.stack1_1__;
        System_Collections_Generic_List_ClutterBlock__Add__Celeste_ClutterBlock(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(ClutterBlockBase)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_ClutterBlockBase__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_ClutterBlockBase__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockBase_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_ClutterBlockBase_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_ClutterBlockBase* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_ClutterBlockBase* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_ClutterBlockBase__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_ClutterBlockBase_* Monocle_EntityList_FindAll_ClutterBlockBase_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_ClutterBlockBase__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ClutterBlockBase_);
    System_Collections_Generic_List_ClutterBlockBase___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_ClutterBlockBase__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_ClutterBlockBase);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_ClutterBlockBase);
        frame__.stack1_1__ = (Celeste_ClutterBlockBase*)frame__.stack1_1__;
        System_Collections_Generic_List_ClutterBlockBase__Add__Celeste_ClutterBlockBase(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(MoonGlitchBackgroundTrigger)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_MoonGlitchBackgroundTrigger__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_MoonGlitchBackgroundTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_MoonGlitchBackgroundTrigger* local2__;
    Celeste_MoonGlitchBackgroundTrigger* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_MoonGlitchBackgroundTrigger* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_MoonGlitchBackgroundTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_MoonGlitchBackgroundTrigger* Monocle_EntityList_FindFirst_MoonGlitchBackgroundTrigger_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_MoonGlitchBackgroundTrigger** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_MoonGlitchBackgroundTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_MoonGlitchBackgroundTrigger__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_MoonGlitchBackgroundTrigger);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_MoonGlitchBackgroundTrigger);
        frame__.stack0_6__ = (Celeste_MoonGlitchBackgroundTrigger*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_MoonGlitchBackgroundTrigger*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(LockBlock)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_LockBlock__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_LockBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_LockBlock_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_LockBlock_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_LockBlock* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_LockBlock* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_LockBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_LockBlock_* Monocle_EntityList_FindAll_LockBlock_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_LockBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_LockBlock_);
    System_Collections_Generic_List_LockBlock___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_LockBlock__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_LockBlock);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_LockBlock);
        frame__.stack1_1__ = (Celeste_LockBlock*)frame__.stack1_1__;
        System_Collections_Generic_List_LockBlock__Add__Celeste_LockBlock(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(Booster)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_Booster__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_Booster__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_Booster* local2__;
    Celeste_Booster* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_Booster* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_Booster__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Booster* Monocle_EntityList_FindFirst_Booster_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_Booster** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_Booster__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_Booster__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Booster);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Booster);
        frame__.stack0_6__ = (Celeste_Booster*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_Booster*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(Textbox)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_Textbox__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_Textbox__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_Textbox* local2__;
    Celeste_Textbox* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_Textbox* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_Textbox__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Textbox* Monocle_EntityList_FindFirst_Textbox_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_Textbox** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_Textbox__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_Textbox__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Textbox);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Textbox);
        frame__.stack0_6__ = (Celeste_Textbox*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_Textbox*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(BadelineBoost)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_BadelineBoost__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_BadelineBoost__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_BadelineBoost* local2__;
    Celeste_BadelineBoost* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_BadelineBoost* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_BadelineBoost__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BadelineBoost* Monocle_EntityList_FindFirst_BadelineBoost_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_BadelineBoost** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_BadelineBoost__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_BadelineBoost__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_BadelineBoost);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_BadelineBoost);
        frame__.stack0_6__ = (Celeste_BadelineBoost*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_BadelineBoost*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(NPC08_Granny)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_NPC08_Granny__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_NPC08_Granny__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_NPC08_Granny* local2__;
    Celeste_NPC08_Granny* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_NPC08_Granny* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_NPC08_Granny__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_NPC08_Granny* Monocle_EntityList_FindFirst_NPC08_Granny_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_NPC08_Granny** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_NPC08_Granny__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_NPC08_Granny__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_NPC08_Granny);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_NPC08_Granny);
        frame__.stack0_6__ = (Celeste_NPC08_Granny*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_NPC08_Granny*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(NPC08_Theo)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_NPC08_Theo__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_NPC08_Theo__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_NPC08_Theo* local2__;
    Celeste_NPC08_Theo* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_NPC08_Theo* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_NPC08_Theo__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_NPC08_Theo* Monocle_EntityList_FindFirst_NPC08_Theo_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_NPC08_Theo** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_NPC08_Theo__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_NPC08_Theo__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_NPC08_Theo);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_NPC08_Theo);
        frame__.stack0_6__ = (Celeste_NPC08_Theo*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_NPC08_Theo*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(SpeedrunTimerDisplay)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_SpeedrunTimerDisplay__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_SpeedrunTimerDisplay__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_SpeedrunTimerDisplay* local2__;
    Celeste_SpeedrunTimerDisplay* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_SpeedrunTimerDisplay* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_SpeedrunTimerDisplay__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SpeedrunTimerDisplay* Monocle_EntityList_FindFirst_SpeedrunTimerDisplay_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_SpeedrunTimerDisplay** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_SpeedrunTimerDisplay__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_SpeedrunTimerDisplay__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_SpeedrunTimerDisplay);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_SpeedrunTimerDisplay);
        frame__.stack0_6__ = (Celeste_SpeedrunTimerDisplay*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_SpeedrunTimerDisplay*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(CreditsTrigger)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_CreditsTrigger__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_CreditsTrigger__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_CreditsTrigger_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_CreditsTrigger_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_CreditsTrigger* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_CreditsTrigger* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_CreditsTrigger__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_CreditsTrigger_* Monocle_EntityList_FindAll_CreditsTrigger_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_CreditsTrigger__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_CreditsTrigger_);
    System_Collections_Generic_List_CreditsTrigger___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_CreditsTrigger__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_CreditsTrigger);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_CreditsTrigger);
        frame__.stack1_1__ = (Celeste_CreditsTrigger*)frame__.stack1_1__;
        System_Collections_Generic_List_CreditsTrigger__Add__Celeste_CreditsTrigger(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(Bonfire)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_Bonfire__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_Bonfire__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_Bonfire* local2__;
    Celeste_Bonfire* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_Bonfire* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_Bonfire__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Bonfire* Monocle_EntityList_FindFirst_Bonfire_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_Bonfire** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_Bonfire__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_Bonfire__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Bonfire);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Bonfire);
        frame__.stack0_6__ = (Celeste_Bonfire*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_Bonfire*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(Plateau)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_Plateau__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_Plateau__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_Plateau* local2__;
    Celeste_Plateau* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_Plateau* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_Plateau__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Plateau* Monocle_EntityList_FindFirst_Plateau_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_Plateau** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_Plateau__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_Plateau__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Plateau);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Plateau);
        frame__.stack0_6__ = (Celeste_Plateau*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_Plateau*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(StarJumpController)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_StarJumpController__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_StarJumpController__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_StarJumpController* local2__;
    Celeste_StarJumpController* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_StarJumpController* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_StarJumpController__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_StarJumpController* Monocle_EntityList_FindFirst_StarJumpController_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_StarJumpController** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_StarJumpController__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_StarJumpController__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_StarJumpController);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_StarJumpController);
        frame__.stack0_6__ = (Celeste_StarJumpController*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_StarJumpController*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(StarJumpBlock)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_StarJumpBlock__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_StarJumpBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_StarJumpBlock_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_StarJumpBlock_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_StarJumpBlock* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_StarJumpBlock* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_StarJumpBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_StarJumpBlock_* Monocle_EntityList_FindAll_StarJumpBlock_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_StarJumpBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_StarJumpBlock_);
    System_Collections_Generic_List_StarJumpBlock___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_StarJumpBlock__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_StarJumpBlock);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_StarJumpBlock);
        frame__.stack1_1__ = (Celeste_StarJumpBlock*)frame__.stack1_1__;
        System_Collections_Generic_List_StarJumpBlock__Add__Celeste_StarJumpBlock(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(FlyFeather)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_FlyFeather__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_FlyFeather__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_FlyFeather_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_FlyFeather_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_FlyFeather* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_FlyFeather* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_FlyFeather__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_FlyFeather_* Monocle_EntityList_FindAll_FlyFeather_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_FlyFeather__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_FlyFeather_);
    System_Collections_Generic_List_FlyFeather___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_FlyFeather__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_FlyFeather);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_FlyFeather);
        frame__.stack1_1__ = (Celeste_FlyFeather*)frame__.stack1_1__;
        System_Collections_Generic_List_FlyFeather__Add__Celeste_FlyFeather(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(JumpThru)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_JumpThru__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_JumpThru__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_JumpThru_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_JumpThru_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_JumpThru* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_JumpThru* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_JumpThru__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_JumpThru_* Monocle_EntityList_FindAll_JumpThru_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_JumpThru__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_JumpThru_);
    System_Collections_Generic_List_JumpThru___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_JumpThru__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_JumpThru);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_JumpThru);
        frame__.stack1_1__ = (Celeste_JumpThru*)frame__.stack1_1__;
        System_Collections_Generic_List_JumpThru__Add__Celeste_JumpThru(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(NPC06_Theo_Ending)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_NPC06_Theo_Ending__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_NPC06_Theo_Ending__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_NPC06_Theo_Ending* local2__;
    Celeste_NPC06_Theo_Ending* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_NPC06_Theo_Ending* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_NPC06_Theo_Ending__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_NPC06_Theo_Ending* Monocle_EntityList_FindFirst_NPC06_Theo_Ending_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_NPC06_Theo_Ending** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_NPC06_Theo_Ending__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_NPC06_Theo_Ending__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_NPC06_Theo_Ending);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_NPC06_Theo_Ending);
        frame__.stack0_6__ = (Celeste_NPC06_Theo_Ending*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_NPC06_Theo_Ending*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(TheoPhone)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_TheoPhone__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_TheoPhone__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_TheoPhone* local2__;
    Celeste_TheoPhone* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_TheoPhone* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_TheoPhone__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TheoPhone* Monocle_EntityList_FindFirst_TheoPhone_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_TheoPhone** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_TheoPhone__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_TheoPhone__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_TheoPhone);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_TheoPhone);
        frame__.stack0_6__ = (Celeste_TheoPhone*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_TheoPhone*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(TheoCrystalPedestal)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_TheoCrystalPedestal__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_TheoCrystalPedestal__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_TheoCrystalPedestal* local2__;
    Celeste_TheoCrystalPedestal* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_TheoCrystalPedestal* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_TheoCrystalPedestal__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TheoCrystalPedestal* Monocle_EntityList_FindFirst_TheoCrystalPedestal_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_TheoCrystalPedestal** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_TheoCrystalPedestal__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_TheoCrystalPedestal__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_TheoCrystalPedestal);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_TheoCrystalPedestal);
        frame__.stack0_6__ = (Celeste_TheoCrystalPedestal*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_TheoCrystalPedestal*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(TempleMirror)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_TempleMirror__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_TempleMirror__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_TempleMirror* local2__;
    Celeste_TempleMirror* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_TempleMirror* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_TempleMirror__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TempleMirror* Monocle_EntityList_FindFirst_TempleMirror_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_TempleMirror** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_TempleMirror__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_TempleMirror__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_TempleMirror);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_TempleMirror);
        frame__.stack0_6__ = (Celeste_TempleMirror*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_TempleMirror*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(ResortMirror)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_ResortMirror__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_ResortMirror__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_ResortMirror* local2__;
    Celeste_ResortMirror* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_ResortMirror* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_ResortMirror__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_ResortMirror* Monocle_EntityList_FindFirst_ResortMirror_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_ResortMirror** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_ResortMirror__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_ResortMirror__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_ResortMirror);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_ResortMirror);
        frame__.stack0_6__ = (Celeste_ResortMirror*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_ResortMirror*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(DashBlock)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_DashBlock__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_DashBlock__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_DashBlock* local2__;
    Celeste_DashBlock* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_DashBlock* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_DashBlock__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashBlock* Monocle_EntityList_FindFirst_DashBlock_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_DashBlock** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_DashBlock__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_DashBlock__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_DashBlock);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_DashBlock);
        frame__.stack0_6__ = (Celeste_DashBlock*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_DashBlock*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(MrOshiroDoor)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_MrOshiroDoor__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_MrOshiroDoor__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MrOshiroDoor_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_MrOshiroDoor_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_MrOshiroDoor* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_MrOshiroDoor* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_MrOshiroDoor__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_MrOshiroDoor_* Monocle_EntityList_FindAll_MrOshiroDoor_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_MrOshiroDoor__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MrOshiroDoor_);
    System_Collections_Generic_List_MrOshiroDoor___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_MrOshiroDoor__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_MrOshiroDoor);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_MrOshiroDoor);
        frame__.stack1_1__ = (Celeste_MrOshiroDoor*)frame__.stack1_1__;
        System_Collections_Generic_List_MrOshiroDoor__Add__Celeste_MrOshiroDoor(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(ClutterDoor)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_ClutterDoor__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_ClutterDoor__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterDoor_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_ClutterDoor_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_ClutterDoor* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_ClutterDoor* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_ClutterDoor__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_ClutterDoor_* Monocle_EntityList_FindAll_ClutterDoor_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_ClutterDoor__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ClutterDoor_);
    System_Collections_Generic_List_ClutterDoor___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_ClutterDoor__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_ClutterDoor);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_ClutterDoor);
        frame__.stack1_1__ = (Celeste_ClutterDoor*)frame__.stack1_1__;
        System_Collections_Generic_List_ClutterDoor__Add__Celeste_ClutterDoor(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindAll(DustStaticSpinner)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindAll_DustStaticSpinner__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindAll_DustStaticSpinner__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_DustStaticSpinner_* local0__;
    Monocle_Entity* local2__;
    System_Collections_Generic_List_DustStaticSpinner_* stack0_0__;
    Monocle_EntityList* stack0_1__;
    System_Collections_Generic_List_Entity_* stack0_2__;
    Monocle_Entity* stack0_6__;
    Celeste_DustStaticSpinner* stack0_7__;
    Monocle_Entity* stack1_0__;
    Celeste_DustStaticSpinner* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_3___value_ptr__;
} Monocle_EntityList_FindAll_DustStaticSpinner__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_DustStaticSpinner_* Monocle_EntityList_FindAll_DustStaticSpinner_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindAll_DustStaticSpinner__EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DustStaticSpinner_);
    System_Collections_Generic_List_DustStaticSpinner___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->entities;
    stack0_3__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_EntityList_FindAll_DustStaticSpinner__ExceptionFilter0__)
    {
        goto IL_0035;
    IL_0014:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_DustStaticSpinner);
        if (frame__.stack0_7__ == NULL) goto IL_0035;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_DustStaticSpinner);
        frame__.stack1_1__ = (Celeste_DustStaticSpinner*)frame__.stack1_1__;
        System_Collections_Generic_List_DustStaticSpinner__Add__Celeste_DustStaticSpinner(frame__.stack0_0__, frame__.stack1_1__);
    IL_0035:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(AngryOshiro)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_AngryOshiro__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_AngryOshiro__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_AngryOshiro* local2__;
    Celeste_AngryOshiro* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_AngryOshiro* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_AngryOshiro__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AngryOshiro* Monocle_EntityList_FindFirst_AngryOshiro_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_AngryOshiro** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_AngryOshiro__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_AngryOshiro__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_AngryOshiro);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_AngryOshiro);
        frame__.stack0_6__ = (Celeste_AngryOshiro*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_AngryOshiro*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(Wire)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_Wire__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_Wire__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_Wire* local2__;
    Celeste_Wire* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_Wire* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_Wire__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Wire* Monocle_EntityList_FindFirst_Wire_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_Wire** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_Wire__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_Wire__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Wire);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Wire);
        frame__.stack0_6__ = (Celeste_Wire*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_Wire*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(BirdPath)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_BirdPath__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_BirdPath__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_BirdPath* local2__;
    Celeste_BirdPath* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_BirdPath* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_BirdPath__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BirdPath* Monocle_EntityList_FindFirst_BirdPath_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_BirdPath** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_BirdPath__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_BirdPath__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_BirdPath);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_BirdPath);
        frame__.stack0_6__ = (Celeste_BirdPath*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_BirdPath*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.FindFirst(Bridge)()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_EntityList_FindFirst_Bridge__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList_FindFirst_Bridge__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local1__;
    Celeste_Bridge* local2__;
    Celeste_Bridge* local3__;
    Monocle_EntityList* stack0_0__;
    System_Collections_Generic_List_Entity_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_Bridge* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_2___value_ptr__;
} Monocle_EntityList_FindFirst_Bridge__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Bridge* Monocle_EntityList_FindFirst_Bridge_(Monocle_EntityList* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_Bridge** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList_FindFirst_Bridge__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entities;
    stack0_2__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_EntityList_FindFirst_Bridge__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Bridge);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Bridge);
        frame__.stack0_6__ = (Celeste_Bridge*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_Bridge*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Monocle_EntityList_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_EntityList, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_EntityList_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Monocle_EntityList_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_EntityList, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_EntityList_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_EntityList, "Monocle.EntityList", IL2C_TYPE_REFERENCE, sizeof(Monocle_EntityList), System_Object, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_EntityList, entities)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_EntityList, toAdd)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_EntityList, toAwake)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_EntityList, toRemove)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_EntityList, current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_EntityList, adding)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_EntityList, removing)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_EntityList, _Scene_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_EntityList, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_EntityList, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.EntityList

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.EntityList.<>c

extern Monocle_EntityList___c** Monocle_EntityList___c___9_HANDLER__(void);
/* public static readonly */ #define Monocle_EntityList___c___9_REF__ (Monocle_EntityList___c___9_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.EntityList.<>c

static void Monocle_EntityList___c__cctor(void);
extern /* public sealed */ void Monocle_EntityList___c__ctor(Monocle_EntityList___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_EntityList___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_EntityList___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList___c* __9;
} Monocle_EntityList___c_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_EntityList___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_EntityList___c_TYPE_INITIALIZER_INFORMATION__, &Monocle_EntityList___c_STATIC_FIELDS__, Monocle_EntityList___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_EntityList___c** Monocle_EntityList___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_EntityList___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_EntityList___c__TryIntialize__();
    }
    return &Monocle_EntityList___c_STATIC_FIELDS__.__9;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.EntityList.<>c

///////////////////////////////////////
// [3] Monocle.EntityList.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList___c* stack0_0__;
} Monocle_EntityList___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_EntityList___c);
    Monocle_EntityList___c__ctor(frame__.stack0_0__);
    Monocle_EntityList___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_EntityList___c* stack0_0__;
} Monocle_EntityList___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_EntityList___c__ctor(Monocle_EntityList___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.EntityList.<>c.<.cctor>b__43_0(Monocle.Entity,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_EntityList___c___cctor_b__43_0__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_EntityList___c___cctor_b__43_0__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_EntityList___c___cctor_b__43_0__Monocle_Entity_Monocle_Entity(Monocle_EntityList___c* this__, Monocle_Entity* a, Monocle_Entity* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack0_1__;
    int32_t stack0_2__;
    double stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_EntityList___c___cctor_b__43_0__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = b;
    stack0_1__ = frame__.stack0_0__->actualDepth;
    frame__.stack1_0__ = a;
    stack1_1__ = frame__.stack1_0__->actualDepth;
    stack0_1__ = (double)stack0_1__ - (double)stack1_1__;
    stack0_2__ = System_Math_Sign__System_Double(stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_EntityList___c, "Monocle.EntityList+<>c", IL2C_TYPE_REFERENCE, sizeof(Monocle_EntityList___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
