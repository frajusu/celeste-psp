#include <math.h>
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
// [9-1] Type: Celeste.LightBeam

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightBeam

extern /* private */ void Celeste_LightBeam_DrawTexture__System_Single_System_Single_System_Single_System_Single(Celeste_LightBeam* this__, float offset, float width, float length, float a);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_LightBeam_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_LightBeam_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Glow;
} Celeste_LightBeam_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_LightBeam__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_LightBeam_TYPE_INITIALIZER_INFORMATION__, &Celeste_LightBeam_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_LightBeam_P_Glow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LightBeam_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LightBeam__TryIntialize__();
    }
    return &Celeste_LightBeam_STATIC_FIELDS__.P_Glow;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LightBeam

///////////////////////////////////////
// [3] Celeste.LightBeam..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightBeam__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightBeam* stack0_0__;
    Monocle_Atlas* stack1_0__;
    Monocle_MTexture* stack1_1__;
    System_Random* stack1_4__;
    Celeste_EntityData* stack1_5__;
    Monocle_BitTag* stack1_7__;
    System_String* stack1_9__;
    System_String* stack2_0__;
    System_String* stack3_1__;
} Celeste_LightBeam__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightBeam__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_LightBeam* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    int32_t stack1_8__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightBeam__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string3375__;
    frame__.stack1_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->texture = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.8f;
    stack2_1__ = 1.0f;
    stack3_0__ = 1.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single(&stack1_3__, stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_0__->color = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 1000.0f;
    stack1_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_4__, stack2_1__);
    frame__.stack0_0__->timer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = data;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_2__ = offset;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_8__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_7__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_8__ = -9998;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = data;
    stack1_8__ = frame__.stack1_5__->Width;
    frame__.stack0_0__->LightWidth = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = data;
    stack1_8__ = frame__.stack1_5__->Height;
    frame__.stack0_0__->LightLength = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = data;
    frame__.stack2_0__ = Scan_string3376__;
    frame__.stack3_1__ = Scan_string18__;
    frame__.stack1_9__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack1_5__, frame__.stack2_0__, frame__.stack3_1__);
    frame__.stack0_0__->Flag = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = data;
    frame__.stack2_0__ = Scan_string3377__;
    stack3_0__ = 0.0f;
    stack1_2__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack1_5__, frame__.stack2_0__, stack3_0__);
    stack2_1__ = 0.017453292f;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack0_0__->Rotation = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightBeam.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightBeam_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Player* entity;
    Celeste_LightBeam* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    System_String* stack0_5__;
    Celeste_Session* stack0_7__;
    System_Random* stack0_11__;
    Monocle_ParticleSystem* stack0_13__;
    Celeste_LightBeam* stack1_0__;
    System_String* stack1_2__;
    Celeste_Player* stack1_4__;
    Monocle_ParticleType* stack1_6__;
    Celeste_Player* stack2_2__;
    Celeste_LightBeam* stack2_3__;
    Celeste_LightBeam* stack3_2__;
} Celeste_LightBeam_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightBeam_Update(Celeste_LightBeam* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    float target = 0.0f;
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_6__;
    float stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    int32_t stack0_12__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    int32_t stack3_3__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightBeam_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!mgrt_anim_disabled()) frame__.stack0_0__->timer = stack1_1__; /* cel_anim_option */
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_0124;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Flag;
    stack0_6__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_5__);
    if (stack0_6__ != false) goto IL_0058;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_2__->Session;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->Flag;
    stack0_6__ = Celeste_Session_GetFlag__System_String(frame__.stack0_7__, frame__.stack1_2__);
    if (stack0_6__ == false) goto IL_0124;
IL_0058:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->Rotation;
    stack1_1__ = 1.5707964f;
    stack0_8__ = stack0_8__ + stack1_1__;
    stack1_1__ = 1.0f;
    stack0_9__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_8__, stack1_1__);
    val = stack0_9__;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack2_1__ = val;
    stack3_0__ = 10000.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack2_2__ = frame__.entity;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_2__);
    stack0_9__ = Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_3__, stack2_1__);
    stack1_3__ = stack0_9__;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->Position;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    val3 = stack1_3__;
    stack1_1__ = 1.0f;
    stack2_0__ = 0.0f;
    stack3_1__ = &val3;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_Length(stack3_1__);
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_0__ = System_Math_Max__System_Single_System_Single(stack2_0__, stack3_0__);
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->LightLength;
    stack3_0__ = (float)stack3_3__;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_0__);
    target = stack1_1__;
    frame__.stack1_4__ = frame__.entity;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_3__);
    val3 = stack0_9__;
    stack0_10__ = &val3;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_Length(stack0_10__);
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->LightWidth;
    stack1_1__ = (float)stack1_5__;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    if (!(stack0_8__ > stack1_1__)) goto IL_00f7;
    stack0_8__ = 1.0f;
    target = stack0_8__;
IL_00f7:
    frame__.stack0_2__ = frame__.level;
    stack0_6__ = Celeste_Level_get_Transitioning(frame__.stack0_2__);
    if (stack0_6__ == false) goto IL_0106;
    stack0_8__ = 0.0f;
    target = stack0_8__;
IL_0106:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->alpha;
    stack2_0__ = target;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->alpha = stack1_1__;
IL_0124:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->alpha;
    stack1_1__ = 0.5f;
    if (!(stack0_8__ >= stack1_1__)) goto IL_01ca;
    frame__.stack0_2__ = frame__.level;
    stack1_1__ = 0.8f;
    stack0_6__ = Monocle_Scene_OnInterval__System_Single((Monocle_Scene*)frame__.stack0_2__, stack1_1__);
    if (stack0_6__ == false) goto IL_01ca;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->Rotation;
    stack1_1__ = 1.5707964f;
    stack0_8__ = stack0_8__ + stack1_1__;
    stack1_1__ = 1.0f;
    stack0_9__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_8__, stack1_1__);
    val4 = stack0_9__;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->Position;
    stack1_3__ = val4;
    stack2_0__ = 4.0f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_3__);
    val5 = stack0_9__;
    frame__.stack0_11__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->LightWidth;
    stack2_4__ = 4;
    stack1_5__ = stack1_5__ - stack2_4__;
    stack0_12__ = frame__.stack0_11__->vptr0__->Next__System_Int32(frame__.stack0_11__, stack1_5__);
    stack1_5__ = 2;
    stack0_12__ = stack0_12__ + stack1_5__;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->LightWidth;
    stack2_4__ = 2;
    stack1_5__ = stack1_5__ / stack2_4__;
    stack0_12__ = stack0_12__ - stack1_5__;
    stack0_8__ = (float)stack0_12__;
    num = stack0_8__;
    stack0_9__ = val5;
    stack1_1__ = num;
    stack2_1__ = val4;
    stack2_1__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack2_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_3__);
    val5 = stack0_9__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_13__ = frame__.stack0_2__->Particles;
    frame__.stack1_6__ = *Celeste_LightBeam_P_Glow_REF__;
    stack2_1__ = val5;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->Rotation;
    stack4_0__ = 1.5707964f;
    stack3_0__ = stack3_0__ + stack4_0__;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_13__, frame__.stack1_6__, stack2_1__, stack3_0__);
IL_01ca:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LightBeam.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightBeam_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightBeam* stack0_0__;
    Celeste_LightBeam* stack1_1__;
    Celeste_LightBeam* stack2_0__;
    Celeste_LightBeam* stack3_0__;
    Celeste_LightBeam* stack4_1__;
} Celeste_LightBeam_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native LightBeam.Render. The generated render called DrawTexture via
 * IL2C for every 4 px stripe with double Math.Sin/Calc helpers and a full managed Color
 * multiply/Draw chain per stripe. Draw the same quads directly through the native fast
 * rotated draw path with single-precision sinf/cosf. */
static void cel_lb_draw(Celeste_LightBeam* b, float offset, float width, float length, float a)
{
    extern void Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single(
        Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin,
        Microsoft_Xna_Framework_Color color, float sx, float sy, float rotation);
    Monocle_MTexture* tex = b->texture;
    Microsoft_Xna_Framework_Vector2 pos, origin;
    Microsoft_Xna_Framework_Color col;
    float rot, sx, sy, cr, sr, tw;
    if (tex == NULL || width < 1.0f) return;
    rot = b->Rotation + 1.5707964f;
    cr = cosf(b->Rotation); sr = sinf(b->Rotation);
    pos.X = b->Position.X + cr * offset;
    pos.Y = b->Position.Y + sr * offset;
    origin.X = 0.0f; origin.Y = 0.5f;
    col = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(b->color, a);
    col = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(col, b->alpha);
    tw = (float)tex->width;
    if (tw <= 0.0f) return;
    sx = length / tw;
    sy = width;
    Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single(tex, pos, origin, col, sx, sy, rot);
}
void Celeste_LightBeam_Render(Celeste_LightBeam* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    int i, lw;
    float t, wid;
    if (this__ == NULL || !(this__->alpha > 0.0f)) return;
    lw = this__->LightWidth;
    t = this__->timer;
    cel_lb_draw(this__, 0.0f, (float)lw, (float)(this__->LightLength - 4) + sinf(t * 2.0f) * 4.0f, 0.4f);
    for (i = 0; i < lw; i += 4) {
        float num = t + (float)i * 0.6f;
        float num2 = 4.0f + sinf(num * 0.5f + 1.2f) * 4.0f;
        float inner = sinf(num * 0.05f + (float)i * 0.1f);
        float offset = sinf((num + (float)(i * 32)) * 0.1f + inner * 0.25f) * ((float)lw * 0.5f - num2 * 0.5f);
        float length = (float)this__->LightLength + sinf(num * 0.25f) * 8.0f;
        float a = 0.6f + sinf(num + 0.8f) * 0.3f;
        cel_lb_draw(this__, offset, num2, length, a);
    }
}

///////////////////////////////////////
// [3] Celeste.LightBeam.DrawTexture(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LightBeam_DrawTexture__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightBeam* stack0_0__;
    Monocle_MTexture* stack0_2__;
    Celeste_LightBeam* stack1_1__;
    Celeste_LightBeam* stack2_0__;
    Celeste_LightBeam* stack3_1__;
    Celeste_LightBeam* stack4_1__;
    Celeste_LightBeam* stack5_0__;
    Monocle_MTexture* stack5_1__;
} Celeste_LightBeam_DrawTexture__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LightBeam_DrawTexture__System_Single_System_Single_System_Single_System_Single(Celeste_LightBeam* this__, float offset, float width, float length, float a)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float rotation = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack5_2__;
    float stack5_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LightBeam_DrawTexture__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Rotation;
    stack1_0__ = 1.5707964f;
    stack0_1__ = stack0_1__ + stack1_0__;
    rotation = stack0_1__;
    stack0_1__ = width;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ >= stack1_0__)) goto IL_0083;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->texture;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Rotation;
    stack3_0__ = 1.0f;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = offset;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_1__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->color;
    stack4_0__ = a;
    stack3_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_2__, stack4_0__);
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->alpha;
    stack3_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_2__, stack4_0__);
    stack4_0__ = 1.0f;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->texture;
    stack5_2__ = Monocle_MTexture_get_Width(frame__.stack5_1__);
    stack5_3__ = (float)stack5_2__;
    stack4_0__ = stack4_0__ / stack5_3__;
    stack5_3__ = length;
    stack4_0__ = stack4_0__ * stack5_3__;
    stack5_3__ = width;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_0__, stack5_3__);
    stack5_3__ = rotation;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_2__, stack1_2__, stack2_2__, stack3_2__, stack4_2__, stack5_3__);
IL_0083:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LightBeam_VTABLE_DECL__ Celeste_LightBeam_VTABLE__ = {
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
    (void (*)(void*))Celeste_LightBeam_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_LightBeam_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_LightBeam_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightBeam, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_LightBeam_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LightBeam, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LightBeam, "Celeste.LightBeam", IL2C_TYPE_REFERENCE, sizeof(Celeste_LightBeam), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightBeam, texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LightBeam, Microsoft_Xna_Framework_Color, color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LightBeam, Flag)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightBeam, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LightBeam, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
