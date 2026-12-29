// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Snow

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Snow

extern il2c_arraytype(System_UInt32)** Celeste_Snow___cols_HANDLER__(void);
/* private static readonly */ #define Celeste_Snow___cols_REF__ (Celeste_Snow___cols_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Snow

extern /* private */ float Celeste_Snow_mod__System_Single_System_Single(Celeste_Snow* this__, float x, float m);
static void Celeste_Snow__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Snow_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Snow_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* ForegroundColors;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* BackgroundColors;
    il2c_arraytype(System_UInt32)* __cols;
} Celeste_Snow_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Snow__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Snow_TYPE_INITIALIZER_INFORMATION__, &Celeste_Snow_STATIC_FIELDS__, Celeste_Snow__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Snow_ForegroundColors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snow_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snow__TryIntialize__();
    }
    return &Celeste_Snow_STATIC_FIELDS__.ForegroundColors;
}

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Snow_BackgroundColors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snow_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snow__TryIntialize__();
    }
    return &Celeste_Snow_STATIC_FIELDS__.BackgroundColors;
}

il2c_arraytype(System_UInt32)** Celeste_Snow___cols_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snow_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snow__TryIntialize__();
    }
    return &Celeste_Snow_STATIC_FIELDS__.__cols;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Snow

///////////////////////////////////////
// [3] Celeste.Snow..ctor(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow__ctor__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow* stack0_0__;
    il2c_arraytype(Celeste_Snow_Particle)* stack0_3__;
    il2c_arraytype(System_Byte)* stack0_5__;
    il2c_arraytype(System_Single)* stack0_6__;
    il2c_arraytype(Celeste_Snow_Particle)* stack1_2__;
    il2c_arraytype(System_Single)* stack1_3__;
    il2c_arraytype(System_Byte)* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_6__;
    Celeste_Snow* stack1_7__;
    Celeste_Snow* stack2_2__;
    il2c_arraytype(Celeste_Snow_Particle)* stack2_3__;
} Celeste_Snow__ctor__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snow__ctor__System_Boolean(Celeste_Snow* this__, bool foreground)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Celeste_Snow_Particle* stack0_4__;
    float stack1_0__;
    int32_t stack1_1__;
    bool stack1_5__;
    uintptr_t stack1_8__;
    int32_t stack2_0__;
    float stack2_1__;
    Celeste_Snow_Particle* stack2_4__;
    uint8_t stack2_5__;
    Microsoft_Xna_Framework_Vector2* stack2_6__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow__ctor__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->visibleFade = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->linearFade = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 60;
    frame__.stack1_2__ = il2c_new_array(Celeste_Snow_Particle, stack1_1__);
    frame__.stack0_0__->particles = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 120;
    frame__.stack1_3__ = il2c_new_array(System_Single, stack1_1__);
    frame__.stack0_0__->__pos = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 60;
    frame__.stack1_4__ = il2c_new_array(System_Byte, stack1_1__);
    frame__.stack0_0__->__idx = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_5__ = foreground;
    if (stack1_5__ != false) goto IL_0059;
    frame__.stack1_6__ = *Celeste_Snow_BackgroundColors_REF__;
    goto IL_005e;
IL_0059:
    frame__.stack1_6__ = *Celeste_Snow_ForegroundColors_REF__;
IL_005e:
    frame__.stack0_0__->colors = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_6__ = frame__.stack1_7__->colors;
    stack1_8__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_1__ = (int32_t)stack1_8__;
    frame__.stack1_6__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_1__);
    frame__.stack1_6__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_6__;
    frame__.stack0_0__->blendedColors = frame__.stack1_6__;
    stack0_1__ = foreground;
    if (stack0_1__ != false) goto IL_0082;
    stack0_2__ = 40;
    goto IL_0084;
IL_0082:
    stack0_2__ = 120;
IL_0084:
    num = stack0_2__;
    stack0_1__ = foreground;
    if (stack0_1__ != false) goto IL_008c;
    stack0_2__ = 100;
    goto IL_0091;
IL_008c:
    stack0_2__ = 300;
IL_0091:
    num2 = stack0_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0113;
IL_0096:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->particles;
    stack1_1__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_Snow_Particle, stack1_1__);
    frame__.stack1_7__ = this__;
    frame__.stack1_6__ = frame__.stack1_7__->colors;
    stack1_8__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_1__ = (int32_t)stack1_8__;
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = num2;
    stack3_1__ = (float)stack3_0__;
    Celeste_Snow_Particle_Init__System_Int32_System_Single_System_Single(stack0_4__, stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__idx;
    stack1_1__ = i;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->particles;
    stack3_0__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_Snow_Particle, stack3_0__);
    stack2_0__ = stack2_4__->Color;
    stack2_5__ = (uint8_t)(uint32_t)stack2_0__;
    il2c_array_item(frame__.stack0_5__, System_Byte, stack1_1__) = stack2_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->__pos;
    stack1_1__ = i;
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->particles;
    stack3_0__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_Snow_Particle, stack3_0__);
    stack2_6__ = &stack2_4__->Position;
    stack2_1__ = stack2_6__->X;
    il2c_array_item(frame__.stack0_6__, System_Single, stack1_1__) = stack2_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->__pos;
    stack1_1__ = i;
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->particles;
    stack3_0__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_Snow_Particle, stack3_0__);
    stack2_6__ = &stack2_4__->Position;
    stack2_1__ = stack2_6__->Y;
    il2c_array_item(frame__.stack0_6__, System_Single, stack1_1__) = stack2_1__;
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_0113:
    stack0_2__ = i;
    frame__.stack1_7__ = this__;
    frame__.stack1_2__ = frame__.stack1_7__->particles;
    stack1_8__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_8__;
    if (stack0_2__ < stack1_1__) goto IL_0096;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Snow.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow* stack0_0__;
    Celeste_Backdrop_Fader* stack0_1__;
    il2c_arraytype(Celeste_Snow_Particle)* stack0_4__;
    il2c_arraytype(System_Single)* stack0_9__;
    Monocle_Scene* stack1_0__;
    Celeste_Snow* stack1_1__;
    Celeste_Backdrop_Fader* stack1_3__;
    il2c_arraytype(Celeste_Snow_Particle)* stack1_4__;
    Celeste_Snow* stack2_0__;
    Monocle_Scene* stack2_4__;
    Celeste_Level* stack2_5__;
    Monocle_Camera* stack2_6__;
    il2c_arraytype(Celeste_Snow_Particle)* stack2_7__;
    Monocle_Scene* stack3_0__;
    Celeste_Level* stack3_1__;
    Celeste_Snow* stack3_4__;
    il2c_arraytype(Celeste_Snow_Particle)* stack3_5__;
} Celeste_Snow_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snow_Update__Monocle_Scene(Celeste_Snow* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 p;
    memset(&p, 0x00, sizeof p);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    int32_t stack0_3__;
    Celeste_Snow_Particle* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float* stack0_8__;
    float stack1_2__;
    uintptr_t stack1_5__;
    int32_t stack1_6__;
    float* stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    bool stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    Celeste_Snow_Particle* stack2_8__;
    Microsoft_Xna_Framework_Vector2 stack2_9__;
    int32_t stack3_2__;
    float stack3_3__;
    Celeste_Snow_Particle* stack3_6__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Backdrop_Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->visibleFade;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = scene;
    frame__.stack3_1__ = il2c_isinst(frame__.stack3_0__, Celeste_Level);
    stack2_1__ = Celeste_Backdrop_IsVisible__Celeste_Level((Celeste_Backdrop*)frame__.stack2_0__, frame__.stack3_1__);
    stack3_2__ = 0;
    stack2_2__ = (uint32_t)stack2_1__ > (uint32_t)stack3_2__;
    stack2_3__ = (float)stack2_2__;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_3__ = stack3_3__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_3__, stack3_3__);
    frame__.stack0_0__->visibleFade = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->FadeX;
    if (frame__.stack0_1__ == NULL) goto IL_0062;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->FadeX;
    frame__.stack2_4__ = scene;
    frame__.stack2_5__ = il2c_isinst(frame__.stack2_4__, Celeste_Level);
    frame__.stack2_6__ = frame__.stack2_5__->Camera;
    stack2_3__ = Monocle_Camera_get_X(frame__.stack2_6__);
    stack3_3__ = 160.0f;
    stack2_3__ = stack2_3__ + stack3_3__;
    stack1_2__ = Celeste_Backdrop_Fader_Value__System_Single(frame__.stack1_3__, stack2_3__);
    frame__.stack0_0__->linearFade = stack1_2__;
IL_0062:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Alpha;
    stack1_2__ = 0.0f;
    if (stack0_2__ <= stack1_2__) goto IL_0089;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->visibleFade;
    stack1_2__ = 0.0f;
    if (stack0_2__ <= stack1_2__) goto IL_0089;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->linearFade;
    stack1_2__ = 0.0f;
    if (!(stack0_2__ <= stack1_2__)) goto IL_008a;
IL_0089:
    il2c_return_unlink(&frame__);
IL_008a:
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_01af;
IL_0091:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_6__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_Snow_Particle, stack1_6__);
    stack0_6__ = stack0_5__->Position;
    p = stack0_6__;
    stack0_7__ = &p;
    stack0_8__ = &stack0_7__->X;
    stack1_7__ = stack0_8__;
    stack1_2__ = *stack1_7__;
    frame__.stack2_0__ = this__;
    frame__.stack2_7__ = frame__.stack2_0__->particles;
    stack3_2__ = i;
    stack2_8__ = il2c_array_itemptr(frame__.stack2_7__, Celeste_Snow_Particle, stack3_2__);
    stack2_3__ = stack2_8__->Speed;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = stack2_3__ * stack3_3__;
    stack1_2__ = stack1_2__ - stack2_3__;
    *stack0_8__ = stack1_2__;
    stack0_6__ = p;
    stack0_2__ = stack0_6__.X;
    stack1_2__ = 0.0f;
    if (!(stack0_2__ < stack1_2__)) goto IL_00e2;
    stack0_7__ = &p;
    stack0_8__ = &stack0_7__->X;
    stack1_7__ = stack0_8__;
    stack1_2__ = *stack1_7__;
    stack2_3__ = 320.0f;
    stack1_2__ = stack1_2__ + stack2_3__;
    *stack0_8__ = stack1_2__;
IL_00e2:
    stack0_7__ = &p;
    stack0_8__ = &stack0_7__->Y;
    stack1_7__ = stack0_8__;
    stack1_2__ = *stack1_7__;
    frame__.stack2_0__ = this__;
    frame__.stack2_7__ = frame__.stack2_0__->particles;
    stack3_2__ = i;
    stack2_8__ = il2c_array_itemptr(frame__.stack2_7__, Celeste_Snow_Particle, stack3_2__);
    stack2_3__ = stack2_8__->Sin;
    stack2_3__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack2_3__);
    frame__.stack3_4__ = this__;
    frame__.stack3_5__ = frame__.stack3_4__->particles;
    stack4_1__ = i;
    stack3_6__ = il2c_array_itemptr(frame__.stack3_5__, Celeste_Snow_Particle, stack4_1__);
    stack3_3__ = stack3_6__->Speed;
    stack2_3__ = stack2_3__ * stack3_3__;
    stack3_3__ = 0.2f;
    stack2_3__ = stack2_3__ * stack3_3__;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = stack2_3__ * stack3_3__;
    stack1_2__ = stack1_2__ + stack2_3__;
    *stack0_8__ = stack1_2__;
    stack0_6__ = p;
    stack0_2__ = stack0_6__.Y;
    stack1_2__ = 0.0f;
    if (!(stack0_2__ < stack1_2__)) goto IL_0140;
    stack0_7__ = &p;
    stack0_8__ = &stack0_7__->Y;
    stack1_7__ = stack0_8__;
    stack1_2__ = *stack1_7__;
    stack2_3__ = 180.0f;
    stack1_2__ = stack1_2__ + stack2_3__;
    *stack0_8__ = stack1_2__;
    goto IL_015d;
IL_0140:
    stack0_6__ = p;
    stack0_2__ = stack0_6__.Y;
    stack1_2__ = 180.0f;
    if (!(stack0_2__ >= stack1_2__)) goto IL_015d;
    stack0_7__ = &p;
    stack0_8__ = &stack0_7__->Y;
    stack1_7__ = stack0_8__;
    stack1_2__ = *stack1_7__;
    stack2_3__ = 180.0f;
    stack1_2__ = stack1_2__ - stack2_3__;
    *stack0_8__ = stack1_2__;
IL_015d:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_6__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_Snow_Particle, stack1_6__);
    stack1_8__ = p;
    stack0_5__->Position = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->__pos;
    stack1_6__ = i;
    stack2_2__ = 2;
    stack1_6__ = stack1_6__ * stack2_2__;
    stack2_9__ = p;
    stack2_3__ = stack2_9__.X;
    il2c_array_item(frame__.stack0_9__, System_Single, stack1_6__) = stack2_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->__pos;
    stack1_6__ = i;
    stack2_2__ = 2;
    stack1_6__ = stack1_6__ * stack2_2__;
    stack2_2__ = 1;
    stack1_6__ = stack1_6__ + stack2_2__;
    stack2_9__ = p;
    stack2_3__ = stack2_9__.Y;
    il2c_array_item(frame__.stack0_9__, System_Single, stack1_6__) = stack2_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_6__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_Snow_Particle, stack1_6__);
    stack0_8__ = &stack0_5__->Sin;
    stack1_7__ = stack0_8__;
    stack1_2__ = *stack1_7__;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_3__;
    *stack0_8__ = stack1_2__;
    stack0_3__ = i;
    stack1_6__ = 1;
    stack0_3__ = stack0_3__ + stack1_6__;
    i = stack0_3__;
IL_01af:
    stack0_3__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->particles;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_6__ = (int32_t)stack1_5__;
    if (stack0_3__ < stack1_6__) goto IL_0091;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Snow.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Monocle_MTexture* px;
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    Celeste_Snow* stack0_0__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    Monocle_MTexture* stack0_6__;
    Monocle_VirtualTexture* stack0_7__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_9__;
    il2c_arraytype(System_UInt32)* stack0_10__;
    Celeste_Snow* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_2__;
    il2c_arraytype(System_Single)* stack1_5__;
    Celeste_Snow* stack2_0__;
    il2c_arraytype(System_Byte)* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_2__;
    il2c_arraytype(System_UInt32)* stack3_0__;
    Celeste_Snow* stack3_2__;
    Celeste_Snow* stack4_0__;
    il2c_arraytype(Celeste_Snow_Particle)* stack4_1__;
    Monocle_MTexture* stack7_0__;
    Monocle_MTexture* stack8_0__;
    Monocle_MTexture* stack9_0__;
    Monocle_MTexture* stack10_0__;
    Monocle_Camera* stack11_0__;
    Monocle_Camera* stack12_0__;
} Celeste_Snow_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snow_Render__Monocle_Scene(Celeste_Snow* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Color stack2_3__;
    Microsoft_Xna_Framework_Color* stack2_4__;
    uint32_t stack2_5__;
    int32_t stack3_1__;
    float stack3_3__;
    uintptr_t stack4_2__;
    int32_t stack4_3__;
    float stack4_4__;
    float stack5_0__;
    float stack6_0__;
    float stack7_1__;
    float stack8_1__;
    float stack9_1__;
    float stack10_1__;
    float stack11_1__;
    float stack12_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 28 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Alpha;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_00ff;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->visibleFade;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_00ff;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->linearFade;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_00ff;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0081;
IL_0034:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->blendedColors;
    stack1_4__ = i;
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->colors;
    stack3_1__ = i;
    stack2_3__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Color, stack3_1__);
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->Alpha;
    frame__.stack4_0__ = this__;
    stack4_4__ = frame__.stack4_0__->visibleFade;
    stack3_3__ = stack3_3__ * stack4_4__;
    frame__.stack4_0__ = this__;
    stack4_4__ = frame__.stack4_0__->linearFade;
    stack3_3__ = stack3_3__ * stack4_4__;
    stack2_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_3__, stack3_3__);
    il2c_array_item(frame__.stack0_9__, Microsoft_Xna_Framework_Color, stack1_4__) = stack2_3__;
    frame__.stack0_10__ = *Celeste_Snow___cols_REF__;
    stack1_4__ = i;
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->blendedColors;
    stack3_1__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_2__, Microsoft_Xna_Framework_Color, stack3_1__);
    stack2_5__ = Microsoft_Xna_Framework_Color_get_PackedValue(stack2_4__);
    il2c_array_item(frame__.stack0_10__, System_UInt32, stack1_4__) = stack2_5__;
    stack0_2__ = i;
    stack1_4__ = 1;
    stack0_2__ = stack0_2__ + stack1_4__;
    i = stack0_2__;
IL_0081:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->blendedColors;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_2__ < stack1_4__) goto IL_0034;
    frame__.stack0_3__ = scene;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    frame__.camera = frame__.stack0_5__;
    frame__.stack0_6__ = *Monocle_Draw_Pixel_REF__;
    frame__.px = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.px;
    frame__.stack0_7__ = frame__.stack0_6__->Texture;
    frame__.stack0_8__ = Monocle_VirtualTexture_get_Texture(frame__.stack0_7__);
    frame__.tex = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.tex;
    if (frame__.stack0_8__ == NULL) goto IL_00ff;
    frame__.stack0_8__ = frame__.tex;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Handle(frame__.stack0_8__);
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->__pos;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->__idx;
    frame__.stack3_0__ = *Celeste_Snow___cols_REF__;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->particles;
    stack4_2__ = (uintptr_t)frame__.stack4_1__->Length;
    stack4_3__ = (int32_t)stack4_2__;
    stack5_0__ = 1.0f;
    stack6_0__ = 1.0f;
    frame__.stack7_0__ = frame__.px;
    stack7_1__ = Monocle_MTexture_get_LeftUV(frame__.stack7_0__);
    frame__.stack8_0__ = frame__.px;
    stack8_1__ = Monocle_MTexture_get_TopUV(frame__.stack8_0__);
    frame__.stack9_0__ = frame__.px;
    stack9_1__ = Monocle_MTexture_get_RightUV(frame__.stack9_0__);
    frame__.stack10_0__ = frame__.px;
    stack10_1__ = Monocle_MTexture_get_BottomUV(frame__.stack10_0__);
    frame__.stack11_0__ = frame__.camera;
    stack11_1__ = Monocle_Camera_get_X(frame__.stack11_0__);
    frame__.stack12_0__ = frame__.camera;
    stack12_1__ = Monocle_Camera_get_Y(frame__.stack12_0__);
    Microsoft_Xna_Framework_Native_mgrt_sb_draw_points__System_Int32_System_Array__System_Single_System_Array__System_Byte_System_Array__System_UInt32_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single(stack0_2__, frame__.stack1_5__, frame__.stack2_1__, frame__.stack3_0__, stack4_3__, stack5_0__, stack6_0__, stack7_1__, stack8_1__, stack9_1__, stack10_1__, stack11_1__, stack12_1__);
IL_00ff:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Snow.mod(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow_mod__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Snow_mod__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Snow_mod__System_Single_System_Single(Celeste_Snow* this__, float x, float m)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow_mod__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5393__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Snow..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(System_UInt32)* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
} Celeste_Snow__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snow__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack3_1__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 2;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_CornflowerBlue();
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_Snow_STATIC_FIELDS__.ForegroundColors = frame__.stack0_1__;
    stack0_0__ = 2;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    stack3_1__ = 0.2f;
    stack4_0__ = 0.2f;
    stack5_0__ = 0.2f;
    stack6_0__ = 1.0f;
    memset(&stack3_0__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(&stack3_0__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_1__ = 0.1f;
    stack4_0__ = 0.2f;
    stack5_0__ = 0.5f;
    stack6_0__ = 1.0f;
    memset(&stack3_0__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(&stack3_0__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_Snow_STATIC_FIELDS__.BackgroundColors = frame__.stack0_1__;
    stack0_0__ = 2;
    frame__.stack0_2__ = il2c_new_array(System_UInt32, stack0_0__);
    Celeste_Snow_STATIC_FIELDS__.__cols = frame__.stack0_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Snow_VTABLE_DECL__ Celeste_Snow_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Snow_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Snow_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Snow, "Celeste.Snow", IL2C_TYPE_REFERENCE, sizeof(Celeste_Snow), Celeste_Backdrop, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snow, colors)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snow, blendedColors)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snow, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snow, __pos)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snow, __idx)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Snow

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Snow.Particle

extern /* public sealed */ void Celeste_Snow_Particle_Init__System_Int32_System_Single_System_Single(Celeste_Snow_Particle* this__, int32_t maxColors, float speedMin, float speedMax);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Snow.Particle

///////////////////////////////////////
// [3] Celeste.Snow.Particle.Init(System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow_Particle_Init__System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack1_0__;
    System_Random* stack2_1__;
} Celeste_Snow_Particle_Init__System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snow_Particle_Init__System_Int32_System_Single_System_Single(Celeste_Snow_Particle* this__, int32_t maxColors, float speedMin, float speedMax)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Snow_Particle* stack0_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow_Particle_Init__System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 320.0f;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_0__, stack2_0__);
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 180.0f;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_1__, stack3_0__);
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_0__->Position = stack1_2__;
    stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = maxColors;
    stack1_3__ = frame__.stack1_0__->vptr0__->Next__System_Int32(frame__.stack1_0__, stack2_2__);
    stack0_0__->Color = stack1_3__;
    stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = speedMin;
    stack3_0__ = speedMax;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_0__, stack2_0__, stack3_0__);
    stack0_0__->Speed = stack1_1__;
    stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 6.2831855f;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_0__, stack2_0__);
    stack0_0__->Sin = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.Snow.Particle.Init(System.Int32,System.Single,System.Single)
static void Celeste_Snow_Particle_Init__System_Int32_System_Single_System_Single__Trampoline_VFunc__(System_ValueType* this__, int32_t maxColors, float speedMin, float speedMax)
{
    il2c_assert(this__ != NULL);

    Celeste_Snow_Particle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_Snow_Particle);
    return Celeste_Snow_Particle_Init__System_Int32_System_Single_System_Single(pUnboxedValue__, maxColors, speedMin, speedMax);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Snow_Particle, "Celeste.Snow+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_Snow_Particle), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Snow_Particle, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
