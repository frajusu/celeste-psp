// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamMirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamMirror

extern /* private */ void Celeste_DreamMirror_BeforeRender(Celeste_DreamMirror* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_DreamMirror_InteractRoutine(Celeste_DreamMirror* this__);
extern /* private */ void Celeste_DreamMirror_Dispose(Celeste_DreamMirror* this__);
extern /* private */ void Celeste_DreamMirror__Added_b__22_0__System_String(Celeste_DreamMirror* this__, System_String* anim);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_DreamMirror_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_DreamMirror_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Shatter;
} Celeste_DreamMirror_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_DreamMirror__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_DreamMirror_TYPE_INITIALIZER_INFORMATION__, &Celeste_DreamMirror_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_DreamMirror_P_Shatter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DreamMirror_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DreamMirror__TryIntialize__();
    }
    return &Celeste_DreamMirror_STATIC_FIELDS__.P_Shatter;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamMirror

///////////////////////////////////////
// [3] Celeste.DreamMirror..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_DreamMirror__ctor__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_DreamMirror___c__DisplayClass21_0* CS___8__locals0;
    Celeste_DreamMirror* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Atlas* stack0_2__;
    System_Collections_Generic_List_MTexture_* stack0_3__;
    Celeste_DreamMirror___c__DisplayClass21_0* stack0_7__;
    Celeste_MirrorSurface* stack0_8__;
    Monocle_Atlas* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Celeste_DreamMirror* stack1_5__;
    Monocle_Sprite* stack1_6__;
    System_String* stack1_7__;
    System_Action* stack1_8__;
    Celeste_BeforeRenderHook* stack1_9__;
    Celeste_MirrorSurface* stack1_12__;
    Celeste_DreamMirror___c__DisplayClass21_0* stack1_13__;
    System_String* stack2_0__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    System_Random* stack2_5__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    System_Random* stack3_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_MTexture__Enumerator* stack0_4___value_ptr__;
} Celeste_DreamMirror__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror__ctor__Microsoft_Xna_Framework_Vector2(Celeste_DreamMirror* this__, Microsoft_Xna_Framework_Vector2 position)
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
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    System_Collections_Generic_List_MTexture__Enumerator* stack1_10__;
    untyped_ptr stack1_11__;
    int32_t stack2_3__;
    intptr_t stack2_4__;
    float stack2_6__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 24, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MTexture__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string2557__;
    frame__.stack1_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->glassbg = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string2558__;
    frame__.stack1_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->glassfg = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    frame__.stack0_0__->shineAlpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.7f;
    frame__.stack0_0__->reflectionAlpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->autoUpdateReflection = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->updateShine = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 9500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string2559__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_5__->breakingGlass = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->breakingGlass;
    frame__.stack1_7__ = Scan_string776__;
    stack2_3__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_7__, (bool)stack2_3__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_4__ = (intptr_t)Celeste_DreamMirror_BeforeRender;
    frame__.stack1_8__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_5__, stack2_4__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_9__, frame__.stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_7__ = Scan_string2560__;
    frame__.stack0_3__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_2__, frame__.stack1_7__);
    stack0_4__ = System_Collections_Generic_List_MTexture__GetEnumerator(frame__.stack0_3__);
    local1__ = stack0_4__;
    il2c_try(nest0, Celeste_DreamMirror__ctor__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_0138;
    IL_00be:
        frame__.stack0_7__ = il2c_get_uninitialized_object(Celeste_DreamMirror___c__DisplayClass21_0);
        Celeste_DreamMirror___c__DisplayClass21_0__ctor(frame__.stack0_7__);
        frame__.CS___8__locals0 = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.CS___8__locals0;
        frame__.stack1_5__ = this__;
        frame__.stack0_7__->__4__this = frame__.stack1_5__;
        frame__.stack0_7__ = frame__.CS___8__locals0;
        stack1_10__ = &local1__;
        frame__.stack1_1__ = System_Collections_Generic_List_MTexture__Enumerator_get_Current(stack1_10__);
        frame__.stack0_7__->shard = frame__.stack1_1__;
        frame__.stack0_7__ = frame__.CS___8__locals0;
        stack1_11__ = NULL;
        frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_MirrorSurface);
        Celeste_MirrorSurface__ctor__System_Action(frame__.stack1_12__, (System_Action*)stack1_11__);
        frame__.stack0_7__->surface = frame__.stack1_12__;
        frame__.stack0_7__ = frame__.CS___8__locals0;
        frame__.stack0_8__ = frame__.stack0_7__->surface;
        frame__.stack1_13__ = frame__.CS___8__locals0;
        stack2_4__ = (intptr_t)Celeste_DreamMirror___c__DisplayClass21_0___ctor_b__0;
        frame__.stack1_8__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_13__, stack2_4__);
        frame__.stack0_8__->OnRender = frame__.stack1_8__;
        frame__.stack0_7__ = frame__.CS___8__locals0;
        frame__.stack0_8__ = frame__.stack0_7__->surface;
        stack1_3__ = 9;
        frame__.stack2_5__ = *Monocle_Calc_Random_REF__;
        stack3_2__ = -4;
        stack4_0__ = 4;
        stack2_3__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_5__, stack3_2__, stack4_0__);
        stack1_3__ = stack1_3__ + stack2_3__;
        stack1_2__ = (float)stack1_3__;
        stack2_3__ = 4;
        frame__.stack3_3__ = *Monocle_Calc_Random_REF__;
        stack4_0__ = -2;
        stack5_0__ = 2;
        stack3_2__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack3_3__, stack4_0__, stack5_0__);
        stack2_3__ = stack2_3__ + stack3_2__;
        stack2_6__ = (float)stack2_3__;
        memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_2__, stack2_6__);
        Celeste_MirrorSurface_set_ReflectionOffset__Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_4__);
        frame__.stack0_0__ = this__;
        frame__.stack1_13__ = frame__.CS___8__locals0;
        frame__.stack1_12__ = frame__.stack1_13__->surface;
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    IL_0138:
        stack0_5__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_MTexture__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_00be;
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
        il2c_leave_bind(nest0, 0, IL_0154);
    }
    il2c_end_try(nest0);
IL_0154:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamMirror.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Monocle_Coroutine* local1__;
    Monocle_Image* local2__;
    Monocle_Hitbox* local3__;
    Celeste_DreamMirror* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Celeste_PlayerHair* stack0_3__;
    Monocle_Entity* stack0_4__;
    Celeste_PlayerSprite* stack0_5__;
    Monocle_Image* stack0_7__;
    Monocle_Scene* stack0_8__;
    Monocle_Scene* stack1_0__;
    Celeste_DreamMirror* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
    System_String* stack1_6__;
    Monocle_Entity* stack1_8__;
    Celeste_PlayerSprite* stack1_9__;
    Celeste_PlayerHair* stack1_10__;
    System_Action_String_* stack1_12__;
    Monocle_Coroutine* stack1_13__;
    Monocle_Image* stack1_14__;
    Monocle_Hitbox* stack1_16__;
    Celeste_DreamMirror* stack2_2__;
    System_Collections_IEnumerator* stack2_3__;
    Monocle_Coroutine* stack2_4__;
    Monocle_Atlas* stack2_5__;
    Monocle_MTexture* stack2_6__;
    Monocle_Image* stack2_7__;
    Monocle_Hitbox* stack2_9__;
    Monocle_Coroutine* stack3_1__;
    System_String* stack3_2__;
    Monocle_Image* stack3_3__;
    Celeste_DreamMirror* stack3_4__;
    Monocle_Hitbox* stack3_6__;
    Celeste_DreamMirror* stack4_1__;
    Monocle_Image* stack4_2__;
    Celeste_DreamMirror* stack5_1__;
    Monocle_Image* stack5_2__;
} Celeste_DreamMirror_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror_Added__Monocle_Scene(Celeste_DreamMirror* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    Celeste_PlayerInventory* stack1_4__;
    bool stack1_5__;
    int32_t stack1_7__;
    Microsoft_Xna_Framework_Color stack1_11__;
    float stack1_15__;
    int32_t stack2_0__;
    intptr_t stack2_1__;
    float stack2_8__;
    int32_t stack3_0__;
    float stack3_5__;
    int32_t stack4_0__;
    float stack4_3__;
    int32_t stack5_0__;
    float stack5_3__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 39 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    stack1_4__ = &frame__.stack1_3__->Inventory;
    stack1_5__ = stack1_4__->DreamDash;
    frame__.stack0_0__->smashed = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->smashed;
    if (stack0_1__ == false) goto IL_0048;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->breakingGlass;
    frame__.stack1_6__ = Scan_string2561__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_6__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 1;
    frame__.stack0_0__->smashEnded = (bool)stack1_7__;
    goto IL_00ef;
IL_0048:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor(frame__.stack1_8__);
    frame__.stack0_0__->reflection = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 2;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_PlayerSprite);
    Celeste_PlayerSprite__ctor__Celeste_PlayerSpriteMode(frame__.stack1_9__, (Celeste_PlayerSpriteMode)stack1_7__);
    frame__.stack0_0__->reflectionSprite = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_9__ = frame__.stack1_1__->reflectionSprite;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_PlayerHair);
    Celeste_PlayerHair__ctor__Celeste_PlayerSprite(frame__.stack1_10__, frame__.stack1_9__);
    frame__.stack0_0__->reflectionHair = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->reflectionHair;
    stack1_11__ = *Celeste_BadelineOldsite_HairColor_REF__;
    frame__.stack0_3__->Color = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->reflectionHair;
    stack1_11__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_3__->Border = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->reflection;
    frame__.stack1_1__ = this__;
    frame__.stack1_10__ = frame__.stack1_1__->reflectionHair;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_4__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->reflection;
    frame__.stack1_1__ = this__;
    frame__.stack1_9__ = frame__.stack1_1__->reflectionSprite;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_4__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->reflectionHair;
    Celeste_PlayerHair_Start(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->reflectionSprite;
    frame__.stack1_1__ = this__;
    stack2_1__ = (intptr_t)Celeste_DreamMirror__Added_b__22_0__System_String;
    frame__.stack1_12__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_1__, stack2_1__);
    frame__.stack0_5__->OnFrameChange = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = Celeste_DreamMirror_InteractRoutine(frame__.stack2_2__);
    stack3_0__ = 1;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_4__, frame__.stack2_3__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_1__->smashCoroutine = frame__.stack2_4__;
    frame__.stack1_13__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
IL_00ef:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Position;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack0_6__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    stack1_7__ = 9000;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_4__, stack1_7__);
    frame__.stack0_4__ = frame__.entity;
    frame__.stack1_1__ = this__;
    frame__.stack2_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_2__ = Scan_string2562__;
    frame__.stack2_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_5__, frame__.stack3_2__);
    frame__.stack2_7__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_7__, frame__.stack2_6__);
    frame__.stack3_3__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_3__;
    frame__.stack1_1__->frame = frame__.stack2_7__;
    frame__.stack1_14__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_4__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->frame;
    stack1_15__ = 0.5f;
    stack2_8__ = 1.0f;
    frame__.stack0_7__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_7__, stack1_15__, stack2_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_8__ = frame__.entity;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_8__, frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack2_7__ = frame__.stack2_2__->frame;
    stack2_8__ = frame__.stack2_7__->vptr0__->get_Width(frame__.stack2_7__);
    stack2_0__ = (int32_t)stack2_8__;
    stack3_0__ = 16;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack2_8__ = (float)stack2_0__;
    frame__.stack3_4__ = this__;
    frame__.stack3_3__ = frame__.stack3_4__->frame;
    stack3_5__ = frame__.stack3_3__->vptr0__->get_Height(frame__.stack3_3__);
    stack3_0__ = (int32_t)stack3_5__;
    stack4_0__ = 32;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack3_5__ = (float)stack3_0__;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->frame;
    stack4_3__ = frame__.stack4_2__->vptr0__->get_Width(frame__.stack4_2__);
    stack4_0__ = (int32_t)stack4_3__;
    stack4_0__ = -stack4_0__;
    stack5_0__ = 2;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack4_3__ = (float)stack4_0__;
    frame__.stack5_1__ = this__;
    frame__.stack5_2__ = frame__.stack5_1__->frame;
    stack5_3__ = frame__.stack5_2__->vptr0__->get_Height(frame__.stack5_2__);
    stack5_0__ = (int32_t)stack5_3__;
    stack5_0__ = -stack5_0__;
    stack6_0__ = 32;
    stack5_0__ = stack5_0__ - stack6_0__;
    stack5_3__ = (float)stack5_0__;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack2_9__, stack2_8__, stack3_5__, stack4_3__, stack5_3__);
    frame__.stack3_6__ = frame__.stack2_9__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_1__->hitbox = frame__.stack2_9__;
    frame__.stack1_16__ = frame__.local3__;
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_16__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamMirror.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_PlayerHair* stack0_2__;
    Celeste_DreamMirror* stack1_0__;
    Celeste_PlayerSprite* stack1_1__;
} Celeste_DreamMirror_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror_Update(Celeste_DreamMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    int32_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->reflection;
    if (frame__.stack0_1__ == NULL) goto IL_0044;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->reflection;
    frame__.stack0_1__->vptr0__->Update(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->reflectionHair;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->reflectionSprite;
    stack1_2__ = &frame__.stack1_1__->Scale;
    stack1_3__ = stack1_2__->X;
    stack1_4__ = System_Math_Sign__System_Single(stack1_3__);
    frame__.stack0_2__->Facing = (Celeste_Facings)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->reflectionHair;
    Celeste_PlayerHair_AfterUpdate(frame__.stack0_2__);
IL_0044:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Player* entity;
    Celeste_DreamMirror* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_Entity* stack0_6__;
    Celeste_PlayerSprite* stack0_7__;
    System_String* stack0_9__;
    Monocle_VirtualRenderTarget* stack0_10__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_11__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_12__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_13__;
    Monocle_MTexture* stack0_14__;
    Celeste_DreamMirror* stack1_0__;
    Celeste_Player* stack1_4__;
    Celeste_PlayerSprite* stack1_5__;
    System_String* stack1_7__;
    Monocle_VirtualRenderTarget* stack1_8__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_9__;
    Monocle_MTexture* stack1_11__;
    Celeste_Player* stack2_0__;
    Celeste_DreamMirror* stack2_2__;
    Monocle_Sprite* stack2_3__;
    Celeste_PlayerSprite* stack2_6__;
    Monocle_MTexture* stack2_9__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_10__;
    Celeste_Level* stack2_11__;
    Monocle_Camera* stack2_12__;
    Celeste_DreamMirror* stack3_0__;
    Monocle_MTexture* stack3_3__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_4__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_1__;
    Celeste_DreamMirror* stack4_2__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_1__;
} Celeste_DreamMirror_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror_BeforeRender(Celeste_DreamMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Matrix_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    Microsoft_Xna_Framework_Color stack1_10__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Celeste_Facings stack2_5__;
    Microsoft_Xna_Framework_Vector2* stack2_7__;
    int32_t stack2_8__;
    double stack2_13__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Color stack3_5__;
    int32_t stack4_0__;
    float stack4_3__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    untyped_ptr stack6_1__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 36 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->smashed;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.level = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ != NULL) goto IL_002a;
    il2c_return_unlink(&frame__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->autoUpdateReflection;
    if (stack0_1__ == false) goto IL_0123;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->reflection;
    if (frame__.stack0_6__ == NULL) goto IL_0123;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->reflection;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = frame__.entity;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack2_0__ = frame__.entity;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->breakingGlass;
    stack2_4__ = frame__.stack2_3__->Origin;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_4__);
    frame__.stack0_6__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->reflectionSprite;
    stack0_8__ = &frame__.stack0_7__->Scale;
    stack1_3__ = 0;
    frame__.stack2_0__ = frame__.entity;
    stack2_5__ = frame__.stack2_0__->Facing;
    stack1_3__ = stack1_3__ - stack2_5__;
    stack1_1__ = (float)stack1_3__;
    frame__.stack2_0__ = frame__.entity;
    frame__.stack2_6__ = frame__.stack2_0__->Sprite;
    stack2_7__ = &frame__.stack2_6__->Scale;
    stack2_1__ = stack2_7__->X;
    stack2_1__ = System_Math_Abs__System_Single(stack2_1__);
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_8__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->reflectionSprite;
    stack0_8__ = &frame__.stack0_7__->Scale;
    frame__.stack1_4__ = frame__.entity;
    frame__.stack1_5__ = frame__.stack1_4__->Sprite;
    stack1_6__ = &frame__.stack1_5__->Scale;
    stack1_1__ = stack1_6__->Y;
    stack0_8__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->reflectionSprite;
    frame__.stack0_9__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack0_7__);
    frame__.stack1_4__ = frame__.entity;
    frame__.stack1_5__ = frame__.stack1_4__->Sprite;
    frame__.stack1_7__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack1_5__);
    stack0_1__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_9__, frame__.stack1_7__);
    if (stack0_1__ == false) goto IL_0123;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack0_7__ = frame__.stack0_5__->Sprite;
    frame__.stack0_9__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack0_7__);
    if (frame__.stack0_9__ == NULL) goto IL_0123;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->reflectionSprite;
    frame__.stack1_4__ = frame__.entity;
    frame__.stack1_5__ = frame__.stack1_4__->Sprite;
    frame__.stack1_7__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack1_5__);
    stack0_1__ = Monocle_Sprite_Has__System_String((Monocle_Sprite*)frame__.stack0_7__, frame__.stack1_7__);
    if (stack0_1__ == false) goto IL_0123;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->reflectionSprite;
    frame__.stack1_4__ = frame__.entity;
    frame__.stack1_5__ = frame__.stack1_4__->Sprite;
    frame__.stack1_7__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack1_5__);
    stack2_8__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_7__, frame__.stack1_7__, (bool)stack2_8__, (bool)stack3_2__);
IL_0123:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->mirror;
    if (frame__.stack0_10__ != NULL) goto IL_0154;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = Scan_string2563__;
    frame__.stack2_2__ = this__;
    frame__.stack2_9__ = frame__.stack2_2__->glassbg;
    stack2_8__ = Monocle_MTexture_get_Width(frame__.stack2_9__);
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = frame__.stack3_0__->glassbg;
    stack3_2__ = Monocle_MTexture_get_Height(frame__.stack3_3__);
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_8__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_7__, stack2_8__, stack3_2__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->mirror = frame__.stack1_8__;
IL_0154:
    frame__.stack0_11__ = Monocle_Engine_get_Graphics();
    frame__.stack0_12__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_11__);
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->mirror;
    frame__.stack1_9__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_8__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_12__, frame__.stack1_9__);
    frame__.stack0_11__ = Monocle_Engine_get_Graphics();
    frame__.stack0_12__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_11__);
    stack1_10__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_12__, stack1_10__);
    frame__.stack0_13__ = Monocle_Draw_get_SpriteBatch();
    stack1_3__ = 0;
    frame__.stack2_10__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_4__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_1__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
    frame__.stack5_1__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_1__ = NULL;
    stack7_0__ = &local2__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_13__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_3__, frame__.stack2_10__, frame__.stack3_4__, frame__.stack4_1__, frame__.stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->updateShine;
    if (stack0_1__ == false) goto IL_01e5;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_11__ = frame__.stack1_0__->glassfg;
    stack1_3__ = Monocle_MTexture_get_Height(frame__.stack1_11__);
    frame__.stack2_11__ = frame__.level;
    frame__.stack2_12__ = frame__.stack2_11__->Camera;
    stack2_1__ = Monocle_Camera_get_Y(frame__.stack2_12__);
    stack3_1__ = 0.8f;
    stack2_1__ = stack2_1__ * stack3_1__;
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = frame__.stack3_0__->glassfg;
    stack3_2__ = Monocle_MTexture_get_Height(frame__.stack3_3__);
    stack3_1__ = (float)stack3_2__;
    stack2_13__ = il2c_fmod(stack2_1__, stack3_1__);
    stack2_8__ = (int32_t)stack2_13__;
    stack1_3__ = stack1_3__ - stack2_8__;
    stack1_1__ = (float)stack1_3__;
    frame__.stack0_0__->shineOffset = stack1_1__;
IL_01e5:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->glassbg;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_14__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->reflection;
    if (frame__.stack0_6__ == NULL) goto IL_0208;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->reflection;
    frame__.stack0_6__->vptr0__->Render(frame__.stack0_6__);
IL_0208:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->glassfg;
    stack1_1__ = 0.0f;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->shineOffset;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->shineAlpha;
    stack3_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_3__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_14__, stack1_2__, stack2_4__, stack3_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->glassfg;
    stack1_1__ = 0.0f;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->shineOffset;
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = frame__.stack3_0__->glassfg;
    stack3_2__ = Monocle_MTexture_get_Height(frame__.stack3_3__);
    stack3_1__ = (float)stack3_2__;
    stack2_1__ = stack2_1__ - stack3_1__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->shineAlpha;
    stack3_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_3__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_14__, stack1_2__, stack2_4__, stack3_5__);
    frame__.stack0_13__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_13__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.InteractRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror_InteractRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror__InteractRoutine_d__25* stack0_1__;
    Celeste_DreamMirror__InteractRoutine_d__25* stack1_0__;
    Celeste_DreamMirror* stack2_0__;
} Celeste_DreamMirror_InteractRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_DreamMirror_InteractRoutine(Celeste_DreamMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror_InteractRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_DreamMirror__InteractRoutine_d__25);
    Celeste_DreamMirror__InteractRoutine_d__25__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_DreamMirror__InteractRoutine_d__25, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.BreakRoutine(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror_BreakRoutine__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror__BreakRoutine_d__26* stack0_1__;
    Celeste_DreamMirror__BreakRoutine_d__26* stack1_0__;
    Celeste_DreamMirror* stack2_0__;
} Celeste_DreamMirror_BreakRoutine__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_DreamMirror_BreakRoutine__System_Int32(Celeste_DreamMirror* this__, int32_t direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror_BreakRoutine__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_DreamMirror__BreakRoutine_d__26);
    Celeste_DreamMirror__BreakRoutine_d__26__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = direction;
    frame__.stack1_0__->direction = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_DreamMirror__BreakRoutine_d__26, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.Broken(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror_Broken__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_BadelineDummy* stack0_3__;
    Celeste_SoundSource* stack0_4__;
    System_String* stack1_1__;
} Celeste_DreamMirror_Broken__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror_Broken__System_Boolean(Celeste_DreamMirror* this__, bool wasSkipped)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror_Broken__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->updateShine = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->smashed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->smashEnded = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->breakingGlass;
    frame__.stack1_1__ = Scan_string2561__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_2__ = wasSkipped;
    if (stack0_2__ == false) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->badeline;
    if (frame__.stack0_3__ == NULL) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_3__);
IL_003d:
    stack0_2__ = wasSkipped;
    if (stack0_2__ == false) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sfx;
    if (frame__.stack0_4__ == NULL) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sfx;
    stack1_0__ = 1;
    frame__.stack0_4__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_4__, (bool)stack1_0__);
IL_0055:
    stack0_2__ = wasSkipped;
    if (stack0_2__ == false) goto IL_006d;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sfxSting;
    if (frame__.stack0_4__ == NULL) goto IL_006d;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sfxSting;
    stack1_0__ = 1;
    frame__.stack0_4__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_4__, (bool)stack1_0__);
IL_006d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamMirror.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_3__;
    Monocle_Image* stack0_4__;
    Celeste_DreamMirror* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    Celeste_DreamMirror* stack2_0__;
    Celeste_DreamMirror* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Celeste_DreamMirror* stack4_0__;
} Celeste_DreamMirror_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror_Render(Celeste_DreamMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->smashed;
    if (stack0_1__ == false) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->breakingGlass;
    frame__.stack0_2__->vptr0__->Render((Monocle_Component*)frame__.stack0_2__);
    goto IL_0055;
IL_0015:
    frame__.stack0_3__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->mirror;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack1_1__);
    frame__.stack1_3__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->breakingGlass;
    stack3_2__ = frame__.stack3_1__->Origin;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_2__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->reflectionAlpha;
    stack3_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_3__, stack4_1__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, frame__.stack1_3__, stack2_1__, stack3_3__);
IL_0055:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->frame;
    frame__.stack0_4__->vptr0__->Render((Monocle_Component*)frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamMirror.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_DreamMirror_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror_SceneEnd__Monocle_Scene(Celeste_DreamMirror* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_DreamMirror_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DreamMirror.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_DreamMirror_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror_Removed__Monocle_Scene(Celeste_DreamMirror* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_DreamMirror_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
} Celeste_DreamMirror_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror_Dispose(Celeste_DreamMirror* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror_Dispose_EXECUTION_FRAME__ frame__ =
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

///////////////////////////////////////
// [3] Celeste.DreamMirror.<Added>b__22_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror__Added_b__22_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror* stack0_0__;
    Celeste_PlayerSprite* stack0_2__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    System_String* stack1_0__;
    Celeste_DreamMirror* stack1_2__;
} Celeste_DreamMirror__Added_b__22_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror__Added_b__22_0__System_String(Celeste_DreamMirror* this__, System_String* anim)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t currentAnimationFrame = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror__Added_b__22_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->smashed;
    if (stack0_1__ != false) goto IL_0069;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0069;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->reflectionSprite;
    stack0_3__ = Monocle_Sprite_get_CurrentAnimationFrame((Monocle_Sprite*)frame__.stack0_2__);
    currentAnimationFrame = stack0_3__;
    frame__.stack0_4__ = anim;
    frame__.stack1_0__ = Scan_string1180__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0030;
    stack0_3__ = currentAnimationFrame;
    if (stack0_3__ == 0) goto IL_0058;
    stack0_3__ = currentAnimationFrame;
    stack1_1__ = 6;
    if (stack0_3__ == stack1_1__) goto IL_0058;
IL_0030:
    frame__.stack0_4__ = anim;
    frame__.stack1_0__ = Scan_string1181__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0044;
    stack0_3__ = currentAnimationFrame;
    if (stack0_3__ == 0) goto IL_0058;
    stack0_3__ = currentAnimationFrame;
    stack1_1__ = 6;
    if (stack0_3__ == stack1_1__) goto IL_0058;
IL_0044:
    frame__.stack0_4__ = anim;
    frame__.stack1_0__ = Scan_string1182__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0069;
    stack0_3__ = currentAnimationFrame;
    if (stack0_3__ == 0) goto IL_0058;
    stack0_3__ = currentAnimationFrame;
    stack1_1__ = 6;
    if (stack0_3__ != stack1_1__) goto IL_0069;
IL_0058:
    frame__.stack0_4__ = Scan_string1183__;
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_3__);
IL_0069:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DreamMirror_VTABLE_DECL__ Celeste_DreamMirror_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_DreamMirror_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_DreamMirror_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_DreamMirror_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_DreamMirror_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_DreamMirror_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_DreamMirror_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamMirror, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_DreamMirror_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamMirror, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamMirror, "Celeste.DreamMirror", IL2C_TYPE_REFERENCE, sizeof(Celeste_DreamMirror), Monocle_Entity, 13, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, frame)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, glassbg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, glassfg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, breakingGlass)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, hitbox)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, mirror)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, reflection)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, reflectionSprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, reflectionHair)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, smashCoroutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, sfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror, sfxSting)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamMirror, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamMirror, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamMirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamMirror.<>c__DisplayClass21_0

extern /* public sealed */ void Celeste_DreamMirror___c__DisplayClass21_0__ctor(Celeste_DreamMirror___c__DisplayClass21_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamMirror.<>c__DisplayClass21_0

///////////////////////////////////////
// [3] Celeste.DreamMirror.<>c__DisplayClass21_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror___c__DisplayClass21_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror___c__DisplayClass21_0* stack0_0__;
} Celeste_DreamMirror___c__DisplayClass21_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror___c__DisplayClass21_0__ctor(Celeste_DreamMirror___c__DisplayClass21_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror___c__DisplayClass21_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.<>c__DisplayClass21_0.<.ctor>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror___c__DisplayClass21_0___ctor_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror___c__DisplayClass21_0* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_DreamMirror___c__DisplayClass21_0* stack1_0__;
    Celeste_DreamMirror* stack1_1__;
    Celeste_DreamMirror___c__DisplayClass21_0* stack3_1__;
    Celeste_MirrorSurface* stack3_2__;
    Celeste_DreamMirror___c__DisplayClass21_0* stack4_0__;
    Celeste_DreamMirror* stack4_1__;
} Celeste_DreamMirror___c__DisplayClass21_0___ctor_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror___c__DisplayClass21_0___ctor_b__0(Celeste_DreamMirror___c__DisplayClass21_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_3__;
    bool stack4_2__;
    int32_t stack4_3__;
    float stack4_4__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror___c__DisplayClass21_0___ctor_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->shard;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->surface;
    stack3_3__ = Celeste_MirrorSurface_get_ReflectionColor(frame__.stack3_2__);
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->__4__this;
    stack4_2__ = frame__.stack4_1__->smashEnded;
    stack5_0__ = 0;
    stack4_3__ = (uint32_t)stack4_2__ > (uint32_t)stack5_0__;
    stack4_4__ = (float)stack4_3__;
    stack3_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_3__, stack4_4__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_2__, stack2_1__, stack3_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamMirror___c__DisplayClass21_0, "Celeste.DreamMirror+<>c__DisplayClass21_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_DreamMirror___c__DisplayClass21_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror___c__DisplayClass21_0, shard)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror___c__DisplayClass21_0, surface)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror___c__DisplayClass21_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamMirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamMirror.<BreakRoutine>d__26

extern /* public sealed */ void Celeste_DreamMirror__BreakRoutine_d__26__ctor__System_Int32(Celeste_DreamMirror__BreakRoutine_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_DreamMirror__BreakRoutine_d__26_System_IDisposable_Dispose(Celeste_DreamMirror__BreakRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DreamMirror__BreakRoutine_d__26* this__);
extern /* private sealed */ void Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_DreamMirror__BreakRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_DreamMirror__BreakRoutine_d__26* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamMirror.<BreakRoutine>d__26

///////////////////////////////////////
// [3] Celeste.DreamMirror.<BreakRoutine>d__26..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror__BreakRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror__BreakRoutine_d__26* stack0_0__;
} Celeste_DreamMirror__BreakRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror__BreakRoutine_d__26__ctor__System_Int32(Celeste_DreamMirror__BreakRoutine_d__26* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror__BreakRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.DreamMirror.<BreakRoutine>d__26.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror__BreakRoutine_d__26_System_IDisposable_Dispose(Celeste_DreamMirror__BreakRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.<BreakRoutine>d__26.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror__BreakRoutine_d__26_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror* local1__;
    Celeste_SoundSource* local2__;
    Celeste_DreamMirror__BreakRoutine_d__26* stack0_0__;
    Celeste_DreamMirror* stack0_2__;
    Celeste_PlayerSprite* stack0_3__;
    Monocle_Entity* stack0_4__;
    Celeste_SoundSource* stack0_6__;
    Monocle_Sprite* stack0_7__;
    Monocle_Scene* stack0_8__;
    Celeste_Level* stack0_9__;
    Celeste_BadelineDummy* stack0_10__;
    Celeste_PlayerHair* stack0_12__;
    System_Collections_Generic_List_Vector2_* stack0_13__;
    System_Random* stack0_14__;
    Monocle_ParticleSystem* stack0_16__;
    System_String* stack1_1__;
    Celeste_DreamMirror* stack1_2__;
    Monocle_Sprite* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_SoundSource* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_DreamMirror__BreakRoutine_d__26* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Monocle_Entity* stack1_12__;
    Celeste_BadelineDummy* stack1_14__;
    Celeste_PlayerHair* stack1_15__;
    System_Collections_Generic_List_Vector2_* stack1_16__;
    Celeste_PlayerSprite* stack1_17__;
    il2c_boxedtype(System_Single)* stack1_18__;
    Monocle_ParticleType* stack1_19__;
    Celeste_SoundSource* stack2_2__;
    System_String* stack2_4__;
    Celeste_DreamMirror__BreakRoutine_d__26* stack2_5__;
    Celeste_DreamMirror* stack2_6__;
    Monocle_Sprite* stack2_8__;
    Celeste_PlayerHair* stack2_9__;
    System_Collections_Generic_List_Vector2_* stack2_10__;
    Celeste_SoundSource* stack3_1__;
    Celeste_DreamMirror__BreakRoutine_d__26* stack3_3__;
    Celeste_DreamMirror* stack3_4__;
} Celeste_DreamMirror__BreakRoutine_d__26_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DreamMirror__BreakRoutine_d__26_MoveNext(Celeste_DreamMirror__BreakRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;
    float num2 = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    bool stack0_15__;
    int32_t stack1_0__;
    float stack1_4__;
    untyped_ptr stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack1_13__;
    int32_t stack2_0__;
    float stack2_1__;
    untyped_ptr stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    int32_t stack3_0__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror__BreakRoutine_d__26_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 41 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0099;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00f4;
    if ((uint32_t)stack0_1__ == 3u) goto IL_013f;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01c1;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0214;
    if ((uint32_t)stack0_1__ == 6u) goto IL_03fa;
    if ((uint32_t)stack0_1__ == 7u) goto IL_049a;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0550;
    if ((uint32_t)stack0_1__ == 9u) goto IL_05a4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->autoUpdateReflection = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->reflectionSprite;
    frame__.stack1_1__ = Scan_string1182__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_1__ = 2;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    goto IL_00a0;
IL_0067:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->reflection;
    frame__.stack1_12__ = frame__.stack0_4__;
    stack1_4__ = Monocle_Entity_get_X(frame__.stack1_12__);
    frame__.stack2_5__ = this__;
    stack2_0__ = frame__.stack2_5__->direction;
    stack3_0__ = 32;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_4__ = stack1_4__ + stack2_1__;
    Monocle_Entity_set_X__System_Single(frame__.stack0_4__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0099:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a0:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->reflection;
    stack0_5__ = Monocle_Entity_get_X(frame__.stack0_4__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->breakingGlass;
    stack1_4__ = frame__.stack1_3__->vptr0__->get_Width((Monocle_Image*)frame__.stack1_3__);
    stack2_1__ = 2.0f;
    stack1_4__ = stack1_4__ / stack2_1__;
    stack0_5__ = stack0_5__ - stack1_4__;
    stack0_5__ = System_Math_Abs__System_Single(stack0_5__);
    stack1_4__ = 3.0f;
    if (stack0_5__ > stack1_4__) goto IL_0067;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->reflectionSprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.65f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_2__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_2__->sfx = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sfx;
    frame__.stack1_1__ = Scan_string2564__;
    stack2_3__ = NULL;
    stack3_2__ = 0.0f;
    frame__.stack0_6__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_6__, frame__.stack1_1__, (System_String*)stack2_3__, stack3_2__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.15f;
    frame__.stack1_7__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_013f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_4__ = Scan_string2565__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack2_2__, frame__.stack2_4__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_2__->sfxSting = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    stack0_1__ = 0;
    stack1_0__ = 3;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->updateShine = (bool)stack1_0__;
    goto IL_01c8;
IL_016f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_4__ = frame__.stack1_2__->shineOffset;
    stack2_1__ = 33.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 120.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_1__, stack3_2__);
    frame__.stack0_2__->shineOffset = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_4__ = frame__.stack1_2__->shineAlpha;
    stack2_1__ = 1.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_1__, stack3_2__);
    frame__.stack0_2__->shineAlpha = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01c1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01c8:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->shineOffset;
    stack1_4__ = 33.0f;
    if (stack0_5__ != stack1_4__) goto IL_016f;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->shineAlpha;
    stack1_4__ = 1.0f;
    if (stack0_5__ < stack1_4__) goto IL_016f;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->smashed = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->breakingGlass;
    frame__.stack1_1__ = Scan_string2022__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.6f;
    frame__.stack1_8__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0214:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_8__, Celeste_Level);
    stack1_4__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_9__, stack1_4__);
    stack0_5__ = 0.0f;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->breakingGlass;
    stack1_4__ = frame__.stack1_3__->vptr0__->get_Width((Monocle_Image*)frame__.stack1_3__);
    stack0_5__ = stack0_5__ - stack1_4__;
    stack1_4__ = 2.0f;
    stack0_5__ = stack0_5__ / stack1_4__;
    num = stack0_5__;
    goto IL_02eb;
IL_0254:
    stack0_5__ = 0.0f;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->breakingGlass;
    stack1_4__ = frame__.stack1_3__->vptr0__->get_Height((Monocle_Image*)frame__.stack1_3__);
    stack0_5__ = stack0_5__ - stack1_4__;
    num2 = stack0_5__;
    goto IL_02da;
IL_0269:
    frame__.stack0_14__ = *Monocle_Calc_Random_REF__;
    stack1_4__ = 0.5f;
    stack0_15__ = Monocle_Calc_Chance__System_Random_System_Single(frame__.stack0_14__, stack1_4__);
    if (stack0_15__ == false) goto IL_02d0;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_8__, Celeste_Level);
    frame__.stack0_16__ = frame__.stack0_9__->Particles;
    frame__.stack1_19__ = *Celeste_DreamMirror_P_Shatter_REF__;
    stack2_0__ = 2;
    frame__.stack3_4__ = frame__.local1__;
    stack3_5__ = frame__.stack3_4__->Position;
    stack4_0__ = num;
    stack5_0__ = 4.0f;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack5_0__ = num2;
    stack6_0__ = 4.0f;
    stack5_0__ = stack5_0__ + stack6_0__;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack3_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_5__, stack4_1__);
    stack4_0__ = 8.0f;
    stack5_0__ = 8.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_0__ = num;
    stack6_0__ = num2;
    memset(&stack5_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_1__, stack5_0__, stack6_0__);
    stack5_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack5_1__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_16__, frame__.stack1_19__, stack2_0__, stack3_5__, stack4_1__, stack5_0__);
IL_02d0:
    stack0_5__ = num2;
    stack1_4__ = 8.0f;
    stack0_5__ = stack0_5__ + stack1_4__;
    num2 = stack0_5__;
IL_02da:
    stack0_5__ = num2;
    stack1_4__ = 0.0f;
    if (stack0_5__ < stack1_4__) goto IL_0269;
    stack0_5__ = num;
    stack1_4__ = 8.0f;
    stack0_5__ = stack0_5__ + stack1_4__;
    num = stack0_5__;
IL_02eb:
    stack0_5__ = num;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->breakingGlass;
    stack1_4__ = frame__.stack1_3__->vptr0__->get_Width((Monocle_Image*)frame__.stack1_3__);
    stack2_1__ = 2.0f;
    stack1_4__ = stack1_4__ / stack2_1__;
    if (stack0_5__ < stack1_4__) goto IL_0254;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->smashEnded = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_2__->reflection;
    stack1_13__ = frame__.stack1_12__->Position;
    frame__.stack2_6__ = frame__.local1__;
    stack2_7__ = frame__.stack2_6__->Position;
    stack1_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_13__, stack2_7__);
    frame__.stack2_6__ = frame__.local1__;
    frame__.stack2_8__ = frame__.stack2_6__->breakingGlass;
    stack2_7__ = frame__.stack2_8__->Origin;
    stack1_13__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_13__, stack2_7__);
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_14__, stack1_13__);
    frame__.stack0_2__->badeline = frame__.stack1_14__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    stack1_4__ = 0.0f;
    frame__.stack0_10__->Floatness = stack1_4__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_037e;
IL_034f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    frame__.stack0_12__ = frame__.stack0_10__->Hair;
    frame__.stack0_13__ = frame__.stack0_12__->Nodes;
    stack1_0__ = i;
    frame__.stack2_6__ = frame__.local1__;
    frame__.stack2_9__ = frame__.stack2_6__->reflectionHair;
    frame__.stack2_10__ = frame__.stack2_9__->Nodes;
    stack3_0__ = i;
    stack2_7__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack2_10__, stack3_0__);
    System_Collections_Generic_List_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_0__, stack2_7__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_037e:
    stack0_1__ = i;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_2__->badeline;
    frame__.stack1_15__ = frame__.stack1_14__->Hair;
    frame__.stack1_16__ = frame__.stack1_15__->Nodes;
    stack1_0__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_16__);
    if (stack0_1__ < stack1_0__) goto IL_034f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_2__->badeline;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_14__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    frame__.stack0_3__ = frame__.stack0_10__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    frame__.stack0_3__ = frame__.stack0_10__->Sprite;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_17__ = frame__.stack1_2__->reflectionSprite;
    stack1_13__ = frame__.stack1_17__->Scale;
    frame__.stack0_3__->Scale = stack1_13__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_10__ = NULL;
    frame__.stack0_2__->reflection = (Monocle_Entity*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.2f;
    frame__.stack1_18__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03fa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_0__ = frame__.stack1_9__->direction;
    stack1_0__ = -stack1_0__;
    stack1_4__ = (float)stack1_0__;
    stack2_1__ = 32.0f;
    stack1_4__ = stack1_4__ * stack2_1__;
    frame__.stack0_0__->_speed_5__2 = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    frame__.stack0_3__ = frame__.stack0_10__->Sprite;
    stack0_11__ = &frame__.stack0_3__->Scale;
    frame__.stack1_9__ = this__;
    stack1_0__ = frame__.stack1_9__->direction;
    stack1_0__ = -stack1_0__;
    stack1_4__ = (float)stack1_0__;
    stack0_11__->X = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    frame__.stack0_3__ = frame__.stack0_10__->Sprite;
    frame__.stack1_1__ = Scan_string1182__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_04a1;
IL_044b:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_4__ = frame__.stack1_9__->_speed_5__2;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->direction;
    stack3_0__ = -stack3_0__;
    stack3_2__ = (float)stack3_0__;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack3_2__ = 128.0f;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_4__ = stack1_4__ + stack2_1__;
    frame__.stack0_0__->_speed_5__2 = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    frame__.stack1_14__ = frame__.stack0_10__;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_14__);
    frame__.stack2_5__ = this__;
    stack2_1__ = frame__.stack2_5__->_speed_5__2;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_4__ = stack1_4__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_10__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_049a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_04a1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_10__);
    frame__.stack1_2__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack0_5__ = stack0_5__ - stack1_4__;
    stack0_5__ = System_Math_Abs__System_Single(stack0_5__);
    stack1_4__ = 60.0f;
    if (stack0_5__ < stack1_4__) goto IL_044b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    frame__.stack0_3__ = frame__.stack0_10__->Sprite;
    frame__.stack1_1__ = Scan_string2566__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_0557;
IL_04d8:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_4__ = frame__.stack1_9__->_speed_5__2;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->direction;
    stack3_0__ = -stack3_0__;
    stack3_2__ = (float)stack3_0__;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack3_2__ = 128.0f;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_4__ = stack1_4__ + stack2_1__;
    frame__.stack0_0__->_speed_5__2 = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    frame__.stack1_14__ = frame__.stack0_10__;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_14__);
    frame__.stack2_5__ = this__;
    stack2_1__ = frame__.stack2_5__->_speed_5__2;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_4__ = stack1_4__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_10__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    frame__.stack1_14__ = frame__.stack0_10__;
    stack1_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_14__);
    frame__.stack2_5__ = this__;
    stack2_1__ = frame__.stack2_5__->_speed_5__2;
    stack2_1__ = System_Math_Abs__System_Single(stack2_1__);
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_2__;
    stack3_2__ = 0.8f;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_4__ = stack1_4__ - stack2_1__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_10__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0550:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0557:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_10__);
    frame__.stack1_2__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack0_5__ = stack0_5__ - stack1_4__;
    stack0_5__ = System_Math_Abs__System_Single(stack0_5__);
    stack1_4__ = 128.0f;
    if (stack0_5__ < stack1_4__) goto IL_04d8;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_10__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_10__ = NULL;
    frame__.stack0_2__->badeline = (Celeste_BadelineDummy*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.5f;
    frame__.stack1_11__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_05a4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.<BreakRoutine>d__26.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror__BreakRoutine_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DreamMirror__BreakRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.<BreakRoutine>d__26.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_DreamMirror__BreakRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.<BreakRoutine>d__26.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror__BreakRoutine_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_DreamMirror__BreakRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_DreamMirror__BreakRoutine_d__26_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamMirror__BreakRoutine_d__26, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_DreamMirror__BreakRoutine_d__26_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamMirror__BreakRoutine_d__26, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_DreamMirror__BreakRoutine_d__26_MoveNext,
    .Reset = (void (*)(void*))Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamMirror__BreakRoutine_d__26, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamMirror__BreakRoutine_d__26, "Celeste.DreamMirror+<BreakRoutine>d__26", IL2C_TYPE_REFERENCE, sizeof(Celeste_DreamMirror__BreakRoutine_d__26), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror__BreakRoutine_d__26, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror__BreakRoutine_d__26, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamMirror__BreakRoutine_d__26, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamMirror__BreakRoutine_d__26, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamMirror__BreakRoutine_d__26, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DreamMirror

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamMirror.<InteractRoutine>d__25

extern /* public sealed */ void Celeste_DreamMirror__InteractRoutine_d__25__ctor__System_Int32(Celeste_DreamMirror__InteractRoutine_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_DreamMirror__InteractRoutine_d__25_System_IDisposable_Dispose(Celeste_DreamMirror__InteractRoutine_d__25* this__);
extern /* private sealed */ System_Object* Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DreamMirror__InteractRoutine_d__25* this__);
extern /* private sealed */ void Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_Reset(Celeste_DreamMirror__InteractRoutine_d__25* this__);
extern /* private sealed */ System_Object* Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_get_Current(Celeste_DreamMirror__InteractRoutine_d__25* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DreamMirror.<InteractRoutine>d__25

///////////////////////////////////////
// [3] Celeste.DreamMirror.<InteractRoutine>d__25..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror__InteractRoutine_d__25__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror__InteractRoutine_d__25* stack0_0__;
} Celeste_DreamMirror__InteractRoutine_d__25__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror__InteractRoutine_d__25__ctor__System_Int32(Celeste_DreamMirror__InteractRoutine_d__25* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror__InteractRoutine_d__25__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.DreamMirror.<InteractRoutine>d__25.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror__InteractRoutine_d__25_System_IDisposable_Dispose(Celeste_DreamMirror__InteractRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.<InteractRoutine>d__25.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror__InteractRoutine_d__25_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror* local1__;
    Celeste_DreamMirror__InteractRoutine_d__25* stack0_0__;
    Celeste_DreamMirror* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_Hitbox* stack0_4__;
    Monocle_Scene* stack0_9__;
    Celeste_DreamMirror__InteractRoutine_d__25* stack1_2__;
    Celeste_Player* stack1_3__;
    Monocle_Hitbox* stack1_4__;
    Celeste_CS02_Mirror* stack1_7__;
    Celeste_DreamMirror* stack1_8__;
    Monocle_Scene* stack1_9__;
    Monocle_Tracker* stack1_10__;
    Celeste_DreamMirror* stack2_2__;
} Celeste_DreamMirror__InteractRoutine_d__25_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DreamMirror__InteractRoutine_d__25_MoveNext(Celeste_DreamMirror__InteractRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float* stack0_7__;
    untyped_ptr stack0_8__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    float stack1_5__;
    float* stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror__InteractRoutine_d__25_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_005c;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007d;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00e2;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->_player_5__2 = (Celeste_Player*)stack1_1__;
    goto IL_0063;
IL_0036:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.local1__;
    frame__.stack1_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_8__);
    frame__.stack1_10__ = Monocle_Scene_get_Tracker(frame__.stack1_9__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_10__);
    frame__.stack0_0__->_player_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0063:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    if (frame__.stack0_3__ == NULL) goto IL_0036;
    goto IL_0084;
IL_006d:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0084:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->hitbox;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_player_5__2;
    stack0_5__ = Monocle_Collider_Collide__Monocle_Entity((Monocle_Collider*)frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_3__);
    if (stack0_5__ == false) goto IL_006d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->hitbox;
    frame__.stack1_4__ = frame__.stack0_4__;
    stack1_5__ = frame__.stack1_4__->vptr0__->get_Width((Monocle_Collider*)frame__.stack1_4__);
    stack2_0__ = 32.0f;
    stack1_5__ = stack1_5__ + stack2_0__;
    frame__.stack0_4__->vptr0__->set_Width__System_Single((Monocle_Collider*)frame__.stack0_4__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->hitbox;
    stack0_6__ = &frame__.stack0_4__->Position;
    stack0_7__ = &stack0_6__->X;
    stack1_6__ = stack0_7__;
    stack1_5__ = *stack1_6__;
    stack2_0__ = 16.0f;
    stack1_5__ = stack1_5__ - stack2_0__;
    *stack0_7__ = stack1_5__;
    stack0_8__ = NULL;
    stack1_0__ = 1;
    stack2_1__ = 1;
    stack0_5__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_8__, (bool)stack1_0__, (bool)stack2_1__);
    goto IL_00e9;
IL_00d2:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00e9:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->hitbox;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_player_5__2;
    stack0_5__ = Monocle_Collider_Collide__Monocle_Entity((Monocle_Collider*)frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_3__);
    if (stack0_5__ != false) goto IL_00d2;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_player_5__2;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_CS02_Mirror);
    Celeste_CS02_Mirror__ctor__Celeste_Player_Celeste_DreamMirror(frame__.stack1_7__, frame__.stack1_3__, frame__.stack2_2__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_7__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.<InteractRoutine>d__25.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror__InteractRoutine_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DreamMirror__InteractRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.<InteractRoutine>d__25.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_Reset(Celeste_DreamMirror__InteractRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.DreamMirror.<InteractRoutine>d__25.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DreamMirror__InteractRoutine_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_get_Current(Celeste_DreamMirror__InteractRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_DreamMirror__InteractRoutine_d__25_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamMirror__InteractRoutine_d__25, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_DreamMirror__InteractRoutine_d__25_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamMirror__InteractRoutine_d__25, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_DreamMirror__InteractRoutine_d__25_MoveNext,
    .Reset = (void (*)(void*))Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DreamMirror__InteractRoutine_d__25, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DreamMirror__InteractRoutine_d__25, "Celeste.DreamMirror+<InteractRoutine>d__25", IL2C_TYPE_REFERENCE, sizeof(Celeste_DreamMirror__InteractRoutine_d__25), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror__InteractRoutine_d__25, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror__InteractRoutine_d__25, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DreamMirror__InteractRoutine_d__25, _player_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamMirror__InteractRoutine_d__25, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamMirror__InteractRoutine_d__25, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DreamMirror__InteractRoutine_d__25, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
