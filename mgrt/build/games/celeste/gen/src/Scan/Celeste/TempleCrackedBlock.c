// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleCrackedBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleCrackedBlock

///////////////////////////////////////
// [3] Celeste.TempleCrackedBlock..ctor(Celeste.EntityID,Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleCrackedBlock__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Celeste_TempleCrackedBlock* stack0_0__;
    Monocle_Atlas* stack0_3__;
    System_Collections_Generic_List_MTexture_* stack0_4__;
    System_Runtime_CompilerServices_MgrtArray3_MTexture_* stack0_5__;
    Celeste_TempleCrackedBlock* stack1_3__;
    System_String* stack1_5__;
    System_Runtime_CompilerServices_MgrtArray3_MTexture_* stack1_7__;
    System_Collections_Generic_List_MTexture_* stack1_8__;
    Celeste_LightOcclude* stack1_9__;
    System_Collections_Generic_List_MTexture_* stack3_2__;
    System_Collections_Generic_List_MTexture_* stack4_1__;
    Monocle_MTexture* stack4_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_EntityID* stack1_1___value_ptr__;
} Celeste_TempleCrackedBlock__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleCrackedBlock__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(Celeste_TempleCrackedBlock* this__, Celeste_EntityID eid, Microsoft_Xna_Framework_Vector2 position, float width, float height, bool persistent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    bool local3__ = false;
    int32_t i = 0;
    int32_t j = 0;
    int32_t num3 = 0;
    int32_t num4 = 0;
    int32_t k = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Celeste_EntityID stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);
    bool stack1_2__;
    float stack1_4__;
    int32_t stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;
    int32_t stack8_0__;
    untyped_ptr stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleCrackedBlock__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = eid;
    frame__.stack0_0__->eid = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = persistent;
    frame__.stack0_0__->persistent = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = 0;
    stack3_1__ = stack2_1__;
    local3__ = (bool)stack3_1__;
    frame__.stack1_3__->Visible = (bool)stack2_1__;
    stack1_2__ = local3__;
    frame__.stack0_0__->Collidable = stack1_2__;
    stack0_1__ = width;
    stack1_4__ = 8.0f;
    stack0_1__ = stack0_1__ / stack1_4__;
    stack0_2__ = (int32_t)stack0_1__;
    num = stack0_2__;
    stack0_1__ = height;
    stack1_4__ = 8.0f;
    stack0_1__ = stack0_1__ / stack1_4__;
    stack0_2__ = (int32_t)stack0_1__;
    num2 = stack0_2__;
    frame__.stack0_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_5__ = Scan_string5507__;
    frame__.stack0_4__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_3__, frame__.stack1_5__);
    frame__.atlasSubtextures = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_6__ = num;
    stack2_1__ = num2;
    frame__.stack3_2__ = frame__.atlasSubtextures;
    stack3_1__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack3_2__);
    frame__.stack1_7__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray3_MTexture_);
    System_Runtime_CompilerServices_MgrtArray3_MTexture___ctor__System_Int32_System_Int32_System_Int32(frame__.stack1_7__, stack1_6__, stack2_1__, stack3_1__);
    frame__.stack0_0__->tiles = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.atlasSubtextures;
    stack1_6__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_8__);
    frame__.stack0_0__->frames = stack1_6__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_012e;
IL_0074:
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_0120;
IL_007c:
    stack0_2__ = i;
    stack1_6__ = num;
    stack2_1__ = 2;
    stack1_6__ = stack1_6__ / stack2_1__;
    if (stack0_2__ >= stack1_6__) goto IL_0088;
    stack0_2__ = i;
    stack1_6__ = 2;
    if (stack0_2__ < stack1_6__) goto IL_00a8;
IL_0088:
    stack0_2__ = i;
    stack1_6__ = num;
    stack2_1__ = 2;
    stack1_6__ = stack1_6__ / stack2_1__;
    if (stack0_2__ < stack1_6__) goto IL_00a0;
    stack0_2__ = i;
    stack1_6__ = num;
    stack2_1__ = 2;
    stack1_6__ = stack1_6__ - stack2_1__;
    if (stack0_2__ < stack1_6__) goto IL_00a0;
    stack0_2__ = 5;
    stack1_6__ = num;
    stack2_1__ = i;
    stack1_6__ = stack1_6__ - stack2_1__;
    stack2_1__ = 1;
    stack1_6__ = stack1_6__ - stack2_1__;
    stack0_2__ = stack0_2__ - stack1_6__;
    goto IL_00aa;
IL_00a0:
    stack0_2__ = 2;
    stack1_6__ = i;
    stack2_1__ = 2;
    stack1_6__ = stack1_6__ % stack2_1__;
    stack0_2__ = stack0_2__ + stack1_6__;
    goto IL_00aa;
IL_00a8:
    stack0_2__ = i;
IL_00aa:
    num3 = stack0_2__;
    stack0_2__ = j;
    stack1_6__ = num2;
    stack2_1__ = 2;
    stack1_6__ = stack1_6__ / stack2_1__;
    if (stack0_2__ >= stack1_6__) goto IL_00b8;
    stack0_2__ = j;
    stack1_6__ = 2;
    if (stack0_2__ < stack1_6__) goto IL_00d8;
IL_00b8:
    stack0_2__ = j;
    stack1_6__ = num2;
    stack2_1__ = 2;
    stack1_6__ = stack1_6__ / stack2_1__;
    if (stack0_2__ < stack1_6__) goto IL_00d0;
    stack0_2__ = j;
    stack1_6__ = num2;
    stack2_1__ = 2;
    stack1_6__ = stack1_6__ - stack2_1__;
    if (stack0_2__ < stack1_6__) goto IL_00d0;
    stack0_2__ = 5;
    stack1_6__ = num2;
    stack2_1__ = j;
    stack1_6__ = stack1_6__ - stack2_1__;
    stack2_1__ = 1;
    stack1_6__ = stack1_6__ - stack2_1__;
    stack0_2__ = stack0_2__ - stack1_6__;
    goto IL_00da;
IL_00d0:
    stack0_2__ = 2;
    stack1_6__ = j;
    stack2_1__ = 2;
    stack1_6__ = stack1_6__ % stack2_1__;
    stack0_2__ = stack0_2__ + stack1_6__;
    goto IL_00da;
IL_00d8:
    stack0_2__ = j;
IL_00da:
    num4 = stack0_2__;
    stack0_2__ = 0;
    k = stack0_2__;
    goto IL_0110;
IL_00e1:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tiles;
    stack1_6__ = i;
    stack2_1__ = j;
    stack3_1__ = k;
    frame__.stack4_1__ = frame__.atlasSubtextures;
    stack5_0__ = k;
    frame__.stack4_2__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack4_1__, stack5_0__);
    stack5_0__ = num3;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack6_0__ = num4;
    stack7_0__ = 8;
    stack6_0__ = stack6_0__ * stack7_0__;
    stack7_0__ = 8;
    stack8_0__ = 8;
    stack9_0__ = NULL;
    frame__.stack4_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack4_2__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, (Monocle_MTexture*)stack9_0__);
    System_Runtime_CompilerServices_MgrtArray3_MTexture__Set__System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_5__, stack1_6__, stack2_1__, stack3_1__, frame__.stack4_2__);
    stack0_2__ = k;
    stack1_6__ = 1;
    stack0_2__ = stack0_2__ + stack1_6__;
    k = stack0_2__;
IL_0110:
    stack0_2__ = k;
    frame__.stack1_8__ = frame__.atlasSubtextures;
    stack1_6__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_8__);
    if (stack0_2__ < stack1_6__) goto IL_00e1;
    stack0_2__ = j;
    stack1_6__ = 1;
    stack0_2__ = stack0_2__ + stack1_6__;
    j = stack0_2__;
IL_0120:
    stack0_2__ = j;
    stack1_6__ = num2;
    if (stack0_2__ < stack1_6__) goto IL_007c;
    stack0_2__ = i;
    stack1_6__ = 1;
    stack0_2__ = stack0_2__ + stack1_6__;
    i = stack0_2__;
IL_012e:
    stack0_2__ = i;
    stack1_6__ = num;
    if (stack0_2__ < stack1_6__) goto IL_0074;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.5f;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_9__, stack1_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleCrackedBlock..ctor(Celeste.EntityID,Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleCrackedBlock__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleCrackedBlock* stack0_0__;
    Celeste_EntityData* stack2_0__;
    Celeste_EntityData* stack3_1__;
    Celeste_EntityData* stack4_0__;
    Celeste_EntityData* stack5_0__;
    System_String* stack6_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_EntityID* stack1_0___value_ptr__;
} Celeste_TempleCrackedBlock__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleCrackedBlock__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TempleCrackedBlock* this__, Celeste_EntityID eid, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    int32_t stack3_2__;
    float stack3_3__;
    int32_t stack4_1__;
    float stack4_2__;
    bool stack5_1__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleCrackedBlock__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 1, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = eid;
    frame__.stack2_0__ = data;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = offset;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    frame__.stack3_1__ = data;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_3__ = (float)stack3_2__;
    frame__.stack4_0__ = data;
    stack4_1__ = frame__.stack4_0__->Height;
    stack4_2__ = (float)stack4_1__;
    frame__.stack5_0__ = data;
    frame__.stack6_0__ = Scan_string2114__;
    stack7_0__ = 0;
    stack5_1__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack5_0__, frame__.stack6_0__, (bool)stack7_0__);
    Celeste_TempleCrackedBlock__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(frame__.stack0_0__, stack1_0__, stack2_1__, stack3_3__, stack4_2__, stack5_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleCrackedBlock.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleCrackedBlock_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleCrackedBlock* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    System_Collections_Generic_HashSet_EntityID_* stack0_4__;
    Monocle_Scene* stack1_0__;
    Celeste_TempleCrackedBlock* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_2___type__;
    const Celeste_EntityID* stack1_2___value_ptr__;
} Celeste_TempleCrackedBlock_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleCrackedBlock_Added__Monocle_Scene(Celeste_TempleCrackedBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_EntityID stack1_2__;
    memset(&stack1_2__, 0, sizeof stack1_2__);
    bool stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleCrackedBlock_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 1, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_2___value_ptr__ = &stack1_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_003a;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->persistent;
    if (stack0_1__ == false) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->DoNotLoad;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->eid;
    stack0_1__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_4__, stack1_2__);
IL_0033:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_003a:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = 1;
    stack3_0__ = stack2_0__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_1__->Visible = (bool)stack2_0__;
    stack1_3__ = local0__;
    frame__.stack0_0__->Collidable = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleCrackedBlock.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleCrackedBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleCrackedBlock* stack0_0__;
    Celeste_TempleCrackedBlock* stack1_0__;
} Celeste_TempleCrackedBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleCrackedBlock_Update(Celeste_TempleCrackedBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleCrackedBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->broken;
    if (stack0_1__ == false) goto IL_003b;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->frame;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 15.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->frame = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->frame;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->frames;
    stack1_1__ = (float)stack1_2__;
    if (!(stack0_2__ >= stack1_1__)) goto IL_003b;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_003b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleCrackedBlock.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleCrackedBlock_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleCrackedBlock* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray3_MTexture_* stack0_3__;
    Monocle_MTexture* stack0_4__;
    Celeste_TempleCrackedBlock* stack1_0__;
} Celeste_TempleCrackedBlock_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleCrackedBlock_Render(Celeste_TempleCrackedBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleCrackedBlock_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->frame;
    stack0_2__ = (int32_t)stack0_1__;
    num = stack0_2__;
    stack0_2__ = num;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->frames;
    if (stack0_2__ < stack1_1__) goto IL_0012;
    il2c_return_unlink(&frame__);
IL_0012:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0063;
IL_0016:
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_004f;
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->tiles;
    stack1_1__ = i;
    stack2_1__ = j;
    stack3_0__ = num;
    frame__.stack0_4__ = System_Runtime_CompilerServices_MgrtArray3_MTexture__Get__System_Int32_System_Int32_System_Int32(frame__.stack0_3__, stack1_1__, stack2_1__, stack3_0__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_1__ = i;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = j;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_1__);
    stack3_1__ = 8.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_3__);
    stack0_2__ = j;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    j = stack0_2__;
IL_004f:
    stack0_2__ = j;
    stack0_1__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    if (stack0_1__ < stack1_2__) goto IL_001a;
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_0063:
    stack0_2__ = i;
    stack0_1__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    if (stack0_1__ < stack1_2__) goto IL_0016;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleCrackedBlock.Break(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleCrackedBlock_Break__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleCrackedBlock* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    System_Collections_Generic_HashSet_EntityID_* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Monocle_Scene* stack0_9__;
    Celeste_TempleCrackedBlock* stack1_0__;
    Monocle_Pooler* stack1_5__;
    Celeste_Debris* stack1_6__;
    Celeste_TempleCrackedBlock* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_EntityID* stack1_1___value_ptr__;
} Celeste_TempleCrackedBlock_Break__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleCrackedBlock_Break__Microsoft_Xna_Framework_Vector2(Celeste_TempleCrackedBlock* this__, Microsoft_Xna_Framework_Vector2 from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_7__;
    float stack0_8__;
    Celeste_EntityID stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleCrackedBlock_Break__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->persistent;
    if (stack0_1__ == false) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->DoNotLoad;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->eid;
    stack0_1__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_4__, stack1_1__);
IL_0024:
    frame__.stack0_5__ = Scan_string4944__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->broken = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_3__;
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_00a2;
IL_0047:
    stack0_7__ = 0;
    j = stack0_7__;
    goto IL_008e;
IL_004b:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_5__ = Monocle_Engine_get_Pooler();
    frame__.stack1_6__ = Monocle_Pooler_Create_Debris_(frame__.stack1_5__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_0__ = i;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 4;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = j;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = 4;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack4_1__ = (float)stack4_0__;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 49;
    stack4_0__ = 1;
    frame__.stack1_6__ = Celeste_Debris_Init__Microsoft_Xna_Framework_Vector2_System_Char_System_Boolean(frame__.stack1_6__, stack2_2__, (wchar_t)stack3_0__, (bool)stack4_0__);
    stack2_2__ = from;
    frame__.stack1_6__ = Celeste_Debris_BlastFrom__Microsoft_Xna_Framework_Vector2(frame__.stack1_6__, stack2_2__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_6__);
    stack0_7__ = j;
    stack1_3__ = 1;
    stack0_7__ = stack0_7__ + stack1_3__;
    j = stack0_7__;
IL_008e:
    stack0_7__ = j;
    stack0_8__ = (float)stack0_7__;
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ / stack2_0__;
    if (stack0_8__ < stack1_4__) goto IL_004b;
    stack0_7__ = i;
    stack1_3__ = 1;
    stack0_7__ = stack0_7__ + stack1_3__;
    i = stack0_7__;
IL_00a2:
    stack0_7__ = i;
    stack0_8__ = (float)stack0_7__;
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ / stack2_0__;
    if (stack0_8__ < stack1_4__) goto IL_0047;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TempleCrackedBlock_VTABLE_DECL__ Celeste_TempleCrackedBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_TempleCrackedBlock_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_TempleCrackedBlock_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TempleCrackedBlock_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TempleCrackedBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleCrackedBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TempleCrackedBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleCrackedBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleCrackedBlock, "Celeste.TempleCrackedBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleCrackedBlock), Celeste_Solid, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TempleCrackedBlock, Celeste_EntityID, eid)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleCrackedBlock, tiles)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleCrackedBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleCrackedBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
