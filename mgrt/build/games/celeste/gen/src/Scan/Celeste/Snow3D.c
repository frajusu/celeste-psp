// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Snow3D

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Snow3D

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Snow3D_alphas_HANDLER__(void);
/* private static */ #define Celeste_Snow3D_alphas_REF__ (Celeste_Snow3D_alphas_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Snow3D

static void Celeste_Snow3D__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Snow3D_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Snow3D_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* alphas;
} Celeste_Snow3D_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Snow3D__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Snow3D_TYPE_INITIALIZER_INFORMATION__, &Celeste_Snow3D_STATIC_FIELDS__, Celeste_Snow3D__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Snow3D_alphas_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snow3D_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snow3D__TryIntialize__();
    }
    return &Celeste_Snow3D_STATIC_FIELDS__.alphas;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Snow3D

///////////////////////////////////////
// [3] Celeste.Snow3D..ctor(Celeste.MountainModel)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow3D__ctor__Celeste_MountainModel_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow3D_Particle* particle;
    Celeste_Snow3D* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_2__;
    Celeste_Snow3D_Particle* stack0_3__;
    System_Collections_Generic_List_Snow3D_Particle_* stack0_4__;
    System_Collections_Generic_List_Snow3D_Particle_* stack1_0__;
    Microsoft_Xna_Framework_BoundingFrustum* stack1_2__;
    Celeste_MountainModel* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_5__;
    Celeste_Snow3D_Particle* stack1_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack4_0__;
} Celeste_Snow3D__ctor__Celeste_MountainModel_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snow3D__ctor__Celeste_MountainModel(Celeste_Snow3D* this__, Celeste_MountainModel* model)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Matrix stack1_1__;
    float stack1_3__;
    uintptr_t stack1_6__;
    int32_t stack1_7__;
    Microsoft_Xna_Framework_Color stack2_0__;
    int32_t stack3_0__;
    float stack3_1__;
    uintptr_t stack4_1__;
    int32_t stack4_2__;
    float stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow3D__ctor__Celeste_MountainModel_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Snow3D_Particle_);
    System_Collections_Generic_List_Snow3D_Particle___ctor(frame__.stack1_0__);
    frame__.stack0_0__->particles = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_BoundingFrustum);
    Microsoft_Xna_Framework_BoundingFrustum__ctor__Microsoft_Xna_Framework_Matrix(frame__.stack1_2__, stack1_1__);
    frame__.stack0_0__->Frustum = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_BoundingFrustum);
    Microsoft_Xna_Framework_BoundingFrustum__ctor__Microsoft_Xna_Framework_Matrix(frame__.stack1_2__, stack1_1__);
    frame__.stack0_0__->LastFrustum = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 30.0f;
    frame__.stack0_0__->Range = stack1_3__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = model;
    frame__.stack0_0__->Model = frame__.stack1_4__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_006b;
IL_0047:
    frame__.stack0_2__ = *Celeste_Snow3D_alphas_REF__;
    stack1_7__ = i;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = i;
    stack3_1__ = (float)stack3_0__;
    frame__.stack4_0__ = *Celeste_Snow3D_alphas_REF__;
    stack4_1__ = (uintptr_t)frame__.stack4_0__->Length;
    stack4_2__ = (int32_t)stack4_1__;
    stack4_3__ = (float)stack4_2__;
    stack3_1__ = stack3_1__ / stack4_3__;
    stack2_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_0__, stack3_1__);
    il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Color, stack1_7__) = stack2_0__;
    stack0_1__ = i;
    stack1_7__ = 1;
    stack0_1__ = stack0_1__ + stack1_7__;
    i = stack0_1__;
IL_006b:
    stack0_1__ = i;
    frame__.stack1_5__ = *Celeste_Snow3D_alphas_REF__;
    stack1_6__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_7__ = (int32_t)stack1_6__;
    if (stack0_1__ < stack1_7__) goto IL_0047;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_009c;
IL_0079:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_Snow3D_Particle);
    Celeste_Snow3D_Particle__ctor__Celeste_Snow3D_System_Single(frame__.stack0_3__, frame__.stack0_0__, stack1_3__);
    frame__.particle = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    frame__.stack1_8__ = frame__.particle;
    System_Collections_Generic_List_Snow3D_Particle__Add__Celeste_Snow3D_Particle(frame__.stack0_4__, frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.particle;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    stack0_1__ = j;
    stack1_7__ = 1;
    stack0_1__ = stack0_1__ + stack1_7__;
    j = stack0_1__;
IL_009c:
    stack0_1__ = j;
    stack1_7__ = 0;   /* Port (PSP) perf: 3D snow disabled (not visible in game; only 2D HiresSnow is shown) */
    if (stack0_1__ < stack1_7__) goto IL_0079;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Snow3D.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow3D_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld* overworld;
    Celeste_Snow3D* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Overworld* stack0_2__;
    Celeste_SaveData* stack0_3__;
    Celeste_MountainModel* stack0_9__;
    Microsoft_Xna_Framework_BoundingFrustum* stack0_12__;
    Celeste_Snow3D* stack1_2__;
    Celeste_MountainModel* stack1_3__;
    Celeste_Snow3D* stack3_0__;
} Celeste_Snow3D_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native Snow3D.Update. The managed version built the perspective * view
 * matrix with IL2C Matrix/Vector/Quaternion calls, set two BoundingFrustum matrices (planes and
 * corners rebuilt in managed code) and updated its 80 particle components through managed
 * Calc/Color helpers every tick (~1.2 ms per tick on hardware, the scene runs 1-3 ticks/frame).
 * Computes the same view-projection matrix in float, writes the 6 frustum planes directly and
 * updates the particles in one pass. Respawns still go through the generated Reset helpers. */
static void cel_bf_set_matrix_native(Microsoft_Xna_Framework_BoundingFrustum* bf, const float *m)
{
    int i;
    float pl[6][4];
    if (bf == NULL) return;
    bf->_matrix.M11 = m[0]; bf->_matrix.M12 = m[1]; bf->_matrix.M13 = m[2]; bf->_matrix.M14 = m[3];
    bf->_matrix.M21 = m[4]; bf->_matrix.M22 = m[5]; bf->_matrix.M23 = m[6]; bf->_matrix.M24 = m[7];
    bf->_matrix.M31 = m[8]; bf->_matrix.M32 = m[9]; bf->_matrix.M33 = m[10]; bf->_matrix.M34 = m[11];
    bf->_matrix.M41 = m[12]; bf->_matrix.M42 = m[13]; bf->_matrix.M43 = m[14]; bf->_matrix.M44 = m[15];
    if (bf->_planes == NULL) return;
    pl[0][0] = -m[2];          pl[0][1] = -m[6];          pl[0][2] = -m[10];         pl[0][3] = -m[14];
    pl[1][0] = m[2] - m[3];    pl[1][1] = m[6] - m[7];    pl[1][2] = m[10] - m[11];  pl[1][3] = m[14] - m[15];
    pl[2][0] = -m[3] - m[0];   pl[2][1] = -m[7] - m[4];   pl[2][2] = -m[11] - m[8];  pl[2][3] = -m[15] - m[12];
    pl[3][0] = m[0] - m[3];    pl[3][1] = m[4] - m[7];    pl[3][2] = m[8] - m[11];   pl[3][3] = m[12] - m[15];
    pl[4][0] = -m[3] - m[1];   pl[4][1] = -m[7] - m[5];   pl[4][2] = -m[11] - m[9];  pl[4][3] = -m[15] - m[13];
    pl[5][0] = m[1] - m[3];    pl[5][1] = m[5] - m[7];    pl[5][2] = m[9] - m[11];   pl[5][3] = m[13] - m[15];
    for (i = 0; i < 6; i++) {
        Microsoft_Xna_Framework_Plane* d = (Microsoft_Xna_Framework_Plane*)il2c_array_itemptr(bf->_planes, Microsoft_Xna_Framework_Plane, i);
        float len = sqrtf(pl[i][0] * pl[i][0] + pl[i][1] * pl[i][1] + pl[i][2] * pl[i][2]);
        float inv = len > 0.0f ? 1.0f / len : 0.0f;
        d->Normal.X = pl[i][0] * inv; d->Normal.Y = pl[i][1] * inv; d->Normal.Z = pl[i][2] * inv;
        d->D = pl[i][3] * inv;
    }
}
static inline int cel_bf_point_in(const Microsoft_Xna_Framework_BoundingFrustum* bf, const Microsoft_Xna_Framework_Vector3* pt)
{
    int i;
    if (bf == NULL || bf->_planes == NULL) return 0;
    for (i = 0; i < 6; i++) {
        const Microsoft_Xna_Framework_Plane* pl = (const Microsoft_Xna_Framework_Plane*)il2c_array_itemptr(bf->_planes, Microsoft_Xna_Framework_Plane, i);
        if (pt->X * pl->Normal.X + pt->Y * pl->Normal.Y + pt->Z * pl->Normal.Z + pl->D > 0.0f) return 0;
    }
    return 1;
}
static void cel_snow3d_viewproj(const Celeste_MountainCamera* cam, float aspect, float range, float *m)
{
    const float x = cam->Rotation.X, y = cam->Rotation.Y, z = cam->Rotation.Z, w = cam->Rotation.W;
    const float xx = x * x, yy = y * y, zz = z * z;
    const float xy = x * y, xz = x * z, yz = y * z, wx = w * x, wy = w * y, wz = w * z;
    const float r11 = 1.0f - 2.0f * (yy + zz), r12 = 2.0f * (xy + wz), r13 = 2.0f * (xz - wy);
    const float r21 = 2.0f * (xy - wz), r22 = 1.0f - 2.0f * (xx + zz), r23 = 2.0f * (yz + wx);
    const float r31 = 2.0f * (xz + wy), r32 = 2.0f * (yz - wx), r33 = 1.0f - 2.0f * (xx + yy);
    const float px = cam->Position.X, py = cam->Position.Y, pz = cam->Position.Z;
    const float vx = -(px * r11 + py * r21 + pz * r31);
    const float vy = -(px * r12 + py * r22 + pz * r32);
    const float vz = -(px * r13 + py * r23 + pz * r33);
    const float yScale = 1.0f / tanf(0.98174775f * 0.5f);
    const float xScale = yScale / aspect;
    const float zs = range / (0.1f - range);
    const float zn = 0.1f * range / (0.1f - range);
    m[0] = r11 * xScale;  m[1] = r12 * yScale;  m[2] = r13 * zs;            m[3] = -r13;
    m[4] = r21 * xScale;  m[5] = r22 * yScale;  m[6] = r23 * zs;            m[7] = -r23;
    m[8] = r31 * xScale;  m[9] = r32 * yScale;  m[10] = r33 * zs;           m[11] = -r33;
    m[12] = vx * xScale;  m[13] = vy * yScale;  m[14] = vz * zs + zn;       m[15] = -vz;
}
static void cel_snow3d_particle_update(Celeste_Snow3D_Particle* p, float dt, Celeste_MountainModel* mm)
{
    Celeste_Snow3D* mgr = p->Manager;
    if (p->Percent > 1.0f || !cel_bf_point_in(mgr->Frustum, &p->Position)) {
        int num = 0;
        Celeste_Snow3D_Particle_ResetPosition(p);
        while (!cel_bf_point_in(mgr->Frustum, &p->Position) && num++ < 10) Celeste_Snow3D_Particle_ResetPosition(p);
        if (num > 10) { p->Color = Microsoft_Xna_Framework_Color_get_Transparent(); return; }
        Celeste_Snow3D_Particle_Reset__System_Single(p, cel_bf_point_in(mgr->LastFrustum, &p->Position) ? 0.0f : Monocle_Calc_NextFloat__System_Random(*Monocle_Calc_Random_REF__));
    }
    p->Percent += dt / p->Duration;
    {
        float t = p->Percent;
        float num2 = t <= 0.5f ? t * 2.0f : 1.0f - (t - 0.5f) * 2.0f;
        int c;
        if (mm->SnowForceFloat > 0.0f) num2 *= mm->SnowForceFloat;
        else if (mm->StarEase > 0.0f) num2 *= (1.0f - mm->StarEase);
        c = (int)(255.0f * num2);
        if (c < 0) c = 0; else if (c > 255) c = 255;
        p->Color._packedValue = ((uint32_t)c << 24) | ((uint32_t)c << 16) | ((uint32_t)c << 8) | (uint32_t)c;
        p->Size.Y = p->size + mm->SnowStretch * (1.0f - mm->SnowForceFloat);
        p->Position.Y -= (p->Speed + mm->SnowSpeedAddition) * (1.0f - mm->SnowForceFloat) * dt;
        p->Position.X += p->Float.X * dt;
        p->Position.Z += p->Float.Y * dt;
    }
}
void Celeste_Snow3D_Update(Celeste_Snow3D* this__)
{
    /* Port (PSP) perf: 3D snow disabled -> nothing to update (no frustum/matrix work). */
    if (this__->particles == NULL || this__->particles->_size <= 0) return;
    float range = 20.0f;
    Monocle_Scene* sc = Monocle_Entity_get_Scene((Monocle_Entity*)this__);
    Celeste_Overworld* ow = (Celeste_Overworld*)il2c_isinst(sc, Celeste_Overworld);
    float m[16];
    if (*Celeste_SaveData_Instance_REF__ != NULL && ow != NULL &&
        (Celeste_Overworld_IsCurrent_OuiChapterPanel_(ow) || Celeste_Overworld_IsCurrent_OuiChapterSelect_(ow))) {
        int id = (*Celeste_SaveData_Instance_REF__)->LastArea.ID;
        if (id == 0 || id == 2 || id == 8) range = 3.0f;
        else if (id == 1) range = 12.0f;
    }
    this__->Range = range;
    cel_snow3d_viewproj(&this__->Model->Camera, (float)Monocle_Engine_get_Width() / (float)Monocle_Engine_get_Height(), range, m);
    if (Monocle_Scene_OnInterval__System_Single(sc, 0.05f)) cel_bf_set_matrix_native(this__->LastFrustum, m);
    cel_bf_set_matrix_native(this__->Frustum, m);
    {
        float dt = Monocle_Engine_get_DeltaTime();
        Celeste_MountainModel* mm = this__->Model;
        System_Collections_Generic_List_Snow3D_Particle_* list = this__->particles;
        if (list != NULL && list->_items != NULL) {
            int n = list->_size, i;
            for (i = 0; i < n; i++) {
                Celeste_Snow3D_Particle* p = il2c_array_item(list->_items, Celeste_Snow3D_Particle*, i);
                if (p != NULL) cel_snow3d_particle_update(p, dt, mm);
            }
        }
    }
}


///////////////////////////////////////
// [3] Celeste.Snow3D..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow3D__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
} Celeste_Snow3D__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snow3D__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow3D__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 32;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_Snow3D_STATIC_FIELDS__.alphas = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Snow3D_VTABLE_DECL__ Celeste_Snow3D_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Snow3D_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Snow3D_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Snow3D, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Snow3D_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Snow3D, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Snow3D, "Celeste.Snow3D", IL2C_TYPE_REFERENCE, sizeof(Celeste_Snow3D), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snow3D, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snow3D, Frustum)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snow3D, LastFrustum)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snow3D, Model)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Snow3D, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Snow3D, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Snow3D

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Snow3D.Particle

extern /* private */ bool Celeste_Snow3D_Particle_InView(Celeste_Snow3D_Particle* this__);
extern /* private */ bool Celeste_Snow3D_Particle_InLastView(Celeste_Snow3D_Particle* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Snow3D.Particle

///////////////////////////////////////
// [3] Celeste.Snow3D.Particle..ctor(Celeste.Snow3D,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow3D_Particle__ctor__Celeste_Snow3D_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow3D_Particle* stack0_0__;
    Monocle_Atlas* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Celeste_Snow3D* stack1_2__;
    System_Random* stack1_5__;
    System_String* stack2_0__;
} Celeste_Snow3D_Particle__ctor__Celeste_Snow3D_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snow3D_Particle__ctor__Celeste_Snow3D_System_Single(Celeste_Snow3D_Particle* this__, Celeste_Snow3D* manager, float size)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);
    System_Nullable_Color_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    float stack2_2__;
    System_Nullable_Vector2_* stack3_0__;
    System_Nullable_Vector2_ stack3_1__;
    System_Nullable_Color_* stack4_0__;
    System_Nullable_Color_ stack4_1__;
    System_Nullable_Vector2_* stack5_0__;
    System_Nullable_Vector2_ stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow3D_Particle__ctor__Celeste_Snow3D_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_OVR_Atlas_REF__;
    frame__.stack2_0__ = Scan_string1312__;
    frame__.stack1_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    stack3_0__ = &local0__;
    memset(stack3_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack3_1__ = local0__;
    stack4_0__ = &local1__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Color_));
    stack4_1__ = local1__;
    stack5_0__ = &local0__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack5_1__ = local0__;
    Celeste_Billboard__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Vector3_System_Nullable_Vector2__System_Nullable_Color__System_Nullable_Vector2_((Celeste_Billboard*)frame__.stack0_0__, frame__.stack1_1__, stack2_1__, stack3_1__, stack4_1__, stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = manager;
    frame__.stack0_0__->Manager = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = size;
    frame__.stack0_0__->size = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_2__ = size;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_2__);
    frame__.stack0_0__->Size = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack1_3__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_5__);
    Celeste_Snow3D_Particle_Reset__System_Single(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    Celeste_Snow3D_Particle_ResetPosition(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Snow3D.Particle.ResetPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow3D_Particle_ResetPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow3D_Particle* stack0_0__;
    Celeste_Snow3D* stack0_1__;
    Celeste_Snow3D_Particle* stack1_0__;
    Celeste_Snow3D* stack1_1__;
    Celeste_MountainModel* stack1_2__;
    Celeste_Snow3D_Particle* stack2_0__;
    Celeste_Snow3D* stack2_1__;
    Celeste_MountainModel* stack2_2__;
    System_Random* stack2_4__;
    System_Random* stack3_1__;
    System_Random* stack4_1__;
} Celeste_Snow3D_Particle_ResetPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snow3D_Particle_ResetPosition(Celeste_Snow3D_Particle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float range = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Celeste_MountainCamera* stack1_3__;
    Microsoft_Xna_Framework_Vector3 stack1_4__;
    Microsoft_Xna_Framework_Vector3 stack2_3__;
    float stack2_5__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow3D_Particle_ResetPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Manager;
    stack0_2__ = frame__.stack0_1__->Range;
    range = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Manager;
    frame__.stack1_2__ = frame__.stack1_1__->Model;
    stack1_3__ = &frame__.stack1_2__->Camera;
    stack1_4__ = stack1_3__->Position;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Manager;
    frame__.stack2_2__ = frame__.stack2_1__->Model;
    stack2_3__ = frame__.stack2_2__->Forward;
    stack3_0__ = range;
    stack2_3__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_3__, stack3_0__);
    stack3_0__ = 0.5f;
    stack2_3__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_3__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_4__, stack2_3__);
    frame__.stack2_4__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.0f;
    stack4_0__ = range;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = range;
    stack2_5__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_4__, stack3_0__, stack4_0__);
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = 0.0f;
    stack5_0__ = range;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack5_0__ = range;
    stack3_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack3_1__, stack4_0__, stack5_0__);
    frame__.stack4_1__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 0.0f;
    stack6_0__ = range;
    stack5_0__ = stack5_0__ - stack6_0__;
    stack6_0__ = range;
    stack4_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack4_1__, stack5_0__, stack6_0__);
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_3__, stack2_5__, stack3_0__, stack4_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_4__, stack2_3__);
    frame__.stack0_0__->Position = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Snow3D.Particle.Reset(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow3D_Particle_Reset__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow3D_Particle* stack0_0__;
    Celeste_Snow3D* stack0_1__;
    System_Random* stack1_1__;
    System_Random* stack2_2__;
} Celeste_Snow3D_Particle_Reset__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snow3D_Particle_Reset__System_Single(Celeste_Snow3D_Particle* this__, float percent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow3D_Particle_Reset__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Manager;
    stack0_2__ = frame__.stack0_1__->Range;
    stack1_0__ = 30.0f;
    stack0_2__ = stack0_2__ / stack1_0__;
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 1.0f;
    stack3_0__ = 6.0f;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__);
    stack2_0__ = num;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_0__->Speed = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = percent;
    frame__.stack0_0__->Percent = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 1.0f;
    stack3_0__ = 5.0f;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->Duration = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = -1;
    stack3_1__ = 1;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_1__, stack2_1__, stack3_1__);
    stack1_0__ = (float)stack1_2__;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = -1;
    stack4_0__ = 1;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_2__, stack3_1__, stack4_0__);
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    stack1_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_3__);
    stack2_0__ = 0.25f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_0__->Float = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 0.05f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack2_0__ = num;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_0__->Scale = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Snow3D.Particle.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow3D_Particle_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow3D_Particle* stack0_0__;
    Celeste_Snow3D* stack0_4__;
    Celeste_MountainModel* stack0_5__;
    Celeste_Snow3D_Particle* stack1_1__;
    Celeste_Snow3D* stack1_2__;
    Celeste_MountainModel* stack1_3__;
    System_Random* stack1_8__;
    Celeste_Snow3D_Particle* stack2_2__;
    Celeste_Snow3D* stack2_3__;
    Celeste_MountainModel* stack2_4__;
    Celeste_Snow3D_Particle* stack3_0__;
    Celeste_Snow3D* stack3_2__;
    Celeste_MountainModel* stack3_3__;
    Celeste_Snow3D_Particle* stack4_1__;
    Celeste_Snow3D* stack4_2__;
    Celeste_MountainModel* stack4_3__;
} Celeste_Snow3D_Particle_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snow3D_Particle_Update(Celeste_Snow3D_Particle* this__)
{
    if (this__ == NULL) return;
    cel_snow3d_particle_update(this__, Monocle_Engine_get_DeltaTime(), this__->Manager->Model);
}


///////////////////////////////////////
// [3] Celeste.Snow3D.Particle.InView()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow3D_Particle_InView_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow3D_Particle* stack0_0__;
    Celeste_Snow3D* stack0_1__;
    Microsoft_Xna_Framework_BoundingFrustum* stack0_2__;
    Celeste_Snow3D_Particle* stack1_0__;
} Celeste_Snow3D_Particle_InView_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Snow3D_Particle_InView(Celeste_Snow3D_Particle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_ContainmentType stack0_3__;
    Microsoft_Xna_Framework_Vector3* stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector3 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow3D_Particle_InView_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Manager;
    frame__.stack0_2__ = frame__.stack0_1__->Frustum;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_3__ = Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3(frame__.stack0_2__, stack1_1__);
    stack1_2__ = 1;
    if (stack0_3__ != stack1_2__) goto IL_002c;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->Position;
    stack0_5__ = stack0_4__->Y;
    stack1_3__ = 0.0f;
    stack0_6__ = ((float)stack0_5__ > (float)stack1_3__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_002c:
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Snow3D.Particle.InLastView()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snow3D_Particle_InLastView_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow3D_Particle* stack0_0__;
    Celeste_Snow3D* stack0_1__;
    Microsoft_Xna_Framework_BoundingFrustum* stack0_2__;
    Celeste_Snow3D_Particle* stack1_1__;
} Celeste_Snow3D_Particle_InLastView_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Snow3D_Particle_InLastView(Celeste_Snow3D_Particle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_ContainmentType stack0_4__;
    int32_t stack0_5__;
    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snow3D_Particle_InLastView_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Manager;
    frame__.stack0_2__ = frame__.stack0_1__->LastFrustum;
    stack1_0__ = NULL;
    stack0_3__ = Microsoft_Xna_Framework_BoundingFrustum_op_Inequality__Microsoft_Xna_Framework_BoundingFrustum_Microsoft_Xna_Framework_BoundingFrustum(frame__.stack0_2__, (Microsoft_Xna_Framework_BoundingFrustum*)stack1_0__);
    if (stack0_3__ == false) goto IL_002d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Manager;
    frame__.stack0_2__ = frame__.stack0_1__->LastFrustum;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack0_4__ = Microsoft_Xna_Framework_BoundingFrustum_Contains__Microsoft_Xna_Framework_Vector3(frame__.stack0_2__, stack1_2__);
    stack1_3__ = 1;
    stack0_5__ = (int32_t)stack0_4__ == (int32_t)stack1_3__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_002d:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Snow3D_Particle_VTABLE_DECL__ Celeste_Snow3D_Particle_VTABLE__ = {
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
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Snow3D_Particle_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Snow3D_Particle, "Celeste.Snow3D+Particle", IL2C_TYPE_REFERENCE, sizeof(Celeste_Snow3D_Particle), Celeste_Billboard, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snow3D_Particle, Manager)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Snow3D_Particle, Microsoft_Xna_Framework_Vector2, Float)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
