// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.JumpthruPlatform

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.JumpthruPlatform

///////////////////////////////////////
// [3] Celeste.JumpthruPlatform..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_JumpthruPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_JumpthruPlatform* stack0_0__;
    System_String* stack1_2__;
} Celeste_JumpthruPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_JumpthruPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_String_System_Int32(Celeste_JumpthruPlatform* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, System_String* overrideTexture, int32_t overrideSoundIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_JumpthruPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->overrideSoundIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = width;
    stack3_0__ = 1;
    Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean((Celeste_JumpThru*)frame__.stack0_0__, stack1_1__, stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = width;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ / stack2_0__;
    frame__.stack0_0__->columns = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -60;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = overrideTexture;
    frame__.stack0_0__->overrideTexture = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = overrideSoundIndex;
    frame__.stack0_0__->overrideSoundIndex = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.JumpthruPlatform..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_JumpthruPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_JumpthruPlatform* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    System_String* stack3_1__;
    System_String* stack4_0__;
    Celeste_EntityData* stack4_1__;
    System_String* stack5_0__;
} Celeste_JumpthruPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_JumpthruPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_JumpthruPlatform* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    int32_t stack4_2__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_JumpthruPlatform__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    frame__.stack3_0__ = data;
    frame__.stack4_0__ = Scan_string3004__;
    frame__.stack5_0__ = Scan_string1065__;
    frame__.stack3_1__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__);
    frame__.stack4_1__ = data;
    frame__.stack5_0__ = Scan_string3005__;
    stack6_0__ = -1;
    stack4_2__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack4_1__, frame__.stack5_0__, stack6_0__);
    Celeste_JumpthruPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_String_System_Int32(frame__.stack0_0__, stack1_1__, stack2_2__, frame__.stack3_1__, stack4_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.JumpthruPlatform.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_JumpthruPlatform_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* jumpthru;
    Monocle_MTexture* mTexture;
    System_String* local3__;
    Monocle_Image* image;
    Monocle_Scene* stack0_0__;
    Celeste_AreaData* stack0_1__;
    System_String* stack0_2__;
    Celeste_JumpthruPlatform* stack0_3__;
    Monocle_Atlas* stack0_6__;
    Monocle_MTexture* stack0_7__;
    Monocle_Image* stack0_8__;
    System_Random* stack0_9__;
    System_String* stack1_0__;
    Celeste_JumpthruPlatform* stack1_2__;
    Monocle_Image* stack1_5__;
    System_Random* stack1_6__;
    System_String* stack2_0__;
} Celeste_JumpthruPlatform_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_JumpthruPlatform_Awake__Monocle_Scene(Celeste_JumpthruPlatform* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;
    int32_t num2 = 0;
    int32_t num3 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    untyped_ptr stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_JumpthruPlatform_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = Celeste_AreaData_Get__Monocle_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Jumpthru;
    frame__.jumpthru = frame__.stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_2__ = frame__.stack0_3__->overrideTexture;
    stack0_4__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_2__);
    if (stack0_4__ != false) goto IL_0032;
    frame__.stack0_3__ = this__;
    frame__.stack0_2__ = frame__.stack0_3__->overrideTexture;
    frame__.stack1_0__ = Scan_string1065__;
    stack0_4__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_4__ != false) goto IL_0032;
    frame__.stack0_3__ = this__;
    frame__.stack0_2__ = frame__.stack0_3__->overrideTexture;
    frame__.jumpthru = frame__.stack0_2__;
IL_0032:
    frame__.stack0_3__ = this__;
    stack0_5__ = frame__.stack0_3__->overrideSoundIndex;
    stack1_1__ = 0;
    if (stack0_5__ <= stack1_1__) goto IL_0049;
    frame__.stack0_3__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->overrideSoundIndex;
    frame__.stack0_3__->SurfaceSoundIndex = stack1_1__;
    goto IL_00a9;
IL_0049:
    frame__.stack0_2__ = frame__.jumpthru;
    frame__.stack0_2__ = System_String_ToLower(frame__.stack0_2__);
    frame__.local3__ = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local3__;
    frame__.stack1_0__ = Scan_string3006__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_4__ != false) goto IL_0086;
    frame__.stack0_2__ = frame__.local3__;
    frame__.stack1_0__ = Scan_string931__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_4__ != false) goto IL_0090;
    frame__.stack0_2__ = frame__.local3__;
    frame__.stack1_0__ = Scan_string3007__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_4__ != false) goto IL_0090;
    frame__.stack0_2__ = frame__.local3__;
    frame__.stack1_0__ = Scan_string1019__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_4__ != false) goto IL_0099;
    goto IL_00a2;
IL_0086:
    frame__.stack0_3__ = this__;
    stack1_1__ = 32;
    frame__.stack0_3__->SurfaceSoundIndex = stack1_1__;
    goto IL_00a9;
IL_0090:
    frame__.stack0_3__ = this__;
    stack1_1__ = 8;
    frame__.stack0_3__->SurfaceSoundIndex = stack1_1__;
    goto IL_00a9;
IL_0099:
    frame__.stack0_3__ = this__;
    stack1_1__ = 3;
    frame__.stack0_3__->SurfaceSoundIndex = stack1_1__;
    goto IL_00a9;
IL_00a2:
    frame__.stack0_3__ = this__;
    stack1_1__ = 5;
    frame__.stack0_3__->SurfaceSoundIndex = stack1_1__;
IL_00a9:
    frame__.stack0_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string3008__;
    frame__.stack2_0__ = frame__.jumpthru;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_0__);
    frame__.mTexture = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.mTexture;
    stack0_5__ = Monocle_MTexture_get_Width(frame__.stack0_7__);
    stack1_1__ = 8;
    stack0_5__ = stack0_5__ / stack1_1__;
    num = stack0_5__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0187;
IL_00d0:
    stack0_5__ = i;
    if (stack0_5__ != 0) goto IL_00fe;
    stack0_5__ = 0;
    num2 = stack0_5__;
    frame__.stack0_3__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_1__ = -1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack0_4__ = Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_3__, stack1_3__);
    stack1_1__ = 0;
    stack0_5__ = (int32_t)stack0_4__ == (int32_t)stack1_1__;
    num3 = stack0_5__;
    goto IL_0155;
IL_00fe:
    stack0_5__ = i;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->columns;
    stack2_3__ = 1;
    stack1_1__ = stack1_1__ - stack2_3__;
    if (stack0_5__ != stack1_1__) goto IL_0136;
    stack0_5__ = num;
    stack1_1__ = 1;
    stack0_5__ = stack0_5__ - stack1_1__;
    num2 = stack0_5__;
    frame__.stack0_3__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_1__ = 1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack0_4__ = Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_3__, stack1_3__);
    stack1_1__ = 0;
    stack0_5__ = (int32_t)stack0_4__ == (int32_t)stack1_1__;
    num3 = stack0_5__;
    goto IL_0155;
IL_0136:
    stack0_5__ = 1;
    frame__.stack1_6__ = *Monocle_Calc_Random_REF__;
    stack2_3__ = num;
    stack3_1__ = 2;
    stack2_3__ = stack2_3__ - stack3_1__;
    stack1_1__ = frame__.stack1_6__->vptr0__->Next__System_Int32(frame__.stack1_6__, stack2_3__);
    stack0_5__ = stack0_5__ + stack1_1__;
    num2 = stack0_5__;
    frame__.stack0_9__ = *Monocle_Calc_Random_REF__;
    stack1_1__ = 0;
    stack2_3__ = 1;
    stack0_5__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack0_9__, stack1_1__, stack2_3__);
    num3 = stack0_5__;
IL_0155:
    frame__.stack0_7__ = frame__.mTexture;
    stack1_1__ = num2;
    stack2_3__ = 8;
    stack1_1__ = stack1_1__ * stack2_3__;
    stack2_3__ = num3;
    stack3_1__ = 8;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack3_1__ = 8;
    stack4_0__ = 8;
    stack5_0__ = NULL;
    frame__.stack0_7__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_7__, stack1_1__, stack2_3__, stack3_1__, stack4_0__, (Monocle_MTexture*)stack5_0__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_8__, frame__.stack0_7__);
    frame__.image = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.image;
    stack1_1__ = i;
    stack2_3__ = 8;
    stack1_1__ = stack1_1__ * stack2_3__;
    stack1_4__ = (float)stack1_1__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_8__, stack1_4__);
    frame__.stack0_3__ = this__;
    frame__.stack1_5__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_3__, (Monocle_Component*)frame__.stack1_5__);
    stack0_5__ = i;
    stack1_1__ = 1;
    stack0_5__ = stack0_5__ + stack1_1__;
    i = stack0_5__;
IL_0187:
    stack0_5__ = i;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->columns;
    if (stack0_5__ < stack1_1__) goto IL_00d0;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_JumpthruPlatform_VTABLE_DECL__ Celeste_JumpthruPlatform_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_JumpthruPlatform_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Platform_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_JumpthruPlatform_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_JumpthruPlatform, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_JumpthruPlatform_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_JumpthruPlatform, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_JumpthruPlatform, "Celeste.JumpthruPlatform", IL2C_TYPE_REFERENCE, sizeof(Celeste_JumpthruPlatform), Celeste_JumpThru, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_JumpthruPlatform, overrideTexture)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_JumpthruPlatform, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_JumpthruPlatform, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
