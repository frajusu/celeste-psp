// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BestTimeDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BestTimeDisplay

extern Microsoft_Xna_Framework_Color* Celeste_BestTimeDisplay_IconColor_HANDLER__(void);
/* private static readonly */ #define Celeste_BestTimeDisplay_IconColor_REF__ (Celeste_BestTimeDisplay_IconColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_BestTimeDisplay_FullClearColor_HANDLER__(void);
/* private static readonly */ #define Celeste_BestTimeDisplay_FullClearColor_REF__ (Celeste_BestTimeDisplay_FullClearColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BestTimeDisplay

extern /* private */ void Celeste_BestTimeDisplay_UpdateString(Celeste_BestTimeDisplay* this__);
static void Celeste_BestTimeDisplay__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_BestTimeDisplay_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_BestTimeDisplay_IconColor = { };
static Microsoft_Xna_Framework_Color Celeste_BestTimeDisplay_FullClearColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_BestTimeDisplay__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_BestTimeDisplay_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_BestTimeDisplay__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Color* Celeste_BestTimeDisplay_IconColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BestTimeDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BestTimeDisplay__TryIntialize__();
    }
    return &Celeste_BestTimeDisplay_IconColor;
}

Microsoft_Xna_Framework_Color* Celeste_BestTimeDisplay_FullClearColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BestTimeDisplay_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BestTimeDisplay__TryIntialize__();
    }
    return &Celeste_BestTimeDisplay_FullClearColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BestTimeDisplay

///////////////////////////////////////
// [3] Celeste.BestTimeDisplay.get_Time()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BestTimeDisplay_get_Time_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BestTimeDisplay_get_Time_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_TimeSpan Celeste_BestTimeDisplay_get_Time(Celeste_BestTimeDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BestTimeDisplay_get_Time_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1193__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BestTimeDisplay.set_Time(System.TimeSpan)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BestTimeDisplay_set_Time__System_TimeSpan_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BestTimeDisplay_set_Time__System_TimeSpan_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BestTimeDisplay_set_Time__System_TimeSpan(Celeste_BestTimeDisplay* this__, System_TimeSpan value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BestTimeDisplay_set_Time__System_TimeSpan_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1194__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BestTimeDisplay.get_RenderPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BestTimeDisplay_get_RenderPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BestTimeDisplay* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_BestTimeDisplay* stack1_0__;
} Celeste_BestTimeDisplay_get_RenderPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_BestTimeDisplay_get_RenderPosition(Celeste_BestTimeDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BestTimeDisplay_get_RenderPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    stack0_2__ = _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.BestTimeDisplay.get_WillRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BestTimeDisplay_get_WillRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BestTimeDisplay* stack0_0__;
} Celeste_BestTimeDisplay_get_WillRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BestTimeDisplay_get_WillRender(Celeste_BestTimeDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_TimeSpan stack0_1__;
    bool stack0_2__;
    System_TimeSpan stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BestTimeDisplay_get_WillRender_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->time;
    stack1_0__ = *System_TimeSpan_Zero_REF__;
    stack0_2__ = System_TimeSpan_op_GreaterThan__System_TimeSpan_System_TimeSpan(stack0_1__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.BestTimeDisplay..ctor(Celeste.BestTimeDisplay.Modes,System.TimeSpan)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BestTimeDisplay__ctor__Celeste_BestTimeDisplay_Modes_System_TimeSpan_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BestTimeDisplay__ctor__Celeste_BestTimeDisplay_Modes_System_TimeSpan_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BestTimeDisplay__ctor__Celeste_BestTimeDisplay_Modes_System_TimeSpan(Celeste_BestTimeDisplay* this__, Celeste_BestTimeDisplay_Modes mode, System_TimeSpan time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BestTimeDisplay__ctor__Celeste_BestTimeDisplay_Modes_System_TimeSpan_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1195__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BestTimeDisplay.UpdateString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BestTimeDisplay_UpdateString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BestTimeDisplay_UpdateString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BestTimeDisplay_UpdateString(Celeste_BestTimeDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BestTimeDisplay_UpdateString_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1196__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BestTimeDisplay.Wiggle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BestTimeDisplay_Wiggle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BestTimeDisplay_Wiggle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BestTimeDisplay_Wiggle(Celeste_BestTimeDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BestTimeDisplay_Wiggle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1197__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BestTimeDisplay.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BestTimeDisplay_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BestTimeDisplay* stack0_0__;
    Monocle_Wiggler* stack0_1__;
    Celeste_BestTimeDisplay* stack1_1__;
} Celeste_BestTimeDisplay_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BestTimeDisplay_Update(Celeste_BestTimeDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_3__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BestTimeDisplay_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    stack0_2__ = frame__.stack0_1__->Active;
    if (stack0_2__ == false) goto IL_001e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
IL_001e:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->flashTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->flashTimer;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->flashTimer = stack1_0__;
IL_003d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BestTimeDisplay.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BestTimeDisplay_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BestTimeDisplay* stack0_0__;
    Monocle_Scene* stack0_5__;
    Monocle_MTexture* stack0_6__;
    System_String* stack0_7__;
    Celeste_BestTimeDisplay* stack2_0__;
    Monocle_Wiggler* stack2_1__;
} Celeste_BestTimeDisplay_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BestTimeDisplay_Render(Celeste_BestTimeDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 renderPosition;
    memset(&renderPosition, 0x00, sizeof renderPosition);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Color stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BestTimeDisplay_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_BestTimeDisplay_get_WillRender(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_00d0;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_BestTimeDisplay_get_RenderPosition(frame__.stack0_0__);
    renderPosition = stack0_2__;
    stack0_2__ = renderPosition;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->wiggler;
    stack2_2__ = Monocle_Wiggler_get_Value(frame__.stack2_1__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_2__);
    stack2_2__ = 3.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_2__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_0__);
    renderPosition = stack0_2__;
    stack0_3__ = Microsoft_Xna_Framework_Color_get_White();
    color = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->flashTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_4__ > stack1_1__)) goto IL_0063;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    stack1_1__ = 0.05f;
    stack0_1__ = Monocle_Scene_BetweenRawInterval__System_Single(frame__.stack0_5__, stack1_1__);
    if (stack0_1__ == false) goto IL_0063;
    stack0_3__ = *Celeste_StrawberriesCounter_FlashColor_REF__;
    color = stack0_3__;
IL_0063:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->icon;
    if (frame__.stack0_6__ == NULL) goto IL_0091;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->icon;
    stack1_0__ = renderPosition;
    stack2_2__ = -4.0f;
    stack3_0__ = -3.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_3__);
    frame__.stack2_0__ = this__;
    stack2_4__ = frame__.stack2_0__->iconColor;
    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_0__, stack2_4__);
IL_0091:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sTime;
    stack1_0__ = renderPosition;
    stack2_2__ = 0.0f;
    stack3_0__ = 4.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_3__);
    stack2_2__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = color;
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_7__, stack1_0__, stack2_3__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
IL_00d0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BestTimeDisplay..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BestTimeDisplay__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_BestTimeDisplay__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BestTimeDisplay__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;
    Microsoft_Xna_Framework_Color stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BestTimeDisplay__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1198__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_0__ = 0.25f;
    stack0_1__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_1__, stack1_0__, stack2_0__);
    Celeste_BestTimeDisplay_IconColor = stack0_1__;
    frame__.stack0_0__ = Scan_string1199__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_0__ = 0.25f;
    stack0_1__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_1__, stack1_0__, stack2_0__);
    Celeste_BestTimeDisplay_FullClearColor = stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BestTimeDisplay_VTABLE_DECL__ Celeste_BestTimeDisplay_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Celeste_BestTimeDisplay_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BestTimeDisplay_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BestTimeDisplay, "Celeste.BestTimeDisplay", IL2C_TYPE_REFERENCE, sizeof(Celeste_BestTimeDisplay), Monocle_Component, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BestTimeDisplay, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BestTimeDisplay, System_TimeSpan, time)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BestTimeDisplay, sTime)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BestTimeDisplay, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BestTimeDisplay, icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BestTimeDisplay, Microsoft_Xna_Framework_Color, iconColor)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BestTimeDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BestTimeDisplay.Modes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BestTimeDisplay_Modes, "Celeste.BestTimeDisplay+Modes", IL2C_TYPE_INTEGER, sizeof(Celeste_BestTimeDisplay_Modes), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Best",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"BestFullClear",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Current",
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
