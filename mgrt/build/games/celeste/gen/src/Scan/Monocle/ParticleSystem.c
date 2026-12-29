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
// [9-1] Type: Monocle.ParticleSystem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.ParticleSystem

///////////////////////////////////////
// [3] Monocle.ParticleSystem..ctor(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem__ctor__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* stack0_0__;
    il2c_arraytype(Monocle_Particle)* stack1_1__;
} Monocle_ParticleSystem__ctor__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem__ctor__System_Int32_System_Int32(Monocle_ParticleSystem* this__, int32_t depth, int32_t maxParticles)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem__ctor__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = maxParticles;
    frame__.stack1_1__ = il2c_new_array(Monocle_Particle, stack1_0__);
    frame__.stack0_0__->particles = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = depth;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* stack0_1__;
    il2c_arraytype(Monocle_Particle)* stack0_2__;
    Monocle_ParticleSystem* stack1_0__;
    il2c_arraytype(Monocle_Particle)* stack1_1__;
} Monocle_ParticleSystem_Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Clear(Monocle_ParticleSystem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Monocle_Particle* stack0_3__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_001a;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Monocle_Particle, stack1_3__);
    stack1_3__ = 0;
    stack0_3__->Active = (bool)stack1_3__;
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_001a:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->particles;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0004;
    frame__.stack0_1__ = this__;
    stack1_3__ = 0;
    frame__.stack0_1__->activeCount = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.ClearRect(Microsoft.Xna.Framework.Rectangle,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_ClearRect__Microsoft_Xna_Framework_Rectangle_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* stack0_1__;
    il2c_arraytype(Monocle_Particle)* stack0_2__;
    Monocle_ParticleSystem* stack1_0__;
    il2c_arraytype(Monocle_Particle)* stack1_1__;
} Monocle_ParticleSystem_ClearRect__Microsoft_Xna_Framework_Rectangle_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_ClearRect__Microsoft_Xna_Framework_Rectangle_System_Boolean(Monocle_ParticleSystem* this__, Microsoft_Xna_Framework_Rectangle rect, bool inside)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Monocle_Particle* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    bool stack0_5__;
    float stack0_6__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    float stack1_5__;
    bool stack1_6__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_ClearRect__Microsoft_Xna_Framework_Rectangle_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0096;
IL_0007:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Monocle_Particle, stack1_3__);
    stack0_4__ = stack0_3__->Position;
    position = stack0_4__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Monocle_Particle, stack1_3__);
    stack0_5__ = stack0_3__->Active;
    if (stack0_5__ == false) goto IL_0092;
    stack0_4__ = position;
    stack0_6__ = stack0_4__.X;
    stack1_4__ = &rect;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_4__);
    stack1_5__ = (float)stack1_3__;
    if (!(stack0_6__ > stack1_5__)) goto IL_006e;
    stack0_4__ = position;
    stack0_6__ = stack0_4__.Y;
    stack1_4__ = &rect;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_4__);
    stack1_5__ = (float)stack1_3__;
    if (!(stack0_6__ > stack1_5__)) goto IL_006e;
    stack0_4__ = position;
    stack0_6__ = stack0_4__.X;
    stack1_4__ = &rect;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_4__);
    stack1_5__ = (float)stack1_3__;
    if (!(stack0_6__ < stack1_5__)) goto IL_006e;
    stack0_4__ = position;
    stack0_6__ = stack0_4__.Y;
    stack1_4__ = &rect;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_4__);
    stack1_5__ = (float)stack1_3__;
    stack0_0__ = ((float)stack0_6__ < (float)stack1_5__);
    goto IL_006f;
IL_006e:
    stack0_0__ = 0;
IL_006f:
    stack1_6__ = inside;
    if (stack0_0__ != stack1_6__) goto IL_0092;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Monocle_Particle, stack1_3__);
    stack1_3__ = 0;
    stack0_3__->Active = (bool)stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->activeCount;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    frame__.stack0_1__->activeCount = stack1_3__;
IL_0092:
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_0096:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->particles;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ParticleSystem.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* stack0_0__;
    il2c_arraytype(Monocle_Particle)* stack0_2__;
    Monocle_ParticleSystem* stack1_1__;
    il2c_arraytype(Monocle_Particle)* stack1_2__;
} Monocle_ParticleSystem_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native particle loops (no IL2C helper per slot). */
void Monocle_ParticleSystem_Update(Monocle_ParticleSystem* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_bg_option */
    Monocle_Particle* p;
    int32_t i, n, active;
    System_Nullable_Single_ delta;
    if (this__ == NULL || this__->activeCount <= 0 || this__->particles == NULL) return;
    memset(&delta, 0, sizeof(delta));
    active = this__->activeCount;
    n = (int32_t)this__->particles->Length;
    for (i = 0; i < n; i++) {
        p = il2c_array_itemptr(this__->particles, Monocle_Particle, i);
        if (p->Active) {
            Monocle_Particle_Update__System_Nullable_Single_(p, delta);
            if (!p->Active) active--;
        }
    }
    this__->activeCount = active;
}

///////////////////////////////////////
// [3] Virtual: Monocle.ParticleSystem.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Particle)* array;
    Monocle_ParticleSystem* stack0_0__;
    il2c_arraytype(Monocle_Particle)* stack0_2__;
    il2c_arraytype(Monocle_Particle)* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE particle_type__;
    const Monocle_Particle* particle_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Monocle_Particle* stack0_3___value_ptr__;
} Monocle_ParticleSystem_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Render(Monocle_ParticleSystem* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_bg_option */
    Monocle_Particle* p;
    int32_t i, n;
    if (this__ == NULL || this__->activeCount <= 0 || this__->particles == NULL) return;
    n = (int32_t)this__->particles->Length;
    for (i = 0; i < n; i++) {
        p = il2c_array_itemptr(this__->particles, Monocle_Particle, i);
        if (p->Active) Monocle_Particle_Render(p);
    }
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Render(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Render__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ParticleSystem_Render__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Render__System_Single(Monocle_ParticleSystem* this__, float alpha)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_bg_option */
    Monocle_Particle* p;
    int32_t i, n;
    if (this__ == NULL || this__->activeCount <= 0 || this__->particles == NULL) return;
    n = (int32_t)this__->particles->Length;
    for (i = 0; i < n; i++) {
        p = il2c_array_itemptr(this__->particles, Monocle_Particle, i);
        if (p->Active) Monocle_Particle_Render__System_Single(p, alpha);
    }
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Simulate(System.Single,System.Single,System.Action(ParticleSystem))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Simulate__System_Single_System_Single_System_Action_ParticleSystem__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ParticleSystem_Simulate__System_Single_System_Single_System_Action_ParticleSystem__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Simulate__System_Single_System_Single_System_Action_ParticleSystem_(Monocle_ParticleSystem* this__, float duration, float interval, System_Action_ParticleSystem_* emitter)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_Simulate__System_Single_System_Single_System_Action_ParticleSystem__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string527__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Add(Monocle.Particle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Add__Monocle_Particle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* stack0_0__;
    il2c_arraytype(Monocle_Particle)* stack0_1__;
    Monocle_ParticleSystem* stack1_0__;
    Monocle_ParticleSystem* stack2_2__;
    il2c_arraytype(Monocle_Particle)* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_0___type__;
    const Monocle_Particle* stack2_0___value_ptr__;
} Monocle_ParticleSystem_Add__Monocle_Particle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Add__Monocle_Particle(Monocle_ParticleSystem* this__, Monocle_Particle particle)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool __had = false;
    bool __now = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Particle* stack0_2__;
    bool stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_1__;
    bool stack1_2__;
    Monocle_Particle stack2_0__;
    memset(&stack2_0__, 0, sizeof stack2_0__);
    int32_t stack2_1__;
    uintptr_t stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_Add__Monocle_Particle_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 1, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Particle), NULL };
    frame__.stack2_0___value_ptr__ = &stack2_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Monocle_Particle, stack1_1__);
    stack0_3__ = stack0_2__->Active;
    __had = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack2_0__ = particle;
    il2c_array_item(frame__.stack0_1__, Monocle_Particle, stack1_1__) = stack2_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Monocle_Particle, stack1_1__);
    stack0_3__ = stack0_2__->Active;
    __now = stack0_3__;
    stack0_3__ = __now;
    if (stack0_3__ == false) goto IL_0056;
    stack0_3__ = __had;
    if (stack0_3__ != false) goto IL_0056;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->activeCount;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->activeCount = stack1_1__;
    goto IL_006c;
IL_0056:
    stack0_3__ = __now;
    stack1_1__ = 0;
    stack0_4__ = (int32_t)stack0_3__ == (int32_t)stack1_1__;
    stack1_2__ = __had;
    stack0_4__ = stack0_4__ & stack1_2__;
    if (stack0_4__ == 0) goto IL_006c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->activeCount;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_0__->activeCount = stack1_1__;
IL_006c:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->particles;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_1__ = (int32_t)stack2_4__;
    stack1_1__ = stack1_1__ % stack2_1__;
    frame__.stack0_0__->nextSlot = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Emit(Monocle.ParticleType,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* stack0_0__;
    il2c_arraytype(Monocle_Particle)* stack0_1__;
    Monocle_ParticleType* stack0_4__;
    Monocle_ParticleSystem* stack1_0__;
    il2c_arraytype(Monocle_Particle)* stack1_2__;
    Monocle_ParticleSystem* stack2_0__;
    il2c_arraytype(Monocle_Particle)* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const Monocle_Particle* stack0_5___value_ptr__;
} Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool __had = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Particle* stack0_2__;
    bool stack0_3__;
    Monocle_Particle stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    int32_t stack1_1__;
    Monocle_Particle* stack1_3__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    uintptr_t stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Particle), NULL };
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Monocle_Particle, stack1_1__);
    stack0_3__ = stack0_2__->Active;
    __had = stack0_3__;
    frame__.stack0_4__ = type;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->particles;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->nextSlot;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Monocle_Particle, stack2_1__);
    stack2_2__ = position;
    stack0_5__ = Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_3__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Monocle_Particle, stack1_1__);
    stack0_3__ = stack0_2__->Active;
    if (stack0_3__ == false) goto IL_005b;
    stack0_3__ = __had;
    if (stack0_3__ != false) goto IL_006c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->activeCount;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->activeCount = stack1_1__;
    goto IL_006c;
IL_005b:
    stack0_3__ = __had;
    if (stack0_3__ == false) goto IL_006c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->activeCount;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_0__->activeCount = stack1_1__;
IL_006c:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->particles;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_1__ = (int32_t)stack2_4__;
    stack1_1__ = stack1_1__ % stack2_1__;
    frame__.stack0_0__->nextSlot = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Emit(Monocle.ParticleType,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* stack0_0__;
    il2c_arraytype(Monocle_Particle)* stack0_1__;
    Monocle_ParticleType* stack0_4__;
    Monocle_ParticleSystem* stack1_0__;
    il2c_arraytype(Monocle_Particle)* stack1_2__;
    Monocle_ParticleSystem* stack2_0__;
    il2c_arraytype(Monocle_Particle)* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const Monocle_Particle* stack0_5___value_ptr__;
} Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, Microsoft_Xna_Framework_Vector2 position, float direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool __had = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Particle* stack0_2__;
    bool stack0_3__;
    Monocle_Particle stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    int32_t stack1_1__;
    Monocle_Particle* stack1_3__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    uintptr_t stack2_4__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Particle), NULL };
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Monocle_Particle, stack1_1__);
    stack0_3__ = stack0_2__->Active;
    __had = stack0_3__;
    frame__.stack0_4__ = type;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->particles;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->nextSlot;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Monocle_Particle, stack2_1__);
    stack2_2__ = position;
    stack3_0__ = direction;
    stack0_5__ = Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, stack1_3__, stack2_2__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Monocle_Particle, stack1_1__);
    stack0_3__ = stack0_2__->Active;
    if (stack0_3__ == false) goto IL_005c;
    stack0_3__ = __had;
    if (stack0_3__ != false) goto IL_006d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->activeCount;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->activeCount = stack1_1__;
    goto IL_006d;
IL_005c:
    stack0_3__ = __had;
    if (stack0_3__ == false) goto IL_006d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->activeCount;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_0__->activeCount = stack1_1__;
IL_006d:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->particles;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_1__ = (int32_t)stack2_4__;
    stack1_1__ = stack1_1__ % stack2_1__;
    frame__.stack0_0__->nextSlot = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Emit(Monocle.ParticleType,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* stack0_0__;
    il2c_arraytype(Monocle_Particle)* stack0_1__;
    Monocle_ParticleType* stack0_4__;
    Monocle_ParticleSystem* stack1_0__;
    il2c_arraytype(Monocle_Particle)* stack1_2__;
    Monocle_ParticleSystem* stack2_0__;
    il2c_arraytype(Monocle_Particle)* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const Monocle_Particle* stack0_5___value_ptr__;
} Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool __had = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Particle* stack0_2__;
    bool stack0_3__;
    Monocle_Particle stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    int32_t stack1_1__;
    Monocle_Particle* stack1_3__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    uintptr_t stack2_4__;
    Microsoft_Xna_Framework_Color stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Particle), NULL };
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Monocle_Particle, stack1_1__);
    stack0_3__ = stack0_2__->Active;
    __had = stack0_3__;
    frame__.stack0_4__ = type;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->particles;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->nextSlot;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Monocle_Particle, stack2_1__);
    stack2_2__ = position;
    stack3_0__ = color;
    stack0_5__ = Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_3__, stack2_2__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Monocle_Particle, stack1_1__);
    stack0_3__ = stack0_2__->Active;
    if (stack0_3__ == false) goto IL_005c;
    stack0_3__ = __had;
    if (stack0_3__ != false) goto IL_006d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->activeCount;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->activeCount = stack1_1__;
    goto IL_006d;
IL_005c:
    stack0_3__ = __had;
    if (stack0_3__ == false) goto IL_006d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->activeCount;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_0__->activeCount = stack1_1__;
IL_006d:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->particles;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_1__ = (int32_t)stack2_4__;
    stack1_1__ = stack1_1__ % stack2_1__;
    frame__.stack0_0__->nextSlot = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Emit(Monocle.ParticleType,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* stack0_0__;
    il2c_arraytype(Monocle_Particle)* stack0_1__;
    Monocle_ParticleType* stack0_4__;
    Monocle_ParticleSystem* stack1_0__;
    il2c_arraytype(Monocle_Particle)* stack1_2__;
    Monocle_ParticleSystem* stack2_0__;
    il2c_arraytype(Monocle_Particle)* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const Monocle_Particle* stack0_5___value_ptr__;
} Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool __had = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Particle* stack0_2__;
    bool stack0_3__;
    Monocle_Particle stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    int32_t stack1_1__;
    Monocle_Particle* stack1_3__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    uintptr_t stack2_4__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Particle), NULL };
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Monocle_Particle, stack1_1__);
    stack0_3__ = stack0_2__->Active;
    __had = stack0_3__;
    frame__.stack0_4__ = type;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->particles;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->nextSlot;
    stack1_3__ = il2c_array_itemptr(frame__.stack1_2__, Monocle_Particle, stack2_1__);
    stack2_2__ = position;
    stack3_0__ = color;
    stack4_0__ = direction;
    stack0_5__ = Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_4__, stack1_3__, stack2_2__, stack3_0__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Monocle_Particle, stack1_1__);
    stack0_3__ = stack0_2__->Active;
    if (stack0_3__ == false) goto IL_005e;
    stack0_3__ = __had;
    if (stack0_3__ != false) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->activeCount;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->activeCount = stack1_1__;
    goto IL_006f;
IL_005e:
    stack0_3__ = __had;
    if (stack0_3__ == false) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->activeCount;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_0__->activeCount = stack1_1__;
IL_006f:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nextSlot;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->particles;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_1__ = (int32_t)stack2_4__;
    stack1_1__ = stack1_1__ % stack2_1__;
    frame__.stack0_0__->nextSlot = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Emit(Monocle.ParticleType,System.Int32,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* stack0_1__;
    Monocle_ParticleType* stack1_1__;
    System_Random* stack2_0__;
} Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, int32_t amount, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 positionRange)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0029;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = type;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = position;
    stack4_0__ = positionRange;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    stack4_0__ = position;
    stack5_0__ = positionRange;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_0__);
    stack2_1__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack2_0__, stack3_0__, stack4_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, frame__.stack1_1__, stack2_1__);
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0029:
    stack0_0__ = i;
    stack1_0__ = amount;
    if (stack0_0__ < stack1_0__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Emit(Monocle.ParticleType,System.Int32,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* stack0_1__;
    Monocle_ParticleType* stack1_1__;
    System_Random* stack2_0__;
} Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, int32_t amount, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 positionRange, float direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_002b;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = type;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = position;
    stack4_0__ = positionRange;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    stack4_0__ = position;
    stack5_0__ = positionRange;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_0__);
    stack2_1__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack2_0__, stack3_0__, stack4_0__);
    stack3_1__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_1__, frame__.stack1_1__, stack2_1__, stack3_1__);
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_002b:
    stack0_0__ = i;
    stack1_0__ = amount;
    if (stack0_0__ < stack1_0__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Emit(Monocle.ParticleType,System.Int32,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, int32_t amount, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 positionRange, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string528__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Emit(Monocle.ParticleType,System.Int32,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, int32_t amount, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 positionRange, Microsoft_Xna_Framework_Color color, float direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string529__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ParticleSystem.Emit(Monocle.ParticleType,Monocle.Entity,System.Int32,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleSystem_Emit__Monocle_ParticleType_Monocle_Entity_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ParticleSystem_Emit__Monocle_ParticleType_Monocle_Entity_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleSystem_Emit__Monocle_ParticleType_Monocle_Entity_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_ParticleSystem* this__, Monocle_ParticleType* type, Monocle_Entity* track, int32_t amount, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 positionRange, float direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Monocle_Entity_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string530__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_ParticleSystem_VTABLE_DECL__ Monocle_ParticleSystem_VTABLE__ = {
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
    (void (*)(void*))Monocle_ParticleSystem_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_ParticleSystem_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Monocle_ParticleSystem_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_ParticleSystem, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Monocle_ParticleSystem_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_ParticleSystem, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_ParticleSystem, "Monocle.ParticleSystem", IL2C_TYPE_REFERENCE, sizeof(Monocle_ParticleSystem), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ParticleSystem, particles)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_ParticleSystem, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_ParticleSystem, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
