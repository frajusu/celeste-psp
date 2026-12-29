// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ResortMirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortMirror

extern /* private */ System_Collections_IEnumerator* Celeste_ResortMirror_EvilAppearRoutine(Celeste_ResortMirror* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_ResortMirror_FadeLights(Celeste_ResortMirror* this__);
extern /* private */ void Celeste_ResortMirror_BeforeRender(Celeste_ResortMirror* this__);
extern /* private */ void Celeste_ResortMirror_Dispose(Celeste_ResortMirror* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ResortMirror

///////////////////////////////////////
// [3] Celeste.ResortMirror..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror* stack0_0__;
    Monocle_Atlas* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Celeste_EntityData* stack1_3__;
    Celeste_ResortMirror* stack1_5__;
    System_Action* stack1_6__;
    Celeste_BeforeRenderHook* stack1_7__;
    System_String* stack2_0__;
} Celeste_ResortMirror__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ResortMirror* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    intptr_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string2558__;
    frame__.stack1_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->glassfg = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.7f;
    frame__.stack0_0__->shineAlpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.7f;
    frame__.stack0_0__->mirrorAlpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = data;
    stack1_4__ = frame__.stack1_3__->Position;
    stack2_1__ = offset;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_2__ = (intptr_t)Celeste_ResortMirror_BeforeRender;
    frame__.stack1_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_5__, stack2_2__);
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_7__, frame__.stack1_6__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 9500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ResortMirror.Added(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_ResortMirror_Added__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror___c__DisplayClass11_0* CS___8__locals0;
    Monocle_Entity* entity;
    Monocle_Image* local2__;
    Celeste_ResortMirror___c__DisplayClass11_1* CS___8__locals1;
    Celeste_ResortMirror___c__DisplayClass11_0* stack0_0__;
    Celeste_ResortMirror* stack0_1__;
    Monocle_Entity* stack0_3__;
    Monocle_Image* stack0_4__;
    Monocle_Scene* stack0_5__;
    Monocle_Atlas* stack0_8__;
    System_Collections_Generic_List_MTexture_* stack0_9__;
    Celeste_ResortMirror___c__DisplayClass11_1* stack0_11__;
    Celeste_MirrorSurface* stack0_12__;
    Celeste_ResortMirror* stack1_0__;
    Monocle_Scene* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
    Monocle_Image* stack1_6__;
    Monocle_Entity* stack1_8__;
    Monocle_Atlas* stack1_9__;
    Monocle_MTexture* stack1_10__;
    System_String* stack1_11__;
    Monocle_VirtualRenderTarget* stack1_12__;
    Celeste_ResortMirror___c__DisplayClass11_0* stack1_13__;
    Celeste_MirrorSurface* stack1_16__;
    Celeste_ResortMirror___c__DisplayClass11_1* stack1_17__;
    System_Action* stack1_18__;
    System_String* stack2_0__;
    Monocle_Atlas* stack2_1__;
    Monocle_MTexture* stack2_2__;
    Monocle_Image* stack2_3__;
    Celeste_ResortMirror___c__DisplayClass11_0* stack2_6__;
    System_Random* stack2_8__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
    Celeste_ResortMirror___c__DisplayClass11_0* stack3_2__;
    Monocle_MTexture* stack3_4__;
    System_Random* stack3_5__;
    Celeste_ResortMirror___c__DisplayClass11_0* stack4_1__;
    Monocle_MTexture* stack4_2__;
    Celeste_ResortMirror___c__DisplayClass11_0* stack5_1__;
    Celeste_ResortMirror___c__DisplayClass11_0* stack6_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* stack0_10___value_ptr__;
} Celeste_ResortMirror_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror_Added__Monocle_Scene(Celeste_ResortMirror* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_MTexture__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    bool stack0_6__;
    System_Collections_Generic_List_MTexture__Enumerator* stack0_7__;
    System_Collections_Generic_List_MTexture__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    bool stack1_4__;
    int32_t stack1_5__;
    float stack1_7__;
    System_Collections_Generic_List_MTexture__Enumerator* stack1_14__;
    untyped_ptr stack1_15__;
    Microsoft_Xna_Framework_Vector2 stack1_19__;
    float stack2_4__;
    int32_t stack2_5__;
    intptr_t stack2_7__;
    int32_t stack3_3__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 42, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_ResortMirror___c__DisplayClass11_0);
    Celeste_ResortMirror___c__DisplayClass11_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    frame__.stack2_0__ = Scan_string1461__;
    stack1_4__ = Celeste_Session_GetFlag__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_1__->smashed = stack1_4__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Position;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    stack1_5__ = 9000;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_3__, stack1_5__);
    frame__.stack0_3__ = frame__.entity;
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string4351__;
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_3__, frame__.stack2_2__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_0__->frame = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_3__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->frame;
    stack1_7__ = 0.5f;
    stack2_4__ = 1.0f;
    frame__.stack0_4__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_4__, stack1_7__, stack2_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_8__ = frame__.entity;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, frame__.stack1_8__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_9__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string2557__;
    frame__.stack1_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_9__, frame__.stack2_0__);
    frame__.stack0_0__->glassbg = frame__.stack1_10__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->frame;
    stack1_7__ = frame__.stack1_6__->vptr0__->get_Width(frame__.stack1_6__);
    stack1_5__ = (int32_t)stack1_7__;
    stack2_5__ = 2;
    stack1_5__ = stack1_5__ - stack2_5__;
    frame__.stack0_0__->w = stack1_5__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->frame;
    stack1_7__ = frame__.stack1_6__->vptr0__->get_Height(frame__.stack1_6__);
    stack1_5__ = (int32_t)stack1_7__;
    stack2_5__ = 12;
    stack1_5__ = stack1_5__ - stack2_5__;
    frame__.stack0_0__->h = stack1_5__;
    frame__.stack0_1__ = this__;
    stack0_6__ = frame__.stack0_1__->smashed;
    if (stack0_6__ != false) goto IL_00f2;
    frame__.stack0_1__ = this__;
    frame__.stack1_11__ = Scan_string4352__;
    frame__.stack2_6__ = frame__.CS___8__locals0;
    stack2_5__ = frame__.stack2_6__->w;
    frame__.stack3_2__ = frame__.CS___8__locals0;
    stack3_3__ = frame__.stack3_2__->h;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_12__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_11__, stack2_5__, stack3_3__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_1__->mirror = frame__.stack1_12__;
    goto IL_0107;
IL_00f2:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_9__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string4353__;
    frame__.stack1_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_9__, frame__.stack2_0__);
    frame__.stack0_0__->glassbg = frame__.stack1_10__;
IL_0107:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_6__ = frame__.CS___8__locals0;
    frame__.stack2_2__ = frame__.stack2_6__->glassbg;
    frame__.stack3_2__ = frame__.CS___8__locals0;
    frame__.stack3_4__ = frame__.stack3_2__->glassbg;
    stack3_3__ = Monocle_MTexture_get_Width(frame__.stack3_4__);
    frame__.stack4_1__ = frame__.CS___8__locals0;
    stack4_0__ = frame__.stack4_1__->w;
    stack3_3__ = stack3_3__ - stack4_0__;
    stack4_0__ = 2;
    stack3_3__ = stack3_3__ / stack4_0__;
    frame__.stack4_1__ = frame__.CS___8__locals0;
    frame__.stack4_2__ = frame__.stack4_1__->glassbg;
    stack4_0__ = Monocle_MTexture_get_Height(frame__.stack4_2__);
    frame__.stack5_1__ = frame__.CS___8__locals0;
    stack5_0__ = frame__.stack5_1__->h;
    stack4_0__ = stack4_0__ - stack5_0__;
    frame__.stack5_1__ = frame__.CS___8__locals0;
    stack5_0__ = frame__.stack5_1__->w;
    frame__.stack6_1__ = frame__.CS___8__locals0;
    stack6_0__ = frame__.stack6_1__->h;
    stack7_0__ = NULL;
    frame__.stack2_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack2_2__, stack3_3__, stack4_0__, stack5_0__, stack6_0__, (Monocle_MTexture*)stack7_0__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_3__, frame__.stack2_2__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_0__->bg = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->bg;
    stack1_7__ = 0.5f;
    stack2_4__ = 1.0f;
    frame__.stack0_4__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_4__, stack1_7__, stack2_4__);
    frame__.stack0_8__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_11__ = Scan_string2560__;
    frame__.stack0_9__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_8__, frame__.stack1_11__);
    frame__.stack1_13__ = frame__.CS___8__locals0;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor(frame__.stack2_2__);
    frame__.stack1_13__->temp = frame__.stack2_2__;
    stack0_10__ = System_Collections_Generic_List_MTexture__GetEnumerator(frame__.stack0_9__);
    local3__ = stack0_10__;
    il2c_try(nest0, Celeste_ResortMirror_Added__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0216;
    IL_0194:
        frame__.stack0_11__ = il2c_get_uninitialized_object(Celeste_ResortMirror___c__DisplayClass11_1);
        Celeste_ResortMirror___c__DisplayClass11_1__ctor(frame__.stack0_11__);
        frame__.CS___8__locals1 = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.CS___8__locals1;
        frame__.stack1_13__ = frame__.CS___8__locals0;
        frame__.stack0_11__->CS___8__locals1 = frame__.stack1_13__;
        frame__.stack0_11__ = frame__.CS___8__locals1;
        stack1_14__ = &local3__;
        frame__.stack1_10__ = System_Collections_Generic_List_MTexture__Enumerator_get_Current(stack1_14__);
        frame__.stack0_11__->shard = frame__.stack1_10__;
        frame__.stack0_11__ = frame__.CS___8__locals1;
        stack1_15__ = NULL;
        frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_MirrorSurface);
        Celeste_MirrorSurface__ctor__System_Action(frame__.stack1_16__, (System_Action*)stack1_15__);
        frame__.stack0_11__->surface = frame__.stack1_16__;
        frame__.stack0_11__ = frame__.CS___8__locals1;
        frame__.stack0_12__ = frame__.stack0_11__->surface;
        frame__.stack1_17__ = frame__.CS___8__locals1;
        stack2_7__ = (intptr_t)Celeste_ResortMirror___c__DisplayClass11_1__Added_b__0;
        frame__.stack1_18__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_17__, stack2_7__);
        frame__.stack0_12__->OnRender = frame__.stack1_18__;
        frame__.stack0_11__ = frame__.CS___8__locals1;
        frame__.stack0_12__ = frame__.stack0_11__->surface;
        stack1_5__ = 9;
        frame__.stack2_8__ = *Monocle_Calc_Random_REF__;
        stack3_3__ = -4;
        stack4_0__ = 4;
        stack2_5__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_8__, stack3_3__, stack4_0__);
        stack1_5__ = stack1_5__ + stack2_5__;
        stack1_7__ = (float)stack1_5__;
        stack2_5__ = 4;
        frame__.stack3_5__ = *Monocle_Calc_Random_REF__;
        stack4_0__ = -2;
        stack5_0__ = 2;
        stack3_3__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack3_5__, stack4_0__, stack5_0__);
        stack2_5__ = stack2_5__ + stack3_3__;
        stack2_4__ = (float)stack2_5__;
        memset(&stack1_19__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_19__, stack1_7__, stack2_4__);
        Celeste_MirrorSurface_set_ReflectionOffset__Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_19__);
        frame__.stack0_1__ = this__;
        frame__.stack1_17__ = frame__.CS___8__locals1;
        frame__.stack1_16__ = frame__.stack1_17__->surface;
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_16__);
    IL_0216:
        stack0_7__ = &local3__;
        stack0_6__ = System_Collections_Generic_List_MTexture__Enumerator_MoveNext(stack0_7__);
        if (stack0_6__ != false) goto IL_0194;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local3__;
        System_Collections_Generic_List_MTexture__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0232);
    }
    il2c_end_try(nest0);
IL_0232:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.EvilAppear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror_EvilAppear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror* stack0_0__;
    Celeste_ResortMirror* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_ResortMirror_EvilAppear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror_EvilAppear(Celeste_ResortMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror_EvilAppear_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_ResortMirror_EvilAppearRoutine(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_ResortMirror_FadeLights(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.EvilAppearRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror_EvilAppearRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror__EvilAppearRoutine_d__13* stack0_1__;
    Celeste_ResortMirror__EvilAppearRoutine_d__13* stack1_0__;
    Celeste_ResortMirror* stack2_0__;
} Celeste_ResortMirror_EvilAppearRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ResortMirror_EvilAppearRoutine(Celeste_ResortMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror_EvilAppearRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ResortMirror__EvilAppearRoutine_d__13);
    Celeste_ResortMirror__EvilAppearRoutine_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ResortMirror__EvilAppearRoutine_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.FadeLights()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror_FadeLights_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror__FadeLights_d__14* stack0_1__;
    Celeste_ResortMirror__FadeLights_d__14* stack1_0__;
    Celeste_ResortMirror* stack2_0__;
} Celeste_ResortMirror_FadeLights_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ResortMirror_FadeLights(Celeste_ResortMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror_FadeLights_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ResortMirror__FadeLights_d__14);
    Celeste_ResortMirror__FadeLights_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ResortMirror__FadeLights_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.SmashRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror_SmashRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror__SmashRoutine_d__15* stack0_1__;
    Celeste_ResortMirror__SmashRoutine_d__15* stack1_0__;
    Celeste_ResortMirror* stack2_0__;
} Celeste_ResortMirror_SmashRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ResortMirror_SmashRoutine(Celeste_ResortMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror_SmashRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ResortMirror__SmashRoutine_d__15);
    Celeste_ResortMirror__SmashRoutine_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ResortMirror__SmashRoutine_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.Broken()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror_Broken_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_ResortMirror* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Monocle_Image* stack0_3__;
    System_String* stack1_2__;
    Monocle_MTexture* stack1_3__;
    Monocle_MTexture* stack2_0__;
    Celeste_ResortMirror* stack3_0__;
    Monocle_Image* stack3_1__;
    Monocle_MTexture* stack3_4__;
    Celeste_ResortMirror* stack4_0__;
    Monocle_Image* stack4_1__;
    Celeste_ResortMirror* stack5_0__;
    Monocle_Image* stack5_1__;
} Celeste_ResortMirror_Broken_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror_Broken(Celeste_ResortMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_1__;
    float stack2_2__;
    float stack3_2__;
    int32_t stack3_3__;
    float stack4_2__;
    int32_t stack4_3__;
    float stack5_2__;
    int32_t stack5_3__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror_Broken_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->evil = (Celeste_BadelineDummy*)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->smashed = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->shardReflection = (bool)stack1_1__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_2__ = Scan_string4353__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_2__);
    frame__.mTexture = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bg;
    frame__.stack1_3__ = frame__.mTexture;
    frame__.stack2_0__ = frame__.mTexture;
    stack2_1__ = Monocle_MTexture_get_Width(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->bg;
    stack3_2__ = frame__.stack3_1__->vptr0__->get_Width(frame__.stack3_1__);
    stack2_2__ = stack2_2__ - stack3_2__;
    stack2_1__ = (int32_t)stack2_2__;
    stack3_3__ = 2;
    stack2_1__ = stack2_1__ / stack3_3__;
    frame__.stack3_4__ = frame__.mTexture;
    stack3_3__ = Monocle_MTexture_get_Height(frame__.stack3_4__);
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->bg;
    stack4_2__ = frame__.stack4_1__->vptr0__->get_Height(frame__.stack4_1__);
    stack4_3__ = (int32_t)stack4_2__;
    stack3_3__ = stack3_3__ - stack4_3__;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->bg;
    stack4_2__ = frame__.stack4_1__->vptr0__->get_Width(frame__.stack4_1__);
    stack4_3__ = (int32_t)stack4_2__;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->bg;
    stack5_2__ = frame__.stack5_1__->vptr0__->get_Height(frame__.stack5_1__);
    stack5_3__ = (int32_t)stack5_2__;
    stack6_0__ = NULL;
    frame__.stack1_3__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_3__, stack2_1__, stack3_3__, stack4_3__, stack5_3__, (Monocle_MTexture*)stack6_0__);
    frame__.stack0_3__->Texture = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_NPC* nPC;
    Celeste_Player* entity;
    System_Collections_Generic_List_Vector2_* nodes;
    System_Collections_Generic_List_Vector2_* local9__;
    System_Collections_Generic_List_Vector2_* nodes_2;
    Celeste_ResortMirror* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_2__;
    Celeste_Level* stack0_3__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_4__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_5__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_6__;
    Monocle_Scene* stack0_7__;
    Monocle_EntityList* stack0_8__;
    Celeste_NPC* stack0_9__;
    Monocle_Sprite* stack0_10__;
    Monocle_Tracker* stack0_12__;
    Celeste_Player* stack0_13__;
    Celeste_BadelineDummy* stack0_15__;
    Celeste_PlayerHair* stack0_16__;
    Monocle_Camera* stack0_17__;
    Monocle_MTexture* stack0_20__;
    System_Collections_Generic_List_Vector2_* stack0_21__;
    Celeste_ResortMirror* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    Celeste_BadelineDummy* stack1_6__;
    Celeste_PlayerSprite* stack1_7__;
    Celeste_Player* stack1_10__;
    Celeste_PlayerHair* stack1_11__;
    System_Collections_Generic_List_Vector2_* stack1_12__;
    Monocle_MTexture* stack1_13__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Celeste_ResortMirror* stack2_1__;
    Monocle_VirtualRenderTarget* stack2_3__;
    System_Collections_Generic_List_Vector2_* stack2_6__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Celeste_ResortMirror* stack3_2__;
    Monocle_VirtualRenderTarget* stack3_3__;
    Monocle_MTexture* stack3_6__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Celeste_ResortMirror* stack4_1__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
} Celeste_ResortMirror_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror_BeforeRender(Celeste_ResortMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Matrix_ local3__;
    memset(&local3__, 0x00, sizeof local3__);
    Microsoft_Xna_Framework_Vector2 renderPosition;
    memset(&renderPosition, 0x00, sizeof renderPosition);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    int32_t local10__ = 0;
    int32_t j = 0;
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_11__;
    int32_t stack0_14__;
    float stack0_18__;
    double stack0_19__;
    Microsoft_Xna_Framework_Color stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    float stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_4__;
    float stack2_5__;
    int32_t stack3_1__;
    float stack3_4__;
    Microsoft_Xna_Framework_Color stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack3_7__;
    float stack4_2__;
    untyped_ptr stack6_0__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 43 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->smashed;
    if (stack0_1__ != false) goto IL_0010;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->mirror;
    if (frame__.stack0_2__ != NULL) goto IL_0011;
IL_0010:
    il2c_return_unlink(&frame__);
IL_0011:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_3__;
    frame__.stack0_4__ = Monocle_Engine_get_Graphics();
    frame__.stack0_5__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_4__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->mirror;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_5__, frame__.stack1_2__);
    frame__.stack0_4__ = Monocle_Engine_get_Graphics();
    frame__.stack0_5__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_4__);
    stack1_3__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_3__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    stack1_4__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_0__ = &local3__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local3__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_4__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = Monocle_Scene_get_Entities(frame__.stack0_7__);
    frame__.stack0_9__ = Monocle_EntityList_FindFirst_NPC_(frame__.stack0_8__);
    frame__.nPC = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.nPC;
    if (frame__.stack0_9__ == NULL) goto IL_00f8;
    frame__.stack0_9__ = frame__.nPC;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    stack0_11__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack0_10__);
    renderPosition = stack0_11__;
    frame__.stack0_9__ = frame__.nPC;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    stack1_5__ = renderPosition;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = frame__.stack2_1__->mirror;
    stack2_4__ = frame__.stack2_3__->Width;
    stack3_1__ = 2;
    stack2_4__ = stack2_4__ / stack3_1__;
    stack2_5__ = (float)stack2_4__;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->mirror;
    stack3_1__ = frame__.stack3_3__->Height;
    stack3_4__ = (float)stack3_1__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_5__, stack3_4__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    stack2_5__ = 8.0f;
    stack3_4__ = -4.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_5__, stack3_4__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_10__, stack1_5__);
    frame__.stack0_9__ = frame__.nPC;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    frame__.stack0_10__->vptr0__->Render((Monocle_Component*)frame__.stack0_10__);
    frame__.stack0_9__ = frame__.nPC;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    stack1_5__ = renderPosition;
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_10__, stack1_5__);
IL_00f8:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_12__ = Monocle_Scene_get_Tracker(frame__.stack0_7__);
    frame__.stack0_13__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_12__);
    frame__.entity = frame__.stack0_13__;
    frame__.stack0_13__ = frame__.entity;
    if (frame__.stack0_13__ == NULL) goto IL_0219;
    frame__.stack0_13__ = frame__.entity;
    stack0_11__ = frame__.stack0_13__->Position;
    position = stack0_11__;
    frame__.stack0_13__ = frame__.entity;
    stack1_5__ = position;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = frame__.stack2_1__->mirror;
    stack2_4__ = frame__.stack2_3__->Width;
    stack3_1__ = 2;
    stack2_4__ = stack2_4__ / stack3_1__;
    stack2_5__ = (float)stack2_4__;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->mirror;
    stack3_1__ = frame__.stack3_3__->Height;
    stack3_4__ = (float)stack3_1__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_5__, stack3_4__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    stack2_5__ = 8.0f;
    stack3_4__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_5__, stack3_4__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    frame__.stack0_13__->Position = stack1_5__;
    frame__.stack0_13__ = frame__.entity;
    stack0_11__ = frame__.stack0_13__->Position;
    stack1_5__ = position;
    stack0_11__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_11__, stack1_5__);
    val = stack0_11__;
    stack0_14__ = 0;
    i = stack0_14__;
    goto IL_01aa;
IL_0176:
    frame__.stack0_13__ = frame__.entity;
    frame__.stack0_16__ = frame__.stack0_13__->Hair;
    frame__.stack0_21__ = frame__.stack0_16__->Nodes;
    frame__.nodes = frame__.stack0_21__;
    stack0_14__ = i;
    frame__.stack1_12__ = frame__.nodes;
    frame__.local9__ = frame__.stack1_12__;
    local10__ = stack0_14__;
    frame__.stack0_21__ = frame__.local9__;
    stack1_4__ = local10__;
    frame__.stack2_6__ = frame__.local9__;
    stack3_1__ = local10__;
    stack2_2__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_6__, stack3_1__);
    stack3_7__ = val;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_7__);
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_21__, stack1_4__, stack2_2__);
    stack0_14__ = i;
    stack1_4__ = 1;
    stack0_14__ = stack0_14__ + stack1_4__;
    i = stack0_14__;
IL_01aa:
    stack0_14__ = i;
    frame__.stack1_10__ = frame__.entity;
    frame__.stack1_11__ = frame__.stack1_10__->Hair;
    frame__.stack1_12__ = frame__.stack1_11__->Nodes;
    stack1_4__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_12__);
    if (stack0_14__ < stack1_4__) goto IL_0176;
    frame__.stack0_13__ = frame__.entity;
    frame__.stack0_13__->vptr0__->Render((Monocle_Entity*)frame__.stack0_13__);
    stack0_14__ = 0;
    j = stack0_14__;
    goto IL_01fd;
IL_01c9:
    frame__.stack0_13__ = frame__.entity;
    frame__.stack0_16__ = frame__.stack0_13__->Hair;
    frame__.stack0_21__ = frame__.stack0_16__->Nodes;
    frame__.nodes_2 = frame__.stack0_21__;
    stack0_14__ = j;
    frame__.stack1_12__ = frame__.nodes_2;
    frame__.local9__ = frame__.stack1_12__;
    local10__ = stack0_14__;
    frame__.stack0_21__ = frame__.local9__;
    stack1_4__ = local10__;
    frame__.stack2_6__ = frame__.local9__;
    stack3_1__ = local10__;
    stack2_2__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_6__, stack3_1__);
    stack3_7__ = val;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_7__);
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_21__, stack1_4__, stack2_2__);
    stack0_14__ = j;
    stack1_4__ = 1;
    stack0_14__ = stack0_14__ + stack1_4__;
    j = stack0_14__;
IL_01fd:
    stack0_14__ = j;
    frame__.stack1_10__ = frame__.entity;
    frame__.stack1_11__ = frame__.stack1_10__->Hair;
    frame__.stack1_12__ = frame__.stack1_11__->Nodes;
    stack1_4__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_12__);
    if (stack0_14__ < stack1_4__) goto IL_01c9;
    frame__.stack0_13__ = frame__.entity;
    stack1_5__ = position;
    frame__.stack0_13__->Position = stack1_5__;
IL_0219:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->evil;
    if (frame__.stack0_15__ == NULL) goto IL_0271;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->evil;
    frame__.stack0_15__->vptr0__->Update((Monocle_Entity*)frame__.stack0_15__);
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->evil;
    frame__.stack0_16__ = frame__.stack0_15__->Hair;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->evil;
    frame__.stack1_7__ = frame__.stack1_6__->Sprite;
    stack1_8__ = &frame__.stack1_7__->Scale;
    stack1_9__ = stack1_8__->X;
    stack1_4__ = System_Math_Sign__System_Single(stack1_9__);
    frame__.stack0_16__->Facing = (Celeste_Facings)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->evil;
    frame__.stack0_16__ = frame__.stack0_15__->Hair;
    Celeste_PlayerHair_AfterUpdate(frame__.stack0_16__);
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->evil;
    frame__.stack0_15__->vptr0__->Render((Monocle_Entity*)frame__.stack0_15__);
IL_0271:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->breakingGlass;
    if (frame__.stack0_10__ == NULL) goto IL_02af;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->breakingGlass;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    stack2_5__ = frame__.stack2_1__->shineAlpha;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_5__);
    frame__.stack0_10__->Color = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->breakingGlass;
    frame__.stack0_10__->vptr0__->Update((Monocle_Component*)frame__.stack0_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->breakingGlass;
    frame__.stack0_10__->vptr0__->Render((Monocle_Component*)frame__.stack0_10__);
    goto IL_035d;
IL_02af:
    frame__.stack0_3__ = frame__.level;
    frame__.stack0_17__ = frame__.stack0_3__->Camera;
    stack0_18__ = Monocle_Camera_get_Y(frame__.stack0_17__);
    stack1_9__ = 0.8f;
    stack0_18__ = stack0_18__ * stack1_9__;
    frame__.stack1_0__ = this__;
    frame__.stack1_13__ = frame__.stack1_0__->glassfg;
    stack1_4__ = Monocle_MTexture_get_Height(frame__.stack1_13__);
    stack1_9__ = (float)stack1_4__;
    stack0_19__ = il2c_fmod(stack0_18__, stack1_9__);
    stack0_14__ = (int32_t)stack0_19__;
    stack0_14__ = -stack0_14__;
    num = stack0_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->glassfg;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->mirror;
    stack1_4__ = frame__.stack1_1__->Width;
    stack2_4__ = 2;
    stack1_4__ = stack1_4__ / stack2_4__;
    stack1_9__ = (float)stack1_4__;
    stack2_4__ = num;
    stack2_5__ = (float)stack2_4__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_9__, stack2_5__);
    stack2_5__ = 0.5f;
    stack3_4__ = 1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_5__, stack3_4__);
    stack3_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->shineAlpha;
    stack3_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_2__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_20__, stack1_5__, stack2_2__, stack3_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->glassfg;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->mirror;
    stack1_4__ = frame__.stack1_1__->Height;
    stack2_4__ = 2;
    stack1_4__ = stack1_4__ / stack2_4__;
    stack1_9__ = (float)stack1_4__;
    stack2_4__ = num;
    frame__.stack3_2__ = this__;
    frame__.stack3_6__ = frame__.stack3_2__->glassfg;
    stack3_1__ = Monocle_MTexture_get_Height(frame__.stack3_6__);
    stack2_4__ = stack2_4__ - stack3_1__;
    stack2_5__ = (float)stack2_4__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_9__, stack2_5__);
    stack2_5__ = 0.5f;
    stack3_4__ = 1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_5__, stack3_4__);
    stack3_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->shineAlpha;
    stack3_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_2__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_20__, stack1_5__, stack2_2__, stack3_5__);
IL_035d:
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ResortMirror.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror* stack0_0__;
    Monocle_Image* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    Celeste_ResortMirror* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    Celeste_ResortMirror* stack2_0__;
    Celeste_ResortMirror* stack3_0__;
    Monocle_VirtualRenderTarget* stack3_1__;
    Celeste_ResortMirror* stack4_1__;
    Monocle_VirtualRenderTarget* stack4_2__;
} Celeste_ResortMirror_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror_Render(Celeste_ResortMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    Microsoft_Xna_Framework_Color stack3_5__;
    int32_t stack4_0__;
    float stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bg;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->smashed;
    if (stack0_2__ != false) goto IL_0069;
    frame__.stack0_3__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->mirror;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_3__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->mirror;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack3_3__ = (float)stack3_2__;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->mirror;
    stack4_0__ = frame__.stack4_2__->Height;
    stack4_0__ = -stack4_0__;
    stack4_3__ = (float)stack4_0__;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_3__, stack4_3__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_4__);
    stack3_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_1__ = this__;
    stack4_3__ = frame__.stack4_1__->mirrorAlpha;
    stack3_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_3__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, frame__.stack1_3__, stack2_1__, stack3_5__);
IL_0069:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->frame;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ResortMirror.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_ResortMirror_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror_SceneEnd__Monocle_Scene(Celeste_ResortMirror* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_ResortMirror_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ResortMirror.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_ResortMirror_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror_Removed__Monocle_Scene(Celeste_ResortMirror* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_ResortMirror_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
} Celeste_ResortMirror_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror_Dispose(Celeste_ResortMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mirror;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->mirror;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->mirror = (Monocle_VirtualRenderTarget*)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ResortMirror_VTABLE_DECL__ Celeste_ResortMirror_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ResortMirror_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_ResortMirror_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_ResortMirror_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ResortMirror_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ResortMirror_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortMirror, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ResortMirror_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortMirror, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ResortMirror, "Celeste.ResortMirror", IL2C_TYPE_REFERENCE, sizeof(Celeste_ResortMirror), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror, bg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror, frame)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror, glassfg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror, breakingGlass)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror, mirror)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror, evil)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortMirror, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortMirror, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ResortMirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortMirror.<>c__DisplayClass11_0

extern /* public sealed */ void Celeste_ResortMirror___c__DisplayClass11_0__ctor(Celeste_ResortMirror___c__DisplayClass11_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ResortMirror.<>c__DisplayClass11_0

///////////////////////////////////////
// [3] Celeste.ResortMirror.<>c__DisplayClass11_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror___c__DisplayClass11_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror___c__DisplayClass11_0* stack0_0__;
} Celeste_ResortMirror___c__DisplayClass11_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror___c__DisplayClass11_0__ctor(Celeste_ResortMirror___c__DisplayClass11_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror___c__DisplayClass11_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ResortMirror___c__DisplayClass11_0, "Celeste.ResortMirror+<>c__DisplayClass11_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_ResortMirror___c__DisplayClass11_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror___c__DisplayClass11_0, glassbg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror___c__DisplayClass11_0, temp)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror___c__DisplayClass11_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ResortMirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortMirror.<>c__DisplayClass11_1

extern /* public sealed */ void Celeste_ResortMirror___c__DisplayClass11_1__ctor(Celeste_ResortMirror___c__DisplayClass11_1* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ResortMirror.<>c__DisplayClass11_1

///////////////////////////////////////
// [3] Celeste.ResortMirror.<>c__DisplayClass11_1..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror___c__DisplayClass11_1__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror___c__DisplayClass11_1* stack0_0__;
} Celeste_ResortMirror___c__DisplayClass11_1__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror___c__DisplayClass11_1__ctor(Celeste_ResortMirror___c__DisplayClass11_1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror___c__DisplayClass11_1__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<>c__DisplayClass11_1.<Added>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror___c__DisplayClass11_1__Added_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror___c__DisplayClass11_1* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_ResortMirror___c__DisplayClass11_1* stack1_0__;
    Celeste_ResortMirror___c__DisplayClass11_0* stack1_1__;
    Monocle_MTexture* stack1_2__;
    Celeste_ResortMirror* stack1_4__;
    Celeste_ResortMirror___c__DisplayClass11_1* stack2_0__;
    Celeste_ResortMirror___c__DisplayClass11_0* stack2_1__;
    Monocle_MTexture* stack2_3__;
    Celeste_ResortMirror___c__DisplayClass11_1* stack3_0__;
    Celeste_ResortMirror___c__DisplayClass11_0* stack3_1__;
    Celeste_MirrorSurface* stack3_4__;
    Celeste_ResortMirror___c__DisplayClass11_1* stack4_0__;
    Celeste_ResortMirror___c__DisplayClass11_0* stack4_1__;
    Celeste_ResortMirror* stack4_3__;
    Celeste_ResortMirror___c__DisplayClass11_1* stack5_0__;
    Celeste_ResortMirror___c__DisplayClass11_0* stack5_1__;
    Monocle_MTexture* stack5_2__;
} Celeste_ResortMirror___c__DisplayClass11_1__Added_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror___c__DisplayClass11_1__Added_b__0(Celeste_ResortMirror___c__DisplayClass11_1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_2__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Color stack3_5__;
    int32_t stack4_2__;
    bool stack4_4__;
    float stack4_5__;
    int32_t stack5_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror___c__DisplayClass11_1__Added_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->shard;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->CS___8__locals1;
    frame__.stack1_2__ = frame__.stack1_1__->glassbg;
    stack1_3__ = Monocle_MTexture_get_Width(frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->CS___8__locals1;
    stack2_2__ = frame__.stack2_1__->w;
    stack1_3__ = stack1_3__ - stack2_2__;
    stack2_2__ = 2;
    stack1_3__ = stack1_3__ / stack2_2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->CS___8__locals1;
    frame__.stack2_3__ = frame__.stack2_1__->glassbg;
    stack2_2__ = Monocle_MTexture_get_Height(frame__.stack2_3__);
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->CS___8__locals1;
    stack3_2__ = frame__.stack3_1__->h;
    stack2_2__ = stack2_2__ - stack3_2__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->CS___8__locals1;
    stack3_2__ = frame__.stack3_1__->w;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->CS___8__locals1;
    stack4_2__ = frame__.stack4_1__->h;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->CS___8__locals1;
    frame__.stack5_2__ = frame__.stack5_1__->temp;
    frame__.stack0_1__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_1__, stack1_3__, stack2_2__, stack3_2__, stack4_2__, frame__.stack5_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->CS___8__locals1;
    frame__.stack1_4__ = frame__.stack1_1__->__4__this;
    stack1_5__ = frame__.stack1_4__->Position;
    stack2_4__ = 0.5f;
    stack3_3__ = 1.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_4__, stack3_3__);
    frame__.stack3_0__ = this__;
    frame__.stack3_4__ = frame__.stack3_0__->surface;
    stack3_5__ = Celeste_MirrorSurface_get_ReflectionColor(frame__.stack3_4__);
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->CS___8__locals1;
    frame__.stack4_3__ = frame__.stack4_1__->__4__this;
    stack4_4__ = frame__.stack4_3__->shardReflection;
    stack5_3__ = 0;
    stack4_2__ = (uint32_t)stack4_4__ > (uint32_t)stack5_3__;
    stack4_5__ = (float)stack4_2__;
    stack3_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_5__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_5__, stack2_5__, stack3_5__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ResortMirror___c__DisplayClass11_1, "Celeste.ResortMirror+<>c__DisplayClass11_1", IL2C_TYPE_REFERENCE, sizeof(Celeste_ResortMirror___c__DisplayClass11_1), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror___c__DisplayClass11_1, shard)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror___c__DisplayClass11_1, surface)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror___c__DisplayClass11_1, CS___8__locals1)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ResortMirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortMirror.<EvilAppearRoutine>d__13

extern /* public sealed */ void Celeste_ResortMirror__EvilAppearRoutine_d__13__ctor__System_Int32(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ResortMirror__EvilAppearRoutine_d__13_System_IDisposable_Dispose(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__);
extern /* private sealed */ void Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_Reset(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_get_Current(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ResortMirror.<EvilAppearRoutine>d__13

///////////////////////////////////////
// [3] Celeste.ResortMirror.<EvilAppearRoutine>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__EvilAppearRoutine_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror__EvilAppearRoutine_d__13* stack0_0__;
} Celeste_ResortMirror__EvilAppearRoutine_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror__EvilAppearRoutine_d__13__ctor__System_Int32(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__EvilAppearRoutine_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ResortMirror.<EvilAppearRoutine>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror__EvilAppearRoutine_d__13_System_IDisposable_Dispose(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<EvilAppearRoutine>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__EvilAppearRoutine_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror* local1__;
    Celeste_ResortMirror__EvilAppearRoutine_d__13* stack0_0__;
    Celeste_ResortMirror* stack0_2__;
    Celeste_ResortMirror* stack1_1__;
    Monocle_VirtualRenderTarget* stack1_2__;
    Celeste_BadelineDummy* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    Celeste_ResortMirror* stack2_1__;
    Monocle_VirtualRenderTarget* stack2_2__;
} Celeste_ResortMirror__EvilAppearRoutine_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ResortMirror__EvilAppearRoutine_d__13_MoveNext(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__EvilAppearRoutine_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0075;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->mirror;
    stack1_0__ = frame__.stack1_2__->Width;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_3__ = (float)stack1_0__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->mirror;
    stack2_0__ = frame__.stack2_2__->Height;
    stack2_3__ = (float)stack2_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_3__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_5__, stack1_4__);
    frame__.stack0_2__->evil = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->evil;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->mirror;
    stack2_0__ = frame__.stack2_2__->Width;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack2_3__ = (float)stack2_0__;
    stack3_1__ = 64.0f;
    frame__.stack1_6__ = Celeste_BadelineDummy_WalkTo__System_Single_System_Single(frame__.stack1_5__, stack2_3__, stack3_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0075:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<EvilAppearRoutine>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror__EvilAppearRoutine_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<EvilAppearRoutine>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_Reset(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<EvilAppearRoutine>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror__EvilAppearRoutine_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_get_Current(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ResortMirror__EvilAppearRoutine_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortMirror__EvilAppearRoutine_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ResortMirror__EvilAppearRoutine_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortMirror__EvilAppearRoutine_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ResortMirror__EvilAppearRoutine_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortMirror__EvilAppearRoutine_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ResortMirror__EvilAppearRoutine_d__13, "Celeste.ResortMirror+<EvilAppearRoutine>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_ResortMirror__EvilAppearRoutine_d__13), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror__EvilAppearRoutine_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror__EvilAppearRoutine_d__13, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortMirror__EvilAppearRoutine_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortMirror__EvilAppearRoutine_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortMirror__EvilAppearRoutine_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ResortMirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortMirror.<FadeLights>d__14

extern /* public sealed */ void Celeste_ResortMirror__FadeLights_d__14__ctor__System_Int32(Celeste_ResortMirror__FadeLights_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ResortMirror__FadeLights_d__14_System_IDisposable_Dispose(Celeste_ResortMirror__FadeLights_d__14* this__);
extern /* private sealed */ System_Object* Celeste_ResortMirror__FadeLights_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ResortMirror__FadeLights_d__14* this__);
extern /* private sealed */ void Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_Reset(Celeste_ResortMirror__FadeLights_d__14* this__);
extern /* private sealed */ System_Object* Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_get_Current(Celeste_ResortMirror__FadeLights_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ResortMirror.<FadeLights>d__14

///////////////////////////////////////
// [3] Celeste.ResortMirror.<FadeLights>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__FadeLights_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror__FadeLights_d__14* stack0_0__;
} Celeste_ResortMirror__FadeLights_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror__FadeLights_d__14__ctor__System_Int32(Celeste_ResortMirror__FadeLights_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__FadeLights_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ResortMirror.<FadeLights>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror__FadeLights_d__14_System_IDisposable_Dispose(Celeste_ResortMirror__FadeLights_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<FadeLights>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__FadeLights_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror* local1__;
    Celeste_ResortMirror__FadeLights_d__14* stack0_0__;
    Celeste_ResortMirror* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_LightingRenderer* stack0_4__;
    Celeste_ResortMirror* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_ResortMirror__FadeLights_d__14* stack1_4__;
    Celeste_LightingRenderer* stack1_5__;
} Celeste_ResortMirror__FadeLights_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ResortMirror__FadeLights_d__14_MoveNext(Celeste_ResortMirror__FadeLights_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_3__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__FadeLights_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0071;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_2__;
    goto IL_0078;
IL_002c:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_4__ = frame__.stack0_3__->Lighting;
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = frame__.stack1_4__->_level_5__2;
    frame__.stack1_5__ = frame__.stack1_2__->Lighting;
    stack1_3__ = frame__.stack1_5__->Alpha;
    stack2_0__ = 0.35f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 0.1f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_4__->Alpha = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0071:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0078:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_4__ = frame__.stack0_3__->Lighting;
    stack0_5__ = frame__.stack0_4__->Alpha;
    stack1_3__ = 0.35f;
    if (stack0_5__ != stack1_3__) goto IL_002c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<FadeLights>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__FadeLights_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror__FadeLights_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ResortMirror__FadeLights_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ResortMirror__FadeLights_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ResortMirror__FadeLights_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__FadeLights_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<FadeLights>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_Reset(Celeste_ResortMirror__FadeLights_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<FadeLights>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror__FadeLights_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_get_Current(Celeste_ResortMirror__FadeLights_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ResortMirror__FadeLights_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortMirror__FadeLights_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ResortMirror__FadeLights_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortMirror__FadeLights_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ResortMirror__FadeLights_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ResortMirror__FadeLights_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortMirror__FadeLights_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ResortMirror__FadeLights_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ResortMirror__FadeLights_d__14, "Celeste.ResortMirror+<FadeLights>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_ResortMirror__FadeLights_d__14), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror__FadeLights_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror__FadeLights_d__14, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror__FadeLights_d__14, _level_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortMirror__FadeLights_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortMirror__FadeLights_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortMirror__FadeLights_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ResortMirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortMirror.<SmashRoutine>d__15

extern /* public sealed */ void Celeste_ResortMirror__SmashRoutine_d__15__ctor__System_Int32(Celeste_ResortMirror__SmashRoutine_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ResortMirror__SmashRoutine_d__15_System_IDisposable_Dispose(Celeste_ResortMirror__SmashRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ResortMirror__SmashRoutine_d__15* this__);
extern /* private sealed */ void Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_Reset(Celeste_ResortMirror__SmashRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_get_Current(Celeste_ResortMirror__SmashRoutine_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ResortMirror.<SmashRoutine>d__15

///////////////////////////////////////
// [3] Celeste.ResortMirror.<SmashRoutine>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__SmashRoutine_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror__SmashRoutine_d__15* stack0_0__;
} Celeste_ResortMirror__SmashRoutine_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror__SmashRoutine_d__15__ctor__System_Int32(Celeste_ResortMirror__SmashRoutine_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__SmashRoutine_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ResortMirror.<SmashRoutine>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror__SmashRoutine_d__15_System_IDisposable_Dispose(Celeste_ResortMirror__SmashRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<SmashRoutine>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__SmashRoutine_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror* local1__;
    Celeste_ResortMirror__SmashRoutine_d__15* stack0_0__;
    Celeste_ResortMirror* stack0_2__;
    Monocle_Sprite* stack0_3__;
    System_String* stack0_4__;
    Celeste_Level* stack0_6__;
    System_Random* stack0_8__;
    Monocle_Scene* stack0_9__;
    Monocle_ParticleSystem* stack0_10__;
    Celeste_ResortMirror* stack1_1__;
    Celeste_BadelineDummy* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_SpriteBank* stack1_4__;
    Monocle_Sprite* stack1_5__;
    Monocle_VirtualRenderTarget* stack1_6__;
    System_String* stack1_9__;
    Monocle_ParticleType* stack1_12__;
    Celeste_ResortMirror* stack2_0__;
    Monocle_VirtualRenderTarget* stack2_1__;
    System_String* stack2_5__;
    Celeste_ResortMirror* stack3_1__;
    Monocle_VirtualRenderTarget* stack3_2__;
} Celeste_ResortMirror__SmashRoutine_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ResortMirror__SmashRoutine_d__15_MoveNext(Celeste_ResortMirror__SmashRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Int32_ local2__;
    memset(&local2__, 0x00, sizeof local2__);
    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    Microsoft_Xna_Framework_Color stack1_10__;
    untyped_ptr stack1_11__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_3__;
    System_Nullable_Int32_* stack3_4__;
    System_Nullable_Int32_ stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack3_6__;
    int32_t stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack5_0__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack5_2__;
    int32_t stack6_0__;
    float stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__SmashRoutine_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0070;
    if ((uint32_t)stack0_1__ == 2u) goto IL_015c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->evil;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->mirror;
    stack2_2__ = frame__.stack2_1__->Width;
    stack3_0__ = 2;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_1__ = frame__.local1__;
    frame__.stack3_2__ = frame__.stack3_1__->mirror;
    stack3_0__ = frame__.stack3_2__->Height;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack3_3__ = (float)stack3_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_3__);
    stack3_4__ = &local2__;
    memset(stack3_4__, 0x00, sizeof(System_Nullable_Int32_));
    stack3_5__ = local2__;
    stack4_0__ = 1;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack1_3__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_2__, stack2_4__, stack3_5__, (bool)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0070:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack2_5__ = Scan_string2559__;
    frame__.stack1_5__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_4__, frame__.stack2_5__);
    frame__.stack0_2__->breakingGlass = frame__.stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->breakingGlass;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_1__->mirror;
    stack1_0__ = frame__.stack1_6__->Width;
    stack2_2__ = 2;
    stack1_0__ = stack1_0__ / stack2_2__;
    stack1_7__ = (float)stack1_0__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->mirror;
    stack2_2__ = frame__.stack2_1__->Height;
    stack2_3__ = (float)stack2_2__;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_7__, stack2_3__);
    frame__.stack0_3__->Position = stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->breakingGlass;
    frame__.stack1_9__ = Scan_string2022__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_9__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->breakingGlass;
    stack1_10__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_0__ = frame__.local1__;
    stack2_3__ = frame__.stack2_0__->shineAlpha;
    stack1_10__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_10__, stack2_3__);
    frame__.stack0_3__->Color = stack1_10__;
    stack0_1__ = 0;
    stack1_0__ = 3;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    goto IL_0163;
IL_00ec:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->breakingGlass;
    stack0_1__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_3__);
    stack1_0__ = 7;
    if (stack0_1__ != stack1_0__) goto IL_010a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    stack1_7__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_6__, stack1_7__);
IL_010a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_7__ = frame__.stack1_1__->shineAlpha;
    stack2_3__ = 1.0f;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_3__ = stack3_3__ * stack4_1__;
    stack1_7__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_7__, stack2_3__, stack3_3__);
    frame__.stack0_2__->shineAlpha = stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_7__ = frame__.stack1_1__->mirrorAlpha;
    stack2_3__ = 1.0f;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 2.0f;
    stack3_3__ = stack3_3__ * stack4_1__;
    stack1_7__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_7__, stack2_3__, stack3_3__);
    frame__.stack0_2__->mirrorAlpha = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0163:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->breakingGlass;
    frame__.stack0_4__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_3__);
    frame__.stack1_9__ = Scan_string2022__;
    stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_9__);
    if (stack0_5__ != false) goto IL_00ec;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    stack1_7__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_6__, stack1_7__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    stack0_7__ = 0.0f;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->breakingGlass;
    stack1_7__ = frame__.stack1_5__->vptr0__->get_Width((Monocle_Image*)frame__.stack1_5__);
    stack0_7__ = stack0_7__ - stack1_7__;
    stack1_7__ = 2.0f;
    stack0_7__ = stack0_7__ / stack1_7__;
    num = stack0_7__;
    goto IL_0248;
IL_01b1:
    stack0_7__ = 0.0f;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->breakingGlass;
    stack1_7__ = frame__.stack1_5__->vptr0__->get_Height((Monocle_Image*)frame__.stack1_5__);
    stack0_7__ = stack0_7__ - stack1_7__;
    num2 = stack0_7__;
    goto IL_0237;
IL_01c6:
    frame__.stack0_8__ = *Monocle_Calc_Random_REF__;
    stack1_7__ = 0.5f;
    stack0_5__ = Monocle_Calc_Chance__System_Random_System_Single(frame__.stack0_8__, stack1_7__);
    if (stack0_5__ == false) goto IL_022d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_9__, Celeste_Level);
    frame__.stack0_10__ = frame__.stack0_6__->Particles;
    frame__.stack1_12__ = *Celeste_DreamMirror_P_Shatter_REF__;
    stack2_2__ = 2;
    frame__.stack3_1__ = frame__.local1__;
    stack3_6__ = frame__.stack3_1__->Position;
    stack4_1__ = num;
    stack5_1__ = 4.0f;
    stack4_1__ = stack4_1__ + stack5_1__;
    stack5_1__ = num2;
    stack6_1__ = 4.0f;
    stack5_1__ = stack5_1__ + stack6_1__;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_1__);
    stack3_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_6__, stack4_2__);
    stack4_1__ = 8.0f;
    stack5_1__ = 8.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_1__);
    stack5_1__ = num;
    stack6_1__ = num2;
    memset(&stack5_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_2__, stack5_1__, stack6_1__);
    stack5_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack5_2__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_10__, frame__.stack1_12__, stack2_2__, stack3_6__, stack4_2__, stack5_1__);
IL_022d:
    stack0_7__ = num2;
    stack1_7__ = 8.0f;
    stack0_7__ = stack0_7__ + stack1_7__;
    num2 = stack0_7__;
IL_0237:
    stack0_7__ = num2;
    stack1_7__ = 0.0f;
    if (stack0_7__ < stack1_7__) goto IL_01c6;
    stack0_7__ = num;
    stack1_7__ = 8.0f;
    stack0_7__ = stack0_7__ + stack1_7__;
    num = stack0_7__;
IL_0248:
    stack0_7__ = num;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->breakingGlass;
    stack1_7__ = frame__.stack1_5__->vptr0__->get_Width((Monocle_Image*)frame__.stack1_5__);
    stack2_3__ = 2.0f;
    stack1_7__ = stack1_7__ / stack2_3__;
    if (stack0_7__ < stack1_7__) goto IL_01b1;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->shardReflection = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_11__ = NULL;
    frame__.stack0_2__->evil = (Celeste_BadelineDummy*)stack1_11__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<SmashRoutine>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror__SmashRoutine_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ResortMirror__SmashRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<SmashRoutine>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_Reset(Celeste_ResortMirror__SmashRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ResortMirror.<SmashRoutine>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortMirror__SmashRoutine_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_get_Current(Celeste_ResortMirror__SmashRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ResortMirror__SmashRoutine_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortMirror__SmashRoutine_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ResortMirror__SmashRoutine_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortMirror__SmashRoutine_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ResortMirror__SmashRoutine_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortMirror__SmashRoutine_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ResortMirror__SmashRoutine_d__15, "Celeste.ResortMirror+<SmashRoutine>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_ResortMirror__SmashRoutine_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror__SmashRoutine_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortMirror__SmashRoutine_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortMirror__SmashRoutine_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortMirror__SmashRoutine_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortMirror__SmashRoutine_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
