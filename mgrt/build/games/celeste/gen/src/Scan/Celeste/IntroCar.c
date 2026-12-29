// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.IntroCar

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.IntroCar

///////////////////////////////////////
// [3] Celeste.IntroCar..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCar__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Hitbox* hitbox;
    Monocle_Hitbox* hitbox2;
    Monocle_Image* local2__;
    Celeste_IntroCar* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_Hitbox* stack0_3__;
    Celeste_IntroCar* stack1_3__;
    Monocle_Image* stack1_4__;
    il2c_arraytype(Monocle_Collider)* stack1_5__;
    Monocle_ColliderList* stack1_6__;
    Monocle_Atlas* stack2_1__;
    Monocle_MTexture* stack2_2__;
    Monocle_Image* stack2_3__;
    Celeste_IntroCar* stack2_5__;
    il2c_arraytype(Monocle_Collider)* stack2_6__;
    System_String* stack3_1__;
    Monocle_Image* stack3_2__;
    Monocle_Hitbox* stack4_0__;
} Celeste_IntroCar__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCar__ctor__Microsoft_Xna_Framework_Vector2(Celeste_IntroCar* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    float stack2_4__;
    int32_t stack3_0__;
    float stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCar__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = 25;
    stack3_0__ = 1;
    Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean((Celeste_JumpThru*)frame__.stack0_0__, stack1_0__, stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Y;
    frame__.stack0_0__->startY = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string2991__;
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_1__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_3__, frame__.stack2_2__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_3__->bodySprite = frame__.stack2_3__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bodySprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->bodySprite;
    stack1_1__ = frame__.stack1_4__->vptr0__->get_Width(frame__.stack1_4__);
    stack2_4__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_4__;
    frame__.stack2_5__ = this__;
    frame__.stack2_3__ = frame__.stack2_5__->bodySprite;
    stack2_4__ = frame__.stack2_3__->vptr0__->get_Height(frame__.stack2_3__);
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_1__, stack2_4__);
    frame__.stack0_1__->Origin = stack1_0__;
    stack0_2__ = 25.0f;
    stack1_1__ = 4.0f;
    stack2_4__ = -15.0f;
    stack3_3__ = -17.0f;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack0_3__, stack0_2__, stack1_1__, stack2_4__, stack3_3__);
    frame__.hitbox = frame__.stack0_3__;
    stack0_2__ = 19.0f;
    stack1_1__ = 4.0f;
    stack2_4__ = 8.0f;
    stack3_3__ = -11.0f;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack0_3__, stack0_2__, stack1_1__, stack2_4__, stack3_3__);
    frame__.hitbox2 = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 2;
    frame__.stack1_5__ = il2c_new_array(Monocle_Collider, stack1_2__);
    frame__.stack2_6__ = frame__.stack1_5__;
    stack3_0__ = 0;
    frame__.stack4_0__ = frame__.hitbox;
    il2c_array_item(frame__.stack2_6__, Monocle_Collider*, stack3_0__) = (Monocle_Collider*)frame__.stack4_0__;
    frame__.stack2_6__ = frame__.stack1_5__;
    stack3_0__ = 1;
    frame__.stack4_0__ = frame__.hitbox2;
    il2c_array_item(frame__.stack2_6__, Monocle_Collider*, stack3_0__) = (Monocle_Collider*)frame__.stack4_0__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_ColliderList);
    Monocle_ColliderList__ctor__System_Array__Monocle_Collider(frame__.stack1_6__, frame__.stack1_5__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 2;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroCar..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCar__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroCar* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_IntroCar__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCar__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_IntroCar* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCar__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_IntroCar__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.IntroCar.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCar_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Celeste_Level* level;
    Celeste_IntroPavement* introPavement;
    Celeste_IntroCar* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Monocle_Image* stack0_3__;
    Monocle_Entity* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_Session* stack0_7__;
    Celeste_IntroPavement* stack0_14__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Monocle_Image* stack1_2__;
    Celeste_IntroCar* stack1_5__;
    Monocle_Entity* stack1_6__;
    Celeste_Level* stack1_8__;
    Celeste_IntroPavement* stack1_10__;
    Celeste_IntroCarBarrier* stack1_11__;
    Monocle_Image* stack2_1__;
} Celeste_IntroCar_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCar_Added__Monocle_Scene(Celeste_IntroCar* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float x = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_8__;
    int32_t stack0_9__;
    Microsoft_Xna_Framework_Rectangle stack0_10__;
    Microsoft_Xna_Framework_Rectangle* stack0_11__;
    float stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack0_13__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack1_7__;
    Microsoft_Xna_Framework_Rectangle stack1_9__;
    float stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCar_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string2992__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_2__);
    frame__.image = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.image;
    frame__.stack1_2__ = frame__.image;
    stack1_3__ = frame__.stack1_2__->vptr0__->get_Width(frame__.stack1_2__);
    stack2_0__ = 2.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    frame__.stack2_1__ = frame__.image;
    stack2_0__ = frame__.stack2_1__->vptr0__->get_Height(frame__.stack2_1__);
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_0__);
    frame__.stack0_3__->Origin = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->Position;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_6__, stack1_4__);
    frame__.stack0_0__->wheels = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->wheels;
    frame__.stack1_2__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_4__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->wheels;
    stack1_7__ = 3;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_4__, stack1_7__);
    frame__.stack0_5__ = scene;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->wheels;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, frame__.stack1_6__);
    frame__.stack0_5__ = scene;
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.level = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    stack0_8__ = &frame__.stack0_7__->Area;
    stack0_9__ = stack0_8__->ID;
    if (stack0_9__ != 0) goto IL_0135;
    frame__.stack0_6__ = frame__.level;
    stack0_10__ = Celeste_Level_get_Bounds(frame__.stack0_6__);
    bounds = stack0_10__;
    stack0_11__ = &bounds;
    stack0_9__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_11__);
    stack0_12__ = (float)stack0_9__;
    frame__.stack1_5__ = this__;
    stack1_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_5__);
    memset(&stack0_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_13__, stack0_12__, stack1_3__);
    frame__.stack1_5__ = this__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_5__);
    x = stack1_3__;
    frame__.stack1_8__ = frame__.level;
    stack1_9__ = Celeste_Level_get_Bounds(frame__.stack1_8__);
    bounds = stack1_9__;
    stack1_3__ = x;
    stack2_2__ = &bounds;
    stack2_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_2__);
    stack2_0__ = (float)stack2_3__;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = 48.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack1_7__ = (int32_t)stack1_3__;
    frame__.stack0_14__ = il2c_get_uninitialized_object(Celeste_IntroPavement);
    Celeste_IntroPavement__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(frame__.stack0_14__, stack0_13__, stack1_7__);
    frame__.introPavement = frame__.stack0_14__;
    frame__.stack0_14__ = frame__.introPavement;
    stack1_7__ = -10001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_14__, stack1_7__);
    frame__.stack0_6__ = frame__.level;
    frame__.stack1_10__ = frame__.introPavement;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_10__);
    frame__.stack0_6__ = frame__.level;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->Position;
    stack2_0__ = 32.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
    stack2_3__ = -10;
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_IntroCarBarrier);
    Celeste_IntroCarBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Color(frame__.stack1_11__, stack1_4__, stack2_3__, stack3_1__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_11__);
    frame__.stack0_6__ = frame__.level;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->Position;
    stack2_0__ = 41.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
    stack2_3__ = 5;
    stack3_1__ = Microsoft_Xna_Framework_Color_get_DarkGray();
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_IntroCarBarrier);
    Celeste_IntroCarBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Color(frame__.stack1_11__, stack1_4__, stack2_3__, stack3_1__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_11__);
IL_0135:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.IntroCar.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCar_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroCar* stack0_0__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_IntroCar* stack1_0__;
} Celeste_IntroCar_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroCar_Update(Celeste_IntroCar* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    float moveV = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCar_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_JumpThru_HasRider((Celeste_JumpThru*)frame__.stack0_0__);
    flag = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->startY;
    if (!(stack0_2__ > stack1_1__)) goto IL_003f;
    stack0_1__ = flag;
    if (stack0_1__ == false) goto IL_002c;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->startY;
    stack2_0__ = 1.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_2__ > stack1_1__)) goto IL_003f;
IL_002c:
    stack0_2__ = -10.0f;
    stack1_1__ = Monocle_Engine_get_DeltaTime();
    stack0_2__ = stack0_2__ * stack1_1__;
    moveV = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = moveV;
    Celeste_Platform_MoveV__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_1__);
IL_003f:
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->startY;
    if (!(stack0_2__ <= stack1_1__)) goto IL_0058;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->didHaveRider;
    stack1_2__ = 0;
    stack0_3__ = (int32_t)stack0_1__ == (int32_t)stack1_2__;
    goto IL_0059;
IL_0058:
    stack0_3__ = 0;
IL_0059:
    stack1_3__ = flag;
    stack0_3__ = stack0_3__ & stack1_3__;
    if (stack0_3__ == 0) goto IL_0068;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    Celeste_Platform_MoveV__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_1__);
IL_0068:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->didHaveRider;
    if (stack0_1__ == false) goto IL_0084;
    stack0_1__ = flag;
    if (stack0_1__ != false) goto IL_0084;
    frame__.stack0_4__ = Scan_string2993__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
IL_0084:
    frame__.stack0_0__ = this__;
    stack1_3__ = flag;
    frame__.stack0_0__->didHaveRider = stack1_3__;
    frame__.stack0_0__ = this__;
    Celeste_Platform_Update((Celeste_Platform*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.IntroCar.GetLandSoundIndex(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroCar_GetLandSoundIndex__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_IntroCar* stack1_0__;
} Celeste_IntroCar_GetLandSoundIndex__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_IntroCar_GetLandSoundIndex__Monocle_Entity(Celeste_IntroCar* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroCar_GetLandSoundIndex__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2994__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_IntroCar_VTABLE_DECL__ Celeste_IntroCar_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_IntroCar_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_JumpThru_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_IntroCar_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_IntroCar_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_IntroCar_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroCar, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_IntroCar_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroCar, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_IntroCar, "Celeste.IntroCar", IL2C_TYPE_REFERENCE, sizeof(Celeste_IntroCar), Celeste_JumpThru, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroCar, bodySprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroCar, wheels)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroCar, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroCar, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
