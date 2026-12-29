// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.KevinsPC

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.KevinsPC

///////////////////////////////////////
// [3] Celeste.KevinsPC..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KevinsPC__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_SoundSource* local1__;
    Celeste_KevinsPC* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_SoundSource* stack0_2__;
    Celeste_KevinsPC* stack1_1__;
    Monocle_Image* stack1_2__;
    Monocle_Atlas* stack1_5__;
    Monocle_MTexture* stack1_6__;
    Celeste_SoundSource* stack1_7__;
    Monocle_Atlas* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Image* stack2_2__;
    System_String* stack2_4__;
    Celeste_SoundSource* stack2_6__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
    Celeste_SoundSource* stack3_3__;
    Celeste_KevinsPC* stack6_0__;
    Monocle_MTexture* stack6_1__;
} Celeste_KevinsPC__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KevinsPC__ctor__Microsoft_Xna_Framework_Vector2(Celeste_KevinsPC* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_3__;
    int32_t stack1_4__;
    float stack2_3__;
    int32_t stack2_5__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KevinsPC__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2((Celeste_Actor*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string3009__;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->image = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    stack1_3__ = 0.5f;
    stack2_3__ = 1.0f;
    frame__.stack0_1__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_1__, stack1_3__, stack2_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_4__ = Scan_string3010__;
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_4__);
    frame__.stack0_0__->spectogram = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->spectogram;
    stack2_5__ = 0;
    stack3_2__ = 0;
    stack4_0__ = 32;
    stack5_0__ = 18;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->subtex;
    frame__.stack1_6__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_6__, stack2_5__, stack3_2__, stack4_0__, stack5_0__, frame__.stack6_1__);
    frame__.stack0_0__->subtex = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_4__ = Scan_string3011__;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack2_6__, frame__.stack2_4__);
    frame__.stack3_3__ = frame__.stack2_6__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->sfx = frame__.stack2_6__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sfx;
    stack1_3__ = 0.0f;
    stack2_3__ = -16.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_3__, stack2_3__);
    frame__.stack0_2__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->timer = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.KevinsPC..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KevinsPC__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KevinsPC* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_KevinsPC__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KevinsPC__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_KevinsPC* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KevinsPC__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_KevinsPC__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.KevinsPC.IsRiding(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KevinsPC_IsRiding__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KevinsPC* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_KevinsPC* stack1_0__;
    Celeste_KevinsPC* stack2_1__;
    Celeste_Solid* stack2_3__;
} Celeste_KevinsPC_IsRiding__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_KevinsPC_IsRiding__Celeste_Solid(Celeste_KevinsPC* this__, Celeste_Solid* solid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KevinsPC_IsRiding__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_1__;
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack2_0__ = (int32_t)stack2_2__;
    stack3_0__ = 8;
    stack4_0__ = 2;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack2_3__ = solid;
    stack0_2__ = Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_Monocle_Entity(frame__.stack0_1__, stack1_3__, (Monocle_Entity*)frame__.stack2_3__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.KevinsPC.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KevinsPC_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KevinsPC* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_KevinsPC* stack1_0__;
    Monocle_MTexture* stack1_3__;
    Celeste_KevinsPC* stack6_0__;
    Monocle_MTexture* stack6_1__;
} Celeste_KevinsPC_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KevinsPC_Update(Celeste_KevinsPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t x = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    double stack0_4__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KevinsPC_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Actor_Update((Celeste_Actor*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->spectogram;
    stack0_2__ = Monocle_MTexture_get_Width(frame__.stack0_1__);
    stack1_2__ = 32;
    stack0_2__ = stack0_2__ - stack1_2__;
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->timer;
    stack1_2__ = num;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 22.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack0_3__ = stack0_3__ * stack1_1__;
    stack1_2__ = num;
    stack1_1__ = (float)stack1_2__;
    stack0_4__ = il2c_fmod(stack0_3__, stack1_1__);
    stack0_2__ = (int32_t)stack0_4__;
    x = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->spectogram;
    stack2_1__ = x;
    stack3_0__ = 0;
    stack4_0__ = 32;
    stack5_0__ = 18;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->subtex;
    frame__.stack1_3__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_3__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, frame__.stack6_1__);
    frame__.stack0_0__->subtex = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.KevinsPC.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_KevinsPC_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KevinsPC* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_KevinsPC* stack1_0__;
} Celeste_KevinsPC_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_KevinsPC_Render(Celeste_KevinsPC* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_KevinsPC_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->subtex;
    if (frame__.stack0_1__ == NULL) goto IL_0069;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->subtex;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = -16.0f;
    stack3_0__ = -39.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 16.0f;
    stack0_2__ = stack0_2__ - stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 39.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 32.0f;
    stack3_0__ = 18.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.25f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
IL_0069:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_KevinsPC_VTABLE_DECL__ Celeste_KevinsPC_VTABLE__ = {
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
    (void (*)(void*))Celeste_KevinsPC_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_KevinsPC_Update,
    (bool (*)(void*, Celeste_JumpThru*))Celeste_Actor_IsRiding__Celeste_JumpThru,
    (bool (*)(void*, Celeste_Solid*))Celeste_KevinsPC_IsRiding__Celeste_Solid,
    (void (*)(void*, Celeste_CollisionData))Celeste_Actor_OnSquish__Celeste_CollisionData,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_KevinsPC_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_KevinsPC, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_KevinsPC_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_KevinsPC, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_KevinsPC, "Celeste.KevinsPC", IL2C_TYPE_REFERENCE, sizeof(Celeste_KevinsPC), Celeste_Actor, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_KevinsPC, image)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_KevinsPC, spectogram)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_KevinsPC, subtex)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_KevinsPC, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_KevinsPC, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_KevinsPC, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
