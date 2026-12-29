// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Theo_Escaping

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Escaping

extern /* private */ void Celeste_NPC03_Theo_Escaping_Talk__Celeste_Player(Celeste_NPC03_Theo_Escaping* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Theo_Escaping_CrawlUntilOutRoutine(Celeste_NPC03_Theo_Escaping* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Theo_Escaping

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Escaping..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_NPC03_Theo_Escaping* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_NPC03_Theo_Escaping* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_3__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_NPC03_Theo_Escaping__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Escaping__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Theo_Escaping* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_4__;
    int32_t stack2_2__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string3666__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->Sprite = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_3__ = Scan_string776__;
    stack2_2__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_3__, (bool)stack2_2__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_4__ = -4.0f;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    Celeste_NPC_SetupTheoSpriteSounds((Celeste_NPC*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Theo_Escaping.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* local0__;
    Celeste_NPC03_Theo_Escaping* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_NPC03_Theo_Escaping* stack1_1__;
    Celeste_VertexLight* stack1_2__;
    Celeste_NPC03_Theo_Escaping_Grate* stack1_4__;
    System_String* stack1_5__;
    Celeste_NPC03_Theo_Escaping* stack2_0__;
    Celeste_VertexLight* stack2_2__;
    Celeste_NPC03_Theo_Escaping* stack3_0__;
    Celeste_VertexLight* stack3_3__;
} Celeste_NPC03_Theo_Escaping_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Escaping_Added__Monocle_Scene(Celeste_NPC03_Theo_Escaping* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_3__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    float stack3_4__;
    int32_t stack3_5__;
    float stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.0f;
    stack5_0__ = 32;
    stack6_0__ = 64;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_2__, stack2_1__, stack3_2__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack3_3__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_1__->light = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    goto IL_0050;
IL_003c:
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    local1__ = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_6__ = local1__;
    stack2_3__ = 1.0f;
    stack1_6__ = stack1_6__ + stack2_3__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_6__);
IL_0050:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Position;
    stack2_3__ = 1.0f;
    stack3_4__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_3__, stack3_4__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    stack0_1__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    if (stack0_1__ == false) goto IL_003c;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack3_4__ = 2.0f;
    stack2_3__ = stack2_3__ / stack3_4__;
    stack3_4__ = -8.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_3__, stack3_4__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_NPC03_Theo_Escaping_Grate);
    Celeste_NPC03_Theo_Escaping_Grate__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack1_3__);
    frame__.stack0_0__->grate = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->grate;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    frame__.stack1_5__ = Scan_string1486__;
    stack2_4__ = 0;
    stack3_5__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_5__, (bool)stack2_4__, (bool)stack3_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Theo_Escaping.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_NPC03_Theo_Escaping* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_EntityList* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_Sprite* stack0_6__;
    System_String* stack0_7__;
    Celeste_NPC03_Theo_Escaping_Grate* stack0_9__;
    Monocle_Image* stack0_10__;
    Celeste_NPC03_Theo_Escaping* stack1_0__;
    Celeste_Player* stack1_2__;
    System_String* stack1_3__;
} Celeste_NPC03_Theo_Escaping_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Escaping_Update(Celeste_NPC03_Theo_Escaping* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    float stack0_5__;
    int32_t stack0_8__;
    float stack1_1__;
    int32_t stack1_4__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_NPC_Update((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_EntityList_FindFirst_Player_(frame__.stack0_2__);
    frame__.player = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.player;
    if (frame__.stack0_3__ == NULL) goto IL_003d;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->talked;
    if (stack0_4__ != false) goto IL_003d;
    frame__.stack0_3__ = frame__.player;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 100.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_5__ > stack1_1__)) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.player;
    Celeste_NPC03_Theo_Escaping_Talk__Celeste_Player(frame__.stack0_0__, frame__.stack1_2__);
IL_003d:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Sprite;
    frame__.stack0_7__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_6__);
    frame__.stack1_3__ = Scan_string1504__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_7__, frame__.stack1_3__);
    if (stack0_4__ == false) goto IL_0078;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Sprite;
    stack0_8__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_6__);
    stack1_4__ = 0;
    if (stack0_8__ <= stack1_4__) goto IL_0078;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->grate;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    stack1_1__ = 0.0f;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_10__, stack1_1__);
    il2c_return_unlink(&frame__);
IL_0078:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->grate;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    stack1_1__ = 1.0f;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_10__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Escaping.Talk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping_Talk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Escaping* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_NPC03_Theo_Escaping* stack1_1__;
    Celeste_CS03_TheoEscape* stack1_2__;
    Celeste_Player* stack2_0__;
} Celeste_NPC03_Theo_Escaping_Talk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Escaping_Talk__Celeste_Player(Celeste_NPC03_Theo_Escaping* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping_Talk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->talked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = player;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_CS03_TheoEscape);
    Celeste_CS03_TheoEscape__ctor__Celeste_NPC03_Theo_Escaping_Celeste_Player(frame__.stack1_2__, frame__.stack1_1__, frame__.stack2_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Escaping.CrawlUntilOut()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping_CrawlUntilOut_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Escaping* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack1_1__;
    Celeste_NPC03_Theo_Escaping* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
} Celeste_NPC03_Theo_Escaping_CrawlUntilOut_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Escaping_CrawlUntilOut(Celeste_NPC03_Theo_Escaping* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping_CrawlUntilOut_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_0__ = 1.0f;
    stack0_2__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_1__ = Scan_string3662__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Celeste_NPC03_Theo_Escaping_CrawlUntilOutRoutine(frame__.stack1_2__);
    stack2_0__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Escaping.CrawlUntilOutRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping_CrawlUntilOutRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* stack0_1__;
    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* stack1_0__;
    Celeste_NPC03_Theo_Escaping* stack2_0__;
} Celeste_NPC03_Theo_Escaping_CrawlUntilOutRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC03_Theo_Escaping_CrawlUntilOutRoutine(Celeste_NPC03_Theo_Escaping* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping_CrawlUntilOutRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9);
    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC03_Theo_Escaping_VTABLE_DECL__ Celeste_NPC03_Theo_Escaping_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC03_Theo_Escaping_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC03_Theo_Escaping_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC03_Theo_Escaping_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Escaping, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC03_Theo_Escaping_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Escaping, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Theo_Escaping, "Celeste.NPC03_Theo_Escaping", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Theo_Escaping), Celeste_NPC, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Escaping, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Escaping, grate)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Escaping, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Escaping, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Theo_Escaping

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Theo_Escaping.Grate

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Escaping.Grate..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping_Grate__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_NPC03_Theo_Escaping_Grate* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_NPC03_Theo_Escaping_Grate* stack1_2__;
    Monocle_Image* stack1_3__;
    Monocle_Atlas* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Image* stack2_2__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
} Celeste_NPC03_Theo_Escaping_Grate__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Escaping_Grate__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Theo_Escaping_Grate* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping_Grate__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string3700__;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->Sprite = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_0__ = 0.5f;
    stack2_3__ = 0.0f;
    frame__.stack0_1__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_0__ = 1.5707964f;
    frame__.stack0_1__->Rotation = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Escaping.Grate.Fall()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping_Grate_Fall_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_NPC03_Theo_Escaping_Grate* stack0_2__;
    Celeste_NPC03_Theo_Escaping_Grate* stack1_0__;
    Monocle_Hitbox* stack1_4__;
} Celeste_NPC03_Theo_Escaping_Grate_Fall_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Escaping_Grate_Fall(Celeste_NPC03_Theo_Escaping_Grate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping_Grate_Fall_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3701__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    stack1_2__ = 1;
    frame__.stack0_2__->falling = (bool)stack1_2__;
    frame__.stack0_2__ = this__;
    stack1_3__ = -120.0f;
    stack2_0__ = -120.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_3__, stack2_0__);
    frame__.stack0_2__->speed = stack1_1__;
    frame__.stack0_2__ = this__;
    stack1_3__ = 2.0f;
    stack2_0__ = 2.0f;
    stack3_0__ = -2.0f;
    stack4_0__ = -1.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_2__, (Monocle_Collider*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Theo_Escaping.Grate.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping_Grate_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Escaping_Grate* stack0_0__;
    Monocle_Image* stack0_5__;
    Celeste_NPC03_Theo_Escaping_Grate* stack1_0__;
    Monocle_Image* stack1_5__;
    Celeste_NPC03_Theo_Escaping_Grate* stack2_1__;
    Celeste_NPC03_Theo_Escaping_Grate* stack3_1__;
} Celeste_NPC03_Theo_Escaping_Grate_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Escaping_Grate_Update(Celeste_NPC03_Theo_Escaping_Grate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    float* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Color stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2* stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping_Grate_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->falling;
    if (stack0_1__ == false) goto IL_0130;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->speed;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 120.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_2__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack0_3__ = &stack0_2__->Y;
    stack1_3__ = stack0_3__;
    stack1_2__ = *stack1_3__;
    stack2_0__ = 400.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    *stack0_3__ = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Position;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->speed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_0__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = 2.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack0_1__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    if (stack0_1__ == false) goto IL_00c7;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack0_4__ = stack0_2__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ > stack1_2__)) goto IL_00c7;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack1_2__ = 0.0f;
    frame__.stack2_1__ = this__;
    stack2_3__ = &frame__.stack2_1__->speed;
    stack2_0__ = stack2_3__->Y;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 0.25f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_2__->Y = stack1_2__;
IL_00c7:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->alpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Sprite;
    frame__.stack1_5__ = frame__.stack0_5__;
    stack1_2__ = frame__.stack1_5__->Rotation;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->speed;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_Length(stack3_2__);
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 0.05f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_5__->Rotation = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Sprite;
    stack1_6__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->alpha;
    stack1_6__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_6__, stack2_0__);
    frame__.stack0_5__->Color = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->alpha;
    stack1_2__ = 0.0f;
    if (!(stack0_4__ <= stack1_2__)) goto IL_0130;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0130:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC03_Theo_Escaping_Grate_VTABLE_DECL__ Celeste_NPC03_Theo_Escaping_Grate_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC03_Theo_Escaping_Grate_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC03_Theo_Escaping_Grate_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Escaping_Grate, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC03_Theo_Escaping_Grate_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Escaping_Grate, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Theo_Escaping_Grate, "Celeste.NPC03_Theo_Escaping+Grate", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Theo_Escaping_Grate), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Escaping_Grate, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC03_Theo_Escaping_Grate, Microsoft_Xna_Framework_Vector2, speed)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Escaping_Grate, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Escaping_Grate, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Theo_Escaping

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Escaping.<CrawlUntilOutRoutine>d__9

extern /* public sealed */ void Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9__ctor__System_Int32(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_IDisposable_Dispose(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__);
extern /* private sealed */ void Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Theo_Escaping.<CrawlUntilOutRoutine>d__9

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Escaping.<CrawlUntilOutRoutine>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* stack0_0__;
} Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9__ctor__System_Int32(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC03_Theo_Escaping.<CrawlUntilOutRoutine>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_IDisposable_Dispose(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Escaping.<CrawlUntilOutRoutine>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Escaping* local1__;
    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* stack0_0__;
    Celeste_NPC03_Theo_Escaping* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_BitTag* stack1_1__;
    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* stack1_3__;
    Celeste_NPC03_Theo_Escaping* stack1_5__;
    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* stack2_1__;
} Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_MoveNext(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_5__;
    float stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle* stack1_2__;
    float stack1_4__;
    untyped_ptr stack1_6__;
    int32_t stack2_0__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0087;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = *Celeste_Tags_Global_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    stack0_5__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_5__;
    frame__.stack0_0__ = this__;
    stack1_2__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_2__);
    stack2_0__ = 280;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_target_5__2 = stack1_0__;
    goto IL_008e;
IL_0054:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_target_5__2;
    stack2_2__ = (float)stack2_0__;
    stack3_0__ = 20.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_2__, stack3_0__);
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0087:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_008e:
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_target_5__2;
    stack1_4__ = (float)stack1_0__;
    if (stack0_6__ != stack1_4__) goto IL_0054;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_5__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Escaping.<CrawlUntilOutRoutine>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Escaping.<CrawlUntilOutRoutine>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Escaping.<CrawlUntilOutRoutine>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9, "Celeste.NPC03_Theo_Escaping+<CrawlUntilOutRoutine>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Escaping__CrawlUntilOutRoutine_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
