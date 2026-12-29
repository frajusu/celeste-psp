// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GoldenBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GoldenBlock

extern /* private */ void Celeste_GoldenBlock_DrawBlock__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Celeste_GoldenBlock* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Color color);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GoldenBlock

///////////////////////////////////////
// [3] Celeste.GoldenBlock..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GoldenBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_GoldenBlock* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_Atlas* stack0_2__;
    Monocle_MTexture* stack0_3__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_5__;
    Celeste_GoldenBlock* stack1_1__;
    Monocle_Atlas* stack1_3__;
    Monocle_MTexture* stack1_4__;
    Monocle_Image* stack1_5__;
    System_String* stack1_6__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack1_8__;
    Celeste_LightOcclude* stack1_9__;
    Celeste_MirrorSurface* stack1_11__;
    System_String* stack2_1__;
    Monocle_MTexture* stack3_1__;
} Celeste_GoldenBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GoldenBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_GoldenBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    int32_t stack1_7__;
    untyped_ptr stack1_10__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Rectangle stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GoldenBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->startY = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_1__ = Scan_string2904__;
    frame__.stack1_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_3__, frame__.stack2_1__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_5__, frame__.stack1_4__);
    frame__.stack0_0__->berry = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->berry;
    frame__.stack0_1__ = Monocle_Image_CenterOrigin(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->berry;
    stack1_2__ = width;
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    stack2_0__ = height;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_2__, stack2_0__);
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_6__ = Scan_string2905__;
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_6__);
    frame__.mTexture = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 3;
    stack2_2__ = 3;
    frame__.stack1_8__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_MTexture_);
    System_Runtime_CompilerServices_MgrtArray2_MTexture___ctor__System_Int32_System_Int32(frame__.stack1_8__, stack1_7__, stack2_2__);
    frame__.stack0_0__->nineSlice = frame__.stack1_8__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_00ab;
IL_007b:
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_00a3;
IL_007f:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->nineSlice;
    stack1_7__ = i;
    stack2_2__ = j;
    frame__.stack3_1__ = frame__.mTexture;
    stack4_0__ = i;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = j;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack6_0__ = 8;
    stack7_0__ = 8;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack4_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack3_1__ = Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle(frame__.stack3_1__, stack4_1__);
    System_Runtime_CompilerServices_MgrtArray2_MTexture__Set__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_5__, stack1_7__, stack2_2__, frame__.stack3_1__);
    stack0_4__ = j;
    stack1_7__ = 1;
    stack0_4__ = stack0_4__ + stack1_7__;
    j = stack0_4__;
IL_00a3:
    stack0_4__ = j;
    stack1_7__ = 3;
    if (stack0_4__ < stack1_7__) goto IL_007f;
    stack0_4__ = i;
    stack1_7__ = 1;
    stack0_4__ = stack0_4__ + stack1_7__;
    i = stack0_4__;
IL_00ab:
    stack0_4__ = i;
    stack1_7__ = 3;
    if (stack0_4__ < stack1_7__) goto IL_007b;
    frame__.stack0_0__ = this__;
    stack1_7__ = -10000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_9__, stack1_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_MirrorSurface);
    Celeste_MirrorSurface__ctor__System_Action(frame__.stack1_11__, (System_Action*)stack1_10__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 32;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GoldenBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GoldenBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GoldenBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
} Celeste_GoldenBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GoldenBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_GoldenBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GoldenBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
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
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    Celeste_GoldenBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GoldenBlock.Awake(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_GoldenBlock_Awake__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GoldenBlock_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* item;
    Celeste_GoldenBlock* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_EntityList* stack0_3__;
    System_Collections_Generic_List_Strawberry_* stack0_4__;
    Celeste_Strawberry* stack0_8__;
    Celeste_Follower* stack0_9__;
    Celeste_Leader* stack0_10__;
    Monocle_Scene* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Strawberry__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Strawberry__Enumerator* stack0_5___value_ptr__;
} Celeste_GoldenBlock_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GoldenBlock_Awake__Monocle_Scene(Celeste_GoldenBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_Strawberry__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Strawberry__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_Strawberry__Enumerator* stack0_6__;
    bool stack0_7__;
    int32_t stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GoldenBlock_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Strawberry__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Strawberry__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->renderLerp = stack1_2__;
    stack0_1__ = 0;
    flag = (bool)stack0_1__;
    frame__.stack0_2__ = scene;
    frame__.stack0_3__ = Monocle_Scene_get_Entities(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_EntityList_FindAll_Strawberry_(frame__.stack0_3__);
    stack0_5__ = System_Collections_Generic_List_Strawberry__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_GoldenBlock_Awake__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0056;
    IL_0035:
        stack0_6__ = &local1__;
        frame__.stack0_8__ = System_Collections_Generic_List_Strawberry__Enumerator_get_Current(stack0_6__);
        frame__.item = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.item;
        stack0_7__ = Celeste_Strawberry_get_Golden(frame__.stack0_8__);
        if (stack0_7__ == false) goto IL_0056;
        frame__.stack0_8__ = frame__.item;
        frame__.stack0_9__ = frame__.stack0_8__->Follower;
        frame__.stack0_10__ = frame__.stack0_9__->Leader;
        if (frame__.stack0_10__ == NULL) goto IL_0056;
        stack0_1__ = 1;
        flag = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0056:
        stack0_6__ = &local1__;
        stack0_7__ = System_Collections_Generic_List_Strawberry__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0035;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_List_Strawberry__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_006f);
    }
    il2c_end_try(nest0);
IL_006f:
    stack0_7__ = flag;
    if (stack0_7__ != false) goto IL_0078;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0078:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GoldenBlock.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GoldenBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_GoldenBlock* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_GoldenBlock* stack1_0__;
    Monocle_Ease_Easer* stack2_1__;
    Celeste_GoldenBlock* stack3_1__;
} Celeste_GoldenBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GoldenBlock_Update(Celeste_GoldenBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float y = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_5__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GoldenBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ != false) goto IL_004f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_004f;
    frame__.stack0_4__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 80.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_5__ > stack1_1__)) goto IL_004f;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->renderLerp = stack1_1__;
IL_004f:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_0078;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->renderLerp;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 3.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->renderLerp = stack1_1__;
IL_0078:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Solid_HasPlayerRider((Celeste_Solid*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_008d;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack0_0__->sinkTimer = stack1_1__;
    goto IL_00ac;
IL_008d:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->sinkTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_5__ > stack1_1__)) goto IL_00ac;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->sinkTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->sinkTimer = stack1_1__;
IL_00ac:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->sinkTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_5__ > stack1_1__)) goto IL_00dc;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->yLerp;
    stack2_0__ = 1.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->yLerp = stack1_1__;
    goto IL_00fd;
IL_00dc:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->yLerp;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->yLerp = stack1_1__;
IL_00fd:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->startY;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->startY;
    stack2_0__ = 12.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_1__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->yLerp;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_1__, stack3_0__);
    stack0_5__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_5__, stack1_1__, stack2_0__);
    y = stack0_5__;
    frame__.stack0_0__ = this__;
    stack1_1__ = y;
    Celeste_Platform_MoveToY__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GoldenBlock.DrawBlock(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GoldenBlock_DrawBlock__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GoldenBlock* stack0_0__;
    Monocle_Collider* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_MTexture_* stack0_4__;
    Monocle_MTexture* stack0_5__;
    Celeste_GoldenBlock* stack1_2__;
    Celeste_GoldenBlock* stack2_2__;
} Celeste_GoldenBlock_DrawBlock__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GoldenBlock_DrawBlock__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Celeste_GoldenBlock* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    int32_t i = 0;
    int32_t j = 0;
    int32_t num3 = 0;
    int32_t num4 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    int32_t stack0_3__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GoldenBlock_DrawBlock__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->vptr0__->get_Width(frame__.stack0_1__);
    stack1_0__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_0__;
    stack1_0__ = 1.0f;
    stack0_2__ = stack0_2__ - stack1_0__;
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->vptr0__->get_Height(frame__.stack0_1__);
    stack1_0__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_0__;
    stack1_0__ = 1.0f;
    stack0_2__ = stack0_2__ - stack1_0__;
    num2 = stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_00ad;
IL_0037:
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_00a4;
IL_003b:
    stack0_3__ = i;
    stack0_2__ = (float)stack0_3__;
    stack1_0__ = num;
    if (stack0_2__ < stack1_0__) goto IL_0043;
    stack0_3__ = 2;
    goto IL_004a;
IL_0043:
    stack0_3__ = i;
    stack1_1__ = 1;
    stack0_3__ = System_Math_Min__System_Int32_System_Int32(stack0_3__, stack1_1__);
IL_004a:
    num3 = stack0_3__;
    stack0_3__ = j;
    stack0_2__ = (float)stack0_3__;
    stack1_0__ = num2;
    if (stack0_2__ < stack1_0__) goto IL_0054;
    stack0_3__ = 2;
    goto IL_005b;
IL_0054:
    stack0_3__ = j;
    stack1_1__ = 1;
    stack0_3__ = System_Math_Min__System_Int32_System_Int32(stack0_3__, stack1_1__);
IL_005b:
    num4 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->nineSlice;
    stack1_1__ = num3;
    stack2_0__ = num4;
    frame__.stack0_5__ = System_Runtime_CompilerServices_MgrtArray2_MTexture__Get__System_Int32_System_Int32(frame__.stack0_4__, stack1_1__, stack2_0__);
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_1__ = offset;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack2_2__ = this__;
    stack2_1__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack2_2__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    stack2_0__ = i;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_3__ = (float)stack2_0__;
    stack3_0__ = j;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_3__, stack3_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_2__ = color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_5__, stack1_3__, stack2_1__, stack3_2__);
    stack0_3__ = j;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    j = stack0_3__;
IL_00a4:
    stack0_3__ = j;
    stack0_2__ = (float)stack0_3__;
    stack1_0__ = num2;
    if (stack0_2__ <= stack1_0__) goto IL_003b;
    stack0_3__ = i;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    i = stack0_3__;
IL_00ad:
    stack0_3__ = i;
    stack0_2__ = (float)stack0_3__;
    stack1_0__ = num;
    if (stack0_2__ <= stack1_0__) goto IL_0037;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GoldenBlock.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GoldenBlock_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GoldenBlock* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Image* stack0_6__;
    Celeste_GoldenBlock* stack1_1__;
    Celeste_GoldenBlock* stack3_0__;
    Monocle_Ease_Easer* stack3_2__;
    Celeste_GoldenBlock* stack4_0__;
} Celeste_GoldenBlock_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GoldenBlock_Render(Celeste_GoldenBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GoldenBlock_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_3__ = Celeste_Level_get_Bounds(frame__.stack0_2__);
    bounds = stack0_3__;
    stack0_4__ = &val;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_4__ = &val;
    stack1_0__ = 0.0f;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->startY;
    stack2_2__ = stack2_2__ - stack3_1__;
    stack3_1__ = 32.0f;
    stack2_2__ = stack2_2__ + stack3_1__;
    frame__.stack3_2__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->renderLerp;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_1__);
    stack2_2__ = stack2_2__ * stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_2__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->Position;
    position = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_3__ = val;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1.0f;
    stack2_2__ = 0.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_2__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_GoldenBlock_DrawBlock__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_2__, stack2_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    stack2_2__ = 0.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_2__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_GoldenBlock_DrawBlock__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_2__, stack2_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack2_2__ = -1.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_2__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_GoldenBlock_DrawBlock__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_2__, stack2_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack2_2__ = 1.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_2__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_GoldenBlock_DrawBlock__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_2__, stack2_4__);
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    Celeste_GoldenBlock_DrawBlock__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_2__, stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->berry;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_6__->Color = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->berry;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_6__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->berry;
    frame__.stack0_6__->vptr0__->Render((Monocle_Component*)frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    frame__.stack0_0__->Position = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_GoldenBlock_VTABLE_DECL__ Celeste_GoldenBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_GoldenBlock_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_GoldenBlock_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_GoldenBlock_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_GoldenBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GoldenBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_GoldenBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GoldenBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GoldenBlock, "Celeste.GoldenBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_GoldenBlock), Celeste_Solid, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GoldenBlock, nineSlice)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GoldenBlock, berry)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GoldenBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GoldenBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
