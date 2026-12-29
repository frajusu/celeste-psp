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
// [9-1] Type: Celeste.ForegroundDebris

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ForegroundDebris

///////////////////////////////////////
// [3] Celeste.ForegroundDebris..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ForegroundDebris__ctor__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForegroundDebris__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* key;
    Monocle_MTexture* item;
    Celeste_ForegroundDebris___c__DisplayClass2_0* CS___8__locals0;
    Celeste_ForegroundDebris* stack0_0__;
    System_String* stack0_1__;
    Monocle_Atlas* stack0_2__;
    System_Collections_Generic_List_MTexture_* stack0_3__;
    Monocle_MTexture* stack0_7__;
    Celeste_ForegroundDebris___c__DisplayClass2_0* stack0_8__;
    Monocle_Image* stack0_9__;
    Monocle_SineWave* stack0_10__;
    Celeste_ForegroundDebris* stack1_1__;
    System_Random* stack1_3__;
    System_String* stack1_4__;
    System_Collections_Generic_List_MTexture_* stack1_5__;
    Monocle_MTexture* stack1_6__;
    Monocle_Image* stack1_7__;
    Celeste_ForegroundDebris___c__DisplayClass2_0* stack1_8__;
    Monocle_SineWave* stack1_10__;
    System_Action_Single_* stack1_11__;
    System_String* stack2_0__;
    System_Random* stack2_3__;
    System_String* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* stack0_4___value_ptr__;
} Celeste_ForegroundDebris__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForegroundDebris__ctor__Microsoft_Xna_Framework_Vector2(Celeste_ForegroundDebris* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_MTexture__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_MTexture__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_MTexture__Enumerator* stack0_5__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    float stack1_9__;
    float stack2_1__;
    intptr_t stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForegroundDebris__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 23, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->start = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = -999900;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_1__ = Scan_string2755__;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_0__ = Scan_string2756__;
    frame__.stack3_0__ = Scan_string2757__;
    frame__.stack1_4__ = Monocle_Calc_Choose_String___System_Random_System_String_System_String(frame__.stack1_3__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_4__);
    frame__.key = frame__.stack0_1__;
    frame__.stack0_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_4__ = frame__.key;
    frame__.stack0_3__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_2__, frame__.stack1_4__);
    frame__.stack1_5__ = frame__.stack0_3__;
    System_Collections_Generic_List_MTexture__Reverse(frame__.stack1_5__);
    stack0_4__ = System_Collections_Generic_List_MTexture__GetEnumerator(frame__.stack0_3__);
    local1__ = stack0_4__;
    il2c_try(nest0, Celeste_ForegroundDebris__ctor__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_00cc;
    IL_0056:
        stack0_5__ = &local1__;
        frame__.stack0_7__ = System_Collections_Generic_List_MTexture__Enumerator_get_Current(stack0_5__);
        frame__.item = frame__.stack0_7__;
        frame__.stack0_8__ = il2c_get_uninitialized_object(Celeste_ForegroundDebris___c__DisplayClass2_0);
        Celeste_ForegroundDebris___c__DisplayClass2_0__ctor(frame__.stack0_8__);
        frame__.CS___8__locals0 = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.CS___8__locals0;
        frame__.stack1_6__ = frame__.item;
        frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Image);
        Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_7__, frame__.stack1_6__);
        frame__.stack0_8__->img = frame__.stack1_7__;
        frame__.stack0_8__ = frame__.CS___8__locals0;
        frame__.stack0_9__ = frame__.stack0_8__->img;
        frame__.stack0_9__ = Monocle_Image_CenterOrigin(frame__.stack0_9__);
        frame__.stack0_0__ = this__;
        frame__.stack1_8__ = frame__.CS___8__locals0;
        frame__.stack1_7__ = frame__.stack1_8__->img;
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
        frame__.stack0_8__ = frame__.CS___8__locals0;
        stack1_9__ = 0.4f;
        stack2_1__ = 0.0f;
        frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_SineWave);
        Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack1_10__, stack1_9__, stack2_1__);
        frame__.stack0_8__->sine = frame__.stack1_10__;
        frame__.stack0_8__ = frame__.CS___8__locals0;
        frame__.stack0_10__ = frame__.stack0_8__->sine;
        frame__.stack0_10__ = Monocle_SineWave_Randomize(frame__.stack0_10__);
        frame__.stack0_8__ = frame__.CS___8__locals0;
        frame__.stack0_10__ = frame__.stack0_8__->sine;
        frame__.stack1_8__ = frame__.CS___8__locals0;
        stack2_2__ = (intptr_t)Celeste_ForegroundDebris___c__DisplayClass2_0___ctor_b__0__System_Single;
        frame__.stack1_11__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_8__, stack2_2__);
        frame__.stack0_10__->OnUpdate = frame__.stack1_11__;
        frame__.stack0_0__ = this__;
        frame__.stack1_8__ = frame__.CS___8__locals0;
        frame__.stack1_10__ = frame__.stack1_8__->sine;
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    IL_00cc:
        stack0_5__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_MTexture__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0056;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local1__;
        System_Collections_Generic_List_MTexture__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00e8);
    }
    il2c_end_try(nest0);
IL_00e8:
    frame__.stack0_0__ = this__;
    stack1_9__ = 0.05f;
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 0.08f;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_3__, stack3_1__);
    stack1_9__ = stack1_9__ + stack2_1__;
    frame__.stack0_0__->parallax = stack1_9__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ForegroundDebris..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForegroundDebris__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForegroundDebris* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_ForegroundDebris__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForegroundDebris__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ForegroundDebris* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForegroundDebris__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_ForegroundDebris__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ForegroundDebris.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForegroundDebris_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForegroundDebris* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Camera* stack0_2__;
    Celeste_ForegroundDebris* stack1_2__;
    Celeste_ForegroundDebris* stack3_0__;
} Celeste_ForegroundDebris_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForegroundDebris_Render(Celeste_ForegroundDebris* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForegroundDebris_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Camera;
    stack0_3__ = Monocle_Camera_get_Position(frame__.stack0_2__);
    stack1_0__ = 320.0f;
    stack2_0__ = 180.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->start;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    val = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Position;
    position = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Position;
    stack2_1__ = val;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->parallax;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ForegroundDebris_VTABLE_DECL__ Celeste_ForegroundDebris_VTABLE__ = {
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
    (void (*)(void*))Celeste_ForegroundDebris_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ForegroundDebris_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForegroundDebris, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ForegroundDebris_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ForegroundDebris, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ForegroundDebris, "Celeste.ForegroundDebris", IL2C_TYPE_REFERENCE, sizeof(Celeste_ForegroundDebris), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ForegroundDebris, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForegroundDebris, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ForegroundDebris, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ForegroundDebris

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ForegroundDebris.<>c__DisplayClass2_0

extern /* public sealed */ void Celeste_ForegroundDebris___c__DisplayClass2_0__ctor(Celeste_ForegroundDebris___c__DisplayClass2_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ForegroundDebris.<>c__DisplayClass2_0

///////////////////////////////////////
// [3] Celeste.ForegroundDebris.<>c__DisplayClass2_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForegroundDebris___c__DisplayClass2_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForegroundDebris___c__DisplayClass2_0* stack0_0__;
} Celeste_ForegroundDebris___c__DisplayClass2_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForegroundDebris___c__DisplayClass2_0__ctor(Celeste_ForegroundDebris___c__DisplayClass2_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForegroundDebris___c__DisplayClass2_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ForegroundDebris.<>c__DisplayClass2_0.<.ctor>b__0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ForegroundDebris___c__DisplayClass2_0___ctor_b__0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ForegroundDebris___c__DisplayClass2_0* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_ForegroundDebris___c__DisplayClass2_0* stack1_0__;
    Monocle_SineWave* stack1_1__;
} Celeste_ForegroundDebris___c__DisplayClass2_0___ctor_b__0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ForegroundDebris___c__DisplayClass2_0___ctor_b__0__System_Single(Celeste_ForegroundDebris___c__DisplayClass2_0* this__, float _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ForegroundDebris___c__DisplayClass2_0___ctor_b__0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->img;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->sine;
    stack1_2__ = Monocle_SineWave_get_Value(frame__.stack1_1__);
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ForegroundDebris___c__DisplayClass2_0, "Celeste.ForegroundDebris+<>c__DisplayClass2_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_ForegroundDebris___c__DisplayClass2_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForegroundDebris___c__DisplayClass2_0, img)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ForegroundDebris___c__DisplayClass2_0, sine)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
