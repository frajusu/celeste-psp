// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TileInterceptor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TileInterceptor

///////////////////////////////////////
// [3] Celeste.TileInterceptor..ctor(System.Action(MTexture,Vector2,Point),System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TileInterceptor__ctor__System_Action_MTexture_Vector2_Point__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_TileInterceptor__ctor__System_Action_MTexture_Vector2_Point__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TileInterceptor__ctor__System_Action_MTexture_Vector2_Point__System_Boolean(Celeste_TileInterceptor* this__, System_Action_MTexture_Vector2_Point_* intercepter, bool highPriority)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TileInterceptor__ctor__System_Action_MTexture_Vector2_Point__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5561__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TileInterceptor..ctor(Monocle.TileGrid,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TileInterceptor__ctor__Monocle_TileGrid_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TileInterceptor___c__DisplayClass3_0* CS___8__locals0;
    Celeste_TileInterceptor___c__DisplayClass3_0* stack0_0__;
    Celeste_TileInterceptor* stack0_1__;
    Monocle_TileGrid* stack1_0__;
    Celeste_TileInterceptor___c__DisplayClass3_0* stack1_2__;
    System_Action_MTexture_Vector2_Point_* stack1_3__;
} Celeste_TileInterceptor__ctor__Monocle_TileGrid_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TileInterceptor__ctor__Monocle_TileGrid_System_Boolean(Celeste_TileInterceptor* this__, Monocle_TileGrid* applyToGrid, bool highPriority)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    bool stack1_4__;
    int32_t stack2_0__;
    intptr_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TileInterceptor__ctor__Monocle_TileGrid_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_TileInterceptor___c__DisplayClass3_0);
    Celeste_TileInterceptor___c__DisplayClass3_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = applyToGrid;
    frame__.stack0_0__->applyToGrid = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_1__, (bool)stack1_1__, (bool)stack2_0__);
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.CS___8__locals0;
    stack2_1__ = (intptr_t)Celeste_TileInterceptor___c__DisplayClass3_0___ctor_b__0__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Point;
    frame__.stack1_3__ = il2c_new_delegate(System_Action_MTexture_Vector2_Point_, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack0_1__->Intercepter = frame__.stack1_3__;
    frame__.stack0_1__ = this__;
    stack1_4__ = highPriority;
    frame__.stack0_1__->HighPriority = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TileInterceptor.TileCheck(Monocle.Scene,Monocle.MTexture,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TileInterceptor_TileCheck__Monocle_Scene_Monocle_MTexture_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TileInterceptor* tileInterceptor;
    System_Collections_Generic_List_Component_* components;
    Celeste_TileInterceptor* tileInterceptor2;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    System_Collections_Generic_List_Component_* stack0_4__;
    Celeste_TileInterceptor* stack0_6__;
    System_Action_MTexture_Vector2_Point_* stack0_8__;
    Monocle_Component* stack0_9__;
    Monocle_Entity* stack0_11__;
    Monocle_MTexture* stack1_3__;
    Celeste_TileInterceptor* stack2_1__;
    Monocle_Entity* stack2_2__;
    Celeste_TileInterceptor* stack3_0__;
    Monocle_Entity* stack3_1__;
} Celeste_TileInterceptor_TileCheck__Monocle_Scene_Monocle_MTexture_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TileInterceptor_TileCheck__Monocle_Scene_Monocle_MTexture_Microsoft_Xna_Framework_Vector2(Monocle_Scene* scene, Monocle_MTexture* tile, Microsoft_Xna_Framework_Vector2 at)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    Microsoft_Xna_Framework_Point arg;
    memset(&arg, 0x00, sizeof arg);
    Microsoft_Xna_Framework_Vector2 local5__;
    memset(&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    untyped_ptr stack0_1__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Point* stack0_7__;
    bool stack0_10__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_4__;
    float stack3_2__;
    Microsoft_Xna_Framework_Point stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TileInterceptor_TileCheck__Monocle_Scene_Monocle_MTexture_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = at;
    local5__ = stack0_0__;
    stack0_0__ = local5__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 4.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    local5__ = stack0_0__;
    stack0_1__ = NULL;
    frame__.tileInterceptor = (Celeste_TileInterceptor*)stack0_1__;
    frame__.stack0_2__ = scene;
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetComponents_TileInterceptor_(frame__.stack0_3__);
    frame__.components = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.components;
    stack0_5__ = System_Collections_Generic_List_Component__get_Count(frame__.stack0_4__);
    stack1_1__ = 1;
    stack0_5__ = stack0_5__ - stack1_1__;
    num = stack0_5__;
    goto IL_0069;
IL_0034:
    frame__.stack0_4__ = frame__.components;
    stack1_1__ = num;
    frame__.stack0_9__ = System_Collections_Generic_List_Component__get_Item__System_Int32(frame__.stack0_4__, stack1_1__);
    frame__.stack0_6__ = il2c_castclass(frame__.stack0_9__, Celeste_TileInterceptor);
    frame__.tileInterceptor2 = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.tileInterceptor;
    if (frame__.stack0_6__ == NULL) goto IL_004c;
    frame__.stack0_6__ = frame__.tileInterceptor2;
    stack0_10__ = frame__.stack0_6__->HighPriority;
    if (stack0_10__ == false) goto IL_0065;
IL_004c:
    frame__.stack0_6__ = frame__.tileInterceptor2;
    frame__.stack0_11__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_6__);
    stack1_0__ = local5__;
    stack0_10__ = Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, stack1_0__);
    if (stack0_10__ == false) goto IL_0065;
    frame__.stack0_6__ = frame__.tileInterceptor2;
    frame__.tileInterceptor = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.tileInterceptor2;
    stack0_10__ = frame__.stack0_6__->HighPriority;
    if (stack0_10__ != false) goto IL_006d;
IL_0065:
    stack0_5__ = num;
    stack1_1__ = 1;
    stack0_5__ = stack0_5__ - stack1_1__;
    num = stack0_5__;
IL_0069:
    stack0_5__ = num;
    stack1_1__ = 0;
    if (stack0_5__ >= stack1_1__) goto IL_0034;
IL_006d:
    frame__.stack0_6__ = frame__.tileInterceptor;
    if (frame__.stack0_6__ == NULL) goto IL_00c5;
    stack0_7__ = &arg;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    stack0_7__ = &arg;
    stack1_0__ = local5__;
    stack1_2__ = stack1_0__.X;
    frame__.stack2_1__ = frame__.tileInterceptor;
    frame__.stack2_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_1__);
    stack2_0__ = Monocle_Entity_get_X(frame__.stack2_2__);
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    stack1_1__ = (int32_t)stack1_2__;
    stack2_3__ = local5__;
    stack2_0__ = stack2_3__.Y;
    frame__.stack3_0__ = frame__.tileInterceptor;
    frame__.stack3_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack3_0__);
    stack3_2__ = Monocle_Entity_get_Y(frame__.stack3_1__);
    stack2_0__ = stack2_0__ - stack3_2__;
    stack3_2__ = 8.0f;
    stack2_0__ = stack2_0__ / stack3_2__;
    stack2_4__ = (int32_t)stack2_0__;
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(stack0_7__, stack1_1__, stack2_4__);
    frame__.stack0_6__ = frame__.tileInterceptor;
    frame__.stack0_8__ = frame__.stack0_6__->Intercepter;
    frame__.stack1_3__ = tile;
    stack2_3__ = local5__;
    stack3_3__ = arg;
    System_Action_MTexture_Vector2_Point__Invoke__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Point(frame__.stack0_8__, frame__.stack1_3__, stack2_3__, stack3_3__);
    stack0_5__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_00c5:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Component)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TileInterceptor, "Celeste.TileInterceptor", IL2C_TYPE_REFERENCE, sizeof(Celeste_TileInterceptor), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TileInterceptor, Intercepter)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TileInterceptor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TileInterceptor.<>c__DisplayClass3_0

extern /* public sealed */ void Celeste_TileInterceptor___c__DisplayClass3_0__ctor(Celeste_TileInterceptor___c__DisplayClass3_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TileInterceptor.<>c__DisplayClass3_0

///////////////////////////////////////
// [3] Celeste.TileInterceptor.<>c__DisplayClass3_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TileInterceptor___c__DisplayClass3_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TileInterceptor___c__DisplayClass3_0* stack0_0__;
} Celeste_TileInterceptor___c__DisplayClass3_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TileInterceptor___c__DisplayClass3_0__ctor(Celeste_TileInterceptor___c__DisplayClass3_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TileInterceptor___c__DisplayClass3_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TileInterceptor.<>c__DisplayClass3_0.<.ctor>b__0(Monocle.MTexture,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Point)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TileInterceptor___c__DisplayClass3_0___ctor_b__0__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Point_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TileInterceptor___c__DisplayClass3_0* stack0_0__;
    Monocle_TileGrid* stack0_1__;
    Monocle_VirtualMap_MTexture_* stack0_2__;
    Monocle_MTexture* stack3_0__;
} Celeste_TileInterceptor___c__DisplayClass3_0___ctor_b__0__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Point_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TileInterceptor___c__DisplayClass3_0___ctor_b__0__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Point(Celeste_TileInterceptor___c__DisplayClass3_0* this__, Monocle_MTexture* t, Microsoft_Xna_Framework_Vector2 v, Microsoft_Xna_Framework_Point p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Point stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Point stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TileInterceptor___c__DisplayClass3_0___ctor_b__0__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Point_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->applyToGrid;
    frame__.stack0_2__ = frame__.stack0_1__->Tiles;
    stack1_0__ = p;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = p;
    stack2_1__ = stack2_0__.Y;
    frame__.stack3_0__ = t;
    Monocle_VirtualMap_MTexture__set_Item__System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_2__, stack1_1__, stack2_1__, frame__.stack3_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TileInterceptor___c__DisplayClass3_0, "Celeste.TileInterceptor+<>c__DisplayClass3_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_TileInterceptor___c__DisplayClass3_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TileInterceptor___c__DisplayClass3_0, applyToGrid)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
