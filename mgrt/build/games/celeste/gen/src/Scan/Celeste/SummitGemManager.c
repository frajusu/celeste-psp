// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SummitGemManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitGemManager

extern /* private */ System_Collections_IEnumerator* Celeste_SummitGemManager_Routine(Celeste_SummitGemManager* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SummitGemManager

///////////////////////////////////////
// [3] Celeste.SummitGemManager..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* local1__;
    Celeste_SummitGemManager_Gem* item;
    Celeste_SummitGemManager* stack0_0__;
    Celeste_EntityData* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_3__;
    Celeste_SummitGemManager_Gem* stack0_5__;
    System_Collections_Generic_List_SummitGemManager_Gem_* stack0_6__;
    System_Collections_Generic_List_SummitGemManager_Gem_* stack1_0__;
    Celeste_EntityData* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_4__;
    Celeste_SummitGemManager* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    Celeste_SummitGemManager_Gem* stack1_9__;
} Celeste_SummitGemManager__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGemManager__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SummitGemManager* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t local2__ = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    uintptr_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGemManager__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_SummitGemManager_Gem_);
    System_Collections_Generic_List_SummitGemManager_Gem___ctor(frame__.stack1_0__);
    frame__.stack0_0__->gems = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = -10010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    stack0_1__ = 0;
    num = stack0_1__;
    frame__.stack0_2__ = data;
    stack1_2__ = offset;
    frame__.stack0_3__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    frame__.local1__ = frame__.stack0_3__;
    stack0_1__ = 0;
    local2__ = stack0_1__;
    goto IL_005c;
IL_0036:
    frame__.stack0_3__ = frame__.local1__;
    stack1_3__ = local2__;
    stack0_4__ = il2c_array_item(frame__.stack0_3__, Microsoft_Xna_Framework_Vector2, stack1_3__);
    position = stack0_4__;
    stack0_1__ = num;
    stack1_2__ = position;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_SummitGemManager_Gem);
    Celeste_SummitGemManager_Gem__ctor__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack0_1__, stack1_2__);
    frame__.item = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->gems;
    frame__.stack1_9__ = frame__.item;
    System_Collections_Generic_List_SummitGemManager_Gem__Add__Celeste_SummitGemManager_Gem(frame__.stack0_6__, frame__.stack1_9__);
    stack0_1__ = num;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    num = stack0_1__;
    stack0_1__ = local2__;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    local2__ = stack0_1__;
IL_005c:
    stack0_1__ = local2__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_3__ = (int32_t)stack1_5__;
    if (stack0_1__ < stack1_3__) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = Celeste_SummitGemManager_Routine(frame__.stack1_6__);
    stack2_1__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitGemManager.Awake(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SummitGemManager_Awake__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGemManager_Gem* gem;
    Celeste_SummitGemManager* stack0_0__;
    System_Collections_Generic_List_SummitGemManager_Gem_* stack0_1__;
    Celeste_SummitGemManager_Gem* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_SummitGemManager_Gem* stack1_0__;
    Monocle_Scene* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_SummitGemManager_Gem__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_SummitGemManager_Gem__Enumerator* stack0_2___value_ptr__;
} Celeste_SummitGemManager_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGemManager_Awake__Monocle_Scene(Celeste_SummitGemManager* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_SummitGemManager_Gem__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_SummitGemManager_Gem__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_SummitGemManager_Gem__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGemManager_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_SummitGemManager_Gem__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SummitGemManager_Gem__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->gems;
    stack0_2__ = System_Collections_Generic_List_SummitGemManager_Gem__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_SummitGemManager_Awake__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_001d;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_SummitGemManager_Gem__Enumerator_get_Current(stack0_3__);
        frame__.gem = frame__.stack0_5__;
        frame__.stack0_6__ = scene;
        frame__.stack1_0__ = frame__.gem;
        Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_0__);
    IL_001d:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_SummitGemManager_Gem__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_SummitGemManager_Gem__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0036);
    }
    il2c_end_try(nest0);
IL_0036:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SummitGemManager.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGemManager__Routine_d__4* stack0_1__;
    Celeste_SummitGemManager__Routine_d__4* stack1_0__;
    Celeste_SummitGemManager* stack2_0__;
} Celeste_SummitGemManager_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_SummitGemManager_Routine(Celeste_SummitGemManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGemManager_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_SummitGemManager__Routine_d__4);
    Celeste_SummitGemManager__Routine_d__4__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_SummitGemManager__Routine_d__4, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SummitGemManager_VTABLE_DECL__ Celeste_SummitGemManager_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_SummitGemManager_Awake__Monocle_Scene,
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
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SummitGemManager_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGemManager, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SummitGemManager_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGemManager, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SummitGemManager, "Celeste.SummitGemManager", IL2C_TYPE_REFERENCE, sizeof(Celeste_SummitGemManager), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGemManager, gems)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGemManager, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGemManager, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SummitGemManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitGemManager.Gem

extern /* public */ void Celeste_SummitGemManager_Gem__ctor__System_Int32_Microsoft_Xna_Framework_Vector2(Celeste_SummitGemManager_Gem* this__, int32_t index, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_SummitGemManager_Gem_Update(Celeste_SummitGemManager_Gem* this__);
extern /* public override */ void Celeste_SummitGemManager_Gem_Render(Celeste_SummitGemManager_Gem* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SummitGemManager.Gem

///////////////////////////////////////
// [3] Celeste.SummitGemManager.Gem..ctor(System.Int32,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager_Gem__ctor__System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Monocle_Sprite* local1__;
    Celeste_BloomPoint* local2__;
    Celeste_SummitGemManager_Gem* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    Celeste_SummitGemManager_Gem* stack1_2__;
    Monocle_Image* stack1_3__;
    Monocle_Sprite* stack1_4__;
    Celeste_BloomPoint* stack1_5__;
    System_String* stack1_6__;
    Monocle_Atlas* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Image* stack2_2__;
    Monocle_Sprite* stack2_3__;
    Celeste_BloomPoint* stack2_5__;
    System_String* stack2_6__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Celeste_BloomPoint* stack3_4__;
    System_String* stack4_1__;
    il2c_arraytype(System_Int32)* stack4_3__;
    System_String* stack5_0__;
} Celeste_SummitGemManager_Gem__ctor__System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGemManager_Gem__ctor__System_Int32_Microsoft_Xna_Framework_Vector2(Celeste_SummitGemManager_Gem* this__, int32_t index, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack2_4__;
    int32_t stack2_7__;
    float stack3_3__;
    int32_t stack3_5__;
    int32_t* stack4_0__;
    int32_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGemManager_Gem__ctor__System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -10010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string5469__;
    stack4_0__ = &index;
    frame__.stack4_1__ = System_Int32_ToString(stack4_0__);
    frame__.stack5_0__ = Scan_string5477__;
    frame__.stack3_0__ = System_String_Concat__System_String_System_String_System_String(frame__.stack3_0__, frame__.stack4_1__, frame__.stack5_0__);
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->Bg = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string5469__;
    stack4_0__ = &index;
    frame__.stack4_1__ = System_Int32_ToString(stack4_0__);
    frame__.stack5_0__ = Scan_string5470__;
    frame__.stack3_0__ = System_String_Concat__System_String_System_String_System_String(frame__.stack3_0__, frame__.stack4_1__, frame__.stack5_0__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_3__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_2__->Sprite = frame__.stack2_3__;
    frame__.stack1_4__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_4__ = 0.0f;
    stack3_3__ = 20.0f;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_5__, stack2_4__, stack3_3__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_2__->Bloom = frame__.stack2_5__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_6__ = Scan_string776__;
    frame__.stack2_6__ = Scan_string18__;
    stack3_3__ = 0.05f;
    stack4_2__ = 1;
    frame__.stack4_3__ = il2c_new_array(System_Int32, stack4_2__);
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_6__, frame__.stack2_6__, stack3_3__, frame__.stack4_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_6__ = Scan_string1154__;
    frame__.stack2_6__ = Scan_string18__;
    stack3_3__ = 0.05f;
    frame__.stack4_1__ = Scan_string776__;
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_String(frame__.stack0_1__, frame__.stack1_6__, frame__.stack2_6__, stack3_3__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_6__ = Scan_string776__;
    stack2_7__ = 0;
    stack3_5__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_6__, (bool)stack2_7__, (bool)stack3_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Bg;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitGemManager.Gem.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager_Gem_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGemManager_Gem* stack0_0__;
    Celeste_BloomPoint* stack0_1__;
    Celeste_SummitGemManager_Gem* stack1_0__;
    Monocle_Sprite* stack1_1__;
} Celeste_SummitGemManager_Gem_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGemManager_Gem_Update(Celeste_SummitGemManager_Gem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGemManager_Gem_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Bloom;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprite;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitGemManager.Gem.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager_Gem_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGemManager_Gem* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Sprite* stack1_0__;
    Celeste_SummitGemManager_Gem* stack2_0__;
} Celeste_SummitGemManager_Gem_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGemManager_Gem_Render(Celeste_SummitGemManager_Gem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGemManager_Gem_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = frame__.stack0_1__->Position;
    position = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Shake;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_1__ = position;
    frame__.stack0_1__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SummitGemManager_Gem_VTABLE_DECL__ Celeste_SummitGemManager_Gem_VTABLE__ = {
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
    (void (*)(void*))Celeste_SummitGemManager_Gem_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SummitGemManager_Gem_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SummitGemManager_Gem_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGemManager_Gem, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SummitGemManager_Gem_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGemManager_Gem, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SummitGemManager_Gem, "Celeste.SummitGemManager+Gem", IL2C_TYPE_REFERENCE, sizeof(Celeste_SummitGemManager_Gem), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SummitGemManager_Gem, Microsoft_Xna_Framework_Vector2, Shake)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGemManager_Gem, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGemManager_Gem, Bg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGemManager_Gem, Bloom)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGemManager_Gem, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGemManager_Gem, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SummitGemManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitGemManager.<Routine>d__4

extern /* public sealed */ void Celeste_SummitGemManager__Routine_d__4__ctor__System_Int32(Celeste_SummitGemManager__Routine_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_SummitGemManager__Routine_d__4_System_IDisposable_Dispose(Celeste_SummitGemManager__Routine_d__4* this__);
extern /* private sealed */ void Celeste_SummitGemManager__Routine_d__4___m__Finally1(Celeste_SummitGemManager__Routine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_SummitGemManager__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_SummitGemManager__Routine_d__4* this__);
extern /* private sealed */ void Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_Reset(Celeste_SummitGemManager__Routine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_get_Current(Celeste_SummitGemManager__Routine_d__4* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SummitGemManager.<Routine>d__4

///////////////////////////////////////
// [3] Celeste.SummitGemManager.<Routine>d__4..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager__Routine_d__4__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGemManager__Routine_d__4* stack0_0__;
} Celeste_SummitGemManager__Routine_d__4__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGemManager__Routine_d__4__ctor__System_Int32(Celeste_SummitGemManager__Routine_d__4* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGemManager__Routine_d__4__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.SummitGemManager.<Routine>d__4.System.IDisposable.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SummitGemManager__Routine_d__4_System_IDisposable_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager__Routine_d__4_System_IDisposable_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGemManager__Routine_d__4* stack0_0__;
} Celeste_SummitGemManager__Routine_d__4_System_IDisposable_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGemManager__Routine_d__4_System_IDisposable_Dispose(Celeste_SummitGemManager__Routine_d__4* this__)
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

    Celeste_SummitGemManager__Routine_d__4_System_IDisposable_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = -3;
    if (stack0_1__ == stack1_0__) goto IL_0012;
    stack0_1__ = local0__;
    stack1_0__ = 3;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = 2;
    if ((uint32_t)stack0_1__ > (uint32_t)stack1_0__) goto IL_001c;
IL_0012:
    il2c_try(nest0, Celeste_SummitGemManager__Routine_d__4_System_IDisposable_Dispose_ExceptionFilter0__)
    {
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_SummitGemManager__Routine_d__4___m__Finally1(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_001c);
    }
    il2c_end_try(nest0);
IL_001c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SummitGemManager.<Routine>d__4.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SummitGemManager__Routine_d__4_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_SummitGemManager__Routine_d__4_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager__Routine_d__4_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGemManager* local2__;
    Celeste_Player* entity;
    Celeste_SummitGemManager__Routine_d__4* stack0_0__;
    Celeste_SummitGemManager* stack0_2__;
    Celeste_Level* stack0_4__;
    Celeste_Session* stack0_5__;
    System_Collections_Generic_List_SummitGemManager_Gem_* stack0_7__;
    Celeste_SummitGemManager_Gem* stack0_9__;
    Monocle_Sprite* stack0_10__;
    System_String* stack0_11__;
    Monocle_Scene* stack0_13__;
    Monocle_Tracker* stack0_14__;
    Celeste_Player* stack0_15__;
    Celeste_BloomPoint* stack0_18__;
    il2c_arraytype(System_Boolean)* stack0_19__;
    Celeste_HeartGem* stack0_21__;
    Monocle_ParticleSystem* stack0_22__;
    FMOD_Studio_EventInstance* stack0_23__;
    Celeste_SummitGemManager* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_SummitGemManager__Routine_d__4* stack1_4__;
    Celeste_Session* stack1_5__;
    Celeste_AreaStats* stack1_6__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_7__;
    Celeste_AreaModeStats* stack1_8__;
    System_Collections_Generic_List_SummitGemManager_Gem_* stack1_10__;
    System_String* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Celeste_HeartGem* stack1_16__;
    Celeste_SummitGemManager_Gem* stack1_18__;
    Celeste_BloomPoint* stack1_19__;
    System_Random* stack1_20__;
    Monocle_Sprite* stack1_21__;
    il2c_boxedtype(System_Single)* stack1_22__;
    Celeste_SaveData* stack1_24__;
    il2c_arraytype(System_Boolean)* stack1_25__;
    Monocle_EntityList* stack1_27__;
    il2c_boxedtype(System_Single)* stack1_28__;
    Monocle_ParticleType* stack1_29__;
    il2c_boxedtype(System_Single)* stack1_30__;
    Celeste_SummitGemManager__Routine_d__4* stack2_2__;
    Celeste_SummitGemManager* stack2_3__;
    Celeste_SummitGemManager_Gem* stack2_5__;
    Celeste_SummitGemManager__Routine_d__4* stack3_1__;
    Celeste_SummitGemManager_Gem* stack3_2__;
    Celeste_BloomPoint* stack3_3__;
    Monocle_Ease_Easer* stack3_5__;
    System_Random* stack3_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_8__;
    Celeste_SummitGemManager__Routine_d__4* stack4_1__;
    System_Random* stack4_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_SummitGemManager_Gem__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_SummitGemManager_Gem__Enumerator* stack0_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_11___type__;
    const System_Collections_Generic_List_SummitGemManager_Gem__Enumerator* stack1_11___value_ptr__;
} Celeste_SummitGemManager__Routine_d__4_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SummitGemManager__Routine_d__4_MoveNext(Celeste_SummitGemManager__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile int32_t local1__ = 0;
    volatile System_Collections_Generic_List_SummitGemManager_Gem__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile bool flag = false;
    volatile int32_t local7__ = 0;
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_SummitGemManager_Gem__Enumerator* stack0_3__;
    bool stack0_6__;
    System_Collections_Generic_List_SummitGemManager_Gem__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    float stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack0_16__;
    Microsoft_Xna_Framework_Vector2* stack0_17__;
    uint8_t stack0_20__;
    int32_t stack1_0__;
    bool stack1_9__;
    System_Collections_Generic_List_SummitGemManager_Gem__Enumerator stack1_11__;
    memset(&stack1_11__, 0, sizeof stack1_11__);
    float stack1_13__;
    untyped_ptr stack1_15__;
    Microsoft_Xna_Framework_Vector2 stack1_17__;
    System_Collections_Generic_List_SummitGemManager_Gem__Enumerator* stack1_23__;
    uint8_t stack1_26__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    int32_t stack3_7__;
    Microsoft_Xna_Framework_Color stack3_9__;
    float stack4_0__;
    int32_t stack4_2__;
    int32_t stack5_0__;
    float stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGemManager__Routine_d__4_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 52, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_SummitGemManager_Gem__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SummitGemManager_Gem__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SummitGemManager_Gem__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    frame__.stack1_11___value_ptr__ = &stack1_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_SummitGemManager__Routine_d__4_MoveNext_ExceptionFilter0__)
    {
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->__1__state;
        local1__ = stack0_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_2__ = frame__.stack0_0__->__4__this;
        frame__.local2__ = frame__.stack0_2__;
        stack0_1__ = local1__;
        if ((uint32_t)stack0_1__ == 0u) goto IL_003b;
        if ((uint32_t)stack0_1__ == 1u) goto IL_00fc;
        if ((uint32_t)stack0_1__ == 2u) goto IL_0123;
        if ((uint32_t)stack0_1__ == 3u) goto IL_037d;
        if ((uint32_t)stack0_1__ == 4u) goto IL_03c2;
        if ((uint32_t)stack0_1__ == 5u) goto IL_04a7;
        if ((uint32_t)stack0_1__ == 6u) goto IL_0553;
        if ((uint32_t)stack0_1__ == 7u) goto IL_05d7;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_003b:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
        frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
        frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
        frame__.stack0_0__ = this__;
        frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
        frame__.stack0_5__ = frame__.stack0_4__->Session;
        stack0_6__ = frame__.stack0_5__->HeartGem;
        if (stack0_6__ == false) goto IL_00af;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_7__ = frame__.stack0_2__->gems;
        stack0_8__ = System_Collections_Generic_List_SummitGemManager_Gem__GetEnumerator(frame__.stack0_7__);
        local3__ = stack0_8__;
        il2c_try(nest1, Celeste_SummitGemManager__Routine_d__4_MoveNext_ExceptionFilter1__)
        {
            goto IL_0084;
        IL_0073:
            stack0_3__ = &local3__;
            frame__.stack0_9__ = System_Collections_Generic_List_SummitGemManager_Gem__Enumerator_get_Current(stack0_3__);
            frame__.stack0_10__ = frame__.stack0_9__->Sprite;
            Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_10__);
        IL_0084:
            stack0_3__ = &local3__;
            stack0_6__ = System_Collections_Generic_List_SummitGemManager_Gem__Enumerator_MoveNext(stack0_3__);
            if (stack0_6__ != false) goto IL_0073;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            stack0_3__ = &local3__;
            System_Collections_Generic_List_SummitGemManager_Gem__Enumerator_Dispose(stack0_3__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_009d);
        }
        il2c_end_try(nest1);
    IL_009d:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_7__ = frame__.stack0_2__->gems;
        System_Collections_Generic_List_SummitGemManager_Gem__Clear(frame__.stack0_7__);
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_00af:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_13__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack0_14__ = Monocle_Scene_get_Tracker(frame__.stack0_13__);
        frame__.stack0_15__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_14__);
        frame__.entity = frame__.stack0_15__;
        frame__.stack0_15__ = frame__.entity;
        if (frame__.stack0_15__ == NULL) goto IL_00e7;
        frame__.stack0_15__ = frame__.entity;
        stack0_16__ = frame__.stack0_15__->Position;
        frame__.stack1_1__ = frame__.local2__;
        stack1_17__ = frame__.stack1_1__->Position;
        stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_16__, stack1_17__);
        val = stack0_16__;
        stack0_17__ = &val;
        stack0_12__ = Microsoft_Xna_Framework_Vector2_Length(stack0_17__);
        stack1_13__ = 64.0f;
        if (stack0_12__ < stack1_13__) goto IL_0105;
    IL_00e7:
        frame__.stack0_0__ = this__;
        stack1_15__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_15__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_00fc:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_00af;
    IL_0105:
        frame__.stack0_0__ = this__;
        stack1_13__ = 0.5f;
        frame__.stack1_28__ = il2c_box(&stack1_13__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_28__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 2;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0123:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = this__;
        frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
        frame__.stack1_5__ = frame__.stack1_3__->Session;
        frame__.stack1_6__ = frame__.stack1_5__->OldStats;
        frame__.stack1_7__ = frame__.stack1_6__->Modes;
        stack2_0__ = 0;
        frame__.stack1_8__ = il2c_array_item(frame__.stack1_7__, Celeste_AreaModeStats*, stack2_0__);
        stack1_9__ = frame__.stack1_8__->HeartGem;
        frame__.stack0_0__->_alreadyHasHeart_5__3 = stack1_9__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 0;
        frame__.stack0_0__->_broken_5__4 = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 0;
        frame__.stack0_0__->_index_5__5 = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_10__ = frame__.stack1_1__->gems;
        stack1_11__ = System_Collections_Generic_List_SummitGemManager_Gem__GetEnumerator(frame__.stack1_10__);
        frame__.stack0_0__->__7__wrap7 = stack1_11__;
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_04c8;
    IL_0178:
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = this__;
        stack1_23__ = &frame__.stack1_4__->__7__wrap7;
        frame__.stack1_18__ = System_Collections_Generic_List_SummitGemManager_Gem__Enumerator_get_Current(stack1_23__);
        frame__.stack0_0__->_gem_5__9 = frame__.stack1_18__;
        frame__.stack0_0__ = this__;
        frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
        frame__.stack0_5__ = frame__.stack0_4__->Session;
        frame__.stack0_19__ = frame__.stack0_5__->SummitGems;
        frame__.stack1_4__ = this__;
        stack1_0__ = frame__.stack1_4__->_index_5__5;
        stack0_20__ = (uint8_t)(int)il2c_array_item(frame__.stack0_19__, bool, stack1_0__);
        flag = (bool)stack0_20__;
        frame__.stack0_0__ = this__;
        stack0_6__ = frame__.stack0_0__->_alreadyHasHeart_5__3;
        if (stack0_6__ != false) goto IL_01cf;
        stack0_6__ = flag;
        frame__.stack1_24__ = *Celeste_SaveData_Instance_REF__;
        frame__.stack1_25__ = frame__.stack1_24__->SummitGems;
        if (frame__.stack1_25__ == NULL) goto IL_01cb;
        frame__.stack1_24__ = *Celeste_SaveData_Instance_REF__;
        frame__.stack1_25__ = frame__.stack1_24__->SummitGems;
        frame__.stack2_2__ = this__;
        stack2_0__ = frame__.stack2_2__->_index_5__5;
        stack1_26__ = (uint8_t)(int)il2c_array_item(frame__.stack1_25__, bool, stack2_0__);
        { stack1_0__ = (int32_t)stack1_26__; goto IL_01cc; };
    IL_01cb:
        stack1_0__ = 0;
    IL_01cc:
        stack0_1__ = stack0_6__ | stack1_0__;
        flag = (bool)stack0_1__;
    IL_01cf:
        stack0_6__ = flag;
        if (stack0_6__ == false) goto IL_04af;
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->_index_5__5;
        local7__ = stack0_1__;
        stack0_1__ = local7__;
        if ((uint32_t)stack0_1__ == 0u) goto IL_0202;
        if ((uint32_t)stack0_1__ == 1u) goto IL_021d;
        if ((uint32_t)stack0_1__ == 2u) goto IL_0235;
        if ((uint32_t)stack0_1__ == 3u) goto IL_024d;
        if ((uint32_t)stack0_1__ == 4u) goto IL_0265;
        if ((uint32_t)stack0_1__ == 5u) goto IL_027d;
        goto IL_0293;
    IL_0202:
        frame__.stack0_11__ = Scan_string5017__;
        frame__.stack1_4__ = this__;
        frame__.stack1_18__ = frame__.stack1_4__->_gem_5__9;
        stack1_17__ = frame__.stack1_18__->Position;
        frame__.stack0_23__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_17__);
        goto IL_0293;
    IL_021d:
        frame__.stack0_11__ = Scan_string5019__;
        frame__.stack1_4__ = this__;
        frame__.stack1_18__ = frame__.stack1_4__->_gem_5__9;
        stack1_17__ = frame__.stack1_18__->Position;
        frame__.stack0_23__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_17__);
        goto IL_0293;
    IL_0235:
        frame__.stack0_11__ = Scan_string5021__;
        frame__.stack1_4__ = this__;
        frame__.stack1_18__ = frame__.stack1_4__->_gem_5__9;
        stack1_17__ = frame__.stack1_18__->Position;
        frame__.stack0_23__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_17__);
        goto IL_0293;
    IL_024d:
        frame__.stack0_11__ = Scan_string5023__;
        frame__.stack1_4__ = this__;
        frame__.stack1_18__ = frame__.stack1_4__->_gem_5__9;
        stack1_17__ = frame__.stack1_18__->Position;
        frame__.stack0_23__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_17__);
        goto IL_0293;
    IL_0265:
        frame__.stack0_11__ = Scan_string5025__;
        frame__.stack1_4__ = this__;
        frame__.stack1_18__ = frame__.stack1_4__->_gem_5__9;
        stack1_17__ = frame__.stack1_18__->Position;
        frame__.stack0_23__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_17__);
        goto IL_0293;
    IL_027d:
        frame__.stack0_11__ = Scan_string5027__;
        frame__.stack1_4__ = this__;
        frame__.stack1_18__ = frame__.stack1_4__->_gem_5__9;
        stack1_17__ = frame__.stack1_18__->Position;
        frame__.stack0_23__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_17__);
    IL_0293:
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->_gem_5__9;
        frame__.stack0_10__ = frame__.stack0_9__->Sprite;
        frame__.stack1_12__ = Scan_string1154__;
        stack2_0__ = 0;
        stack3_7__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_12__, (bool)stack2_0__, (bool)stack3_7__);
        goto IL_0385;
    IL_02af:
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->_gem_5__9;
        frame__.stack0_18__ = frame__.stack0_9__->Bloom;
        frame__.stack1_4__ = this__;
        frame__.stack1_18__ = frame__.stack1_4__->_gem_5__9;
        frame__.stack1_19__ = frame__.stack1_18__->Bloom;
        stack1_13__ = frame__.stack1_19__->Alpha;
        stack2_1__ = 1.0f;
        stack3_0__ = Monocle_Engine_get_DeltaTime();
        stack4_0__ = 3.0f;
        stack3_0__ = stack3_0__ * stack4_0__;
        stack1_13__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_13__, stack2_1__, stack3_0__);
        frame__.stack0_18__->Alpha = stack1_13__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->_gem_5__9;
        frame__.stack0_18__ = frame__.stack0_9__->Bloom;
        stack0_12__ = frame__.stack0_18__->Alpha;
        stack1_13__ = 0.5f;
        if (!(stack0_12__ > stack1_13__)) goto IL_0310;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->_gem_5__9;
        frame__.stack1_20__ = *Monocle_Calc_Random_REF__;
        stack1_17__ = Monocle_Calc_ShakeVector__System_Random(frame__.stack1_20__);
        frame__.stack0_9__->Shake = stack1_17__;
    IL_0310:
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->_gem_5__9;
        frame__.stack0_10__ = frame__.stack0_9__->Sprite;
        frame__.stack1_21__ = frame__.stack0_10__;
        stack1_13__ = Monocle_GraphicsComponent_get_Y((Monocle_GraphicsComponent*)frame__.stack1_21__);
        stack2_1__ = Monocle_Engine_get_DeltaTime();
        stack3_0__ = 8.0f;
        stack2_1__ = stack2_1__ * stack3_0__;
        stack1_13__ = stack1_13__ - stack2_1__;
        Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_10__, stack1_13__);
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->_gem_5__9;
        frame__.stack0_10__ = frame__.stack0_9__->Sprite;
        stack1_17__ = Microsoft_Xna_Framework_Vector2_get_One();
        stack2_1__ = 1.0f;
        frame__.stack3_1__ = this__;
        frame__.stack3_2__ = frame__.stack3_1__->_gem_5__9;
        frame__.stack3_3__ = frame__.stack3_2__->Bloom;
        stack3_0__ = frame__.stack3_3__->Alpha;
        stack4_0__ = 0.1f;
        stack3_0__ = stack3_0__ * stack4_0__;
        stack2_1__ = stack2_1__ + stack3_0__;
        stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_17__, stack2_1__);
        frame__.stack0_10__->Scale = stack1_17__;
        frame__.stack0_0__ = this__;
        stack1_15__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_15__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 3;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_037d:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_0385:
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->_gem_5__9;
        frame__.stack0_10__ = frame__.stack0_9__->Sprite;
        frame__.stack0_11__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_10__);
        frame__.stack1_12__ = Scan_string1154__;
        stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_11__, frame__.stack1_12__);
        if (stack0_6__ != false) goto IL_02af;
        frame__.stack0_0__ = this__;
        stack1_13__ = 0.2f;
        frame__.stack1_14__ = il2c_box(&stack1_13__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 4;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_03c2:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
        stack1_13__ = 0.3f;
        Celeste_Level_Shake__System_Single(frame__.stack0_4__, stack1_13__);
        stack0_1__ = 0;
        stack1_0__ = 0;
        Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
        stack0_1__ = 0;
        i = stack0_1__;
        goto IL_0451;
    IL_03e6:
        frame__.stack0_0__ = this__;
        frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
        frame__.stack0_22__ = frame__.stack0_4__->ParticlesFG;
        frame__.stack1_29__ = *Celeste_SummitGem_P_Shatter_REF__;
        frame__.stack2_2__ = this__;
        frame__.stack2_5__ = frame__.stack2_2__->_gem_5__9;
        stack2_4__ = frame__.stack2_5__->Position;
        frame__.stack3_6__ = *Monocle_Calc_Random_REF__;
        stack4_2__ = -8;
        stack5_0__ = 8;
        stack3_7__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack3_6__, stack4_2__, stack5_0__);
        stack3_0__ = (float)stack3_7__;
        frame__.stack4_3__ = *Monocle_Calc_Random_REF__;
        stack5_0__ = -8;
        stack6_0__ = 8;
        stack4_2__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack4_3__, stack5_0__, stack6_0__);
        stack4_0__ = (float)stack4_2__;
        memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_0__, stack4_0__);
        stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_4__);
        frame__.stack3_8__ = *Celeste_SummitGem_GemColors_REF__;
        frame__.stack4_1__ = this__;
        stack4_2__ = frame__.stack4_1__->_index_5__5;
        stack3_9__ = il2c_array_item(frame__.stack3_8__, Microsoft_Xna_Framework_Color, stack4_2__);
        frame__.stack4_3__ = *Monocle_Calc_Random_REF__;
        stack5_1__ = 6.2831855f;
        stack4_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack4_3__, stack5_1__);
        Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_22__, frame__.stack1_29__, stack2_4__, stack3_9__, stack4_0__);
        stack0_1__ = i;
        stack1_0__ = 1;
        stack0_1__ = stack0_1__ + stack1_0__;
        i = stack0_1__;
    IL_0451:
        stack0_1__ = i;
        stack1_0__ = 20;
        if (stack0_1__ < stack1_0__) goto IL_03e6;
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->_broken_5__4;
        local7__ = stack0_1__;
        frame__.stack0_0__ = this__;
        stack1_0__ = local7__;
        stack2_0__ = 1;
        stack1_0__ = stack1_0__ + stack2_0__;
        frame__.stack0_0__->_broken_5__4 = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->_gem_5__9;
        frame__.stack0_18__ = frame__.stack0_9__->Bloom;
        Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_18__);
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->_gem_5__9;
        frame__.stack0_10__ = frame__.stack0_9__->Sprite;
        Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_10__);
        frame__.stack0_0__ = this__;
        stack1_13__ = 0.25f;
        frame__.stack1_22__ = il2c_box(&stack1_13__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_22__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 5;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_04a7:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_04af:
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->_index_5__5;
        local7__ = stack0_1__;
        frame__.stack0_0__ = this__;
        stack1_0__ = local7__;
        stack2_0__ = 1;
        stack1_0__ = stack1_0__ + stack2_0__;
        frame__.stack0_0__->_index_5__5 = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_15__ = NULL;
        frame__.stack0_0__->_gem_5__9 = (Celeste_SummitGemManager_Gem*)stack1_15__;
    IL_04c8:
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap7;
        stack0_6__ = System_Collections_Generic_List_SummitGemManager_Gem__Enumerator_MoveNext(stack0_3__);
        if (stack0_6__ != false) goto IL_0178;
        frame__.stack0_0__ = this__;
        Celeste_SummitGemManager__Routine_d__4___m__Finally1(frame__.stack0_0__);
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap7;
        memset(stack0_3__, 0x00, sizeof(System_Collections_Generic_List_SummitGemManager_Gem__Enumerator));
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->_broken_5__4;
        stack1_0__ = 6;
        if (stack0_1__ >= stack1_0__) goto IL_04fa;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_04fa:
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
        frame__.stack1_27__ = Monocle_Scene_get_Entities(frame__.stack1_2__);
        frame__.stack1_16__ = Monocle_EntityList_FindFirst_HeartGem_(frame__.stack1_27__);
        frame__.stack0_0__->_heart_5__6 = frame__.stack1_16__;
        frame__.stack0_0__ = this__;
        frame__.stack0_21__ = frame__.stack0_0__->_heart_5__6;
        if (frame__.stack0_21__ != NULL) goto IL_051f;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_051f:
        frame__.stack0_11__ = Scan_string5029__;
        frame__.stack1_4__ = this__;
        frame__.stack1_16__ = frame__.stack1_4__->_heart_5__6;
        stack1_17__ = frame__.stack1_16__->Position;
        frame__.stack0_23__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_17__);
        frame__.stack0_0__ = this__;
        stack1_13__ = 0.1f;
        frame__.stack1_30__ = il2c_box(&stack1_13__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_30__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 6;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0553:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = this__;
        frame__.stack1_16__ = frame__.stack1_4__->_heart_5__6;
        stack1_17__ = frame__.stack1_16__->Position;
        frame__.stack0_0__->_from_5__7 = stack1_17__;
        frame__.stack0_0__ = this__;
        stack1_13__ = 0.0f;
        frame__.stack0_0__->_p_5__10 = stack1_13__;
        goto IL_05f0;
    IL_0578:
        frame__.stack0_0__ = this__;
        frame__.stack0_21__ = frame__.stack0_0__->_heart_5__6;
        frame__.stack0_13__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_21__);
        if (frame__.stack0_13__ == NULL) goto IL_0600;
        frame__.stack0_0__ = this__;
        frame__.stack0_21__ = frame__.stack0_0__->_heart_5__6;
        frame__.stack1_4__ = this__;
        stack1_17__ = frame__.stack1_4__->_from_5__7;
        frame__.stack2_3__ = frame__.local2__;
        stack2_4__ = frame__.stack2_3__->Position;
        stack3_0__ = 0.0f;
        stack4_0__ = -16.0f;
        memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_0__, stack4_0__);
        stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_4__);
        frame__.stack3_5__ = *Monocle_Ease_CubeOut_REF__;
        frame__.stack4_1__ = this__;
        stack4_0__ = frame__.stack4_1__->_p_5__10;
        stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_5__, stack4_0__);
        stack1_17__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_17__, stack2_4__, stack3_0__);
        frame__.stack0_21__->Position = stack1_17__;
        frame__.stack0_0__ = this__;
        stack1_15__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_15__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 7;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_05d7:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = this__;
        stack1_13__ = frame__.stack1_4__->_p_5__10;
        stack2_1__ = Monocle_Engine_get_DeltaTime();
        stack1_13__ = stack1_13__ + stack2_1__;
        frame__.stack0_0__->_p_5__10 = stack1_13__;
    IL_05f0:
        frame__.stack0_0__ = this__;
        stack0_12__ = frame__.stack0_0__->_p_5__10;
        stack1_13__ = 1.0f;
        if (stack0_12__ < stack1_13__) goto IL_0578;
    IL_0600:
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_SummitGemManager__Routine_d__4_System_IDisposable_Dispose(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_060b);
        il2c_leave_bind(nest0, 1, IL_009d);
    }
    il2c_end_try(nest0);
IL_060b:
    stack0_6__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.SummitGemManager.<Routine>d__4.<>m__Finally1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager__Routine_d__4___m__Finally1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGemManager__Routine_d__4* stack0_0__;
} Celeste_SummitGemManager__Routine_d__4___m__Finally1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGemManager__Routine_d__4___m__Finally1(Celeste_SummitGemManager__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_SummitGemManager_Gem__Enumerator* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGemManager__Routine_d__4___m__Finally1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->__7__wrap7;
    System_Collections_Generic_List_SummitGemManager_Gem__Enumerator_Dispose(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SummitGemManager.<Routine>d__4.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGemManager__Routine_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_SummitGemManager__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_SummitGemManager__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_SummitGemManager__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGemManager__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SummitGemManager.<Routine>d__4.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_Reset(Celeste_SummitGemManager__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SummitGemManager.<Routine>d__4.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGemManager__Routine_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_get_Current(Celeste_SummitGemManager__Routine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_SummitGemManager__Routine_d__4_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGemManager__Routine_d__4, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_SummitGemManager__Routine_d__4_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGemManager__Routine_d__4, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_SummitGemManager__Routine_d__4_MoveNext,
    .Reset = (void (*)(void*))Celeste_SummitGemManager__Routine_d__4_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_SummitGemManager__Routine_d__4_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGemManager__Routine_d__4, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_SummitGemManager__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SummitGemManager__Routine_d__4, "Celeste.SummitGemManager+<Routine>d__4", IL2C_TYPE_REFERENCE, sizeof(Celeste_SummitGemManager__Routine_d__4), System_Object, 7, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGemManager__Routine_d__4, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGemManager__Routine_d__4, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGemManager__Routine_d__4, _level_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGemManager__Routine_d__4, _heart_5__6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SummitGemManager__Routine_d__4, Microsoft_Xna_Framework_Vector2, _from_5__7)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SummitGemManager__Routine_d__4, System_Collections_Generic_List_SummitGemManager_Gem__Enumerator, __7__wrap7)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGemManager__Routine_d__4, _gem_5__9)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGemManager__Routine_d__4, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGemManager__Routine_d__4, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGemManager__Routine_d__4, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
