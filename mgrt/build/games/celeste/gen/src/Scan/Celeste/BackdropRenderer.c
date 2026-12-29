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
// [9-1] Type: Celeste.BackdropRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BackdropRenderer

///////////////////////////////////////
// [3] Virtual: Celeste.BackdropRenderer.BeforeRender(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BackdropRenderer_BeforeRender__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer* stack0_0__;
    System_Collections_Generic_List_Backdrop_* stack0_1__;
    Celeste_Backdrop* stack0_5__;
    Monocle_Scene* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack0_2___value_ptr__;
} Celeste_BackdropRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackdropRenderer_BeforeRender__Monocle_Scene(Celeste_BackdropRenderer* this__, Monocle_Scene* scene)
{
    if (mgrt_bg_disabled()) return; /* cel_bg_option */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Backdrop__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Backdrop__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Backdrop__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Backdrops;
    stack0_2__ = System_Collections_Generic_List_Backdrop__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_BackdropRenderer_BeforeRender__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_001b;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Backdrop__Enumerator_get_Current(stack0_3__);
        frame__.stack1_0__ = scene;
        frame__.stack0_5__->vptr0__->BeforeRender__Monocle_Scene(frame__.stack0_5__, frame__.stack1_0__);
    IL_001b:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Backdrop__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Backdrop__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0034);
    }
    il2c_end_try(nest0);
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BackdropRenderer.Update(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BackdropRenderer_Update__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer* stack0_0__;
    System_Collections_Generic_List_Backdrop_* stack0_1__;
    Celeste_Backdrop* stack0_5__;
    Monocle_Scene* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack0_2___value_ptr__;
} Celeste_BackdropRenderer_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

static inline int cel_br_str_nonempty(System_String* s)
{
    return s != NULL && s->string_body__ != NULL && s->string_body__[0] != 0;
}
static inline float cel_br_approach(float val, float target, float maxMove)
{
    if (val < target) { val += maxMove; if (val > target) val = target; }
    else { val -= maxMove; if (val < target) val = target; }
    return val;
}
static void cel_br_parallax_update(Celeste_Parallax* p, Celeste_Level* level, float dt)
{
    Celeste_Session* sess = level->Session;
    int vis = 1;
    if (!p->ForceVisible && sess != NULL) {
        if (cel_br_str_nonempty(p->OnlyIfNotFlag) && Celeste_Session_GetFlag__System_String(sess, p->OnlyIfNotFlag)) vis = 0;
        else if (cel_br_str_nonempty(p->AlsoIfFlag) && Celeste_Session_GetFlag__System_String(sess, p->AlsoIfFlag)) vis = 1;
        else if (p->Dreaming.hasValue && p->Dreaming.value != sess->Dreaming) vis = 0;
        else if (cel_br_str_nonempty(p->OnlyIfFlag) && !Celeste_Session_GetFlag__System_String(sess, p->OnlyIfFlag)) vis = 0;
        else if (p->ExcludeFrom != NULL && System_Collections_Generic_HashSet_String__Contains__System_String(p->ExcludeFrom, sess->Level)) vis = 0;
        else if (p->OnlyIn != NULL && !System_Collections_Generic_HashSet_String__Contains__System_String(p->OnlyIn, sess->Level)) vis = 0;
    }
    if (level->transition != NULL) {
        if (p->InstantIn && vis) p->Visible = 1;
        if (p->InstantOut && !vis) p->Visible = 0;
    } else {
        p->Visible = (bool)vis;
    }
    p->Position.X += p->Speed.X * dt;
    p->Position.Y += p->Speed.Y * dt;
    p->Position.X += p->WindMultiplier * level->Wind.X * dt;
    p->Position.Y += p->WindMultiplier * level->Wind.Y * dt;
    if (p->DoFadeIn) p->fadeIn = cel_br_approach(p->fadeIn, p->Visible ? 1.0f : 0.0f, dt);
    else p->fadeIn = p->Visible ? 1.0f : 0.0f;
}
void Celeste_BackdropRenderer_Update__Monocle_Scene(Celeste_BackdropRenderer* this__, Monocle_Scene* scene)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_bg_option */
    System_Collections_Generic_List_Backdrop_* list;
    Celeste_Backdrop** arr;
    int n, i, is_level;
    float dt;
    if (this__ == NULL) return;
    list = this__->Backdrops;
    if (list == NULL || list->_items == NULL || list->_size <= 0) return;
    arr = (Celeste_Backdrop**)il2c_array_item0ptr__(list->_items);
    n = list->_size;
    is_level = (scene != NULL && scene->vptr0__ == &Celeste_Level_VTABLE__);
    dt = is_level ? Monocle_Engine_get_DeltaTime() : 0.0f;
    for (i = 0; i < n; i++) {
        Celeste_Backdrop* b = arr[i];
        if (b == NULL) continue;
        if (is_level && (void*)b->vptr0__ == (void*)&Celeste_Parallax_VTABLE__) {
            cel_br_parallax_update((Celeste_Parallax*)b, (Celeste_Level*)scene, dt);
        } else {
            b->vptr0__->Update__Monocle_Scene(b, scene);
        }
    }
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer.Ended(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BackdropRenderer_Ended__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_Ended__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer* stack0_0__;
    System_Collections_Generic_List_Backdrop_* stack0_1__;
    Celeste_Backdrop* stack0_5__;
    Monocle_Scene* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack0_2___value_ptr__;
} Celeste_BackdropRenderer_Ended__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackdropRenderer_Ended__Monocle_Scene(Celeste_BackdropRenderer* this__, Monocle_Scene* scene)
{
    if (mgrt_bg_disabled()) return; /* cel_bg_option */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Backdrop__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Backdrop__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Backdrop__Enumerator* stack0_3__;
    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_Ended__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Backdrops;
    stack0_2__ = System_Collections_Generic_List_Backdrop__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_BackdropRenderer_Ended__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_001b;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Backdrop__Enumerator_get_Current(stack0_3__);
        frame__.stack1_0__ = scene;
        frame__.stack0_5__->vptr0__->Ended__Monocle_Scene(frame__.stack0_5__, frame__.stack1_0__);
    IL_001b:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Backdrop__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Backdrop__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0034);
    }
    il2c_end_try(nest0);
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer.StartSpritebatch(Microsoft.Xna.Framework.Graphics.BlendState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_StartSpritebatch__Microsoft_Xna_Framework_Graphics_BlendState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_2__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Celeste_BackdropRenderer* stack7_0__;
} Celeste_BackdropRenderer_StartSpritebatch__Microsoft_Xna_Framework_Graphics_BlendState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackdropRenderer_StartSpritebatch__Microsoft_Xna_Framework_Graphics_BlendState(Celeste_BackdropRenderer* this__, Microsoft_Xna_Framework_Graphics_BlendState* blendState)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Matrix stack7_1__;
    System_Nullable_Matrix_ stack7_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_StartSpritebatch__Microsoft_Xna_Framework_Graphics_BlendState_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->usingSpritebatch;
    if (stack0_1__ != false) goto IL_002f;
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = blendState;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    frame__.stack7_0__ = this__;
    stack7_1__ = frame__.stack7_0__->Matrix;
    memset(&stack7_2__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_2__, stack7_1__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_2__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_2__);
IL_002f:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->usingSpritebatch = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer.EndSpritebatch()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_EndSpritebatch_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_2__;
} Celeste_BackdropRenderer_EndSpritebatch_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackdropRenderer_EndSpritebatch(Celeste_BackdropRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_EndSpritebatch_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->usingSpritebatch;
    if (stack0_1__ == false) goto IL_0012;
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_2__);
IL_0012:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->usingSpritebatch = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BackdropRenderer.Render(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BackdropRenderer_Render__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* val;
    Celeste_Backdrop* backdrop;
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
    Celeste_BackdropRenderer* stack0_1__;
    System_Collections_Generic_List_Backdrop_* stack0_2__;
    Celeste_Backdrop* stack0_6__;
    Celeste_Parallax* stack0_7__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_0__;
    Monocle_Scene* stack1_1__;
    Celeste_BackdropRenderer* stack4_0__;
    Celeste_BackdropRenderer* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack0_3___value_ptr__;
} Celeste_BackdropRenderer_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native BackdropRenderer.Render loop (no IL2C enumerator / virtual
 * wrapper overhead per backdrop; Parallax.Render itself is native too). */
static inline Microsoft_Xna_Framework_Color cel_br_colmul(Microsoft_Xna_Framework_Color c, float s)
{
    uint32_t v = c._packedValue;
    int r = (int)((float)(v & 255u) * s), g = (int)((float)((v >> 8) & 255u) * s);
    int b = (int)((float)((v >> 16) & 255u) * s), a = (int)((float)((v >> 24) & 255u) * s);
    Microsoft_Xna_Framework_Color o;
    if (r < 0) r = 0; else if (r > 255) r = 255;
    if (g < 0) g = 0; else if (g > 255) g = 255;
    if (b < 0) b = 0; else if (b > 255) b = 255;
    if (a < 0) a = 0; else if (a > 255) a = 255;
    o._packedValue = (uint32_t)r | ((uint32_t)g << 8) | ((uint32_t)b << 16) | ((uint32_t)a << 24);
    return o;
}
void Celeste_BackdropRenderer_Render__Monocle_Scene(Celeste_BackdropRenderer* this__, Monocle_Scene* scene)
{
    if (mgrt_bg_disabled()) return; /* cel_bg_option */
    Microsoft_Xna_Framework_Graphics_BlendState* val;
    System_Collections_Generic_List_Backdrop_* list;
    Celeste_Backdrop** arr;
    int n, i;
    if (this__ == NULL) return;
    val = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    list = this__->Backdrops;
    if (list != NULL && list->_items != NULL && list->_size > 0) {
        arr = (Celeste_Backdrop**)il2c_array_item0ptr__(list->_items);
        n = list->_size;
        for (i = 0; i < n; i++) {
            Celeste_Backdrop* b = arr[i];
            Celeste_Parallax* p;
            if (b == NULL || !b->Visible) continue;
            p = ((void*)b->vptr0__ == (void*)&Celeste_Parallax_VTABLE__) ? (Celeste_Parallax*)b : NULL;
            if (p != NULL && p->BlendState != val) {
                Celeste_BackdropRenderer_EndSpritebatch(this__);
                val = p->BlendState;
            }
            if (b->UseSpritebatch && !this__->usingSpritebatch) {
                Celeste_BackdropRenderer_StartSpritebatch__Microsoft_Xna_Framework_Graphics_BlendState(this__, val);
            }
            if (!b->UseSpritebatch && this__->usingSpritebatch) {
                Celeste_BackdropRenderer_EndSpritebatch(this__);
            }
            b->vptr0__->Render__Monocle_Scene(b, scene);
        }
    }
    if (this__->Fade > 0.0f) {
        Microsoft_Xna_Framework_Color col = cel_br_colmul(this__->FadeColor, this__->Fade);
        Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(-10.0f, -10.0f, 340.0f, 200.0f, col);
    }
    Celeste_BackdropRenderer_EndSpritebatch(this__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer* stack0_0__;
    System_Collections_Generic_List_Backdrop_* stack1_1__;
} Celeste_BackdropRenderer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackdropRenderer__ctor(Celeste_BackdropRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack1_0__;
    Microsoft_Xna_Framework_Color stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack0_0__->Matrix = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Backdrop_);
    System_Collections_Generic_List_Backdrop___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Backdrops = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_0__->FadeColor = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Renderer__ctor((Monocle_Renderer*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer.Get(FinalBossStarfield)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BackdropRenderer_Get_FinalBossStarfield__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_Get_FinalBossStarfield__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop* local1__;
    Celeste_FinalBossStarfield* local2__;
    Celeste_FinalBossStarfield* local3__;
    Celeste_BackdropRenderer* stack0_0__;
    System_Collections_Generic_List_Backdrop_* stack0_1__;
    Celeste_Backdrop* stack0_5__;
    Celeste_FinalBossStarfield* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack0_2___value_ptr__;
} Celeste_BackdropRenderer_Get_FinalBossStarfield__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FinalBossStarfield* Celeste_BackdropRenderer_Get_FinalBossStarfield_(Celeste_BackdropRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Backdrop__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Backdrop__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Backdrop__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_FinalBossStarfield** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_Get_FinalBossStarfield__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Backdrops;
    stack0_2__ = System_Collections_Generic_List_Backdrop__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_BackdropRenderer_Get_FinalBossStarfield__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Backdrop__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_FinalBossStarfield);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_FinalBossStarfield);
        frame__.stack0_6__ = (Celeste_FinalBossStarfield*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Backdrop__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Backdrop__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_FinalBossStarfield*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer.GetEach(Backdrop)(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_GetEach_Backdrop___System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer__GetEach_d__10_Backdrop_* stack0_1__;
    Celeste_BackdropRenderer__GetEach_d__10_Backdrop_* stack1_0__;
    Celeste_BackdropRenderer* stack2_0__;
    System_String* stack2_1__;
} Celeste_BackdropRenderer_GetEach_Backdrop___System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerable_Backdrop_* Celeste_BackdropRenderer_GetEach_Backdrop___System_String(Celeste_BackdropRenderer* this__, System_String* tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_GetEach_Backdrop___System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -2;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BackdropRenderer__GetEach_d__10_Backdrop_);
    Celeste_BackdropRenderer__GetEach_d__10_Backdrop___ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = tag;
    frame__.stack1_0__->__3__tag = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Backdrop_, Celeste_BackdropRenderer__GetEach_d__10_Backdrop_, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer.Get(Snow)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BackdropRenderer_Get_Snow__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_Get_Snow__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop* local1__;
    Celeste_Snow* local2__;
    Celeste_Snow* local3__;
    Celeste_BackdropRenderer* stack0_0__;
    System_Collections_Generic_List_Backdrop_* stack0_1__;
    Celeste_Backdrop* stack0_5__;
    Celeste_Snow* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack0_2___value_ptr__;
} Celeste_BackdropRenderer_Get_Snow__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Snow* Celeste_BackdropRenderer_Get_Snow_(Celeste_BackdropRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Backdrop__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Backdrop__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Backdrop__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_Snow** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_Get_Snow__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Backdrops;
    stack0_2__ = System_Collections_Generic_List_Backdrop__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_BackdropRenderer_Get_Snow__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Backdrop__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Snow);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Snow);
        frame__.stack0_6__ = (Celeste_Snow*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Backdrop__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Backdrop__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_Snow*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer.Get(WindSnowFG)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BackdropRenderer_Get_WindSnowFG__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_Get_WindSnowFG__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop* local1__;
    Celeste_WindSnowFG* local2__;
    Celeste_WindSnowFG* local3__;
    Celeste_BackdropRenderer* stack0_0__;
    System_Collections_Generic_List_Backdrop_* stack0_1__;
    Celeste_Backdrop* stack0_5__;
    Celeste_WindSnowFG* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack0_2___value_ptr__;
} Celeste_BackdropRenderer_Get_WindSnowFG__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_WindSnowFG* Celeste_BackdropRenderer_Get_WindSnowFG_(Celeste_BackdropRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Backdrop__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Backdrop__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Backdrop__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_WindSnowFG** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_Get_WindSnowFG__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Backdrops;
    stack0_2__ = System_Collections_Generic_List_Backdrop__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_BackdropRenderer_Get_WindSnowFG__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Backdrop__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_WindSnowFG);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_WindSnowFG);
        frame__.stack0_6__ = (Celeste_WindSnowFG*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Backdrop__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Backdrop__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_WindSnowFG*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer.Get(BlackholeBG)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BackdropRenderer_Get_BlackholeBG__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_Get_BlackholeBG__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop* local1__;
    Celeste_BlackholeBG* local2__;
    Celeste_BlackholeBG* local3__;
    Celeste_BackdropRenderer* stack0_0__;
    System_Collections_Generic_List_Backdrop_* stack0_1__;
    Celeste_Backdrop* stack0_5__;
    Celeste_BlackholeBG* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack0_2___value_ptr__;
} Celeste_BackdropRenderer_Get_BlackholeBG__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BlackholeBG* Celeste_BackdropRenderer_Get_BlackholeBG_(Celeste_BackdropRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Backdrop__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Backdrop__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Backdrop__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_BlackholeBG** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_Get_BlackholeBG__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Backdrops;
    stack0_2__ = System_Collections_Generic_List_Backdrop__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_BackdropRenderer_Get_BlackholeBG__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Backdrop__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_BlackholeBG);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_BlackholeBG);
        frame__.stack0_6__ = (Celeste_BlackholeBG*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Backdrop__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Backdrop__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_BlackholeBG*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer.GetEach(Parallax)(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_GetEach_Parallax___System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* stack0_1__;
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* stack1_0__;
    Celeste_BackdropRenderer* stack2_0__;
    System_String* stack2_1__;
} Celeste_BackdropRenderer_GetEach_Parallax___System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerable_Parallax_* Celeste_BackdropRenderer_GetEach_Parallax___System_String(Celeste_BackdropRenderer* this__, System_String* tag)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_GetEach_Parallax___System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -2;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BackdropRenderer__GetEach_d__10_Parallax_);
    Celeste_BackdropRenderer__GetEach_d__10_Parallax___ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = tag;
    frame__.stack1_0__->__3__tag = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Parallax_, Celeste_BackdropRenderer__GetEach_d__10_Parallax_, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer.Get(NorthernLights)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BackdropRenderer_Get_NorthernLights__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_Get_NorthernLights__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop* local1__;
    Celeste_NorthernLights* local2__;
    Celeste_NorthernLights* local3__;
    Celeste_BackdropRenderer* stack0_0__;
    System_Collections_Generic_List_Backdrop_* stack0_1__;
    Celeste_Backdrop* stack0_5__;
    Celeste_NorthernLights* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack0_2___value_ptr__;
} Celeste_BackdropRenderer_Get_NorthernLights__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_NorthernLights* Celeste_BackdropRenderer_Get_NorthernLights_(Celeste_BackdropRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Backdrop__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Backdrop__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Backdrop__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_NorthernLights** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_Get_NorthernLights__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Backdrops;
    stack0_2__ = System_Collections_Generic_List_Backdrop__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_BackdropRenderer_Get_NorthernLights__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Backdrop__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_NorthernLights);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_NorthernLights);
        frame__.stack0_6__ = (Celeste_NorthernLights*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Backdrop__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Backdrop__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_NorthernLights*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer.GetEach(Parallax)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_GetEach_Parallax__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer__GetEach_d__9_Parallax_* stack0_1__;
    Celeste_BackdropRenderer__GetEach_d__9_Parallax_* stack1_0__;
    Celeste_BackdropRenderer* stack2_0__;
} Celeste_BackdropRenderer_GetEach_Parallax__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerable_Parallax_* Celeste_BackdropRenderer_GetEach_Parallax_(Celeste_BackdropRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_GetEach_Parallax__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -2;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BackdropRenderer__GetEach_d__9_Parallax_);
    Celeste_BackdropRenderer__GetEach_d__9_Parallax___ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Parallax_, Celeste_BackdropRenderer__GetEach_d__9_Parallax_, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer.Get(RainFG)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BackdropRenderer_Get_RainFG__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer_Get_RainFG__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Backdrop* local1__;
    Celeste_RainFG* local2__;
    Celeste_RainFG* local3__;
    Celeste_BackdropRenderer* stack0_0__;
    System_Collections_Generic_List_Backdrop_* stack0_1__;
    Celeste_Backdrop* stack0_5__;
    Celeste_RainFG* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack0_2___value_ptr__;
} Celeste_BackdropRenderer_Get_RainFG__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_RainFG* Celeste_BackdropRenderer_Get_RainFG_(Celeste_BackdropRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Backdrop__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Backdrop__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Backdrop__Enumerator* stack0_3__;
    bool stack0_4__;
    Celeste_RainFG** stack0_7__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer_Get_RainFG__EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Backdrops;
    stack0_2__ = System_Collections_Generic_List_Backdrop__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_BackdropRenderer_Get_RainFG__ExceptionFilter0__)
    {
        goto IL_002c;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Backdrop__Enumerator_get_Current(stack0_3__);
        frame__.local1__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_RainFG);
        if (frame__.stack0_6__ == NULL) goto IL_002c;
        frame__.stack0_5__ = frame__.local1__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_RainFG);
        frame__.stack0_6__ = (Celeste_RainFG*)frame__.stack0_6__;
        frame__.local2__ = frame__.stack0_6__;
        il2c_leave(nest0, 1);
    IL_002c:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Backdrop__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Backdrop__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0045);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0045:
    stack0_7__ = &frame__.local3__;
    stack1_0__ = NULL;
    *stack0_7__ = (Celeste_RainFG*)stack1_0__;
    frame__.stack0_6__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_004b:
    frame__.stack0_6__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BackdropRenderer_VTABLE_DECL__ Celeste_BackdropRenderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_BackdropRenderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_BackdropRenderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_BackdropRenderer_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BackdropRenderer, "Celeste.BackdropRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_BackdropRenderer), Monocle_Renderer, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BackdropRenderer, Microsoft_Xna_Framework_Matrix, Matrix)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BackdropRenderer, Backdrops)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BackdropRenderer, Microsoft_Xna_Framework_Color, FadeColor)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
