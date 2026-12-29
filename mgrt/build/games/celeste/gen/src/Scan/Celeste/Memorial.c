// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Memorial

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Memorial

///////////////////////////////////////
// [3] Celeste.Memorial..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Memorial__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_SoundSource* local1__;
    Celeste_Memorial* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_BitTag* stack1_1__;
    Celeste_Memorial* stack1_3__;
    Monocle_Image* stack1_4__;
    Monocle_Hitbox* stack1_6__;
    Celeste_SoundSource* stack1_7__;
    Monocle_Atlas* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Image* stack2_2__;
    Celeste_Memorial* stack2_4__;
    Celeste_SoundSource* stack2_5__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
    Celeste_SoundSource* stack3_3__;
} Celeste_Memorial__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Memorial__ctor__Microsoft_Xna_Framework_Vector2(Celeste_Memorial* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    float stack1_5__;
    float stack2_3__;
    float stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Memorial__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_PauseUpdate_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string3524__;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->sprite = frame__.stack2_2__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->sprite;
    stack1_5__ = frame__.stack1_4__->vptr0__->get_Width(frame__.stack1_4__);
    stack2_3__ = 2.0f;
    stack1_5__ = stack1_5__ / stack2_3__;
    frame__.stack2_4__ = this__;
    frame__.stack2_2__ = frame__.stack2_4__->sprite;
    stack2_3__ = frame__.stack2_2__->vptr0__->get_Height(frame__.stack2_2__);
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_5__, stack2_3__);
    frame__.stack0_1__->Origin = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 60.0f;
    stack2_3__ = 80.0f;
    stack3_2__ = -30.0f;
    stack4_0__ = -60.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_3__, stack3_2__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_5__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_3__->loopingSfx = frame__.stack2_5__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Memorial..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Memorial__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Memorial* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_Memorial__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Memorial__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Memorial* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Memorial__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_Memorial__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Memorial.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Memorial_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_MemorialText* local1__;
    Monocle_Sprite* local2__;
    Celeste_Memorial* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Sprite* stack0_5__;
    System_String* stack0_9__;
    Monocle_Scene* stack1_0__;
    Celeste_Memorial* stack1_1__;
    Celeste_MemorialText* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_4__;
    Celeste_Memorial* stack2_0__;
    Celeste_MemorialText* stack2_1__;
    Monocle_Atlas* stack2_2__;
    Monocle_Sprite* stack2_3__;
    System_String* stack2_4__;
    Celeste_Level* stack3_0__;
    Celeste_Session* stack3_1__;
    Celeste_MemorialText* stack3_3__;
    System_String* stack3_4__;
    Monocle_Sprite* stack3_5__;
} Celeste_Memorial_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Memorial_Added__Monocle_Scene(Celeste_Memorial* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    Celeste_AreaKey* stack0_6__;
    int32_t stack0_7__;
    Celeste_AreaMode stack0_8__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    int32_t stack1_7__;
    int32_t stack2_5__;
    float stack2_6__;
    bool stack3_2__;
    float stack3_6__;
    int32_t stack3_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Memorial_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = frame__.level;
    frame__.stack3_1__ = frame__.stack3_0__->Session;
    stack3_2__ = frame__.stack3_1__->Dreaming;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_MemorialText);
    Celeste_MemorialText__ctor__Celeste_Memorial_System_Boolean(frame__.stack2_1__, frame__.stack2_0__, stack3_2__);
    frame__.stack3_3__ = frame__.stack2_1__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->text = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local1__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    stack0_4__ = frame__.stack0_3__->Dreaming;
    if (stack0_4__ == false) goto IL_00b1;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_4__ = Scan_string3525__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_3__, frame__.stack2_2__, frame__.stack3_4__);
    frame__.stack3_5__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_1__->dreamyText = frame__.stack2_3__;
    frame__.stack1_3__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->dreamyText;
    frame__.stack1_4__ = Scan_string3526__;
    frame__.stack2_4__ = Scan_string18__;
    stack3_6__ = 0.1f;
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_4__, frame__.stack2_4__, stack3_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->dreamyText;
    frame__.stack1_4__ = Scan_string3526__;
    stack2_5__ = 0;
    stack3_7__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_4__, (bool)stack2_5__, (bool)stack3_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->dreamyText;
    stack1_5__ = 0.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->dreamyText;
    stack2_6__ = frame__.stack2_3__->vptr0__->get_Width((Monocle_Image*)frame__.stack2_3__);
    stack1_5__ = stack1_5__ - stack2_6__;
    stack2_6__ = 2.0f;
    stack1_5__ = stack1_5__ / stack2_6__;
    stack2_6__ = -33.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_5__, stack2_6__);
    frame__.stack0_5__->Position = stack1_6__;
IL_00b1:
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    stack0_6__ = &frame__.stack0_3__->Area;
    stack0_7__ = stack0_6__->ID;
    stack1_7__ = 1;
    if (stack0_7__ != stack1_7__) goto IL_00e5;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    stack0_6__ = &frame__.stack0_3__->Area;
    stack0_8__ = stack0_6__->Mode;
    if (stack0_8__ != 0) goto IL_00e5;
    frame__.stack0_9__ = Scan_string1136__;
    stack1_5__ = 1.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_9__, stack1_5__);
IL_00e5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Memorial.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Memorial_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Player* entity;
    Celeste_Memorial* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_SoundSource* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Celeste_Session* stack0_7__;
    Celeste_MemorialText* stack0_8__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    Celeste_Memorial* stack1_0__;
    Celeste_MemorialText* stack1_1__;
    Celeste_Player* stack1_3__;
    System_String* stack1_5__;
    Celeste_Player* stack2_0__;
} Celeste_Memorial_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Memorial_Update(Celeste_Memorial* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool dreaming = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    bool stack1_2__;
    int32_t stack1_4__;
    untyped_ptr stack2_1__;
    float stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Memorial_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = frame__.stack0_2__->Paused;
    if (stack0_3__ == false) goto IL_0027;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopingSfx;
    frame__.stack0_4__ = Celeste_SoundSource_Pause(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
IL_0027:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_2__->Session;
    stack0_3__ = frame__.stack0_7__->Dreaming;
    dreaming = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->text;
    stack1_2__ = frame__.stack1_1__->Show;
    frame__.stack0_0__->wasShowing = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->text;
    frame__.stack1_3__ = frame__.entity;
    if (frame__.stack1_3__ == NULL) goto IL_0067;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.entity;
    stack1_2__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack1_0__, (Monocle_Entity*)frame__.stack2_0__);
    { stack1_4__ = (int)stack1_2__; goto IL_0068; };
IL_0067:
    stack1_4__ = 0;
IL_0068:
    frame__.stack0_8__->Show = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->text;
    stack0_3__ = frame__.stack0_8__->Show;
    if (stack0_3__ == false) goto IL_00cc;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->wasShowing;
    if (stack0_3__ != false) goto IL_00cc;
    stack0_3__ = dreaming;
    if (stack0_3__ != false) goto IL_008c;
    frame__.stack0_9__ = Scan_string3527__;
    goto IL_0091;
IL_008c:
    frame__.stack0_9__ = Scan_string3529__;
IL_0091:
    frame__.stack0_10__ = Celeste_Audio_Play__System_String(frame__.stack0_9__);
    stack0_3__ = dreaming;
    if (stack0_3__ == false) goto IL_0119;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopingSfx;
    frame__.stack1_5__ = Scan_string3530__;
    stack2_1__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_4__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_4__, frame__.stack1_5__, (System_String*)stack2_1__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopingSfx;
    frame__.stack1_5__ = Scan_string1136__;
    stack2_2__ = 0.0f;
    frame__.stack0_4__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_4__, frame__.stack1_5__, stack2_2__);
    goto IL_0119;
IL_00cc:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->text;
    stack0_3__ = frame__.stack0_8__->Show;
    if (stack0_3__ != false) goto IL_0119;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->wasShowing;
    if (stack0_3__ == false) goto IL_0119;
    stack0_3__ = dreaming;
    if (stack0_3__ != false) goto IL_00eb;
    frame__.stack0_9__ = Scan_string3528__;
    goto IL_00f0;
IL_00eb:
    frame__.stack0_9__ = Scan_string3531__;
IL_00f0:
    frame__.stack0_10__ = Celeste_Audio_Play__System_String(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopingSfx;
    frame__.stack1_5__ = Scan_string1136__;
    stack2_2__ = 1.0f;
    frame__.stack0_4__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_4__, frame__.stack1_5__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopingSfx;
    stack1_4__ = 1;
    frame__.stack0_4__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_4__, (bool)stack1_4__);
IL_0119:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopingSfx;
    frame__.stack0_4__ = Celeste_SoundSource_Resume(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Memorial_VTABLE_DECL__ Celeste_Memorial_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Memorial_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Memorial_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Memorial_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Memorial, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Memorial_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Memorial, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Memorial, "Celeste.Memorial", IL2C_TYPE_REFERENCE, sizeof(Celeste_Memorial), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Memorial, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Memorial, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Memorial, dreamyText)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Memorial, loopingSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Memorial, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Memorial, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
