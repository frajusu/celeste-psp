// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Water

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Water

static void Celeste_Water__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Water_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Water_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Splash;
} Celeste_Water_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_Water_FillColor = { };
static Microsoft_Xna_Framework_Color Celeste_Water_SurfaceColor = { };
static Microsoft_Xna_Framework_Color Celeste_Water_RayTopColor = { };
static Microsoft_Xna_Framework_Vector2 Celeste_Water_RayAngle = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Water__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Water_TYPE_INITIALIZER_INFORMATION__, &Celeste_Water_STATIC_FIELDS__, Celeste_Water__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_Water_P_Splash_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Water_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Water__TryIntialize__();
    }
    return &Celeste_Water_STATIC_FIELDS__.P_Splash;
}

Microsoft_Xna_Framework_Color* Celeste_Water_FillColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Water_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Water__TryIntialize__();
    }
    return &Celeste_Water_FillColor;
}

Microsoft_Xna_Framework_Color* Celeste_Water_SurfaceColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Water_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Water__TryIntialize__();
    }
    return &Celeste_Water_SurfaceColor;
}

Microsoft_Xna_Framework_Color* Celeste_Water_RayTopColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Water_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Water__TryIntialize__();
    }
    return &Celeste_Water_RayTopColor;
}

Microsoft_Xna_Framework_Vector2* Celeste_Water_RayAngle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Water_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Water__TryIntialize__();
    }
    return &Celeste_Water_RayAngle;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Water

///////////////////////////////////////
// [3] Celeste.Water..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack3_0__;
    System_String* stack4_0__;
    Celeste_EntityData* stack4_1__;
    Celeste_EntityData* stack5_1__;
} Celeste_Water__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Water* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    bool stack3_1__;
    int32_t stack4_2__;
    float stack4_3__;
    int32_t stack5_0__;
    float stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = 1;
    frame__.stack3_0__ = data;
    frame__.stack4_0__ = Scan_string5598__;
    stack5_0__ = 0;
    stack3_1__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_0__, frame__.stack4_0__, (bool)stack5_0__);
    frame__.stack4_1__ = data;
    stack4_2__ = frame__.stack4_1__->Width;
    stack4_3__ = (float)stack4_2__;
    frame__.stack5_1__ = data;
    stack5_0__ = frame__.stack5_1__->Height;
    stack5_2__ = (float)stack5_0__;
    Celeste_Water__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single_System_Single(frame__.stack0_0__, stack1_1__, (bool)stack2_1__, stack3_1__, stack4_3__, stack5_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Water..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean,System.Boolean,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water* stack0_0__;
    System_Collections_Generic_List_Water_Surface_* stack0_3__;
    System_Collections_Generic_List_Water_Surface_* stack1_0__;
    System_Collections_Generic_HashSet_WaterInteraction_* stack1_1__;
    Monocle_BitTag* stack1_3__;
    Monocle_Hitbox* stack1_6__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack1_7__;
    Celeste_Water* stack1_9__;
    Celeste_Water_Surface* stack1_10__;
    System_Action* stack1_12__;
    Celeste_DisplacementRenderHook* stack1_13__;
} Celeste_Water__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single_System_Single(Celeste_Water* this__, Microsoft_Xna_Framework_Vector2 position, bool topSurface, bool bottomSurface, float width, float height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Rectangle* stack0_4__;
    int32_t* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Rectangle stack1_8__;
    int32_t* stack1_11__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    intptr_t stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Water_Surface_);
    System_Collections_Generic_List_Water_Surface___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Surfaces = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_WaterInteraction_);
    System_Collections_Generic_HashSet_WaterInteraction___ctor(frame__.stack1_1__);
    frame__.stack0_0__->contains = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_4__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_3__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = -9999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = width;
    stack2_0__ = height;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_5__ = width;
    stack2_0__ = 8.0f;
    stack1_5__ = stack1_5__ / stack2_0__;
    stack1_4__ = (int32_t)stack1_5__;
    stack2_0__ = height;
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack2_1__ = (int32_t)stack2_0__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_Boolean_);
    System_Runtime_CompilerServices_MgrtArray2_Boolean___ctor__System_Int32_System_Int32(frame__.stack1_7__, stack1_4__, stack2_1__);
    frame__.stack0_0__->grid = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    stack2_1__ = 0;
    stack3_0__ = width;
    stack3_1__ = (int32_t)stack3_0__;
    stack4_0__ = height;
    stack4_1__ = (int32_t)stack4_0__;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_8__, stack1_4__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_0__->fill = stack1_8__;
    stack0_1__ = 8;
    num = stack0_1__;
    stack0_2__ = topSurface;
    if (stack0_2__ == false) goto IL_00f5;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_2__ = frame__.stack1_9__->Position;
    stack2_0__ = width;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_1__ = num;
    stack3_0__ = (float)stack3_1__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_0__ = 0.0f;
    stack3_0__ = -1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack3_0__ = width;
    stack4_0__ = height;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_Water_Surface);
    Celeste_Water_Surface__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_10__, stack1_2__, stack2_2__, stack3_0__, stack4_0__);
    frame__.stack0_0__->TopSurface = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Surfaces;
    frame__.stack1_9__ = this__;
    frame__.stack1_10__ = frame__.stack1_9__->TopSurface;
    System_Collections_Generic_List_Water_Surface__Add__Celeste_Water_Surface(frame__.stack0_3__, frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->fill;
    stack0_5__ = &stack0_4__->Y;
    stack1_11__ = stack0_5__;
    stack1_4__ = *stack1_11__;
    stack2_1__ = num;
    stack1_4__ = stack1_4__ + stack2_1__;
    *stack0_5__ = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->fill;
    stack0_5__ = &stack0_4__->Height;
    stack1_11__ = stack0_5__;
    stack1_4__ = *stack1_11__;
    stack2_1__ = num;
    stack1_4__ = stack1_4__ - stack2_1__;
    *stack0_5__ = stack1_4__;
IL_00f5:
    stack0_2__ = bottomSurface;
    if (stack0_2__ == false) goto IL_0154;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_2__ = frame__.stack1_9__->Position;
    stack2_0__ = width;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = height;
    stack4_1__ = num;
    stack4_0__ = (float)stack4_1__;
    stack3_0__ = stack3_0__ - stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack3_0__ = width;
    stack4_0__ = height;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_Water_Surface);
    Celeste_Water_Surface__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_10__, stack1_2__, stack2_2__, stack3_0__, stack4_0__);
    frame__.stack0_0__->BottomSurface = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Surfaces;
    frame__.stack1_9__ = this__;
    frame__.stack1_10__ = frame__.stack1_9__->BottomSurface;
    System_Collections_Generic_List_Water_Surface__Add__Celeste_Water_Surface(frame__.stack0_3__, frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->fill;
    stack0_5__ = &stack0_4__->Height;
    stack1_11__ = stack0_5__;
    stack1_4__ = *stack1_11__;
    stack2_1__ = num;
    stack1_4__ = stack1_4__ - stack2_1__;
    *stack0_5__ = stack1_4__;
IL_0154:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack2_3__ = (intptr_t)Celeste_Water_RenderDisplacement;
    frame__.stack1_12__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_9__, stack2_3__);
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_DisplacementRenderHook);
    Celeste_DisplacementRenderHook__ctor__System_Action(frame__.stack1_13__, frame__.stack1_12__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Water.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water* stack0_0__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_Water* stack3_0__;
    Monocle_Scene* stack3_1__;
    Celeste_Water* stack4_0__;
    Celeste_Water* stack5_1__;
} Celeste_Water_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_Added__Monocle_Scene(Celeste_Water* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t length = 0;
    int32_t j = 0;
    int32_t length2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    bool stack3_2__;
    int32_t stack3_3__;
    float stack4_1__;
    int32_t stack4_2__;
    Microsoft_Xna_Framework_Rectangle stack4_3__;
    int32_t stack5_0__;
    float stack5_2__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->grid;
    stack1_1__ = 0;
    stack0_1__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__GetLength__System_Int32(frame__.stack0_2__, stack1_1__);
    length = stack0_1__;
    goto IL_006d;
IL_0018:
    stack0_1__ = 0;
    j = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->grid;
    stack1_1__ = 1;
    stack0_1__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__GetLength__System_Int32(frame__.stack0_2__, stack1_1__);
    length2 = stack0_1__;
    goto IL_0065;
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->grid;
    stack1_1__ = i;
    stack2_0__ = j;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack4_0__);
    stack4_2__ = (int32_t)stack4_1__;
    stack5_0__ = i;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack4_2__ = stack4_2__ + stack5_0__;
    frame__.stack5_1__ = this__;
    stack5_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack5_1__);
    stack5_0__ = (int32_t)stack5_2__;
    stack6_0__ = j;
    stack7_0__ = 8;
    stack6_0__ = stack6_0__ * stack7_0__;
    stack5_0__ = stack5_0__ + stack6_0__;
    stack6_0__ = 8;
    stack7_0__ = 8;
    memset(&stack4_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack4_3__, stack4_2__, stack5_0__, stack6_0__, stack7_0__);
    stack3_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack3_1__, stack4_3__);
    stack4_2__ = 0;
    stack3_3__ = (int32_t)stack3_2__ == (int32_t)stack4_2__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean__Set__System_Int32_System_Int32_System_Boolean(frame__.stack0_2__, stack1_1__, stack2_0__, (bool)stack3_3__);
    stack0_1__ = j;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    j = stack0_1__;
IL_0065:
    stack0_1__ = j;
    stack1_1__ = length2;
    if (stack0_1__ < stack1_1__) goto IL_0029;
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_006d:
    stack0_1__ = i;
    stack1_1__ = length;
    if (stack0_1__ < stack1_1__) goto IL_0018;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Water.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Water_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Water_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaterInteraction* component;
    Monocle_Entity* entity;
    Celeste_Water* stack0_0__;
    System_Collections_Generic_List_Water_Surface_* stack0_1__;
    Celeste_Water_Surface* stack0_6__;
    Monocle_Scene* stack0_7__;
    Monocle_Tracker* stack0_8__;
    System_Collections_Generic_List_Component_* stack0_9__;
    Monocle_Component* stack0_11__;
    Celeste_WaterInteraction* stack0_12__;
    Monocle_Entity* stack0_13__;
    System_Collections_Generic_HashSet_WaterInteraction_* stack0_14__;
    Celeste_Player* stack0_17__;
    Celeste_Water_Tension* stack0_18__;
    System_Func_Boolean_* stack0_19__;
    System_String* stack0_21__;
    FMOD_Studio_EventInstance* stack0_22__;
    Celeste_WaterInteraction* stack1_0__;
    Monocle_Entity* stack1_1__;
    Celeste_Water* stack1_3__;
    Celeste_Water_Surface* stack1_6__;
    Celeste_Water_Tension* stack1_7__;
    Monocle_Entity* stack2_1__;
    Celeste_Water* stack2_3__;
    System_String* stack2_5__;
    Celeste_Water* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Water_Surface__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Component__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Water_Surface__Enumerator* stack0_2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_10___value_ptr__;
} Celeste_Water_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_Update(Celeste_Water* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Water_Surface__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_List_Component__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile bool flag = false;
    volatile bool flag2 = false;
    volatile bool flag3 = false;
    volatile int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Water_Surface__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Water_Surface__Enumerator* stack0_3__;
    System_Collections_Generic_List_Component__Enumerator* stack0_4__;
    bool stack0_5__;
    System_Collections_Generic_List_Component__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    Microsoft_Xna_Framework_Vector2 stack0_15__;
    float stack0_16__;
    int32_t stack0_20__;
    bool stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;
    int32_t stack1_8__;
    Microsoft_Xna_Framework_Rectangle stack1_9__;
    untyped_ptr stack1_10__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_4__;
    float stack3_0__;
    int32_t stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 26, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Water_Surface__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Water_Surface__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Surfaces;
    stack0_2__ = System_Collections_Generic_List_Water_Surface__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Water_Update_ExceptionFilter0__)
    {
        goto IL_0020;
    IL_0014:
        stack0_3__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Water_Surface__Enumerator_get_Current(stack0_3__);
        Celeste_Water_Surface_Update(frame__.stack0_6__);
    IL_0020:
        stack0_3__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Water_Surface__Enumerator_MoveNext(stack0_3__);
        if (stack0_5__ != false) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Water_Surface__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0039);
    }
    il2c_end_try(nest0);
IL_0039:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = Monocle_Scene_get_Tracker(frame__.stack0_7__);
    frame__.stack0_9__ = Monocle_Tracker_GetComponents_WaterInteraction_(frame__.stack0_8__);
    stack0_10__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_9__);
    local1__ = stack0_10__;
    il2c_try(nest0, Celeste_Water_Update_ExceptionFilter1__)
    {
        goto IL_02cf;
    IL_0054:
        stack0_4__ = &local1__;
        frame__.stack0_11__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_4__);
        frame__.stack0_12__ = il2c_castclass(frame__.stack0_11__, Celeste_WaterInteraction);
        frame__.component = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.component;
        frame__.stack0_13__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_12__);
        frame__.entity = frame__.stack0_13__;
        frame__.stack0_0__ = this__;
        frame__.stack0_14__ = frame__.stack0_0__->contains;
        frame__.stack1_0__ = frame__.component;
        stack0_5__ = System_Collections_Generic_HashSet_WaterInteraction__Contains__Celeste_WaterInteraction(frame__.stack0_14__, frame__.stack1_0__);
        flag = stack0_5__;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.entity;
        stack0_5__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
        flag2 = stack0_5__;
        stack0_5__ = flag;
        stack1_2__ = flag2;
        if (stack0_5__ == stack1_2__) goto IL_0201;
        frame__.stack0_13__ = frame__.entity;
        stack0_15__ = Monocle_Entity_get_Center(frame__.stack0_13__);
        stack0_16__ = stack0_15__.Y;
        frame__.stack1_3__ = this__;
        stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
        stack1_5__ = stack1_4__.Y;
        if (!(stack0_16__ <= stack1_5__)) goto IL_00c0;
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->TopSurface;
        if (frame__.stack0_6__ == NULL) goto IL_00c0;
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->TopSurface;
        frame__.stack1_1__ = frame__.entity;
        stack1_4__ = Monocle_Entity_get_Center(frame__.stack1_1__);
        stack2_0__ = 1.0f;
        Celeste_Water_Surface_DoRipple__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, stack1_4__, stack2_0__);
        goto IL_00f6;
    IL_00c0:
        frame__.stack0_13__ = frame__.entity;
        stack0_15__ = Monocle_Entity_get_Center(frame__.stack0_13__);
        stack0_16__ = stack0_15__.Y;
        frame__.stack1_3__ = this__;
        stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
        stack1_5__ = stack1_4__.Y;
        if (!(stack0_16__ > stack1_5__)) goto IL_00f6;
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->BottomSurface;
        if (frame__.stack0_6__ == NULL) goto IL_00f6;
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->BottomSurface;
        frame__.stack1_1__ = frame__.entity;
        stack1_4__ = Monocle_Entity_get_Center(frame__.stack1_1__);
        stack2_0__ = 1.0f;
        Celeste_Water_Surface_DoRipple__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, stack1_4__, stack2_0__);
    IL_00f6:
        frame__.stack0_12__ = frame__.component;
        frame__.stack0_19__ = frame__.stack0_12__->IsDashing;
        stack0_5__ = System_Func_Boolean__Invoke(frame__.stack0_19__);
        flag3 = stack0_5__;
        frame__.stack0_13__ = frame__.entity;
        stack0_15__ = Monocle_Entity_get_Center(frame__.stack0_13__);
        stack0_16__ = stack0_15__.Y;
        frame__.stack1_3__ = this__;
        stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
        stack1_5__ = stack1_4__.Y;
        if (!(stack0_16__ < stack1_5__)) goto IL_014a;
        frame__.stack0_0__ = this__;
        frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
        frame__.stack1_1__ = frame__.entity;
        stack1_4__ = Monocle_Entity_get_Center(frame__.stack1_1__);
        stack1_5__ = stack1_4__.X;
        stack1_8__ = (int32_t)stack1_5__;
        stack2_4__ = 4;
        stack1_8__ = stack1_8__ - stack2_4__;
        frame__.stack2_1__ = frame__.entity;
        stack2_2__ = Monocle_Entity_get_Center(frame__.stack2_1__);
        stack2_0__ = stack2_2__.Y;
        stack2_4__ = (int32_t)stack2_0__;
        stack3_2__ = 8;
        stack4_1__ = 16;
        memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
        Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_9__, stack1_8__, stack2_4__, stack3_2__, stack4_1__);
        stack0_5__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack0_7__, stack1_9__);
        if (stack0_5__ == false) goto IL_014d;
    IL_014a:
        stack0_20__ = 0;
        goto IL_014e;
    IL_014d:
        stack0_20__ = 1;
    IL_014e:
        num = stack0_20__;
        stack0_5__ = flag;
        if (stack0_5__ == false) goto IL_0199;
        stack0_5__ = flag3;
        if (stack0_5__ == false) goto IL_0173;
        frame__.stack0_21__ = Scan_string4550__;
        frame__.stack1_1__ = frame__.entity;
        stack1_4__ = Monocle_Entity_get_Center(frame__.stack1_1__);
        frame__.stack2_5__ = Scan_string5599__;
        stack3_2__ = num;
        stack3_0__ = (float)stack3_2__;
        frame__.stack0_22__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_21__, stack1_4__, frame__.stack2_5__, stack3_0__);
        goto IL_018c;
    IL_0173:
        frame__.stack0_21__ = Scan_string4546__;
        frame__.stack1_1__ = frame__.entity;
        stack1_4__ = Monocle_Entity_get_Center(frame__.stack1_1__);
        frame__.stack2_5__ = Scan_string5599__;
        stack3_2__ = num;
        stack3_0__ = (float)stack3_2__;
        frame__.stack0_22__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_21__, stack1_4__, frame__.stack2_5__, stack3_0__);
    IL_018c:
        frame__.stack0_12__ = frame__.component;
        stack1_5__ = 2.0f;
        frame__.stack0_12__->DrippingTimer = stack1_5__;
        goto IL_01e1;
    IL_0199:
        stack0_5__ = flag3;
        if (stack0_5__ == false) goto IL_01bd;
        stack0_20__ = num;
        stack1_8__ = 1;
        if (stack0_20__ != stack1_8__) goto IL_01bd;
        frame__.stack0_21__ = Scan_string4548__;
        frame__.stack1_1__ = frame__.entity;
        stack1_4__ = Monocle_Entity_get_Center(frame__.stack1_1__);
        frame__.stack2_5__ = Scan_string5599__;
        stack3_2__ = num;
        stack3_0__ = (float)stack3_2__;
        frame__.stack0_22__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_21__, stack1_4__, frame__.stack2_5__, stack3_0__);
        goto IL_01d6;
    IL_01bd:
        frame__.stack0_21__ = Scan_string4544__;
        frame__.stack1_1__ = frame__.entity;
        stack1_4__ = Monocle_Entity_get_Center(frame__.stack1_1__);
        frame__.stack2_5__ = Scan_string5599__;
        stack3_2__ = num;
        stack3_0__ = (float)stack3_2__;
        frame__.stack0_22__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_21__, stack1_4__, frame__.stack2_5__, stack3_0__);
    IL_01d6:
        frame__.stack0_12__ = frame__.component;
        stack1_5__ = 0.0f;
        frame__.stack0_12__->DrippingTimer = stack1_5__;
    IL_01e1:
        stack0_5__ = flag;
        if (stack0_5__ == false) goto IL_01f4;
        frame__.stack0_0__ = this__;
        frame__.stack0_14__ = frame__.stack0_0__->contains;
        frame__.stack1_0__ = frame__.component;
        stack0_5__ = System_Collections_Generic_HashSet_WaterInteraction__Remove__Celeste_WaterInteraction(frame__.stack0_14__, frame__.stack1_0__);
        goto IL_0201;
    IL_01f4:
        frame__.stack0_0__ = this__;
        frame__.stack0_14__ = frame__.stack0_0__->contains;
        frame__.stack1_0__ = frame__.component;
        stack0_5__ = System_Collections_Generic_HashSet_WaterInteraction__Add__Celeste_WaterInteraction(frame__.stack0_14__, frame__.stack1_0__);
    IL_0201:
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->BottomSurface;
        if (frame__.stack0_6__ == NULL) goto IL_02cf;
        frame__.stack0_13__ = frame__.entity;
        frame__.stack0_17__ = il2c_isinst(frame__.stack0_13__, Celeste_Player);
        if (frame__.stack0_17__ == NULL) goto IL_02cf;
        stack0_5__ = flag2;
        if (stack0_5__ == false) goto IL_02af;
        frame__.stack0_13__ = frame__.entity;
        stack0_16__ = Monocle_Entity_get_Y(frame__.stack0_13__);
        frame__.stack1_3__ = this__;
        stack1_5__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_3__);
        stack2_0__ = 8.0f;
        stack1_5__ = stack1_5__ - stack2_0__;
        if (!(stack0_16__ > stack1_5__)) goto IL_02af;
        frame__.stack0_0__ = this__;
        frame__.stack0_18__ = frame__.stack0_0__->playerBottomTension;
        if (frame__.stack0_18__ != NULL) goto IL_0259;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = this__;
        frame__.stack1_6__ = frame__.stack1_3__->BottomSurface;
        frame__.stack2_1__ = frame__.entity;
        stack2_2__ = frame__.stack2_1__->Position;
        stack3_0__ = 0.0f;
        frame__.stack1_7__ = Celeste_Water_Surface_SetTension__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack1_6__, stack2_2__, stack3_0__);
        frame__.stack0_0__->playerBottomTension = frame__.stack1_7__;
    IL_0259:
        frame__.stack0_0__ = this__;
        frame__.stack0_18__ = frame__.stack0_0__->playerBottomTension;
        frame__.stack1_3__ = this__;
        frame__.stack1_6__ = frame__.stack1_3__->BottomSurface;
        frame__.stack2_1__ = frame__.entity;
        stack2_2__ = frame__.stack2_1__->Position;
        stack1_5__ = Celeste_Water_Surface_GetPointAlong__Microsoft_Xna_Framework_Vector2(frame__.stack1_6__, stack2_2__);
        frame__.stack0_18__->Position = stack1_5__;
        frame__.stack0_0__ = this__;
        frame__.stack0_18__ = frame__.stack0_0__->playerBottomTension;
        frame__.stack1_1__ = frame__.entity;
        stack1_5__ = Monocle_Entity_get_Y(frame__.stack1_1__);
        frame__.stack2_3__ = this__;
        stack2_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_3__);
        stack3_0__ = 8.0f;
        stack2_0__ = stack2_0__ - stack3_0__;
        frame__.stack3_1__ = this__;
        stack3_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack3_1__);
        stack4_0__ = 4.0f;
        stack3_0__ = stack3_0__ + stack4_0__;
        stack4_0__ = 0.0f;
        stack5_0__ = 1.0f;
        stack1_5__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_5__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
        frame__.stack0_18__->Strength = stack1_5__;
        goto IL_02cf;
    IL_02af:
        frame__.stack0_0__ = this__;
        frame__.stack0_18__ = frame__.stack0_0__->playerBottomTension;
        if (frame__.stack0_18__ == NULL) goto IL_02cf;
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->BottomSurface;
        frame__.stack1_3__ = this__;
        frame__.stack1_7__ = frame__.stack1_3__->playerBottomTension;
        Celeste_Water_Surface_RemoveTension__Celeste_Water_Tension(frame__.stack0_6__, frame__.stack1_7__);
        frame__.stack0_0__ = this__;
        stack1_10__ = NULL;
        frame__.stack0_0__->playerBottomTension = (Celeste_Water_Tension*)stack1_10__;
    IL_02cf:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0054;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_02eb);
    }
    il2c_end_try(nest0);
IL_02eb:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Water.RenderDisplacement()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_RenderDisplacement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water* stack0_2__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_3__;
    Celeste_Water* stack1_2__;
} Celeste_Water_RenderDisplacement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_RenderDisplacement(Celeste_Water* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t i = 0;
    int32_t length = 0;
    int32_t length2 = 0;
    int32_t j = 0;
    int32_t k = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color* stack0_0__;
    int32_t stack0_1__;
    bool stack0_4__;
    float stack0_5__;
    float stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    int32_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_RenderDisplacement_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &color;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    stack0_0__ = &color;
    stack1_0__ = 0.5f;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.25f;
    stack4_0__ = 1.0f;
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->grid;
    stack1_1__ = 0;
    stack0_1__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__GetLength__System_Int32(frame__.stack0_3__, stack1_1__);
    length = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->grid;
    stack1_1__ = 1;
    stack0_1__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__GetLength__System_Int32(frame__.stack0_3__, stack1_1__);
    length2 = stack0_1__;
    goto IL_00f8;
IL_0044:
    stack0_1__ = length2;
    stack1_1__ = 0;
    if (stack0_1__ <= stack1_1__) goto IL_007e;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->grid;
    stack1_1__ = i;
    stack2_1__ = 0;
    stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__Get__System_Int32_System_Int32(frame__.stack0_3__, stack1_1__, stack2_1__);
    if (stack0_4__ == false) goto IL_007e;
    frame__.stack0_2__ = this__;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    stack1_1__ = i;
    stack2_1__ = 8;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack1_0__ = (float)stack1_1__;
    stack0_5__ = stack0_5__ + stack1_0__;
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 3.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 8.0f;
    stack3_0__ = 5.0f;
    stack4_1__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_0__, stack2_0__, stack3_0__, stack4_1__);
IL_007e:
    stack0_1__ = 1;
    j = stack0_1__;
    goto IL_00ef;
IL_0083:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->grid;
    stack1_1__ = i;
    stack2_1__ = j;
    stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__Get__System_Int32_System_Int32(frame__.stack0_3__, stack1_1__, stack2_1__);
    if (stack0_4__ == false) goto IL_00e9;
    stack0_1__ = 1;
    k = stack0_1__;
    goto IL_009e;
IL_0098:
    stack0_1__ = k;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    k = stack0_1__;
IL_009e:
    stack0_1__ = j;
    stack1_1__ = k;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_1__ = length2;
    if (stack0_1__ >= stack1_1__) goto IL_00b9;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->grid;
    stack1_1__ = i;
    stack2_1__ = j;
    stack3_1__ = k;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack0_4__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__Get__System_Int32_System_Int32(frame__.stack0_3__, stack1_1__, stack2_1__);
    if (stack0_4__ != false) goto IL_0098;
IL_00b9:
    frame__.stack0_2__ = this__;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    stack1_1__ = i;
    stack2_1__ = 8;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack1_0__ = (float)stack1_1__;
    stack0_5__ = stack0_5__ + stack1_0__;
    frame__.stack1_2__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_2__);
    stack2_1__ = j;
    stack3_1__ = 8;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 8.0f;
    stack3_1__ = k;
    stack4_2__ = 8;
    stack3_1__ = stack3_1__ * stack4_2__;
    stack3_0__ = (float)stack3_1__;
    stack4_1__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_0__, stack2_0__, stack3_0__, stack4_1__);
    stack0_1__ = j;
    stack1_1__ = k;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    j = stack0_1__;
IL_00e9:
    stack0_1__ = j;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    j = stack0_1__;
IL_00ef:
    stack0_1__ = j;
    stack1_1__ = length2;
    if (stack0_1__ < stack1_1__) goto IL_0083;
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_00f8:
    stack0_1__ = i;
    stack1_1__ = length;
    if (stack0_1__ < stack1_1__) goto IL_0044;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Water.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Water_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water* stack0_0__;
    System_Collections_Generic_List_Water_Surface_* stack0_2__;
    Celeste_Water_Surface* stack0_6__;
    Celeste_Water* stack1_0__;
    Monocle_Scene* stack1_4__;
    Celeste_Level* stack1_5__;
    Monocle_Camera* stack1_6__;
    Celeste_Water* stack2_0__;
    Celeste_Water* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Water_Surface__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Water_Surface__Enumerator* stack0_3___value_ptr__;
} Celeste_Water_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_Render(Celeste_Water* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Water_Surface__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    System_Collections_Generic_List_Water_Surface__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Water_Surface__Enumerator* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Rectangle* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Rectangle* stack3_1__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Water_Surface__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Water_Surface__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->fill;
    stack1_2__ = stack1_1__->X;
    stack1_3__ = (float)stack1_2__;
    stack0_1__ = stack0_1__ + stack1_3__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->fill;
    stack2_2__ = stack2_1__->Y;
    stack2_3__ = (float)stack2_2__;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->fill;
    stack2_2__ = stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->fill;
    stack3_2__ = stack3_1__->Height;
    stack3_3__ = (float)stack3_2__;
    stack4_0__ = *Celeste_Water_FillColor_REF__;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_3__, stack2_3__, stack3_3__, stack4_0__);
    Celeste_GameplayRenderer_End();
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Surfaces;
    stack0_3__ = System_Collections_Generic_List_Water_Surface__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_Water_Render_ExceptionFilter0__)
    {
        goto IL_0077;
    IL_005b:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Water_Surface__Enumerator_get_Current(stack0_4__);
        frame__.stack1_0__ = this__;
        frame__.stack1_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
        frame__.stack1_5__ = il2c_isinst(frame__.stack1_4__, Celeste_Level);
        frame__.stack1_6__ = frame__.stack1_5__->Camera;
        Celeste_Water_Surface_Render__Monocle_Camera(frame__.stack0_6__, frame__.stack1_6__);
    IL_0077:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Water_Surface__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_005b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Water_Surface__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0090);
    }
    il2c_end_try(nest0);
IL_0090:
    Celeste_GameplayRenderer_Begin();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Water..cctor()

//-------------------
// [3-2] Function body:

void Celeste_Water__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_LightSkyBlue();
    stack1_0__ = 0.3f;
    stack0_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__);
    Celeste_Water_FillColor = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_LightSkyBlue();
    stack1_0__ = 0.8f;
    stack0_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__);
    Celeste_Water_SurfaceColor = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_LightSkyBlue();
    stack1_0__ = 0.6f;
    stack0_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__);
    Celeste_Water_RayTopColor = stack0_0__;
    stack0_1__ = -4.0f;
    stack1_0__ = 8.0f;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_1__, stack1_0__);
    stack0_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_2__);
    Celeste_Water_RayAngle = stack0_2__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Water_VTABLE_DECL__ Celeste_Water_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Water_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Water_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Water_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Water_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Water, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Water_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Water, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Water, "Celeste.Water", IL2C_TYPE_REFERENCE, sizeof(Celeste_Water), Monocle_Entity, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Water, TopSurface)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Water, BottomSurface)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Water, Surfaces)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Water, Microsoft_Xna_Framework_Rectangle, fill)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Water, grid)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Water, playerBottomTension)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Water, contains)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Water, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Water, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Water

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Water.Ripple

///////////////////////////////////////
// [3] Celeste.Water.Ripple..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Ripple__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Ripple* stack0_0__;
} Celeste_Water_Ripple__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_Ripple__ctor(Celeste_Water_Ripple* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Ripple__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Water_Ripple, "Celeste.Water+Ripple", IL2C_TYPE_REFERENCE, sizeof(Celeste_Water_Ripple), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Water

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Water.Tension

///////////////////////////////////////
// [3] Celeste.Water.Tension..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Tension__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Tension* stack0_0__;
} Celeste_Water_Tension__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_Tension__ctor(Celeste_Water_Tension* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Tension__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Water_Tension, "Celeste.Water+Tension", IL2C_TYPE_REFERENCE, sizeof(Celeste_Water_Tension), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Water

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Water.Ray

///////////////////////////////////////
// [3] Celeste.Water.Ray..ctor(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Ray__ctor__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Ray* stack0_0__;
    System_Random* stack1_1__;
} Celeste_Water_Ray__ctor__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_Ray__ctor__System_Single(Celeste_Water_Ray* this__, float maxWidth)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Ray__ctor__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = maxWidth;
    frame__.stack0_0__->MaxWidth = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_1__);
    Celeste_Water_Ray_Reset__System_Single(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Water.Ray.Reset(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Ray_Reset__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Ray* stack0_0__;
    System_Random* stack1_0__;
    Celeste_Water_Ray* stack2_0__;
} Celeste_Water_Ray_Reset__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_Ray_Reset__System_Single(Celeste_Water_Ray* this__, float percent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    int32_t stack1_2__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Ray_Reset__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->MaxWidth;
    stack1_1__ = stack1_1__ * stack2_1__;
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = percent;
    frame__.stack0_0__->Percent = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 2.0f;
    stack3_0__ = 8.0f;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_0__, stack2_1__, stack3_0__);
    frame__.stack0_0__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 2;
    stack3_1__ = 16;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_0__, stack2_2__, stack3_1__);
    stack1_1__ = (float)stack1_2__;
    frame__.stack0_0__->Width = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 8.0f;
    stack3_0__ = 128.0f;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_0__, stack2_1__, stack3_0__);
    frame__.stack0_0__->Length = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Water_Ray, "Celeste.Water+Ray", IL2C_TYPE_REFERENCE, sizeof(Celeste_Water_Ray), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Water

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Water_Surface_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_Water_Surface_Resolution = 0;
static float Celeste_Water_Surface_RaysPerPixel = 0.0f;
static float Celeste_Water_Surface_BaseHeight = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Water_Surface__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Water_Surface_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_Water_Surface_Resolution_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Water_Surface_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Water_Surface__TryIntialize__();
    }
    return &Celeste_Water_Surface_Resolution;
}

float* Celeste_Water_Surface_RaysPerPixel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Water_Surface_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Water_Surface__TryIntialize__();
    }
    return &Celeste_Water_Surface_RaysPerPixel;
}

float* Celeste_Water_Surface_BaseHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Water_Surface_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Water_Surface__TryIntialize__();
    }
    return &Celeste_Water_Surface_BaseHeight;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Water.Surface

///////////////////////////////////////
// [3] Celeste.Water.Surface..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Surface__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Surface* stack0_0__;
    System_Collections_Generic_List_Water_Ray_* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_4__;
    System_Collections_Generic_List_Water_Ripple_* stack1_0__;
    System_Collections_Generic_List_Water_Ray_* stack1_1__;
    System_Collections_Generic_List_Water_Tension_* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_6__;
    Celeste_Water_Ray* stack1_7__;
    Celeste_Water_Surface* stack1_8__;
} Celeste_Water_Surface__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_Surface__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_Water_Surface* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 outwards, float width, float bodyHeight)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Color stack1_9__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Surface__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Water_Ripple_);
    System_Collections_Generic_List_Water_Ripple___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Ripples = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Water_Ray_);
    System_Collections_Generic_List_Water_Ray___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Rays = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Water_Tension_);
    System_Collections_Generic_List_Water_Tension___ctor(frame__.stack1_2__);
    frame__.stack0_0__->Tensions = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = position;
    frame__.stack0_0__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = outwards;
    frame__.stack0_0__->Outwards = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = width;
    stack1_5__ = (int32_t)stack1_4__;
    frame__.stack0_0__->Width = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_4__ = bodyHeight;
    stack1_5__ = (int32_t)stack1_4__;
    frame__.stack0_0__->BodyHeight = stack1_5__;
    stack0_1__ = width;
    stack1_4__ = 4.0f;
    stack0_1__ = stack0_1__ / stack1_4__;
    stack0_2__ = (int32_t)stack0_1__;
    num = stack0_2__;
    stack0_1__ = width;
    stack1_4__ = 0.2f;
    stack0_1__ = stack0_1__ * stack1_4__;
    stack0_2__ = (int32_t)stack0_1__;
    num2 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Water_Ray_);
    System_Collections_Generic_List_Water_Ray___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Rays = frame__.stack1_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_007c;
IL_0067:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Rays;
    stack1_4__ = width;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_Water_Ray);
    Celeste_Water_Ray__ctor__System_Single(frame__.stack1_7__, stack1_4__);
    System_Collections_Generic_List_Water_Ray__Add__Celeste_Water_Ray(frame__.stack0_3__, frame__.stack1_7__);
    stack0_2__ = i;
    stack1_5__ = 1;
    stack0_2__ = stack0_2__ + stack1_5__;
    i = stack0_2__;
IL_007c:
    stack0_2__ = i;
    stack1_5__ = num2;
    if (stack0_2__ < stack1_5__) goto IL_0067;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->fillStartIndex = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = num;
    stack2_0__ = 6;
    stack1_5__ = stack1_5__ * stack2_0__;
    frame__.stack0_0__->rayStartIndex = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = num;
    stack2_0__ = num2;
    stack1_5__ = stack1_5__ + stack2_0__;
    stack2_0__ = 6;
    stack1_5__ = stack1_5__ * stack2_0__;
    frame__.stack0_0__->surfaceStartIndex = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = num;
    stack2_0__ = 2;
    stack1_5__ = stack1_5__ * stack2_0__;
    stack2_0__ = num2;
    stack1_5__ = stack1_5__ + stack2_0__;
    stack2_0__ = 6;
    stack1_5__ = stack1_5__ * stack2_0__;
    frame__.stack1_6__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    frame__.stack1_6__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_6__;
    frame__.stack0_0__->mesh = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->fillStartIndex;
    j = stack0_2__;
    goto IL_00d5;
IL_00bb:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->mesh;
    stack1_5__ = j;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_9__ = *Celeste_Water_FillColor_REF__;
    stack0_5__->Color = stack1_9__;
    stack0_2__ = j;
    stack1_5__ = 1;
    stack0_2__ = stack0_2__ + stack1_5__;
    j = stack0_2__;
IL_00d5:
    stack0_2__ = j;
    frame__.stack1_8__ = this__;
    stack1_5__ = frame__.stack1_8__->fillStartIndex;
    stack2_0__ = num;
    stack3_0__ = 6;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_0__;
    if (stack0_2__ < stack1_5__) goto IL_00bb;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->rayStartIndex;
    k = stack0_2__;
    goto IL_0109;
IL_00ec:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->mesh;
    stack1_5__ = k;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_9__ = Microsoft_Xna_Framework_Color_get_Transparent();
    stack0_5__->Color = stack1_9__;
    stack0_2__ = k;
    stack1_5__ = 1;
    stack0_2__ = stack0_2__ + stack1_5__;
    k = stack0_2__;
IL_0109:
    stack0_2__ = k;
    frame__.stack1_8__ = this__;
    stack1_5__ = frame__.stack1_8__->rayStartIndex;
    stack2_0__ = num2;
    stack3_0__ = 6;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_0__;
    if (stack0_2__ < stack1_5__) goto IL_00ec;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->surfaceStartIndex;
    l = stack0_2__;
    goto IL_013e;
IL_0121:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->mesh;
    stack1_5__ = l;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_9__ = *Celeste_Water_SurfaceColor_REF__;
    stack0_5__->Color = stack1_9__;
    stack0_2__ = l;
    stack1_5__ = 1;
    stack0_2__ = stack0_2__ + stack1_5__;
    l = stack0_2__;
IL_013e:
    stack0_2__ = l;
    frame__.stack1_8__ = this__;
    stack1_5__ = frame__.stack1_8__->surfaceStartIndex;
    stack2_0__ = num;
    stack3_0__ = 6;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_0__;
    if (stack0_2__ < stack1_5__) goto IL_0121;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Water.Surface.GetPointAlong(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Surface_GetPointAlong__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Surface* stack0_0__;
    Celeste_Water_Surface* stack1_1__;
    Celeste_Water_Surface* stack2_0__;
    Celeste_Water_Surface* stack3_1__;
} Celeste_Water_Surface_GetPointAlong__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Water_Surface_GetPointAlong__Microsoft_Xna_Framework_Vector2(Celeste_Water_Surface* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 lineB;
    memset(&lineB, 0x00, sizeof lineB);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Surface_GetPointAlong__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Outwards;
    stack0_1__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_0__ = val;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Width;
    stack2_1__ = -stack2_1__;
    stack3_0__ = 2;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack2_2__ = (float)stack2_1__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Position;
    stack2_3__ = val;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Width;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack3_2__ = (float)stack3_0__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_2__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_3__);
    lineB = stack1_0__;
    stack1_0__ = stack0_1__;
    stack2_3__ = lineB;
    stack3_3__ = position;
    stack1_0__ = Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_3__, stack3_3__);
    val3 = stack1_0__;
    stack1_0__ = val3;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    val4 = stack0_1__;
    stack0_2__ = &val4;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Length(stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Water.Surface.SetTension(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Surface_SetTension__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Tension* tension;
    Celeste_Water_Tension* stack0_0__;
    Celeste_Water_Surface* stack0_1__;
    System_Collections_Generic_List_Water_Tension_* stack0_2__;
    Celeste_Water_Tension* stack1_0__;
    Celeste_Water_Surface* stack2_0__;
} Celeste_Water_Surface_SetTension__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Water_Tension* Celeste_Water_Surface_SetTension__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Water_Surface* this__, Microsoft_Xna_Framework_Vector2 position, float strength)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Surface_SetTension__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Water_Tension);
    Celeste_Water_Tension__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = this__;
    stack3_0__ = position;
    stack2_1__ = Celeste_Water_Surface_GetPointAlong__Microsoft_Xna_Framework_Vector2(frame__.stack2_0__, stack3_0__);
    frame__.stack1_0__->Position = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_1__ = strength;
    frame__.stack1_0__->Strength = stack2_1__;
    frame__.tension = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Tensions;
    frame__.stack1_0__ = frame__.tension;
    System_Collections_Generic_List_Water_Tension__Add__Celeste_Water_Tension(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_0__ = frame__.tension;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Water.Surface.RemoveTension(Celeste.Water.Tension)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Surface_RemoveTension__Celeste_Water_Tension_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Surface* stack0_0__;
    System_Collections_Generic_List_Water_Tension_* stack0_1__;
    Celeste_Water_Tension* stack1_0__;
} Celeste_Water_Surface_RemoveTension__Celeste_Water_Tension_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_Surface_RemoveTension__Celeste_Water_Tension(Celeste_Water_Surface* this__, Celeste_Water_Tension* tension)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Surface_RemoveTension__Celeste_Water_Tension_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Tensions;
    frame__.stack1_0__ = tension;
    stack0_2__ = System_Collections_Generic_List_Water_Tension__Remove__Celeste_Water_Tension(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Water.Surface.DoRipple(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Surface_DoRipple__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Surface* stack0_1__;
    System_Collections_Generic_List_Water_Ripple_* stack0_3__;
    Celeste_Water_Surface* stack1_2__;
    Celeste_Water_Ripple* stack1_4__;
    Celeste_Water_Ripple* stack2_1__;
} Celeste_Water_Surface_DoRipple__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_Surface_DoRipple__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Water_Surface* this__, Microsoft_Xna_Framework_Vector2 position, float multiplier)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float pointAlong = 0.0f;
    int32_t num3 = 0;
    float local4__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_3__;
    float stack2_0__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Surface_DoRipple__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = multiplier;
    local4__ = stack0_0__;
    stack0_0__ = 80.0f;
    num = stack0_0__;
    stack0_0__ = 3.0f;
    num2 = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = position;
    stack0_0__ = Celeste_Water_Surface_GetPointAlong__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_0__);
    pointAlong = stack0_0__;
    stack0_2__ = 2;
    num3 = stack0_2__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Width;
    stack1_1__ = 200;
    if (stack0_2__ >= stack1_1__) goto IL_006e;
    stack0_0__ = num2;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Width;
    stack1_3__ = (float)stack1_1__;
    stack2_0__ = 0.0f;
    stack3_0__ = 200.0f;
    stack4_0__ = 0.25f;
    stack5_0__ = 1.0f;
    stack1_3__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack0_0__ = stack0_0__ * stack1_3__;
    num2 = stack0_0__;
    stack0_0__ = local4__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Width;
    stack1_3__ = (float)stack1_1__;
    stack2_0__ = 0.0f;
    stack3_0__ = 200.0f;
    stack4_0__ = 0.5f;
    stack5_0__ = 1.0f;
    stack1_3__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack0_0__ = stack0_0__ * stack1_3__;
    local4__ = stack0_0__;
IL_006e:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->Ripples;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Water_Ripple);
    Celeste_Water_Ripple__ctor(frame__.stack1_4__);
    frame__.stack2_1__ = frame__.stack1_4__;
    stack3_0__ = pointAlong;
    frame__.stack2_1__->Position = stack3_0__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack3_0__ = 0.0f;
    stack4_0__ = num;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack2_1__->Speed = stack3_0__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack3_1__ = num3;
    stack3_0__ = (float)stack3_1__;
    stack4_0__ = local4__;
    stack3_0__ = stack3_0__ * stack4_0__;
    frame__.stack2_1__->Height = stack3_0__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack3_0__ = 0.0f;
    frame__.stack2_1__->Percent = stack3_0__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack3_0__ = num2;
    frame__.stack2_1__->Duration = stack3_0__;
    System_Collections_Generic_List_Water_Ripple__Add__Celeste_Water_Ripple(frame__.stack0_3__, frame__.stack1_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->Ripples;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_Water_Ripple);
    Celeste_Water_Ripple__ctor(frame__.stack1_4__);
    frame__.stack2_1__ = frame__.stack1_4__;
    stack3_0__ = pointAlong;
    frame__.stack2_1__->Position = stack3_0__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack3_0__ = num;
    frame__.stack2_1__->Speed = stack3_0__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack3_1__ = num3;
    stack3_0__ = (float)stack3_1__;
    stack4_0__ = local4__;
    stack3_0__ = stack3_0__ * stack4_0__;
    frame__.stack2_1__->Height = stack3_0__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack3_0__ = 0.0f;
    frame__.stack2_1__->Percent = stack3_0__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack3_0__ = num2;
    frame__.stack2_1__->Duration = stack3_0__;
    System_Collections_Generic_List_Water_Ripple__Add__Celeste_Water_Ripple(frame__.stack0_3__, frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Water.Surface.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Water_Surface_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Surface_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Ripple* ripple;
    Celeste_Water_Ray* ray;
    Celeste_Water_Surface* stack0_0__;
    System_Collections_Generic_List_Water_Ripple_* stack0_2__;
    Celeste_Water_Ripple* stack0_5__;
    System_Collections_Generic_List_Water_Ray_* stack0_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_9__;
    Celeste_Water_Ray* stack0_12__;
    Celeste_Water_Surface* stack1_0__;
    Celeste_Water_Ripple* stack1_4__;
    Celeste_Water_Ray* stack1_6__;
    Celeste_Water_Surface* stack2_1__;
    Celeste_Water_Ripple* stack2_3__;
    Celeste_Water_Ray* stack2_5__;
    Celeste_Water_Surface* stack3_1__;
    Celeste_Water_Ripple* stack3_3__;
    Celeste_Water_Ray* stack3_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local12___type__;
    const System_Collections_Generic_List_Water_Ray__Enumerator* local12___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_Water_Ray__Enumerator* stack0_8___value_ptr__;
} Celeste_Water_Surface_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_Surface_Update(Celeste_Water_Surface* this__)
{
    if (mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile int32_t num2 = 0;
    volatile int32_t num3 = 0;
    volatile int32_t num4 = 0;
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile int32_t num7 = 0;
    volatile int32_t num = 0;
    volatile int32_t num5 = 0;
    volatile float surfaceHeight = 0.0f;
    volatile int32_t num6 = 0;
    volatile float surfaceHeight2 = 0.0f;
    volatile System_Collections_Generic_List_Water_Ray__Enumerator local12__;
    memset((void*)&local12__, 0x00, sizeof local12__);
    volatile float num8 = 0.0f;
    volatile float num9 = 0.0f;
    volatile float num10 = 0.0f;
    volatile float num11 = 0.0f;
    volatile float num12 = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 val3;
    memset((void*)&val3, 0x00, sizeof val3);
    volatile Microsoft_Xna_Framework_Vector2 val4;
    memset((void*)&val4, 0x00, sizeof val4);
    volatile Microsoft_Xna_Framework_Vector2 val5;
    memset((void*)&val5, 0x00, sizeof val5);
    volatile Microsoft_Xna_Framework_Vector2 val6;
    memset((void*)&val6, 0x00, sizeof val6);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    int32_t stack0_3__;
    System_Collections_Generic_List_Water_Ray__Enumerator* stack0_4__;
    float stack0_6__;
    System_Collections_Generic_List_Water_Ray__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_10__;
    bool stack0_11__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector3 stack1_5__;
    Microsoft_Xna_Framework_Color stack1_7__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Surface_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Water_Ray__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Water_Ray__Enumerator), NULL };
    frame__.local12___value_ptr__ = &local12__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Outwards;
    stack0_1__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Ripples;
    stack0_3__ = System_Collections_Generic_List_Water_Ripple__get_Count(frame__.stack0_2__);
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ - stack1_2__;
    num = stack0_3__;
    goto IL_00ee;
IL_0032:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Ripples;
    stack1_2__ = num;
    frame__.stack0_5__ = System_Collections_Generic_List_Water_Ripple__get_Item__System_Int32(frame__.stack0_2__, stack1_2__);
    frame__.ripple = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.ripple;
    stack0_6__ = frame__.stack0_5__->Percent;
    stack1_1__ = 1.0f;
    if (!(stack0_6__ > stack1_1__)) goto IL_0061;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Ripples;
    stack1_2__ = num;
    System_Collections_Generic_List_Water_Ripple__RemoveAt__System_Int32(frame__.stack0_2__, stack1_2__);
    goto IL_00e8;
IL_0061:
    frame__.stack0_5__ = frame__.ripple;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack1_1__ = frame__.stack1_4__->Position;
    frame__.stack2_3__ = frame__.ripple;
    stack2_0__ = frame__.stack2_3__->Speed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_5__->Position = stack1_1__;
    frame__.stack0_5__ = frame__.ripple;
    stack0_6__ = frame__.stack0_5__->Position;
    stack1_1__ = 0.0f;
    if (stack0_6__ < stack1_1__) goto IL_009a;
    frame__.stack0_5__ = frame__.ripple;
    stack0_6__ = frame__.stack0_5__->Position;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Width;
    stack1_1__ = (float)stack1_2__;
    if (!(stack0_6__ > stack1_1__)) goto IL_00cd;
IL_009a:
    frame__.stack0_5__ = frame__.ripple;
    stack1_1__ = 0.0f;
    frame__.stack2_3__ = frame__.ripple;
    stack2_0__ = frame__.stack2_3__->Speed;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_5__->Speed = stack1_1__;
    frame__.stack0_5__ = frame__.ripple;
    frame__.stack1_4__ = frame__.ripple;
    stack1_1__ = frame__.stack1_4__->Position;
    stack2_0__ = 0.0f;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_0__ = (float)stack3_2__;
    stack1_1__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_5__->Position = stack1_1__;
IL_00cd:
    frame__.stack0_5__ = frame__.ripple;
    frame__.stack1_4__ = frame__.stack0_5__;
    stack1_1__ = frame__.stack1_4__->Percent;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_3__ = frame__.ripple;
    stack3_0__ = frame__.stack3_3__->Duration;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_5__->Percent = stack1_1__;
IL_00e8:
    stack0_3__ = num;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ - stack1_2__;
    num = stack0_3__;
IL_00ee:
    stack0_3__ = num;
    stack1_2__ = 0;
    if (stack0_3__ >= stack1_2__) goto IL_0032;
    stack0_3__ = 0;
    num2 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->fillStartIndex;
    num3 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->surfaceStartIndex;
    num4 = stack0_3__;
    goto IL_04b4;
IL_010b:
    stack0_3__ = num2;
    num5 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = num5;
    stack1_1__ = (float)stack1_2__;
    stack0_6__ = Celeste_Water_Surface_GetSurfaceHeight__System_Single(frame__.stack0_0__, stack1_1__);
    surfaceHeight = stack0_6__;
    stack0_3__ = num2;
    stack1_2__ = 4;
    stack0_3__ = stack0_3__ + stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Width;
    stack0_3__ = System_Math_Min__System_Int32_System_Int32(stack0_3__, stack1_2__);
    num6 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = num6;
    stack1_1__ = (float)stack1_2__;
    stack0_6__ = Celeste_Water_Surface_GetSurfaceHeight__System_Single(frame__.stack0_0__, stack1_1__);
    surfaceHeight2 = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->mesh;
    stack1_2__ = num3;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = num5;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_0__ = (float)stack3_2__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Outwards;
    stack3_0__ = surfaceHeight;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_10__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->mesh;
    stack1_2__ = num3;
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = num6;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_0__ = (float)stack3_2__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Outwards;
    stack3_0__ = surfaceHeight2;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_10__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->mesh;
    stack1_2__ = num3;
    stack2_2__ = 2;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = num5;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_0__ = (float)stack3_2__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_10__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->mesh;
    stack1_2__ = num3;
    stack2_2__ = 3;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = num6;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_0__ = (float)stack3_2__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Outwards;
    stack3_0__ = surfaceHeight2;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_10__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->mesh;
    stack1_2__ = num3;
    stack2_2__ = 4;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = num6;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_0__ = (float)stack3_2__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_10__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->mesh;
    stack1_2__ = num3;
    stack2_2__ = 5;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = num5;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_0__ = (float)stack3_2__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_10__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->mesh;
    stack1_2__ = num4;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = num5;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_0__ = (float)stack3_2__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Outwards;
    stack3_0__ = surfaceHeight;
    stack4_1__ = 1.0f;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_10__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->mesh;
    stack1_2__ = num4;
    stack2_2__ = 1;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = num6;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_0__ = (float)stack3_2__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Outwards;
    stack3_0__ = surfaceHeight2;
    stack4_1__ = 1.0f;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_10__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->mesh;
    stack1_2__ = num4;
    stack2_2__ = 2;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = num5;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_0__ = (float)stack3_2__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Outwards;
    stack3_0__ = surfaceHeight;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_10__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->mesh;
    stack1_2__ = num4;
    stack2_2__ = 3;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = num6;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_0__ = (float)stack3_2__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Outwards;
    stack3_0__ = surfaceHeight2;
    stack4_1__ = 1.0f;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_10__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->mesh;
    stack1_2__ = num4;
    stack2_2__ = 4;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = num6;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_0__ = (float)stack3_2__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Outwards;
    stack3_0__ = surfaceHeight2;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_10__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->mesh;
    stack1_2__ = num4;
    stack2_2__ = 5;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Width;
    stack3_2__ = -stack3_2__;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack4_0__ = num5;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack3_0__ = (float)stack3_2__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Outwards;
    stack3_0__ = surfaceHeight;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_4__);
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    stack0_10__->Position = stack1_5__;
    stack0_3__ = num2;
    stack1_2__ = 4;
    stack0_3__ = stack0_3__ + stack1_2__;
    num2 = stack0_3__;
    stack0_3__ = num3;
    stack1_2__ = 6;
    stack0_3__ = stack0_3__ + stack1_2__;
    num3 = stack0_3__;
    stack0_3__ = num4;
    stack1_2__ = 6;
    stack0_3__ = stack0_3__ + stack1_2__;
    num4 = stack0_3__;
IL_04b4:
    stack0_3__ = num2;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Width;
    if (stack0_3__ < stack1_2__) goto IL_010b;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_3__ = val;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Width;
    stack2_2__ = -stack2_2__;
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    val2 = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->rayStartIndex;
    num7 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Rays;
    stack0_8__ = System_Collections_Generic_List_Water_Ray__GetEnumerator(frame__.stack0_7__);
    local12__ = stack0_8__;
    il2c_try(nest0, Celeste_Water_Surface_Update_ExceptionFilter0__)
    {
        goto IL_07d0;
    IL_04fb:
        stack0_4__ = &local12__;
        frame__.stack0_12__ = System_Collections_Generic_List_Water_Ray__Enumerator_get_Current(stack0_4__);
        frame__.ray = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.ray;
        stack0_6__ = frame__.stack0_12__->Percent;
        stack1_1__ = 1.0f;
        if (!(stack0_6__ > stack1_1__)) goto IL_051e;
        frame__.stack0_12__ = frame__.ray;
        stack1_1__ = 0.0f;
        Celeste_Water_Ray_Reset__System_Single(frame__.stack0_12__, stack1_1__);
    IL_051e:
        frame__.stack0_12__ = frame__.ray;
        frame__.stack1_6__ = frame__.stack0_12__;
        stack1_1__ = frame__.stack1_6__->Percent;
        stack2_0__ = Monocle_Engine_get_DeltaTime();
        frame__.stack3_4__ = frame__.ray;
        stack3_0__ = frame__.stack3_4__->Duration;
        stack2_0__ = stack2_0__ / stack3_0__;
        stack1_1__ = stack1_1__ + stack2_0__;
        frame__.stack0_12__->Percent = stack1_1__;
        stack0_6__ = 1.0f;
        num8 = stack0_6__;
        frame__.stack0_12__ = frame__.ray;
        stack0_6__ = frame__.stack0_12__->Percent;
        stack1_1__ = 0.1f;
        if (!(stack0_6__ < stack1_1__)) goto IL_0572;
        frame__.stack0_12__ = frame__.ray;
        stack0_6__ = frame__.stack0_12__->Percent;
        stack1_1__ = 0.0f;
        stack2_0__ = 0.1f;
        stack3_0__ = 0.0f;
        stack4_1__ = 1.0f;
        stack0_6__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_6__, stack1_1__, stack2_0__, stack3_0__, stack4_1__);
        num8 = stack0_6__;
        goto IL_05a2;
    IL_0572:
        frame__.stack0_12__ = frame__.ray;
        stack0_6__ = frame__.stack0_12__->Percent;
        stack1_1__ = 0.9f;
        if (!(stack0_6__ > stack1_1__)) goto IL_05a2;
        frame__.stack0_12__ = frame__.ray;
        stack0_6__ = frame__.stack0_12__->Percent;
        stack1_1__ = 0.9f;
        stack2_0__ = 1.0f;
        stack3_0__ = 1.0f;
        stack4_1__ = 0.0f;
        stack0_6__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_6__, stack1_1__, stack2_0__, stack3_0__, stack4_1__);
        num8 = stack0_6__;
    IL_05a2:
        stack0_6__ = 0.0f;
        frame__.stack1_6__ = frame__.ray;
        stack1_1__ = frame__.stack1_6__->Position;
        frame__.stack2_5__ = frame__.ray;
        stack2_0__ = frame__.stack2_5__->Width;
        stack3_0__ = 2.0f;
        stack2_0__ = stack2_0__ / stack3_0__;
        stack1_1__ = stack1_1__ - stack2_0__;
        stack0_6__ = System_Math_Max__System_Single_System_Single(stack0_6__, stack1_1__);
        num9 = stack0_6__;
        frame__.stack0_0__ = this__;
        stack0_3__ = frame__.stack0_0__->Width;
        stack0_6__ = (float)stack0_3__;
        frame__.stack1_6__ = frame__.ray;
        stack1_1__ = frame__.stack1_6__->Position;
        frame__.stack2_5__ = frame__.ray;
        stack2_0__ = frame__.stack2_5__->Width;
        stack3_0__ = 2.0f;
        stack2_0__ = stack2_0__ / stack3_0__;
        stack1_1__ = stack1_1__ + stack2_0__;
        stack0_6__ = System_Math_Min__System_Single_System_Single(stack0_6__, stack1_1__);
        num10 = stack0_6__;
        frame__.stack0_0__ = this__;
        stack0_3__ = frame__.stack0_0__->BodyHeight;
        stack0_6__ = (float)stack0_3__;
        stack1_1__ = 0.7f;
        frame__.stack2_5__ = frame__.ray;
        stack2_0__ = frame__.stack2_5__->Length;
        stack1_1__ = stack1_1__ * stack2_0__;
        stack0_6__ = System_Math_Min__System_Single_System_Single(stack0_6__, stack1_1__);
        num11 = stack0_6__;
        stack0_6__ = 0.3f;
        frame__.stack1_6__ = frame__.ray;
        stack1_1__ = frame__.stack1_6__->Length;
        stack0_6__ = stack0_6__ * stack1_1__;
        num12 = stack0_6__;
        stack0_1__ = val2;
        stack1_3__ = val;
        stack2_0__ = num9;
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
        stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
        frame__.stack1_0__ = this__;
        stack1_3__ = frame__.stack1_0__->Outwards;
        frame__.stack2_1__ = this__;
        stack3_0__ = num9;
        stack2_0__ = Celeste_Water_Surface_GetSurfaceHeight__System_Single(frame__.stack2_1__, stack3_0__);
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
        stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
        val3 = stack0_1__;
        stack0_1__ = val2;
        stack1_3__ = val;
        stack2_0__ = num10;
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
        stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
        frame__.stack1_0__ = this__;
        stack1_3__ = frame__.stack1_0__->Outwards;
        frame__.stack2_1__ = this__;
        stack3_0__ = num10;
        stack2_0__ = Celeste_Water_Surface_GetSurfaceHeight__System_Single(frame__.stack2_1__, stack3_0__);
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
        stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
        val4 = stack0_1__;
        stack0_1__ = val2;
        stack1_3__ = val;
        stack2_0__ = num10;
        stack3_0__ = num12;
        stack2_0__ = stack2_0__ - stack3_0__;
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
        stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
        frame__.stack1_0__ = this__;
        stack1_3__ = frame__.stack1_0__->Outwards;
        stack2_0__ = num11;
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
        stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
        val5 = stack0_1__;
        stack0_1__ = val2;
        stack1_3__ = val;
        stack2_0__ = num9;
        stack3_0__ = num12;
        stack2_0__ = stack2_0__ - stack3_0__;
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
        stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
        frame__.stack1_0__ = this__;
        stack1_3__ = frame__.stack1_0__->Outwards;
        stack2_0__ = num11;
        stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
        stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
        val6 = stack0_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->mesh;
        stack1_2__ = num7;
        stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
        stack1_3__ = val3;
        stack2_0__ = 0.0f;
        memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
        Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
        stack0_10__->Position = stack1_5__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->mesh;
        stack1_2__ = num7;
        stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
        stack1_7__ = *Celeste_Water_RayTopColor_REF__;
        stack2_0__ = num8;
        stack1_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_0__);
        stack0_10__->Color = stack1_7__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->mesh;
        stack1_2__ = num7;
        stack2_2__ = 1;
        stack1_2__ = stack1_2__ + stack2_2__;
        stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
        stack1_3__ = val4;
        stack2_0__ = 0.0f;
        memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
        Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
        stack0_10__->Position = stack1_5__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->mesh;
        stack1_2__ = num7;
        stack2_2__ = 1;
        stack1_2__ = stack1_2__ + stack2_2__;
        stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
        stack1_7__ = *Celeste_Water_RayTopColor_REF__;
        stack2_0__ = num8;
        stack1_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_0__);
        stack0_10__->Color = stack1_7__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->mesh;
        stack1_2__ = num7;
        stack2_2__ = 2;
        stack1_2__ = stack1_2__ + stack2_2__;
        stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
        stack1_3__ = val6;
        stack2_0__ = 0.0f;
        memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
        Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
        stack0_10__->Position = stack1_5__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->mesh;
        stack1_2__ = num7;
        stack2_2__ = 3;
        stack1_2__ = stack1_2__ + stack2_2__;
        stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
        stack1_3__ = val4;
        stack2_0__ = 0.0f;
        memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
        Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
        stack0_10__->Position = stack1_5__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->mesh;
        stack1_2__ = num7;
        stack2_2__ = 3;
        stack1_2__ = stack1_2__ + stack2_2__;
        stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
        stack1_7__ = *Celeste_Water_RayTopColor_REF__;
        stack2_0__ = num8;
        stack1_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_0__);
        stack0_10__->Color = stack1_7__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->mesh;
        stack1_2__ = num7;
        stack2_2__ = 4;
        stack1_2__ = stack1_2__ + stack2_2__;
        stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
        stack1_3__ = val5;
        stack2_0__ = 0.0f;
        memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
        Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
        stack0_10__->Position = stack1_5__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->mesh;
        stack1_2__ = num7;
        stack2_2__ = 5;
        stack1_2__ = stack1_2__ + stack2_2__;
        stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
        stack1_3__ = val6;
        stack2_0__ = 0.0f;
        memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
        Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_5__, stack1_3__, stack2_0__);
        stack0_10__->Position = stack1_5__;
        stack0_3__ = num7;
        stack1_2__ = 6;
        stack0_3__ = stack0_3__ + stack1_2__;
        num7 = stack0_3__;
    IL_07d0:
        stack0_4__ = &local12__;
        stack0_11__ = System_Collections_Generic_List_Water_Ray__Enumerator_MoveNext(stack0_4__);
        if (stack0_11__ != false) goto IL_04fb;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local12__;
        System_Collections_Generic_List_Water_Ray__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_07ec);
    }
    il2c_end_try(nest0);
IL_07ec:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Water.Surface.GetSurfaceHeight(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Surface_GetSurfaceHeight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Surface* stack0_0__;
    Celeste_Water_Surface* stack1_0__;
} Celeste_Water_Surface_GetSurfaceHeight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Water_Surface_GetSurfaceHeight__Microsoft_Xna_Framework_Vector2(Celeste_Water_Surface* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Surface_GetSurfaceHeight__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = position;
    stack1_1__ = Celeste_Water_Surface_GetPointAlong__Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, stack2_0__);
    stack0_1__ = Celeste_Water_Surface_GetSurfaceHeight__System_Single(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Water.Surface.GetSurfaceHeight(System.Single)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Water_Surface_GetSurfaceHeight__System_Single_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Water_Surface_GetSurfaceHeight__System_Single_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Surface_GetSurfaceHeight__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Ripple* ripple;
    Celeste_Water_Tension* tension;
    Celeste_Water_Surface* stack0_3__;
    System_Collections_Generic_List_Water_Ripple_* stack0_4__;
    Celeste_Water_Ripple* stack0_7__;
    System_Collections_Generic_List_Water_Tension_* stack0_8__;
    Celeste_Water_Tension* stack0_10__;
    Celeste_Water_Surface* stack1_1__;
    Monocle_Ease_Easer* stack1_3__;
    Celeste_Water_Ripple* stack2_1__;
    Monocle_Ease_Easer* stack2_2__;
    Celeste_Water_Tension* stack2_3__;
    Celeste_Water_Ripple* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Water_Ripple__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_List_Water_Tension__Enumerator* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Water_Ripple__Enumerator* stack0_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_Water_Tension__Enumerator* stack0_9___value_ptr__;
} Celeste_Water_Surface_GetSurfaceHeight__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Water_Surface_GetSurfaceHeight__System_Single(Celeste_Water_Surface* this__, float position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile float val = 0.0f;
    volatile System_Collections_Generic_List_Water_Ripple__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile float num2 = 0.0f;
    volatile float num3 = 0.0f;
    volatile System_Collections_Generic_List_Water_Tension__Enumerator local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);
    volatile float t = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    System_Collections_Generic_List_Water_Ripple__Enumerator* stack0_1__;
    System_Collections_Generic_List_Water_Tension__Enumerator* stack0_2__;
    System_Collections_Generic_List_Water_Ripple__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    bool stack0_6__;
    System_Collections_Generic_List_Water_Tension__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    float stack1_0__;
    int32_t stack1_2__;
    double stack1_4__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Surface_GetSurfaceHeight__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Water_Ripple__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Water_Tension__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Water_Ripple__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Water_Tension__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local6___value_ptr__ = &local6__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = position;
    stack1_0__ = 0.0f;
    if (stack0_0__ < stack1_0__) goto IL_0012;
    stack0_0__ = position;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Width;
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_0__ > stack1_0__)) goto IL_0018;
IL_0012:
    stack0_0__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0018:
    stack0_0__ = 0.0f;
    num = stack0_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Ripples;
    stack0_5__ = System_Collections_Generic_List_Water_Ripple__GetEnumerator(frame__.stack0_4__);
    local2__ = stack0_5__;
    il2c_try(nest0, Celeste_Water_Surface_GetSurfaceHeight__System_Single_ExceptionFilter0__)
    {
        goto IL_00b3;
    IL_002f:
        stack0_1__ = &local2__;
        frame__.stack0_7__ = System_Collections_Generic_List_Water_Ripple__Enumerator_get_Current(stack0_1__);
        frame__.ripple = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.ripple;
        stack0_0__ = frame__.stack0_7__->Position;
        stack1_0__ = position;
        stack0_0__ = stack0_0__ - stack1_0__;
        stack0_0__ = System_Math_Abs__System_Single(stack0_0__);
        num2 = stack0_0__;
        stack0_0__ = 0.0f;
        num3 = stack0_0__;
        stack0_0__ = num2;
        stack1_0__ = 12.0f;
        if (!(stack0_0__ < stack1_0__)) goto IL_0073;
        stack0_0__ = num2;
        stack1_0__ = 0.0f;
        stack2_0__ = 16.0f;
        stack3_0__ = 1.0f;
        stack4_0__ = -0.75f;
        stack0_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
        goto IL_008e;
    IL_0073:
        stack0_0__ = num2;
        stack1_0__ = 16.0f;
        stack2_0__ = 32.0f;
        stack3_0__ = -0.75f;
        stack4_0__ = 0.0f;
        stack0_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    IL_008e:
        num3 = stack0_0__;
        stack0_0__ = num;
        stack1_0__ = num3;
        frame__.stack2_1__ = frame__.ripple;
        stack2_0__ = frame__.stack2_1__->Height;
        stack1_0__ = stack1_0__ * stack2_0__;
        frame__.stack2_2__ = *Monocle_Ease_CubeIn_REF__;
        stack3_0__ = 1.0f;
        frame__.stack4_1__ = frame__.ripple;
        stack4_0__ = frame__.stack4_1__->Percent;
        stack3_0__ = stack3_0__ - stack4_0__;
        stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_2__, stack3_0__);
        stack1_0__ = stack1_0__ * stack2_0__;
        stack0_0__ = stack0_0__ + stack1_0__;
        num = stack0_0__;
    IL_00b3:
        stack0_1__ = &local2__;
        stack0_6__ = System_Collections_Generic_List_Water_Ripple__Enumerator_MoveNext(stack0_1__);
        if (stack0_6__ != false) goto IL_002f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_1__ = &local2__;
        System_Collections_Generic_List_Water_Ripple__Enumerator_Dispose(stack0_1__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00cf);
    }
    il2c_end_try(nest0);
IL_00cf:
    stack0_0__ = num;
    stack1_0__ = -4.0f;
    stack2_0__ = 4.0f;
    stack0_0__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__);
    num = stack0_0__;
    frame__.stack0_3__ = this__;
    frame__.stack0_8__ = frame__.stack0_3__->Tensions;
    stack0_9__ = System_Collections_Generic_List_Water_Tension__GetEnumerator(frame__.stack0_8__);
    local6__ = stack0_9__;
    il2c_try(nest0, Celeste_Water_Surface_GetSurfaceHeight__System_Single_ExceptionFilter1__)
    {
        goto IL_013e;
    IL_00ef:
        stack0_2__ = &local6__;
        frame__.stack0_10__ = System_Collections_Generic_List_Water_Tension__Enumerator_get_Current(stack0_2__);
        frame__.tension = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.tension;
        stack0_0__ = frame__.stack0_10__->Position;
        stack1_0__ = position;
        stack0_0__ = stack0_0__ - stack1_0__;
        stack0_0__ = System_Math_Abs__System_Single(stack0_0__);
        stack1_0__ = 0.0f;
        stack2_0__ = 24.0f;
        stack3_0__ = 1.0f;
        stack4_0__ = 0.0f;
        stack0_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
        t = stack0_0__;
        stack0_0__ = num;
        frame__.stack1_3__ = *Monocle_Ease_CubeOut_REF__;
        stack2_0__ = t;
        stack1_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_3__, stack2_0__);
        frame__.stack2_3__ = frame__.tension;
        stack2_0__ = frame__.stack2_3__->Strength;
        stack1_0__ = stack1_0__ * stack2_0__;
        stack2_0__ = 12.0f;
        stack1_0__ = stack1_0__ * stack2_0__;
        stack0_0__ = stack0_0__ + stack1_0__;
        num = stack0_0__;
    IL_013e:
        stack0_2__ = &local6__;
        stack0_6__ = System_Collections_Generic_List_Water_Tension__Enumerator_MoveNext(stack0_2__);
        if (stack0_6__ != false) goto IL_00ef;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local6__;
        System_Collections_Generic_List_Water_Tension__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0157);
    }
    il2c_end_try(nest0);
IL_0157:
    stack0_0__ = position;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Width;
    stack1_0__ = (float)stack1_2__;
    stack0_0__ = stack0_0__ / stack1_0__;
    val = stack0_0__;
    stack0_0__ = num;
    stack1_0__ = val;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.1f;
    stack4_0__ = 0.5f;
    stack5_0__ = 1.0f;
    stack1_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack0_0__ = stack0_0__ * stack1_0__;
    num = stack0_0__;
    stack0_0__ = num;
    stack1_0__ = val;
    stack2_0__ = 0.9f;
    stack3_0__ = 1.0f;
    stack4_0__ = 1.0f;
    stack5_0__ = 0.5f;
    stack1_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack0_0__ = stack0_0__ * stack1_0__;
    num = stack0_0__;
    stack0_0__ = num;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->timer;
    stack2_0__ = position;
    stack3_0__ = 0.1f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_4__ = (double)stack1_0__;
    stack1_4__ = System_Math_Sin__System_Double(stack1_4__);
    stack1_0__ = (float)stack1_4__;
    stack0_0__ = stack0_0__ + stack1_0__;
    num = stack0_0__;
    stack0_0__ = num;
    stack1_0__ = 6.0f;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Water.Surface.Render(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Water_Surface_Render__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
    Celeste_Water_Surface* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
    Celeste_Water_Surface* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_1__;
} Celeste_Water_Surface_Render__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Water_Surface_Render__Monocle_Camera(Celeste_Water_Surface* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_1__;
    uintptr_t stack2_2__;
    int32_t stack2_3__;
    untyped_ptr stack3_0__;
    untyped_ptr stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Water_Surface_Render__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = camera;
    stack0_1__ = Monocle_Camera_get_Matrix(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->mesh;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->mesh;
    stack2_2__ = (uintptr_t)frame__.stack2_1__->Length;
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = NULL;
    stack4_0__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_1__, frame__.stack1_1__, stack2_3__, (Microsoft_Xna_Framework_Graphics_Effect*)stack3_0__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Water_Surface, "Celeste.Water+Surface", IL2C_TYPE_REFERENCE, sizeof(Celeste_Water_Surface), System_Object, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Water_Surface, Microsoft_Xna_Framework_Vector2, Outwards)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Water_Surface, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Water_Surface, Ripples)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Water_Surface, Rays)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Water_Surface, Tensions)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Water_Surface, mesh)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
