// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC06_Badeline_Crying

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC06_Badeline_Crying

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Image* local1__;
    Celeste_BloomPoint* local2__;
    Celeste_VertexLight* local3__;
    Celeste_SoundSource* local4__;
    Celeste_NPC06_Badeline_Crying* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb_* stack1_0__;
    Celeste_EntityData* stack1_1__;
    Celeste_NPC06_Badeline_Crying* stack1_3__;
    Monocle_Sprite* stack1_4__;
    System_String* stack1_5__;
    Monocle_Image* stack1_6__;
    Celeste_BloomPoint* stack1_8__;
    Celeste_VertexLight* stack1_9__;
    Celeste_SoundSource* stack1_10__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Monocle_Atlas* stack2_4__;
    Monocle_MTexture* stack2_5__;
    Monocle_Image* stack2_6__;
    Celeste_BloomPoint* stack2_8__;
    Celeste_VertexLight* stack2_9__;
    System_String* stack2_10__;
    Celeste_SoundSource* stack2_11__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Monocle_Image* stack3_3__;
    Celeste_BloomPoint* stack3_5__;
    Celeste_VertexLight* stack3_7__;
    Celeste_SoundSource* stack3_8__;
} Celeste_NPC06_Badeline_Crying__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_NPC06_Badeline_Crying* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_3__;
    float stack2_7__;
    int32_t stack3_2__;
    float stack3_4__;
    Microsoft_Xna_Framework_Color stack3_6__;
    float stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 32 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_NPC06_Badeline_Crying_Orb_);
    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb___ctor(frame__.stack1_0__);
    frame__.stack0_0__->orbs = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string2685__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->Sprite = frame__.stack2_2__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_5__ = Scan_string3716__;
    stack2_3__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_5__, (bool)stack2_3__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string3717__;
    frame__.stack2_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_4__, frame__.stack3_0__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_6__, frame__.stack2_5__);
    frame__.stack3_3__ = frame__.stack2_6__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_3__->white = frame__.stack2_6__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->white;
    stack1_7__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_7__ = 0.0f;
    stack1_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_7__);
    frame__.stack0_2__->Color = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->white;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Sprite;
    stack1_2__ = frame__.stack1_4__->Origin;
    frame__.stack0_2__->Origin = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->white;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Sprite;
    stack1_2__ = frame__.stack1_4__->Position;
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_7__ = 0.0f;
    stack3_4__ = -6.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_7__, stack3_4__);
    stack3_4__ = 0.0f;
    stack4_0__ = 16.0f;
    frame__.stack2_8__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack2_8__, stack2_0__, stack3_4__, stack4_0__);
    frame__.stack3_5__ = frame__.stack2_8__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_3__->bloom = frame__.stack2_8__;
    frame__.stack1_8__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_7__ = 0.0f;
    stack3_4__ = -6.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_7__, stack3_4__);
    stack3_6__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.0f;
    stack5_0__ = 24;
    stack6_0__ = 64;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_9__, stack2_0__, stack3_6__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack3_7__ = frame__.stack2_9__;
    frame__.local3__ = frame__.stack3_7__;
    frame__.stack1_3__->light = frame__.stack2_9__;
    frame__.stack1_9__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_10__ = Scan_string3718__;
    frame__.stack2_11__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack2_11__, frame__.stack2_10__);
    frame__.stack3_8__ = frame__.stack2_11__;
    frame__.local4__ = frame__.stack3_8__;
    frame__.stack1_3__->LoopingSfx = frame__.stack2_11__;
    frame__.stack1_10__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC06_Badeline_Crying.Awake(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_NPC06_Badeline_Crying_Awake__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossStarfield* finalBossStarfield;
    Celeste_NPC06_Badeline_Crying* stack0_0__;
    Celeste_Session* stack0_1__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_BackdropRenderer* stack0_6__;
    Celeste_FinalBossStarfield* stack0_7__;
    Monocle_Tracker* stack0_8__;
    System_Collections_Generic_List_Entity_* stack0_9__;
    Monocle_Entity* stack0_11__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_10___value_ptr__;
} Celeste_NPC06_Badeline_Crying_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Awake__Monocle_Scene(Celeste_NPC06_Badeline_Crying* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_3__;
    System_Collections_Generic_List_Entity__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string948__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_001a;
    il2c_return_unlink(&frame__);
IL_001a:
    frame__.stack0_4__ = scene;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.stack0_6__ = frame__.stack0_5__->Background;
    frame__.stack0_7__ = Celeste_BackdropRenderer_Get_FinalBossStarfield_(frame__.stack0_6__);
    frame__.finalBossStarfield = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.finalBossStarfield;
    if (frame__.stack0_7__ == NULL) goto IL_0039;
    frame__.stack0_7__ = frame__.finalBossStarfield;
    stack1_2__ = 0.0f;
    frame__.stack0_7__->Alpha = stack1_2__;
IL_0039:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_9__ = Monocle_Tracker_GetEntities_ReflectionTentacles_(frame__.stack0_8__);
    stack0_10__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_9__);
    local1__ = stack0_10__;
    il2c_try(nest0, Celeste_NPC06_Badeline_Crying_Awake__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_005d;
    IL_0051:
        stack0_3__ = &local1__;
        frame__.stack0_11__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_3__);
        Monocle_Entity_RemoveSelf(frame__.stack0_11__);
    IL_005d:
        stack0_3__ = &local1__;
        stack0_2__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_3__);
        if (stack0_2__ != false) goto IL_0051;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0076);
    }
    il2c_end_try(nest0);
IL_0076:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC06_Badeline_Crying.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_NPC06_Badeline_Crying* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_NPC06_Badeline_Crying* stack1_0__;
    Celeste_Player* stack1_2__;
    Celeste_CS06_BossEnd* stack1_3__;
    Celeste_NPC06_Badeline_Crying* stack2_1__;
} Celeste_NPC06_Badeline_Crying_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Update(Celeste_NPC06_Badeline_Crying* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    float stack0_5__;
    float stack1_1__;
    int32_t stack1_4__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_NPC_Update((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->started;
    if (stack0_4__ != false) goto IL_004f;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_004f;
    frame__.stack0_3__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 32.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_5__ > stack1_1__)) goto IL_004f;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = frame__.entity;
    frame__.stack2_1__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_CS06_BossEnd);
    Celeste_CS06_BossEnd__ctor__Celeste_Player_Celeste_NPC06_Badeline_Crying(frame__.stack1_3__, frame__.stack1_2__, frame__.stack2_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->started = (bool)stack1_4__;
IL_004f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC06_Badeline_Crying.Removed(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_NPC06_Badeline_Crying_Removed__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying* stack0_0__;
    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb_* stack0_1__;
    Celeste_NPC06_Badeline_Crying_Orb* stack0_5__;
    Monocle_Scene* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator* stack0_2___value_ptr__;
} Celeste_NPC06_Badeline_Crying_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Removed__Monocle_Scene(Celeste_NPC06_Badeline_Crying* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->orbs;
    stack0_2__ = System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_NPC06_Badeline_Crying_Removed__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0021;
    IL_0015:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator_get_Current(stack0_3__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
    IL_0021:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_0015;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003a);
    }
    il2c_end_try(nest0);
IL_003a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.TurnWhite(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_TurnWhite__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* stack0_1__;
    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* stack1_0__;
    Celeste_NPC06_Badeline_Crying* stack2_0__;
} Celeste_NPC06_Badeline_Crying_TurnWhite__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_TurnWhite__System_Single(Celeste_NPC06_Badeline_Crying* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_TurnWhite__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11);
    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = duration;
    frame__.stack1_0__->duration = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC06_Badeline_Crying__TurnWhite_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Disperse()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Disperse_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying__Disperse_d__12* stack0_1__;
    Celeste_NPC06_Badeline_Crying__Disperse_d__12* stack1_0__;
    Celeste_NPC06_Badeline_Crying* stack2_0__;
} Celeste_NPC06_Badeline_Crying_Disperse_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_Disperse(Celeste_NPC06_Badeline_Crying* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Disperse_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC06_Badeline_Crying__Disperse_d__12);
    Celeste_NPC06_Badeline_Crying__Disperse_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC06_Badeline_Crying__Disperse_d__12, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC06_Badeline_Crying_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC06_Badeline_Crying_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC06_Badeline_Crying_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC06_Badeline_Crying_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC06_Badeline_Crying, "Celeste.NPC06_Badeline_Crying", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC06_Badeline_Crying), Celeste_NPC, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying, white)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying, LoopingSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying, orbs)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC06_Badeline_Crying.Orb

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying.Orb.<AbsorbRoutine>d__11

extern /* public sealed */ void Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11__ctor__System_Int32(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC06_Badeline_Crying.Orb.<AbsorbRoutine>d__11

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<AbsorbRoutine>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* stack0_0__;
} Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11__ctor__System_Int32(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC06_Badeline_Crying.Orb.<AbsorbRoutine>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<AbsorbRoutine>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb* local1__;
    Celeste_Player* entity;
    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* stack0_0__;
    Celeste_NPC06_Badeline_Crying_Orb* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_Ease_Easer* stack0_8__;
    Celeste_NPC06_Badeline_Crying_Orb* stack1_1__;
    Celeste_Player* stack1_3__;
    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* stack1_5__;
    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* stack2_1__;
    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* stack3_0__;
} Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_MoveNext(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_4__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00bf;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_0100;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->_from_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.entity;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_0__->_to_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_4__;
    goto IL_00d8;
IL_005d:
    frame__.stack0_8__ = *Monocle_Ease_BigBackIn_REF__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_p_5__4;
    stack0_6__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_8__, stack1_4__);
    num = stack0_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = this__;
    stack1_2__ = frame__.stack1_5__->_from_5__2;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->_to_5__3;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_from_5__2;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack3_2__ = num;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_2__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.2f;
    stack2_0__ = 1.0f;
    stack3_2__ = num;
    stack2_0__ = stack2_0__ - stack3_2__;
    stack3_2__ = 0.8f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_4__ = stack1_4__ + stack2_0__;
    Celeste_NPC06_Badeline_Crying_Orb_set_Ease__System_Single(frame__.stack0_2__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_p_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack0_0__->_p_5__4 = stack1_4__;
IL_00d8:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_p_5__4;
    stack1_4__ = 1.0f;
    if (stack0_6__ < stack1_4__) goto IL_005d;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->_from_5__2;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->_to_5__3;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
IL_0100:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<AbsorbRoutine>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<AbsorbRoutine>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<AbsorbRoutine>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11, "Celeste.NPC06_Badeline_Crying+Orb+<AbsorbRoutine>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11, Microsoft_Xna_Framework_Vector2, _to_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC06_Badeline_Crying.Orb

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying.Orb.<CircleRoutine>d__10

extern /* public sealed */ void Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10__ctor__System_Int32(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC06_Badeline_Crying.Orb.<CircleRoutine>d__10

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<CircleRoutine>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* stack0_0__;
} Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10__ctor__System_Int32(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC06_Badeline_Crying.Orb.<CircleRoutine>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<CircleRoutine>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb* local1__;
    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* stack0_0__;
    Celeste_NPC06_Badeline_Crying_Orb* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_NPC06_Badeline_Crying_Orb* stack1_1__;
    Monocle_Scene* stack1_4__;
    Monocle_Tracker* stack1_5__;
    Celeste_Player* stack1_6__;
    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* stack1_7__;
    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* stack4_1__;
} Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_MoveNext(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float angleRadians = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    untyped_ptr stack1_8__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00eb;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->_from_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_ease_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_5__ = Monocle_Scene_get_Tracker(frame__.stack1_4__);
    frame__.stack1_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_5__);
    frame__.stack0_0__->_player_5__4 = frame__.stack1_6__;
    goto IL_00f2;
IL_0053:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack0_5__ = frame__.stack0_4__->TimeActive;
    stack1_3__ = 2.0f;
    stack0_5__ = stack0_5__ * stack1_3__;
    frame__.stack1_7__ = this__;
    stack1_3__ = frame__.stack1_7__->offset;
    stack0_5__ = stack0_5__ + stack1_3__;
    angleRadians = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__4;
    stack0_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_3__);
    stack1_3__ = angleRadians;
    stack2_0__ = 24.0f;
    stack1_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_3__, stack2_0__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_2__);
    val = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_3__ = frame__.stack1_7__->_ease_5__3;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_0__->_ease_5__3 = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = this__;
    stack1_2__ = frame__.stack1_7__->_from_5__2;
    stack2_1__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_from_5__2;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_ease_5__3;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00eb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00f2:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__4;
    if (frame__.stack0_3__ != NULL) goto IL_0053;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<CircleRoutine>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<CircleRoutine>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<CircleRoutine>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10, "Celeste.NPC06_Badeline_Crying+Orb+<CircleRoutine>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10, _player_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC06_Badeline_Crying.Orb

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying.Orb.<FloatRoutine>d__9

extern /* public sealed */ void Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9__ctor__System_Int32(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC06_Badeline_Crying.Orb.<FloatRoutine>d__9

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<FloatRoutine>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* stack0_0__;
} Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9__ctor__System_Int32(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC06_Badeline_Crying.Orb.<FloatRoutine>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<FloatRoutine>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb* local1__;
    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* stack0_0__;
    Celeste_NPC06_Badeline_Crying_Orb* stack0_2__;
    Celeste_NPC06_Badeline_Crying_Orb* stack1_3__;
    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* stack1_4__;
    System_Random* stack2_0__;
    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* stack2_3__;
    System_Random* stack4_0__;
} Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_MoveNext(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    untyped_ptr stack1_5__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_016d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->_speed_5__2 = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 0.2f;
    Celeste_NPC06_Badeline_Crying_Orb_set_Ease__System_Single(frame__.stack0_2__, stack1_2__);
IL_0037:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->Target;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 6.2831855f;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_0__, stack3_0__);
    stack3_0__ = 16.0f;
    frame__.stack4_0__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 40.0f;
    stack4_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack4_0__, stack5_0__);
    stack3_0__ = stack3_0__ + stack4_1__;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_1__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_0__->_target_5__3 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_reset_5__4 = stack1_2__;
    goto IL_0174;
IL_0081:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_target_5__3;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->Position;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_1__);
    val = stack0_5__;
    stack0_4__ = &val;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Length(stack0_4__);
    stack1_2__ = 8.0f;
    if (!(stack0_3__ > stack1_2__)) goto IL_0184;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_target_5__3;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->Position;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_1__);
    stack0_5__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_5__);
    val2 = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_1__ = frame__.stack1_4__->_speed_5__2;
    stack2_2__ = val2;
    stack3_0__ = 420.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_0__->_speed_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->_speed_5__2;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Length(stack0_4__);
    stack1_2__ = 90.0f;
    if (!(stack0_3__ > stack1_2__)) goto IL_0109;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_1__ = frame__.stack1_4__->_speed_5__2;
    stack2_1__ = 90.0f;
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    frame__.stack0_0__->_speed_5__2 = stack1_1__;
IL_0109:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->Position;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->_speed_5__2;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    frame__.stack0_2__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_reset_5__4;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->_reset_5__4 = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_2__ = Celeste_NPC06_Badeline_Crying_Orb_get_Ease(frame__.stack1_3__);
    stack2_1__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__);
    Celeste_NPC06_Badeline_Crying_Orb_set_Ease__System_Single(frame__.stack0_2__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0174:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_reset_5__4;
    stack1_2__ = 1.0f;
    if (stack0_3__ < stack1_2__) goto IL_0081;
IL_0184:
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->_target_5__3;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    goto IL_0037;
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<FloatRoutine>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<FloatRoutine>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.<FloatRoutine>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9, "Celeste.NPC06_Badeline_Crying+Orb+<FloatRoutine>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9, Microsoft_Xna_Framework_Vector2, _speed_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9, Microsoft_Xna_Framework_Vector2, _target_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC06_Badeline_Crying

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying.Orb

extern /* public */ float Celeste_NPC06_Badeline_Crying_Orb_get_Ease(Celeste_NPC06_Badeline_Crying_Orb* this__);
extern /* public */ void Celeste_NPC06_Badeline_Crying_Orb_set_Ease__System_Single(Celeste_NPC06_Badeline_Crying_Orb* this__, float value);
extern /* public */ void Celeste_NPC06_Badeline_Crying_Orb__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC06_Badeline_Crying_Orb* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_Orb_FloatRoutine(Celeste_NPC06_Badeline_Crying_Orb* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_Orb_CircleRoutine__System_Single(Celeste_NPC06_Badeline_Crying_Orb* this__, float offset);
extern /* public */ System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_Orb_AbsorbRoutine(Celeste_NPC06_Badeline_Crying_Orb* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC06_Badeline_Crying.Orb

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.get_Ease()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb_get_Ease_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb* stack0_0__;
} Celeste_NPC06_Badeline_Crying_Orb_get_Ease_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_NPC06_Badeline_Crying_Orb_get_Ease(Celeste_NPC06_Badeline_Crying_Orb* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb_get_Ease_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ease;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.set_Ease(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb_set_Ease__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_BloomPoint* stack0_2__;
    Celeste_NPC06_Badeline_Crying_Orb* stack1_2__;
    Celeste_NPC06_Badeline_Crying_Orb* stack2_0__;
} Celeste_NPC06_Badeline_Crying_Orb_set_Ease__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Orb_set_Ease__System_Single(Celeste_NPC06_Badeline_Crying_Orb* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb_set_Ease__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->ease = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->ease;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    frame__.stack0_1__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Bloom;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->ease;
    frame__.stack0_2__->Alpha = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_BloomPoint* local1__;
    Monocle_Coroutine* local2__;
    Celeste_NPC06_Badeline_Crying_Orb* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_NPC06_Badeline_Crying_Orb* stack1_1__;
    Monocle_Image* stack1_2__;
    Celeste_BloomPoint* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    Monocle_Atlas* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Image* stack2_2__;
    Celeste_BloomPoint* stack2_4__;
    Celeste_NPC06_Badeline_Crying_Orb* stack2_5__;
    System_Collections_IEnumerator* stack2_6__;
    Monocle_Coroutine* stack2_7__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
    Celeste_BloomPoint* stack3_3__;
    Monocle_Coroutine* stack3_5__;
} Celeste_NPC06_Badeline_Crying_Orb__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying_Orb__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC06_Badeline_Crying_Orb* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_5__;
    float stack2_3__;
    float stack3_2__;
    int32_t stack3_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string3719__;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->Sprite = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_3__ = 0.0f;
    stack3_2__ = 32.0f;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_4__, stack2_3__, stack3_2__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->Bloom = frame__.stack2_4__;
    frame__.stack1_3__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = Celeste_NPC06_Badeline_Crying_Orb_FloatRoutine(frame__.stack2_5__);
    stack3_4__ = 1;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_7__, frame__.stack2_6__, (bool)stack3_4__);
    frame__.stack3_5__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_1__->Routine = frame__.stack2_7__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack0_1__ = Monocle_Image_CenterOrigin(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_5__ = -10001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.FloatRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb_FloatRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* stack0_1__;
    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9* stack1_0__;
    Celeste_NPC06_Badeline_Crying_Orb* stack2_0__;
} Celeste_NPC06_Badeline_Crying_Orb_FloatRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_Orb_FloatRoutine(Celeste_NPC06_Badeline_Crying_Orb* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb_FloatRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9);
    Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC06_Badeline_Crying_Orb__FloatRoutine_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.CircleRoutine(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb_CircleRoutine__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* stack0_1__;
    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10* stack1_0__;
    Celeste_NPC06_Badeline_Crying_Orb* stack2_0__;
} Celeste_NPC06_Badeline_Crying_Orb_CircleRoutine__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_Orb_CircleRoutine__System_Single(Celeste_NPC06_Badeline_Crying_Orb* this__, float offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb_CircleRoutine__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10);
    Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = offset;
    frame__.stack1_0__->offset = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC06_Badeline_Crying_Orb__CircleRoutine_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.Orb.AbsorbRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying_Orb_AbsorbRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* stack0_1__;
    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11* stack1_0__;
    Celeste_NPC06_Badeline_Crying_Orb* stack2_0__;
} Celeste_NPC06_Badeline_Crying_Orb_AbsorbRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC06_Badeline_Crying_Orb_AbsorbRoutine(Celeste_NPC06_Badeline_Crying_Orb* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying_Orb_AbsorbRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11);
    Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC06_Badeline_Crying_Orb__AbsorbRoutine_d__11, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Entity)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying_Orb, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC06_Badeline_Crying_Orb_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying_Orb, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC06_Badeline_Crying_Orb, "Celeste.NPC06_Badeline_Crying+Orb", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC06_Badeline_Crying_Orb), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying_Orb, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying_Orb, Bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC06_Badeline_Crying_Orb, Microsoft_Xna_Framework_Vector2, Target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying_Orb, Routine)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying_Orb, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying_Orb, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC06_Badeline_Crying

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying.<Disperse>d__12

extern /* public sealed */ void Celeste_NPC06_Badeline_Crying__Disperse_d__12__ctor__System_Int32(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying__Disperse_d__12___m__Finally1(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC06_Badeline_Crying.<Disperse>d__12

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.<Disperse>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__Disperse_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying__Disperse_d__12* stack0_0__;
} Celeste_NPC06_Badeline_Crying__Disperse_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying__Disperse_d__12__ctor__System_Int32(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying__Disperse_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC06_Badeline_Crying.<Disperse>d__12.System.IDisposable.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_IDisposable_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_IDisposable_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying__Disperse_d__12* stack0_0__;
} Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_IDisposable_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__)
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

    Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_IDisposable_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = -3;
    if (stack0_1__ == stack1_0__) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 3;
    if (stack0_1__ != stack1_0__) goto IL_001a;
IL_0010:
    il2c_try(nest0, Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_IDisposable_Dispose_ExceptionFilter0__)
    {
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_NPC06_Badeline_Crying__Disperse_d__12___m__Finally1(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_001a);
    }
    il2c_end_try(nest0);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.<Disperse>d__12.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_NPC06_Badeline_Crying__Disperse_d__12_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_NPC06_Badeline_Crying__Disperse_d__12_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__Disperse_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying* local2__;
    Celeste_NPC06_Badeline_Crying_Orb* orb;
    Celeste_NPC06_Badeline_Crying_Orb* orb2;
    Celeste_NPC06_Badeline_Crying_Orb* orb3;
    Celeste_NPC06_Badeline_Crying__Disperse_d__12* stack0_0__;
    Celeste_NPC06_Badeline_Crying* stack0_2__;
    Celeste_NPC06_Badeline_Crying_Orb* stack0_6__;
    Monocle_Scene* stack0_7__;
    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb_* stack0_8__;
    Monocle_Image* stack0_11__;
    Celeste_VertexLight* stack0_12__;
    Celeste_BloomPoint* stack0_13__;
    Monocle_Coroutine* stack0_14__;
    Celeste_NPC06_Badeline_Crying__Disperse_d__12* stack1_2__;
    Celeste_NPC06_Badeline_Crying* stack1_3__;
    Celeste_NPC06_Badeline_Crying_Orb* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb_* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_9__;
    System_Collections_IEnumerator* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    Celeste_NPC06_Badeline_Crying__Disperse_d__12* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator* stack0_10___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_8___type__;
    const System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator* stack1_8___value_ptr__;
} Celeste_NPC06_Badeline_Crying__Disperse_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC06_Badeline_Crying__Disperse_d__12_MoveNext(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile int32_t local1__ = 0;
    volatile int32_t local5__ = 0;
    volatile System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator* stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    bool stack0_9__;
    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator stack1_8__;
    memset(&stack1_8__, 0, sizeof stack1_8__);
    untyped_ptr stack1_10__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying__Disperse_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 23, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator), NULL };
    frame__.local6___value_ptr__ = &local6__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    frame__.stack1_8___value_ptr__ = &stack1_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_NPC06_Badeline_Crying__Disperse_d__12_MoveNext_ExceptionFilter0__)
    {
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->__1__state;
        local1__ = stack0_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_2__ = frame__.stack0_0__->__4__this;
        frame__.local2__ = frame__.stack0_2__;
        stack0_1__ = local1__;
        if ((uint32_t)stack0_1__ == 0u) goto IL_0033;
        if ((uint32_t)stack0_1__ == 1u) goto IL_00c9;
        if ((uint32_t)stack0_1__ == 2u) goto IL_0151;
        if ((uint32_t)stack0_1__ == 3u) goto IL_01dd;
        if ((uint32_t)stack0_1__ == 4u) goto IL_0222;
        if ((uint32_t)stack0_1__ == 5u) goto IL_0288;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0033:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 0;
        stack1_0__ = 2;
        Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
        frame__.stack0_0__ = this__;
        stack1_1__ = 1.0f;
        frame__.stack0_0__->_size_5__2 = stack1_1__;
        goto IL_0122;
    IL_0051:
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = this__;
        stack1_1__ = frame__.stack1_2__->_size_5__2;
        stack2_0__ = 0.125f;
        stack1_1__ = stack1_1__ - stack2_0__;
        frame__.stack0_0__->_to_5__4 = stack1_1__;
        goto IL_00d0;
    IL_0065:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_11__ = frame__.stack0_2__->white;
        stack1_4__ = Microsoft_Xna_Framework_Vector2_get_One();
        frame__.stack2_2__ = this__;
        stack2_0__ = frame__.stack2_2__->_size_5__2;
        stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
        frame__.stack0_11__->Scale = stack1_4__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_12__ = frame__.stack0_2__->light;
        frame__.stack1_2__ = this__;
        stack1_1__ = frame__.stack1_2__->_size_5__2;
        frame__.stack0_12__->Alpha = stack1_1__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_13__ = frame__.stack0_2__->bloom;
        frame__.stack1_2__ = this__;
        stack1_1__ = frame__.stack1_2__->_size_5__2;
        frame__.stack0_13__->Alpha = stack1_1__;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = this__;
        stack1_1__ = frame__.stack1_2__->_size_5__2;
        stack2_0__ = Monocle_Engine_get_DeltaTime();
        stack1_1__ = stack1_1__ - stack2_0__;
        frame__.stack0_0__->_size_5__2 = stack1_1__;
        frame__.stack0_0__ = this__;
        stack1_10__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_00c9:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_00d0:
        frame__.stack0_0__ = this__;
        stack0_4__ = frame__.stack0_0__->_size_5__2;
        frame__.stack1_2__ = this__;
        stack1_1__ = frame__.stack1_2__->_to_5__4;
        if (stack0_4__ > stack1_1__) goto IL_0065;
        frame__.stack0_2__ = frame__.local2__;
        stack0_5__ = frame__.stack0_2__->Position;
        frame__.stack0_6__ = il2c_get_uninitialized_object(Celeste_NPC06_Badeline_Crying_Orb);
        Celeste_NPC06_Badeline_Crying_Orb__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack0_5__);
        frame__.orb = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.orb;
        frame__.stack1_3__ = frame__.local2__;
        stack1_4__ = frame__.stack1_3__->Position;
        stack2_0__ = -16.0f;
        stack3_0__ = -40.0f;
        memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
        stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
        frame__.stack0_6__->Target = stack1_4__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack1_5__ = frame__.orb;
        Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_5__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_8__ = frame__.stack0_2__->orbs;
        frame__.stack1_5__ = frame__.orb;
        System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Add__Celeste_NPC06_Badeline_Crying_Orb(frame__.stack0_8__, frame__.stack1_5__);
    IL_0122:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_8__ = frame__.stack0_2__->orbs;
        stack0_1__ = System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__get_Count(frame__.stack0_8__);
        stack1_0__ = 8;
        if (stack0_1__ < stack1_0__) goto IL_0051;
        frame__.stack0_0__ = this__;
        stack1_1__ = 3.25f;
        frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 2;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0151:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 0;
        frame__.stack0_0__->_i_5__3 = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_7__ = frame__.stack1_3__->orbs;
        stack1_8__ = System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__GetEnumerator(frame__.stack1_7__);
        frame__.stack0_0__->__7__wrap4 = stack1_8__;
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_01e5;
    IL_017a:
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap4;
        frame__.stack0_6__ = System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator_get_Current(stack0_3__);
        frame__.orb2 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.orb2;
        frame__.stack0_14__ = frame__.stack0_6__->Routine;
        frame__.stack1_5__ = frame__.orb2;
        frame__.stack2_2__ = this__;
        stack2_3__ = frame__.stack2_2__->_i_5__3;
        stack2_0__ = (float)stack2_3__;
        stack3_0__ = 8.0f;
        stack2_0__ = stack2_0__ / stack3_0__;
        stack3_0__ = 6.2831855f;
        stack2_0__ = stack2_0__ * stack3_0__;
        frame__.stack1_11__ = Celeste_NPC06_Badeline_Crying_Orb_CircleRoutine__System_Single(frame__.stack1_5__, stack2_0__);
        Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_14__, frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->_i_5__3;
        local5__ = stack0_1__;
        frame__.stack0_0__ = this__;
        stack1_0__ = local5__;
        stack2_3__ = 1;
        stack1_0__ = stack1_0__ + stack2_3__;
        frame__.stack0_0__->_i_5__3 = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_1__ = 0.2f;
        frame__.stack1_12__ = il2c_box(&stack1_1__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 3;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_01dd:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_01e5:
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap4;
        stack0_9__ = System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator_MoveNext(stack0_3__);
        if (stack0_9__ != false) goto IL_017a;
        frame__.stack0_0__ = this__;
        Celeste_NPC06_Badeline_Crying__Disperse_d__12___m__Finally1(frame__.stack0_0__);
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap4;
        memset(stack0_3__, 0x00, sizeof(System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator));
        frame__.stack0_0__ = this__;
        stack1_1__ = 2.0f;
        frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 4;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0222:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_8__ = frame__.stack0_2__->orbs;
        stack0_10__ = System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__GetEnumerator(frame__.stack0_8__);
        local6__ = stack0_10__;
        il2c_try(nest1, Celeste_NPC06_Badeline_Crying__Disperse_d__12_MoveNext_ExceptionFilter1__)
        {
            goto IL_0254;
        IL_0238:
            stack0_3__ = &local6__;
            frame__.stack0_6__ = System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator_get_Current(stack0_3__);
            frame__.orb3 = frame__.stack0_6__;
            frame__.stack0_6__ = frame__.orb3;
            frame__.stack0_14__ = frame__.stack0_6__->Routine;
            frame__.stack1_5__ = frame__.orb3;
            frame__.stack1_11__ = Celeste_NPC06_Badeline_Crying_Orb_AbsorbRoutine(frame__.stack1_5__);
            Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_14__, frame__.stack1_11__);
        IL_0254:
            stack0_3__ = &local6__;
            stack0_9__ = System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator_MoveNext(stack0_3__);
            if (stack0_9__ != false) goto IL_0238;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            stack0_3__ = &local6__;
            System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator_Dispose(stack0_3__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_026d);
        }
        il2c_end_try(nest1);
    IL_026d:
        frame__.stack0_0__ = this__;
        stack1_1__ = 1.0f;
        frame__.stack1_13__ = il2c_box(&stack1_1__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 5;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0288:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_IDisposable_Dispose(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_029a);
        il2c_leave_bind(nest0, 1, IL_026d);
    }
    il2c_end_try(nest0);
IL_029a:
    stack0_9__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_9__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.<Disperse>d__12.<>m__Finally1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__Disperse_d__12___m__Finally1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying__Disperse_d__12* stack0_0__;
} Celeste_NPC06_Badeline_Crying__Disperse_d__12___m__Finally1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying__Disperse_d__12___m__Finally1(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying__Disperse_d__12___m__Finally1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->__7__wrap4;
    System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator_Dispose(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.<Disperse>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying__Disperse_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.<Disperse>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.<Disperse>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying__Disperse_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying__Disperse_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying__Disperse_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying__Disperse_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC06_Badeline_Crying__Disperse_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying__Disperse_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC06_Badeline_Crying__Disperse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC06_Badeline_Crying__Disperse_d__12, "Celeste.NPC06_Badeline_Crying+<Disperse>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC06_Badeline_Crying__Disperse_d__12), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying__Disperse_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying__Disperse_d__12, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC06_Badeline_Crying__Disperse_d__12, System_Collections_Generic_List_NPC06_Badeline_Crying_Orb__Enumerator, __7__wrap4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying__Disperse_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying__Disperse_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying__Disperse_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC06_Badeline_Crying

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Badeline_Crying.<TurnWhite>d__11

extern /* public sealed */ void Celeste_NPC06_Badeline_Crying__TurnWhite_d__11__ctor__System_Int32(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__);
extern /* private sealed */ void Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC06_Badeline_Crying.<TurnWhite>d__11

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.<TurnWhite>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__TurnWhite_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* stack0_0__;
} Celeste_NPC06_Badeline_Crying__TurnWhite_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying__TurnWhite_d__11__ctor__System_Int32(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC06_Badeline_Crying.<TurnWhite>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_IDisposable_Dispose(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.<TurnWhite>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying* local1__;
    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* stack0_0__;
    Celeste_NPC06_Badeline_Crying* stack0_2__;
    Monocle_Sprite* stack0_4__;
    Monocle_Image* stack0_5__;
    Celeste_BloomPoint* stack0_6__;
    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* stack1_2__;
    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* stack2_1__;
    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* stack3_0__;
} Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_MoveNext(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_3__;
    untyped_ptr stack1_4__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0080;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_alpha_5__2 = stack1_1__;
    goto IL_0087;
IL_002b:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_alpha_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_alpha_5__2 = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->white;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_alpha_5__2;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_5__->Color = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->bloom;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_alpha_5__2;
    frame__.stack0_6__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0080:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0087:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_alpha_5__2;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_002b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Sprite;
    stack1_0__ = 0;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.<TurnWhite>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.<TurnWhite>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_Reset(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Badeline_Crying.<TurnWhite>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_get_Current(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC06_Badeline_Crying__TurnWhite_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11, "Celeste.NPC06_Badeline_Crying+<TurnWhite>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Badeline_Crying__TurnWhite_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
