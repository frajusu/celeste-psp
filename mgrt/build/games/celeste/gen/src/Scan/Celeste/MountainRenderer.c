// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MountainRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MountainRenderer

extern float* Celeste_MountainRenderer_rotateDistance_HANDLER__(void);
/* private const */ #define Celeste_MountainRenderer_rotateDistance_REF__ (Celeste_MountainRenderer_rotateDistance_HANDLER__())

extern float* Celeste_MountainRenderer_rotateYPosition_HANDLER__(void);
/* private const */ #define Celeste_MountainRenderer_rotateYPosition_REF__ (Celeste_MountainRenderer_rotateYPosition_HANDLER__())

extern float* Celeste_MountainRenderer_DurationDivisor_HANDLER__(void);
/* private const */ #define Celeste_MountainRenderer_DurationDivisor_REF__ (Celeste_MountainRenderer_DurationDivisor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MountainRenderer

extern /* private */ void Celeste_MountainRenderer_set_Animating__System_Boolean(Celeste_MountainRenderer* this__, bool value);
extern /* private */ void Celeste_MountainRenderer_set_Area__System_Int32(Celeste_MountainRenderer* this__, int32_t value);
extern /* private */ Microsoft_Xna_Framework_Vector3 Celeste_MountainRenderer_GetBetween__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(Celeste_MountainRenderer* this__, Microsoft_Xna_Framework_Vector3 from, Microsoft_Xna_Framework_Vector3 to, float ease);
extern /* private */ float Celeste_MountainRenderer_GetDuration__Celeste_MountainCamera_Celeste_MountainCamera(Celeste_MountainRenderer* this__, Celeste_MountainCamera from, Celeste_MountainCamera to);
extern /* private */ void Celeste_MountainRenderer_PlayWhoosh__System_Int32_System_Int32(Celeste_MountainRenderer* this__, int32_t from, int32_t to);
extern /* private */ System_String* Celeste_MountainRenderer_GetCameraString(Celeste_MountainRenderer* this__);
static void Celeste_MountainRenderer__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MountainRenderer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Vector3 Celeste_MountainRenderer_RotateLookAt = { };
static float Celeste_MountainRenderer_rotateDistance = 0.0f;
static float Celeste_MountainRenderer_rotateYPosition = 0.0f;
static float Celeste_MountainRenderer_DurationDivisor = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MountainRenderer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MountainRenderer_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_MountainRenderer__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Vector3* Celeste_MountainRenderer_RotateLookAt_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MountainRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MountainRenderer__TryIntialize__();
    }
    return &Celeste_MountainRenderer_RotateLookAt;
}

float* Celeste_MountainRenderer_rotateDistance_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MountainRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MountainRenderer__TryIntialize__();
    }
    return &Celeste_MountainRenderer_rotateDistance;
}

float* Celeste_MountainRenderer_rotateYPosition_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MountainRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MountainRenderer__TryIntialize__();
    }
    return &Celeste_MountainRenderer_rotateYPosition;
}

float* Celeste_MountainRenderer_DurationDivisor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MountainRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MountainRenderer__TryIntialize__();
    }
    return &Celeste_MountainRenderer_DurationDivisor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MountainRenderer

///////////////////////////////////////
// [3] Celeste.MountainRenderer.get_Camera()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_get_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
    Celeste_MountainModel* stack0_1__;
} Celeste_MountainRenderer_get_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_MountainCamera Celeste_MountainRenderer_get_Camera(Celeste_MountainRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MountainCamera stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_get_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_2__ = frame__.stack0_1__->Camera;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.get_Animating()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_get_Animating_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
} Celeste_MountainRenderer_get_Animating_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_MountainRenderer_get_Animating(Celeste_MountainRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_get_Animating_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Animating_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.set_Animating(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_set_Animating__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
} Celeste_MountainRenderer_set_Animating__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainRenderer_set_Animating__System_Boolean(Celeste_MountainRenderer* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_set_Animating__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Animating_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.get_Area()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_get_Area_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
} Celeste_MountainRenderer_get_Area_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_MountainRenderer_get_Area(Celeste_MountainRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_get_Area_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Area_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.set_Area(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_set_Area__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
} Celeste_MountainRenderer_set_Area__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainRenderer_set_Area__System_Int32(Celeste_MountainRenderer* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_set_Area__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Area_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
    Celeste_MountainModel* stack1_2__;
} Celeste_MountainRenderer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainRenderer__ctor(Celeste_MountainRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.5707964f;
    frame__.stack0_0__->rotateTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->AllowUserRotation = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->percent = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->duration = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Renderer__ctor((Monocle_Renderer*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_MountainModel);
    Celeste_MountainModel__ctor(frame__.stack1_2__);
    frame__.stack0_0__->Model = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    Celeste_MountainRenderer_GotoRotationMode(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
    Celeste_MountainModel* stack0_1__;
} Celeste_MountainRenderer_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainRenderer_Dispose(Celeste_MountainRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    Celeste_MountainModel_Dispose(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MountainRenderer.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
    Celeste_MountainModel* stack0_1__;
    Monocle_VirtualJoystick* stack0_4__;
    Monocle_MInput_KeyboardData* stack0_12__;
    Monocle_Ease_Easer* stack0_13__;
    System_Action* stack0_15__;
    Monocle_MInput_MouseData* stack0_16__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_18__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_19__;
    System_Collections_Generic_List_AreaData_* stack0_23__;
    Celeste_AreaData* stack0_24__;
    System_Collections_Generic_List_VertexPositionColor_* stack0_25__;
    System_String* stack0_27__;
    Celeste_OverworldLoader* stack0_28__;
    Celeste_MountainRenderer* stack1_0__;
    Celeste_MountainModel* stack1_8__;
    Celeste_MountainRenderer* stack2_2__;
    Celeste_MountainModel* stack2_5__;
    Celeste_MountainRenderer* stack3_0__;
    Celeste_MountainModel* stack3_4__;
    Monocle_MInput_KeyboardData* stack3_8__;
    Monocle_Ease_Easer* stack3_12__;
    Celeste_MountainRenderer* stack4_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_13___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack1_13___value_ptr__;
} Celeste_MountainRenderer_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native MountainRenderer.Update for the normal menu mode (rotating around
 * the mountain, no free camera, regular play mode). The managed body did double Math.Pow /
 * Cos / Sin and dozens of Vector3/Quaternion IL2C calls every tick (~1.2 ms/update). The same
 * animation with float math; all other modes use the generated body. */
static void cel_mr_update_orig(Celeste_MountainRenderer* this__, Monocle_Scene* scene);
static inline float mr_approach(float val, float target, float maxMove)
{
    if (val < target) { val += maxMove; if (val > target) val = target; }
    else { val -= maxMove; if (val < target) val = target; }
    return val;
}
static inline void mr_vrot(float vx, float vy, float vz, float qx, float qy, float qz, float qw,
                           float *ox, float *oy, float *oz)
{
    const float x2 = qx + qx, y2 = qy + qy, z2 = qz + qz;
    const float wx = x2 * qw, wy = y2 * qw, wz = z2 * qw;
    const float xx = x2 * qx, xy = y2 * qx, xz = z2 * qx;
    const float yy = y2 * qy, yz = z2 * qy, zz = z2 * qz;
    *ox = vx * (1.0f - (yy + zz)) + vy * (xy - wz) + vz * (xz + wy);
    *oy = vx * (xy + wz) + vy * (1.0f - (xx + zz)) + vz * (yz - wx);
    *oz = vx * (xz - wy) + vy * (yz + wx) + vz * (1.0f - (xx + yy));
}
static void mr_quat_lookat(float fx, float fy, float fz, float tx, float ty, float tz,
                           float *ox, float *oy, float *oz, float *ow)
{
    float zx = fx - tx, zy = fy - ty, zz = fz - tz, len;
    float xx, xz, yx, yy, yz, trace, S;
    len = sqrtf(zx * zx + zy * zy + zz * zz);
    if (len > 0.0f) { zx /= len; zy /= len; zz /= len; }
    /* x = normalize(cross(up=(0,1,0), z)) = normalize((z.Z, 0, -z.X)) */
    xx = zz; xz = -zx;
    len = sqrtf(xx * xx + xz * xz);
    if (len > 0.0f) { xx /= len; xz /= len; }
    /* y = cross(z, x) */
    yx = zy * xz;
    yy = zz * xx - zx * xz;
    yz = -zy * xx;
    /* rotation matrix (CreateLookAt upper 3x3): rows (x.X,y.X,z.X),(x.Y,y.Y,z.Y),(x.Z,y.Z,z.Z) */
    {
        const float m11 = xx, m12 = 0.0f, m13 = zx;
        const float m21 = 0.0f, m22 = yy, m23 = zy;
        const float m31 = xz, m32 = 0.0f, m33 = zz;
        (void)yx; (void)yz;
        trace = m11 + m22 + m33;
        if (trace > 0.0f) {
            S = sqrtf(trace + 1.0f) * 2.0f;
            *ow = 0.25f * S; *ox = (m23 - m32) / S; *oy = (m31 - m13) / S; *oz = (m12 - m21) / S;
        } else if (m11 > m22 && m11 > m33) {
            S = sqrtf(1.0f + m11 - m22 - m33) * 2.0f;
            *ow = (m23 - m32) / S; *ox = 0.25f * S; *oy = (m12 + m21) / S; *oz = (m13 + m31) / S;
        } else if (m22 > m33) {
            S = sqrtf(1.0f + m22 - m11 - m33) * 2.0f;
            *ow = (m31 - m13) / S; *ox = (m12 + m21) / S; *oy = 0.25f * S; *oz = (m23 + m32) / S;
        } else {
            S = sqrtf(1.0f + m33 - m11 - m22) * 2.0f;
            *ow = (m12 - m21) / S; *ox = (m13 + m31) / S; *oy = (m23 + m32) / S; *oz = 0.25f * S;
        }
    }
}
static void mr_quat_slerp(float x1, float y1, float z1, float w1,
                          float x2, float y2, float z2, float w2, float amount,
                          float *ox, float *oy, float *oz, float *ow)
{
    float dot = x1 * x2 + y1 * y2 + z1 * z2 + w1 * w2;
    float neg = 0.0f, s1, s2;
    if (dot < 0.0f) { neg = 1.0f; dot = -dot; }
    if (dot > 0.999999f) {
        s2 = neg != 0.0f ? -amount : amount;
        s1 = 1.0f - amount;
    } else {
        float angle = acosf(dot);
        float invSin = 1.0f / sinf(angle);
        s1 = sinf((1.0f - amount) * angle) * invSin;
        s2 = (neg != 0.0f ? -sinf(amount * angle) : sinf(amount * angle)) * invSin;
    }
    *ox = s1 * x1 + s2 * x2; *oy = s1 * y1 + s2 * y2; *oz = s1 * z1 + s2 * z2; *ow = s1 * w1 + s2 * w2;
}
void Celeste_MountainRenderer_Update__Monocle_Scene(Celeste_MountainRenderer* this__, Monocle_Scene* scene)
{
    if (this__ != NULL && !this__->inFreeCameraDebugMode && this__->rotateAroundCenter &&
        *Celeste_Celeste_PlayMode_REF__ != Celeste_Celeste_PlayModes_Debug) {
        const float dt = Monocle_Engine_get_DeltaTime();
        Celeste_MountainModel* mm = this__->Model;
        Celeste_MountainCamera* cam = &mm->Camera;
        float tx = 0.0f, ty = 0.0f, k, ux, uy;
        this__->timer += dt;
        Celeste_MountainModel_Update(mm);
        if (this__->AllowUserRotation) {
            Microsoft_Xna_Framework_Vector2 aim = Monocle_VirtualJoystick_get_Value(*Celeste_Input_MountainAim_REF__);
            tx = -aim.X * 0.8f; ty = -aim.Y * 0.8f;
        }
        k = 1.0f - powf(0.01f, dt);
        ux = this__->userOffset.X + (tx - this__->userOffset.X) * k;
        uy = this__->userOffset.Y + (ty - this__->userOffset.Y) * k;
        this__->userOffset.X = ux; this__->userOffset.Y = uy;
        this__->rotateTimer -= dt * 0.1f;
        {
            const float cxt = cosf(this__->rotateTimer) * 15.0f;
            const float cyt = 3.0f;
            const float czt = sinf(this__->rotateTimer) * 15.0f;
            const float k2 = 1.0f - powf(0.1f, dt);
            cam->Position.X += (cxt - cam->Position.X) * k2;
            cam->Position.Y += (cyt - cam->Position.Y) * k2;
            cam->Position.Z += (czt - cam->Position.Z) * k2;
            cam->Target.X = 0.0f; cam->Target.Y = 7.0f + uy; cam->Target.Z = 0.0f;
            {
                float lx, ly, lz, lw;
                mr_quat_lookat(cam->Position.X, cam->Position.Y, cam->Position.Z,
                               cam->Target.X, cam->Target.Y, cam->Target.Z, &lx, &ly, &lz, &lw);
                {
                    float rx, ry, rz, rw;
                    mr_quat_slerp(cam->Rotation.X, cam->Rotation.Y, cam->Rotation.Z, cam->Rotation.W,
                                  lx, ly, lz, lw, dt * 4.0f, &rx, &ry, &rz, &rw);
                    cam->Rotation.X = rx; cam->Rotation.Y = ry; cam->Rotation.Z = rz; cam->Rotation.W = rw;
                }
            }
        }
        this__->UntiltedCamera = *cam;
        if ((ux != 0.0f || uy != 0.0f) && !this__->rotateAroundTarget) {
            /* q.Conjugated() then Forward/Left/Up = Transform(dir, conj(q)) */
            const float qx = -cam->Rotation.X, qy = -cam->Rotation.Y, qz = -cam->Rotation.Z, qw = cam->Rotation.W;
            float fx, fy, fz, lxv, lyv, lzv, upx, upy, upz, px, py, pz;
            mr_vrot(0.0f, 0.0f, -1.0f, qx, qy, qz, qw, &fx, &fy, &fz);
            mr_vrot(-1.0f, 0.0f, 0.0f, qx, qy, qz, qw, &lxv, &lyv, &lzv);
            mr_vrot(0.0f, 1.0f, 0.0f, qx, qy, qz, qw, &upx, &upy, &upz);
            px = cam->Position.X + fx + lxv * ux * 0.25f + upx * uy * 0.25f;
            py = cam->Position.Y + fy + lyv * ux * 0.25f + upy * uy * 0.25f;
            pz = cam->Position.Z + fz + lzv * ux * 0.25f + upz * uy * 0.25f;
            cam->Target.X = px; cam->Target.Y = py; cam->Target.Z = pz;
            {
                float lx, ly, lz, lw;
                mr_quat_lookat(cam->Position.X, cam->Position.Y, cam->Position.Z, px, py, pz, &lx, &ly, &lz, &lw);
                cam->Rotation.X = lx; cam->Rotation.Y = ly; cam->Rotation.Z = lz; cam->Rotation.W = lw;
            }
        }
        this__->door = mr_approach(this__->door, 1.0f, dt);
        {
            const float d = this__->door;
            const float e = d < 0.5f ? 4.0f * d * d * d : 1.0f - 4.0f * (1.0f - d) * (1.0f - d) * (1.0f - d);
            mm->CoreWallPosition.X = 1.5f * e;
            mm->CoreWallPosition.Y = -1.5f * e;
            mm->CoreWallPosition.Z = -1.0f * e;
        }
        mm->NearFogAlpha = mr_approach(mm->NearFogAlpha, 1.0f, dt);
        return;
    }
    cel_mr_update_orig(this__, scene);
}
static void cel_mr_update_orig(Celeste_MountainRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector3 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Quaternion val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Quaternion local3__;
    memset(&local3__, 0x00, sizeof local3__);
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector3 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector2 val7;
    memset(&val7, 0x00, sizeof val7);
    float num2 = 0.0f;
    float local9__ = 0.0f;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Vector3 val8;
    memset(&val8, 0x00, sizeof val8);
    Microsoft_Xna_Framework_Quaternion val9;
    memset(&val9, 0x00, sizeof val9);
    Microsoft_Xna_Framework_Vector3 val10;
    memset(&val10, 0x00, sizeof val10);
    Microsoft_Xna_Framework_Vector3 val11;
    memset(&val11, 0x00, sizeof val11);
    Microsoft_Xna_Framework_Vector3 pos;
    memset(&pos, 0x00, sizeof pos);
    Microsoft_Xna_Framework_Vector3 val12;
    memset(&val12, 0x00, sizeof val12);
    Microsoft_Xna_Framework_Vector3 val13;
    memset(&val13, 0x00, sizeof val13);
    Microsoft_Xna_Framework_Vector3 val14;
    memset(&val14, 0x00, sizeof val14);
    Microsoft_Xna_Framework_Input_MouseState state;
    memset(&state, 0x00, sizeof state);
    Microsoft_Xna_Framework_Graphics_Viewport viewport;
    memset(&viewport, 0x00, sizeof viewport);
    int32_t num4 = 0;
    int32_t num5 = 0;
    int32_t num6 = 0;
    int32_t num7 = 0;
    Microsoft_Xna_Framework_Vector3 target;
    memset(&target, 0x00, sizeof target);
    Microsoft_Xna_Framework_Vector3 val15;
    memset(&val15, 0x00, sizeof val15);
    Microsoft_Xna_Framework_Vector3 val16;
    memset(&val16, 0x00, sizeof val16);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    Microsoft_Xna_Framework_Vector3* stack0_7__;
    Celeste_MountainCamera* stack0_8__;
    Microsoft_Xna_Framework_Quaternion* stack0_9__;
    Microsoft_Xna_Framework_Quaternion stack0_10__;
    Microsoft_Xna_Framework_Vector3 stack0_11__;
    float stack0_14__;
    Microsoft_Xna_Framework_Input_MouseState stack0_17__;
    Microsoft_Xna_Framework_Graphics_Viewport stack0_20__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack0_21__;
    Microsoft_Xna_Framework_Input_MouseState* stack0_22__;
    Celeste_Celeste_PlayModes stack0_26__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    double stack1_5__;
    Microsoft_Xna_Framework_Vector3* stack1_6__;
    Microsoft_Xna_Framework_Vector3 stack1_7__;
    Celeste_MountainCamera* stack1_9__;
    Microsoft_Xna_Framework_Quaternion stack1_10__;
    Celeste_MountainCamera stack1_11__;
    Microsoft_Xna_Framework_Quaternion* stack1_12__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor stack1_13__;
    memset(&stack1_13__, 0, sizeof stack1_13__);
    untyped_ptr stack1_14__;
    bool stack1_15__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    Microsoft_Xna_Framework_Vector3 stack2_4__;
    Celeste_MountainCamera* stack2_6__;
    Microsoft_Xna_Framework_Quaternion stack2_7__;
    Microsoft_Xna_Framework_Vector3* stack2_8__;
    int32_t stack2_9__;
    bool stack2_10__;
    Microsoft_Xna_Framework_Color stack2_11__;
    double stack2_12__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    double stack3_3__;
    Celeste_MountainCamera* stack3_5__;
    Microsoft_Xna_Framework_Vector3 stack3_6__;
    Microsoft_Xna_Framework_Vector2* stack3_7__;
    bool stack3_9__;
    int32_t stack3_10__;
    Microsoft_Xna_Framework_Vector3* stack3_11__;
    double stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector3 stack4_2__;
    int32_t stack4_3__;
    Microsoft_Xna_Framework_Vector2 stack4_5__;
    float stack5_0__;
    double stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 23, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL };
    frame__.stack1_13___value_ptr__ = &stack1_13__;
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
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    Celeste_MountainModel_Update(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->AllowUserRotation;
    if (stack0_2__ != false) goto IL_002c;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_0045;
IL_002c:
    frame__.stack0_4__ = *Celeste_Input_MountainAim_REF__;
    stack0_3__ = Monocle_VirtualJoystick_get_Value(frame__.stack0_4__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_3__);
    stack1_1__ = 0.8f;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_1__);
IL_0045:
    val = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->userOffset;
    stack2_1__ = val;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->userOffset;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    stack3_2__ = 1.0f;
    stack4_0__ = 0.009999999776482582;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack5_1__ = (double)stack5_0__;
    stack4_0__ = System_Math_Pow__System_Double_System_Double(stack4_0__, stack5_1__);
    stack4_1__ = (float)stack4_0__;
    stack3_2__ = stack3_2__ - stack4_1__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_2__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_0__->userOffset = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->rotateAroundCenter;
    if (stack0_2__ != false) goto IL_00e2;
    frame__.stack0_0__ = this__;
    stack0_5__ = Celeste_MountainRenderer_get_Area(frame__.stack0_0__);
    stack1_3__ = 8;
    if (stack0_5__ != stack1_3__) goto IL_00b4;
    frame__.stack0_0__ = this__;
    stack0_6__ = &frame__.stack0_0__->userOffset;
    stack1_1__ = 0.0f;
    frame__.stack2_2__ = this__;
    stack2_3__ = &frame__.stack2_2__->userOffset;
    stack2_0__ = stack2_3__->Y;
    stack1_1__ = System_Math_Max__System_Single_System_Single(stack1_1__, stack2_0__);
    stack0_6__->Y = stack1_1__;
IL_00b4:
    frame__.stack0_0__ = this__;
    stack0_5__ = Celeste_MountainRenderer_get_Area(frame__.stack0_0__);
    stack1_3__ = 7;
    if (stack0_5__ != stack1_3__) goto IL_00e2;
    frame__.stack0_0__ = this__;
    stack0_6__ = &frame__.stack0_0__->userOffset;
    frame__.stack1_0__ = this__;
    stack1_4__ = &frame__.stack1_0__->userOffset;
    stack1_1__ = stack1_4__->X;
    stack2_0__ = -0.4f;
    stack3_2__ = 0.4f;
    stack1_1__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    stack0_6__->X = stack1_1__;
IL_00e2:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->inFreeCameraDebugMode;
    if (stack0_2__ != false) goto IL_0726;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->rotateAroundCenter;
    if (stack0_2__ == false) goto IL_0245;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rotateTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 0.1f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->rotateTimer = stack1_1__;
    stack0_7__ = &val2;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    stack0_7__ = &val2;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rotateTimer;
    stack1_5__ = (double)stack1_1__;
    stack1_5__ = System_Math_Cos__System_Double(stack1_5__);
    stack1_1__ = (float)stack1_5__;
    stack2_0__ = 15.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = 3.0f;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->rotateTimer;
    stack3_3__ = (double)stack3_2__;
    stack3_3__ = System_Math_Sin__System_Double(stack3_3__);
    stack3_2__ = (float)stack3_3__;
    stack4_1__ = 15.0f;
    stack3_2__ = stack3_2__ * stack4_1__;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_7__, stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    stack0_7__ = &stack0_8__->Position;
    stack1_6__ = stack0_7__;
    stack1_7__ = *stack1_6__;
    stack2_4__ = val2;
    frame__.stack3_0__ = this__;
    frame__.stack3_4__ = frame__.stack3_0__->Model;
    stack3_5__ = &frame__.stack3_4__->Camera;
    stack3_6__ = stack3_5__->Position;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack2_4__, stack3_6__);
    stack3_2__ = 1.0f;
    stack4_0__ = 0.10000000149011612;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack5_1__ = (double)stack5_0__;
    stack4_0__ = System_Math_Pow__System_Double_System_Double(stack4_0__, stack5_1__);
    stack4_1__ = (float)stack4_0__;
    stack3_2__ = stack3_2__ - stack4_1__;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    *stack0_7__ = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    stack1_7__ = *Celeste_MountainRenderer_RotateLookAt_REF__;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_get_Up();
    frame__.stack3_0__ = this__;
    stack3_7__ = &frame__.stack3_0__->userOffset;
    stack3_2__ = stack3_7__->Y;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack0_8__->Target = stack1_7__;
    stack0_9__ = &local3__;
    memset(stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Quaternion));
    stack0_10__ = local3__;
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->Model;
    stack1_9__ = &frame__.stack1_8__->Camera;
    stack1_7__ = stack1_9__->Position;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = frame__.stack2_2__->Model;
    stack2_6__ = &frame__.stack2_5__->Camera;
    stack2_4__ = stack2_6__->Target;
    stack3_6__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack0_10__ = Monocle_QuaternionExt_LookAt__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_10__, stack1_7__, stack2_4__, stack3_6__);
    val3 = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->Model;
    stack1_9__ = &frame__.stack1_8__->Camera;
    stack1_10__ = stack1_9__->Rotation;
    stack2_7__ = val3;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 4.0f;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_10__ = Microsoft_Xna_Framework_Quaternion_Slerp__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Quaternion_System_Single(stack1_10__, stack2_7__, stack3_2__);
    stack0_8__->Rotation = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_11__ = Celeste_MountainRenderer_get_Camera(frame__.stack1_0__);
    frame__.stack0_0__->UntiltedCamera = stack1_11__;
    goto IL_0c32;
IL_0245:
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_MountainRenderer_get_Animating(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_0404;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->percent;
    stack2_0__ = 1.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_4__ = this__;
    stack4_1__ = frame__.stack4_4__->duration;
    stack3_2__ = stack3_2__ / stack4_1__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_0__->percent = stack1_1__;
    frame__.stack0_13__ = *Monocle_Ease_SineOut_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->percent;
    stack0_14__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_13__, stack1_1__);
    num = stack0_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    frame__.stack1_0__ = this__;
    frame__.stack2_2__ = this__;
    stack2_6__ = &frame__.stack2_2__->easeCameraFrom;
    stack2_4__ = stack2_6__->Position;
    frame__.stack3_0__ = this__;
    stack3_5__ = &frame__.stack3_0__->easeCameraTo;
    stack3_6__ = stack3_5__->Position;
    stack4_1__ = num;
    stack1_7__ = Celeste_MountainRenderer_GetBetween__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(frame__.stack1_0__, stack2_4__, stack3_6__, stack4_1__);
    stack0_8__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    frame__.stack1_0__ = this__;
    frame__.stack2_2__ = this__;
    stack2_6__ = &frame__.stack2_2__->easeCameraFrom;
    stack2_4__ = stack2_6__->Target;
    frame__.stack3_0__ = this__;
    stack3_5__ = &frame__.stack3_0__->easeCameraTo;
    stack3_6__ = stack3_5__->Target;
    stack4_1__ = num;
    stack1_7__ = Celeste_MountainRenderer_GetBetween__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(frame__.stack1_0__, stack2_4__, stack3_6__, stack4_1__);
    stack0_8__->Target = stack1_7__;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->easeCameraFrom;
    stack0_10__ = stack0_8__->Rotation;
    stack0_11__ = Monocle_QuaternionExt_Forward__Microsoft_Xna_Framework_Quaternion(stack0_10__);
    frame__.stack1_0__ = this__;
    stack1_9__ = &frame__.stack1_0__->easeCameraTo;
    stack1_10__ = stack1_9__->Rotation;
    stack1_7__ = Monocle_QuaternionExt_Forward__Microsoft_Xna_Framework_Quaternion(stack1_10__);
    val5 = stack1_7__;
    stack1_7__ = stack0_11__;
    stack1_2__ = Monocle_Calc_XZ__Microsoft_Xna_Framework_Vector3(stack1_7__);
    val6 = stack1_2__;
    stack1_4__ = &val6;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Length(stack1_4__);
    stack2_4__ = val5;
    stack2_1__ = Monocle_Calc_XZ__Microsoft_Xna_Framework_Vector3(stack2_4__);
    val6 = stack2_1__;
    stack2_3__ = &val6;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_Length(stack2_3__);
    stack3_2__ = num;
    stack1_1__ = Monocle_Calc_LerpClamp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    local9__ = stack1_1__;
    stack1_7__ = stack0_11__;
    stack1_2__ = Monocle_Calc_XZ__Microsoft_Xna_Framework_Vector3(stack1_7__);
    stack1_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->easeCameraRotationAngleTo;
    stack3_2__ = num;
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    stack2_0__ = local9__;
    stack1_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_0__);
    val7 = stack1_2__;
    stack0_14__ = stack0_11__.Y;
    stack1_7__ = val5;
    stack1_1__ = stack1_7__.Y;
    stack2_0__ = num;
    stack0_14__ = Monocle_Calc_LerpClamp__System_Single_System_Single_System_Single(stack0_14__, stack1_1__, stack2_0__);
    num2 = stack0_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    stack1_12__ = &local3__;
    memset(stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Quaternion));
    stack1_10__ = local3__;
    stack2_1__ = val7;
    stack2_0__ = stack2_1__.X;
    stack3_2__ = num2;
    stack4_5__ = val7;
    stack4_1__ = stack4_5__.Y;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_4__, stack2_0__, stack3_2__, stack4_1__);
    stack3_6__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack1_10__ = Monocle_QuaternionExt_LookAt__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_10__, stack2_4__, stack3_6__);
    stack0_8__->Rotation = stack1_10__;
    frame__.stack0_0__ = this__;
    stack0_14__ = frame__.stack0_0__->percent;
    stack1_1__ = 1.0f;
    if (!(stack0_14__ >= stack1_1__)) goto IL_0647;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->Model;
    stack1_9__ = &frame__.stack1_8__->Camera;
    stack1_6__ = &stack1_9__->Position;
    stack1_1__ = stack1_6__->X;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = frame__.stack2_2__->Model;
    stack2_6__ = &frame__.stack2_5__->Camera;
    stack2_8__ = &stack2_6__->Position;
    stack2_0__ = stack2_8__->Z;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack1_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->rotateTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    Celeste_MountainRenderer_set_Animating__System_Boolean(frame__.stack0_0__, (bool)stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->OnEaseEnd;
    if (frame__.stack0_15__ == NULL) goto IL_0647;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->OnEaseEnd;
    System_Action_Invoke(frame__.stack0_15__);
    goto IL_0647;
IL_0404:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->rotateAroundTarget;
    if (stack0_2__ == false) goto IL_0611;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->rotateTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 0.1f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->rotateTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->easeCameraTo;
    stack0_7__ = &stack0_8__->Target;
    stack0_14__ = stack0_7__->X;
    frame__.stack1_0__ = this__;
    stack1_9__ = &frame__.stack1_0__->easeCameraTo;
    stack1_6__ = &stack1_9__->Target;
    stack1_1__ = stack1_6__->Z;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_3__, stack0_14__, stack1_1__);
    frame__.stack1_0__ = this__;
    stack1_9__ = &frame__.stack1_0__->easeCameraTo;
    stack1_6__ = &stack1_9__->Position;
    stack1_1__ = stack1_6__->X;
    frame__.stack2_2__ = this__;
    stack2_6__ = &frame__.stack2_2__->easeCameraTo;
    stack2_8__ = &stack2_6__->Position;
    stack2_0__ = stack2_8__->Z;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_2__);
    val6 = stack0_3__;
    stack0_6__ = &val6;
    stack0_14__ = Microsoft_Xna_Framework_Vector2_Length(stack0_6__);
    num3 = stack0_14__;
    stack0_7__ = &val8;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    stack0_7__ = &val8;
    frame__.stack1_0__ = this__;
    stack1_9__ = &frame__.stack1_0__->easeCameraTo;
    stack1_6__ = &stack1_9__->Target;
    stack1_1__ = stack1_6__->X;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->rotateTimer;
    stack2_12__ = (double)stack2_0__;
    stack2_12__ = System_Math_Cos__System_Double(stack2_12__);
    stack2_0__ = (float)stack2_12__;
    stack3_2__ = num3;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_2__ = this__;
    stack2_6__ = &frame__.stack2_2__->easeCameraTo;
    stack2_8__ = &stack2_6__->Position;
    stack2_0__ = stack2_8__->Y;
    frame__.stack3_0__ = this__;
    stack3_5__ = &frame__.stack3_0__->easeCameraTo;
    stack3_11__ = &stack3_5__->Target;
    stack3_2__ = stack3_11__->Z;
    frame__.stack4_4__ = this__;
    stack4_1__ = frame__.stack4_4__->rotateTimer;
    stack4_0__ = (double)stack4_1__;
    stack4_0__ = System_Math_Sin__System_Double(stack4_0__);
    stack4_1__ = (float)stack4_0__;
    stack5_0__ = num3;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_2__ = stack3_2__ + stack4_1__;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_7__, stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    stack0_7__ = &stack0_8__->Position;
    stack1_6__ = stack0_7__;
    stack1_7__ = *stack1_6__;
    stack2_4__ = val8;
    frame__.stack3_0__ = this__;
    frame__.stack3_4__ = frame__.stack3_0__->Model;
    stack3_5__ = &frame__.stack3_4__->Camera;
    stack3_6__ = stack3_5__->Position;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack2_4__, stack3_6__);
    stack3_2__ = 1.0f;
    stack4_0__ = 0.10000000149011612;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack5_1__ = (double)stack5_0__;
    stack4_0__ = System_Math_Pow__System_Double_System_Double(stack4_0__, stack5_1__);
    stack4_1__ = (float)stack4_0__;
    stack3_2__ = stack3_2__ - stack4_1__;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    *stack0_7__ = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    frame__.stack1_0__ = this__;
    stack1_9__ = &frame__.stack1_0__->easeCameraTo;
    stack1_7__ = stack1_9__->Target;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_get_Up();
    frame__.stack3_0__ = this__;
    stack3_7__ = &frame__.stack3_0__->userOffset;
    stack3_2__ = stack3_7__->Y;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack3_2__ = 2.0f;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_get_Left();
    frame__.stack3_0__ = this__;
    stack3_7__ = &frame__.stack3_0__->userOffset;
    stack3_2__ = stack3_7__->X;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack3_2__ = 2.0f;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack0_8__->Target = stack1_7__;
    stack0_9__ = &local3__;
    memset(stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Quaternion));
    stack0_10__ = local3__;
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->Model;
    stack1_9__ = &frame__.stack1_8__->Camera;
    stack1_7__ = stack1_9__->Position;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = frame__.stack2_2__->Model;
    stack2_6__ = &frame__.stack2_5__->Camera;
    stack2_4__ = stack2_6__->Target;
    stack3_6__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack0_10__ = Monocle_QuaternionExt_LookAt__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_10__, stack1_7__, stack2_4__, stack3_6__);
    val9 = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->Model;
    stack1_9__ = &frame__.stack1_8__->Camera;
    stack1_10__ = stack1_9__->Rotation;
    stack2_7__ = val9;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 4.0f;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_10__ = Microsoft_Xna_Framework_Quaternion_Slerp__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Quaternion_System_Single(stack1_10__, stack2_7__, stack3_2__);
    stack0_8__->Rotation = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_11__ = Celeste_MountainRenderer_get_Camera(frame__.stack1_0__);
    frame__.stack0_0__->UntiltedCamera = stack1_11__;
    goto IL_0647;
IL_0611:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    frame__.stack1_0__ = this__;
    stack1_9__ = &frame__.stack1_0__->easeCameraTo;
    stack1_10__ = stack1_9__->Rotation;
    stack0_8__->Rotation = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    frame__.stack1_0__ = this__;
    stack1_9__ = &frame__.stack1_0__->easeCameraTo;
    stack1_7__ = stack1_9__->Target;
    stack0_8__->Target = stack1_7__;
IL_0647:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_11__ = Celeste_MountainRenderer_get_Camera(frame__.stack1_0__);
    frame__.stack0_0__->UntiltedCamera = stack1_11__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->userOffset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_2__);
    if (stack0_2__ == false) goto IL_0c32;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->rotateAroundTarget;
    if (stack0_2__ != false) goto IL_0c32;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    stack0_10__ = stack0_8__->Rotation;
    stack0_11__ = Monocle_QuaternionExt_Left__Microsoft_Xna_Framework_Quaternion(stack0_10__);
    frame__.stack1_0__ = this__;
    stack1_4__ = &frame__.stack1_0__->userOffset;
    stack1_1__ = stack1_4__->X;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack0_11__, stack1_1__);
    stack1_1__ = 0.25f;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack0_11__, stack1_1__);
    val10 = stack0_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    stack0_10__ = stack0_8__->Rotation;
    stack0_11__ = Monocle_QuaternionExt_Up__Microsoft_Xna_Framework_Quaternion(stack0_10__);
    frame__.stack1_0__ = this__;
    stack1_4__ = &frame__.stack1_0__->userOffset;
    stack1_1__ = stack1_4__->Y;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack0_11__, stack1_1__);
    stack1_1__ = 0.25f;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack0_11__, stack1_1__);
    val11 = stack0_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    stack0_11__ = stack0_8__->Position;
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->Model;
    stack1_9__ = &frame__.stack1_8__->Camera;
    stack1_10__ = stack1_9__->Rotation;
    stack1_7__ = Monocle_QuaternionExt_Forward__Microsoft_Xna_Framework_Quaternion(stack1_10__);
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_11__, stack1_7__);
    stack1_7__ = val10;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_11__, stack1_7__);
    stack1_7__ = val11;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_11__, stack1_7__);
    pos = stack0_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    stack1_7__ = pos;
    Celeste_MountainCamera_LookAt__Microsoft_Xna_Framework_Vector3(stack0_8__, stack1_7__);
    goto IL_0c32;
IL_0726:
    stack0_11__ = Microsoft_Xna_Framework_Vector3_get_Forward();
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->Model;
    stack1_9__ = &frame__.stack1_8__->Camera;
    stack1_10__ = stack1_9__->Rotation;
    stack1_10__ = Monocle_QuaternionExt_Conjugated__Microsoft_Xna_Framework_Quaternion(stack1_10__);
    stack0_11__ = Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Quaternion(stack0_11__, stack1_10__);
    val12 = stack0_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->Model;
    stack1_9__ = &frame__.stack1_8__->Camera;
    stack1_10__ = stack1_9__->Rotation;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    stack3_6__ = val12;
    stack4_2__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack1_10__ = Monocle_QuaternionExt_LookAt__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_10__, stack2_4__, stack3_6__, stack4_2__);
    stack0_8__->Rotation = stack1_10__;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_get_Left();
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->Model;
    stack1_9__ = &frame__.stack1_8__->Camera;
    stack1_10__ = stack1_9__->Rotation;
    stack1_10__ = Monocle_QuaternionExt_Conjugated__Microsoft_Xna_Framework_Quaternion(stack1_10__);
    stack0_11__ = Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Quaternion(stack0_11__, stack1_10__);
    val13 = stack0_11__;
    stack0_7__ = &val14;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    stack0_7__ = &val14;
    stack1_1__ = 0.0f;
    stack2_0__ = 0.0f;
    stack3_2__ = 0.0f;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_7__, stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_12__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 87;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_12__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_07d0;
    stack0_11__ = val14;
    stack1_7__ = val12;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_11__, stack1_7__);
    val14 = stack0_11__;
IL_07d0:
    frame__.stack0_12__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 83;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_12__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_07e9;
    stack0_11__ = val14;
    stack1_7__ = val12;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_11__, stack1_7__);
    val14 = stack0_11__;
IL_07e9:
    frame__.stack0_12__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 68;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_12__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0802;
    stack0_11__ = val14;
    stack1_7__ = val13;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_11__, stack1_7__);
    val14 = stack0_11__;
IL_0802:
    frame__.stack0_12__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 65;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_12__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_081b;
    stack0_11__ = val14;
    stack1_7__ = val13;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_11__, stack1_7__);
    val14 = stack0_11__;
IL_081b:
    frame__.stack0_12__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 81;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_12__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0837;
    stack0_11__ = val14;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_11__, stack1_7__);
    val14 = stack0_11__;
IL_0837:
    frame__.stack0_12__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 90;
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_12__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0853;
    stack0_11__ = val14;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_get_Down();
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_11__, stack1_7__);
    val14 = stack0_11__;
IL_0853:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    stack0_7__ = &stack0_8__->Position;
    stack1_6__ = stack0_7__;
    stack1_7__ = *stack1_6__;
    stack2_4__ = val14;
    frame__.stack3_8__ = Monocle_MInput_get_Keyboard();
    stack4_3__ = 160;
    stack3_9__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack3_8__, (Microsoft_Xna_Framework_Input_Keys)stack4_3__);
    if (stack3_9__ != false) goto IL_0883;
    stack3_2__ = 5.0f;
    goto IL_0888;
IL_0883:
    stack3_2__ = 0.5f;
IL_0888:
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    *stack0_7__ = stack1_7__;
    frame__.stack0_16__ = Monocle_MInput_get_Mouse();
    stack0_2__ = Monocle_MInput_MouseData_get_CheckLeftButton(frame__.stack0_16__);
    if (stack0_2__ == false) goto IL_0980;
    stack0_17__ = Microsoft_Xna_Framework_Input_Mouse_GetState();
    state = stack0_17__;
    frame__.stack0_18__ = Monocle_Engine_get_Graphics();
    frame__.stack0_19__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_18__);
    stack0_20__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport(frame__.stack0_19__);
    viewport = stack0_20__;
    stack0_21__ = &viewport;
    stack0_5__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Width(stack0_21__);
    stack1_3__ = 2;
    stack0_5__ = stack0_5__ / stack1_3__;
    num4 = stack0_5__;
    frame__.stack0_18__ = Monocle_Engine_get_Graphics();
    frame__.stack0_19__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_18__);
    stack0_20__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport(frame__.stack0_19__);
    viewport = stack0_20__;
    stack0_21__ = &viewport;
    stack0_5__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Height(stack0_21__);
    stack1_3__ = 2;
    stack0_5__ = stack0_5__ / stack1_3__;
    num5 = stack0_5__;
    stack0_22__ = &state;
    stack0_5__ = Microsoft_Xna_Framework_Input_MouseState_get_X(stack0_22__);
    stack1_3__ = num4;
    stack0_5__ = stack0_5__ - stack1_3__;
    num6 = stack0_5__;
    stack0_22__ = &state;
    stack0_5__ = Microsoft_Xna_Framework_Input_MouseState_get_Y(stack0_22__);
    stack1_3__ = num5;
    stack0_5__ = stack0_5__ - stack1_3__;
    num7 = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    stack0_9__ = &stack0_8__->Rotation;
    stack1_12__ = stack0_9__;
    stack1_10__ = *stack1_12__;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack3_10__ = num6;
    stack3_2__ = (float)stack3_10__;
    stack4_1__ = 0.1f;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_1__;
    stack2_7__ = Microsoft_Xna_Framework_Quaternion_CreateFromAxisAngle__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Quaternion_op_Multiply__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Quaternion(stack1_10__, stack2_7__);
    *stack0_9__ = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_8__ = &frame__.stack0_1__->Camera;
    stack0_9__ = &stack0_8__->Rotation;
    stack1_12__ = stack0_9__;
    stack1_10__ = *stack1_12__;
    stack2_4__ = val13;
    stack3_10__ = num7;
    stack3_10__ = -stack3_10__;
    stack3_2__ = (float)stack3_10__;
    stack4_1__ = 0.1f;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_1__;
    stack2_7__ = Microsoft_Xna_Framework_Quaternion_CreateFromAxisAngle__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Quaternion_op_Multiply__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Quaternion(stack1_10__, stack2_7__);
    *stack0_9__ = stack1_10__;
    stack0_5__ = num4;
    stack1_3__ = num5;
    Microsoft_Xna_Framework_Input_Mouse_SetPosition__System_Int32_System_Int32(stack0_5__, stack1_3__);
IL_0980:
    frame__.stack0_0__ = this__;
    stack0_5__ = Celeste_MountainRenderer_get_Area(frame__.stack0_0__);
    stack1_3__ = 0;
    if (stack0_5__ < stack1_3__) goto IL_0c32;
    frame__.stack0_23__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Celeste_MountainRenderer_get_Area(frame__.stack1_0__);
    frame__.stack0_24__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_23__, stack1_3__);
    stack0_8__ = &frame__.stack0_24__->MountainIdle;
    stack0_11__ = stack0_8__->Target;
    target = stack0_11__;
    stack0_11__ = val13;
    stack1_1__ = 0.05f;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack0_11__, stack1_1__);
    val15 = stack0_11__;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_get_Up();
    stack1_1__ = 0.05f;
    stack0_11__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack0_11__, stack1_1__);
    val16 = stack0_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    System_Collections_Generic_List_VertexPositionColor__Clear(frame__.stack0_25__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    stack1_7__ = target;
    stack2_4__ = val15;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = val16;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_11__ = Microsoft_Xna_Framework_Color_get_Red();
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack1_13__, stack1_7__, stack2_11__);
    System_Collections_Generic_List_VertexPositionColor__Add__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_25__, stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    stack1_7__ = target;
    stack2_4__ = val15;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = val16;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_11__ = Microsoft_Xna_Framework_Color_get_Red();
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack1_13__, stack1_7__, stack2_11__);
    System_Collections_Generic_List_VertexPositionColor__Add__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_25__, stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    stack1_7__ = target;
    stack2_4__ = val15;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = val16;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_11__ = Microsoft_Xna_Framework_Color_get_Red();
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack1_13__, stack1_7__, stack2_11__);
    System_Collections_Generic_List_VertexPositionColor__Add__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_25__, stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    stack1_7__ = target;
    stack2_4__ = val15;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = val16;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_11__ = Microsoft_Xna_Framework_Color_get_Red();
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack1_13__, stack1_7__, stack2_11__);
    System_Collections_Generic_List_VertexPositionColor__Add__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_25__, stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    stack1_7__ = target;
    stack2_4__ = val15;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = val16;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_11__ = Microsoft_Xna_Framework_Color_get_Red();
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack1_13__, stack1_7__, stack2_11__);
    System_Collections_Generic_List_VertexPositionColor__Add__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_25__, stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    stack1_7__ = target;
    stack2_4__ = val15;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = val16;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_11__ = Microsoft_Xna_Framework_Color_get_Red();
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack1_13__, stack1_7__, stack2_11__);
    System_Collections_Generic_List_VertexPositionColor__Add__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_25__, stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    stack1_7__ = target;
    stack2_4__ = val15;
    stack3_2__ = 0.25f;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = val16;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_11__ = Microsoft_Xna_Framework_Color_get_Red();
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack1_13__, stack1_7__, stack2_11__);
    System_Collections_Generic_List_VertexPositionColor__Add__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_25__, stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    stack1_7__ = target;
    stack2_4__ = val15;
    stack3_2__ = 0.25f;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = val16;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_11__ = Microsoft_Xna_Framework_Color_get_Red();
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack1_13__, stack1_7__, stack2_11__);
    System_Collections_Generic_List_VertexPositionColor__Add__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_25__, stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    stack1_7__ = target;
    stack2_4__ = val15;
    stack3_2__ = 0.25f;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_get_Down();
    stack3_2__ = 100.0f;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_11__ = Microsoft_Xna_Framework_Color_get_Red();
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack1_13__, stack1_7__, stack2_11__);
    System_Collections_Generic_List_VertexPositionColor__Add__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_25__, stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    stack1_7__ = target;
    stack2_4__ = val15;
    stack3_2__ = 0.25f;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = val16;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_11__ = Microsoft_Xna_Framework_Color_get_Red();
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack1_13__, stack1_7__, stack2_11__);
    System_Collections_Generic_List_VertexPositionColor__Add__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_25__, stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    stack1_7__ = target;
    stack2_4__ = val15;
    stack3_2__ = 0.25f;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_get_Down();
    stack3_2__ = 100.0f;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_11__ = Microsoft_Xna_Framework_Color_get_Red();
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack1_13__, stack1_7__, stack2_11__);
    System_Collections_Generic_List_VertexPositionColor__Add__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_25__, stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack0_25__ = frame__.stack0_1__->DebugPoints;
    stack1_7__ = target;
    stack2_4__ = val15;
    stack3_2__ = 0.25f;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_get_Down();
    stack3_2__ = 100.0f;
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_4__, stack3_2__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_7__, stack2_4__);
    stack2_11__ = Microsoft_Xna_Framework_Color_get_Red();
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(&stack1_13__, stack1_7__, stack2_11__);
    System_Collections_Generic_List_VertexPositionColor__Add__Microsoft_Xna_Framework_Graphics_VertexPositionColor(frame__.stack0_25__, stack1_13__);
IL_0c32:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->door;
    frame__.stack2_2__ = this__;
    stack2_9__ = Celeste_MountainRenderer_get_Area(frame__.stack2_2__);
    stack3_10__ = 9;
    if (stack2_9__ != stack3_10__) goto IL_0c4b;
    frame__.stack2_2__ = this__;
    stack2_10__ = frame__.stack2_2__->rotateAroundCenter;
    if (stack2_10__ == false) goto IL_0c4e;
IL_0c4b:
    stack2_9__ = 0;
    goto IL_0c4f;
IL_0c4e:
    stack2_9__ = 1;
IL_0c4f:
    stack2_0__ = (float)stack2_9__;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = 1.0f;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_0__->door = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack1_7__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    stack2_0__ = -1.5f;
    stack3_2__ = 1.5f;
    stack4_1__ = 1.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_4__, stack2_0__, stack3_2__, stack4_1__);
    stack2_4__ = Microsoft_Xna_Framework_Vector3_op_UnaryNegation__Microsoft_Xna_Framework_Vector3(stack2_4__);
    frame__.stack3_12__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_4__ = this__;
    stack4_1__ = frame__.stack4_4__->door;
    stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_12__, stack4_1__);
    stack1_7__ = Microsoft_Xna_Framework_Vector3_Lerp__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(stack1_7__, stack2_4__, stack3_2__);
    frame__.stack0_1__->CoreWallPosition = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->Model;
    stack1_1__ = frame__.stack1_8__->NearFogAlpha;
    frame__.stack2_2__ = this__;
    stack2_10__ = frame__.stack2_2__->ForceNearFog;
    if (stack2_10__ != false) goto IL_0cc7;
    frame__.stack2_2__ = this__;
    stack2_10__ = frame__.stack2_2__->rotateAroundCenter;
    if (stack2_10__ != false) goto IL_0cc7;
    stack2_9__ = 0;
    goto IL_0cc8;
IL_0cc7:
    stack2_9__ = 1;
IL_0cc8:
    stack2_0__ = (float)stack2_9__;
    frame__.stack3_0__ = this__;
    stack3_9__ = frame__.stack3_0__->rotateAroundCenter;
    if (stack3_9__ != false) goto IL_0cd4;
    stack3_10__ = 4;
    goto IL_0cd5;
IL_0cd4:
    stack3_10__ = 1;
IL_0cd5:
    stack3_2__ = (float)stack3_10__;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_1__->NearFogAlpha = stack1_1__;
    stack0_26__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_3__ = 1;
    if (stack0_26__ != stack1_3__) goto IL_0d65;
    frame__.stack0_12__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 80;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_12__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0d0a;
    frame__.stack0_0__ = this__;
    frame__.stack0_27__ = Celeste_MountainRenderer_GetCameraString(frame__.stack0_0__);
    System_Console_WriteLine__System_String(frame__.stack0_27__);
IL_0d0a:
    frame__.stack0_12__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 113;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_12__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0d24;
    stack0_5__ = 1;
    stack1_14__ = NULL;
    frame__.stack0_28__ = il2c_get_uninitialized_object(Celeste_OverworldLoader);
    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(frame__.stack0_28__, (Celeste_Overworld_StartMode)stack0_5__, (Celeste_HiresSnow*)stack1_14__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_28__);
IL_0d24:
    frame__.stack0_12__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 32;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_12__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0d41;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_15__ = frame__.stack1_0__->inFreeCameraDebugMode;
    stack2_9__ = 0;
    stack1_3__ = (int32_t)stack1_15__ == (int32_t)stack2_9__;
    frame__.stack0_0__->inFreeCameraDebugMode = (bool)stack1_3__;
IL_0d41:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack1_0__ = this__;
    stack1_15__ = frame__.stack1_0__->inFreeCameraDebugMode;
    frame__.stack0_1__->DrawDebugPoints = stack1_15__;
    frame__.stack0_12__ = Monocle_MInput_get_Keyboard();
    stack1_3__ = 112;
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_12__, (Microsoft_Xna_Framework_Input_Keys)stack1_3__);
    if (stack0_2__ == false) goto IL_0d65;
    Celeste_AreaData_ReloadMountainViews();
IL_0d65:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.GetBetween(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Celeste_MountainRenderer_GetBetween__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(Celeste_MountainRenderer* this__, Microsoft_Xna_Framework_Vector3 from, Microsoft_Xna_Framework_Vector3 to, float ease)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 from2;
    memset(&from2, 0x00, sizeof from2);
    Microsoft_Xna_Framework_Vector2 from3;
    memset(&from3, 0x00, sizeof from3);
    float endAngle = 0.0f;
    float num = 0.0f;
    float num2 = 0.0f;
    float length = 0.0f;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector3 stack0_3__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    Microsoft_Xna_Framework_Vector3 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector3 stack3_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &from2;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &from2;
    stack1_0__ = from;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = from;
    stack2_1__ = stack2_0__.Z;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_1__, stack2_1__);
    stack0_0__ = &from3;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &from3;
    stack1_0__ = to;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = to;
    stack2_1__ = stack2_0__.Z;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_1__, stack2_1__);
    stack0_1__ = from2;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    stack1_2__ = from3;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack1_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    endAngle = stack1_1__;
    stack1_1__ = endAngle;
    stack2_1__ = ease;
    stack0_2__ = Monocle_Calc_AngleLerp__System_Single_System_Single_System_Single(stack0_2__, stack1_1__, stack2_1__);
    stack1_3__ = &from2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Length(stack1_3__);
    num = stack1_1__;
    stack1_3__ = &from3;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Length(stack1_3__);
    num2 = stack1_1__;
    stack1_1__ = num;
    stack2_1__ = num2;
    stack3_0__ = num;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = ease;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    length = stack1_1__;
    stack1_0__ = from;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = to;
    stack2_1__ = stack2_0__.Y;
    stack3_1__ = from;
    stack3_0__ = stack3_1__.Y;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = ease;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    num3 = stack1_1__;
    stack1_1__ = length;
    stack0_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_2__, stack1_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_1__);
    val = stack0_1__;
    stack0_1__ = val;
    stack0_2__ = stack0_1__.X;
    stack1_1__ = num3;
    stack2_2__ = val;
    stack2_1__ = stack2_2__.Y;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_3__, stack0_2__, stack1_1__, stack2_1__);
    il2c_return_with_value(stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MountainRenderer.BeforeRender(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
    Celeste_MountainModel* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_MountainRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainRenderer_BeforeRender__Monocle_Scene(Celeste_MountainRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    frame__.stack1_0__ = scene;
    Celeste_MountainModel_BeforeRender__Monocle_Scene(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MountainRenderer.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_3__;
    Celeste_MountainModel* stack0_4__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_5__;
    Monocle_Atlas* stack0_6__;
    Monocle_MTexture* stack0_7__;
    System_String* stack0_8__;
    il2c_arraytype(System_String)* stack0_9__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_2__;
    il2c_arraytype(System_String)* stack1_6__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    System_String* stack3_3__;
} Celeste_MountainRenderer_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainRenderer_Render__Monocle_Scene(Celeste_MountainRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __t0 = 0LL;
    int64_t __t1 = 0LL;
    int64_t __t2 = 0LL;
    int64_t local3__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    int64_t stack0_2__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    int64_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Color stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int64_t stack3_4__;
    int64_t* stack3_5__;
    untyped_ptr stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    int64_t stack4_3__;
    untyped_ptr stack5_0__;
    float stack5_1__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Color stack6_1__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_000b;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_0010;
IL_000b:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0010:
    __t0 = stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Model;
    frame__.stack1_0__ = scene;
    Celeste_MountainModel_Render__Monocle_Scene(frame__.stack0_4__, frame__.stack1_0__);
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0028;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_002d;
IL_0028:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_002d:
    __t1 = stack0_2__;
    frame__.stack0_5__ = Monocle_Draw_get_SpriteBatch();
    stack1_1__ = 1;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_NonPremultiplied_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_5__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, frame__.stack2_0__, frame__.stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_6__ = *Celeste_OVR_Atlas_REF__;
    frame__.stack1_2__ = Scan_string3609__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_2__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_1__ = 0.2f;
    stack3_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_1__, stack4_1__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_7__, stack1_3__, stack2_1__, stack3_1__);
    frame__.stack0_5__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_5__);
    frame__.stack0_3__ = this__;
    stack0_0__ = frame__.stack0_3__->inFreeCameraDebugMode;
    if (stack0_0__ == false) goto IL_00f8;
    frame__.stack0_5__ = Monocle_Draw_get_SpriteBatch();
    stack1_1__ = 1;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_NonPremultiplied_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_5__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, frame__.stack2_0__, frame__.stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_3__ = this__;
    frame__.stack0_8__ = Celeste_MountainRenderer_GetCameraString(frame__.stack0_3__);
    stack1_4__ = 8.0f;
    stack2_2__ = 8.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_4__, stack2_2__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.75f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_1__ = 2.0f;
    stack6_1__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_3__, stack2_1__, stack3_2__, stack4_2__, stack5_1__, stack6_1__);
    frame__.stack0_5__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_5__);
IL_00f8:
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ != false) goto IL_0103;
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    goto IL_0108;
IL_0103:
    stack0_2__ = System_Diagnostics_Stopwatch_GetTimestamp();
IL_0108:
    __t2 = stack0_2__;
    stack0_0__ = *Monocle_Engine_PspLog_REF__;
    if (stack0_0__ == false) goto IL_016d;
    stack0_2__ = __t2;
    stack1_5__ = __t0;
    stack0_2__ = stack0_2__ - stack1_5__;
    stack1_1__ = 6000;
    stack1_5__ = (int64_t)stack1_1__;
    if (stack0_2__ < stack1_5__) goto IL_016d;
    stack0_1__ = 6;
    frame__.stack0_9__ = il2c_new_array(System_String, stack0_1__);
    frame__.stack1_6__ = frame__.stack0_9__;
    stack2_3__ = 0;
    frame__.stack3_3__ = Scan_string3610__;
    il2c_array_item(frame__.stack1_6__, System_String*, stack2_3__) = frame__.stack3_3__;
    frame__.stack1_6__ = frame__.stack0_9__;
    stack2_3__ = 1;
    stack3_4__ = __t2;
    stack4_3__ = __t0;
    stack3_4__ = stack3_4__ - stack4_3__;
    local3__ = stack3_4__;
    stack3_5__ = &local3__;
    frame__.stack3_3__ = System_Int64_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_6__, System_String*, stack2_3__) = frame__.stack3_3__;
    frame__.stack1_6__ = frame__.stack0_9__;
    stack2_3__ = 2;
    frame__.stack3_3__ = Scan_string3611__;
    il2c_array_item(frame__.stack1_6__, System_String*, stack2_3__) = frame__.stack3_3__;
    frame__.stack1_6__ = frame__.stack0_9__;
    stack2_3__ = 3;
    stack3_4__ = __t1;
    stack4_3__ = __t0;
    stack3_4__ = stack3_4__ - stack4_3__;
    local3__ = stack3_4__;
    stack3_5__ = &local3__;
    frame__.stack3_3__ = System_Int64_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_6__, System_String*, stack2_3__) = frame__.stack3_3__;
    frame__.stack1_6__ = frame__.stack0_9__;
    stack2_3__ = 4;
    frame__.stack3_3__ = Scan_string3612__;
    il2c_array_item(frame__.stack1_6__, System_String*, stack2_3__) = frame__.stack3_3__;
    frame__.stack1_6__ = frame__.stack0_9__;
    stack2_3__ = 5;
    stack3_4__ = __t2;
    stack4_3__ = __t1;
    stack3_4__ = stack3_4__ - stack4_3__;
    local3__ = stack3_4__;
    stack3_5__ = &local3__;
    frame__.stack3_3__ = System_Int64_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_6__, System_String*, stack2_3__) = frame__.stack3_3__;
    frame__.stack0_8__ = System_String_Concat__System_Array__System_String(frame__.stack0_9__);
    System_Console_WriteLine__System_String(frame__.stack0_8__);
IL_016d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.SnapCamera(System.Int32,Celeste.MountainCamera,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_SnapCamera__System_Int32_Celeste_MountainCamera_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
    Celeste_MountainModel* stack0_1__;
} Celeste_MountainRenderer_SnapCamera__System_Int32_Celeste_MountainCamera_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainRenderer_SnapCamera__System_Int32_Celeste_MountainCamera_System_Boolean(Celeste_MountainRenderer* this__, int32_t area, Celeste_MountainCamera transform, bool targetRotate)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_1__;
    Celeste_MountainCamera stack1_2__;
    float stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_SnapCamera__System_Int32_Celeste_MountainCamera_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = area;
    Celeste_MountainRenderer_set_Area__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Celeste_MountainRenderer_set_Animating__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->rotateAroundCenter = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = targetRotate;
    frame__.stack0_0__->rotateAroundTarget = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack1_2__ = transform;
    frame__.stack0_1__->Camera = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = transform;
    frame__.stack0_0__->easeCameraFrom = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = transform;
    frame__.stack0_0__->easeCameraTo = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = transform;
    frame__.stack0_0__->UntiltedCamera = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack0_0__->percent = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.SnapState(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_SnapState__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
    Celeste_MountainModel* stack0_1__;
} Celeste_MountainRenderer_SnapState__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainRenderer_SnapState__System_Int32(Celeste_MountainRenderer* this__, int32_t state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_SnapState__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack1_0__ = state;
    Celeste_MountainModel_SnapState__System_Int32(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.EaseCamera(System.Int32,Celeste.MountainCamera,System.Nullable(Single),System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
    Celeste_MountainRenderer* stack1_1__;
    Celeste_MountainModel* stack1_5__;
    Celeste_MountainRenderer* stack2_1__;
    Celeste_MountainRenderer* stack3_0__;
} Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(Celeste_MountainRenderer* this__, int32_t area, Celeste_MountainCamera transform, System_Nullable_Single_ duration, bool nearTarget, bool targetRotate)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float radiansB = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Vector3 between;
    memset(&between, 0x00, sizeof between);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector3 val3;
    memset(&val3, 0x00, sizeof val3);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    Celeste_MountainCamera* stack0_3__;
    Microsoft_Xna_Framework_Quaternion stack0_4__;
    Microsoft_Xna_Framework_Vector3 stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector3* stack0_8__;
    System_Nullable_Single_* stack0_9__;
    int32_t stack1_0__;
    float stack1_2__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Celeste_MountainCamera stack1_6__;
    Celeste_MountainCamera* stack1_7__;
    Microsoft_Xna_Framework_Vector3 stack1_8__;
    Microsoft_Xna_Framework_Vector3* stack1_9__;
    System_Nullable_Single_* stack1_10__;
    int32_t stack2_0__;
    Celeste_MountainCamera* stack2_2__;
    Microsoft_Xna_Framework_Vector3 stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    Celeste_MountainCamera stack2_6__;
    Celeste_MountainCamera* stack3_1__;
    Microsoft_Xna_Framework_Vector3 stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    Celeste_MountainCamera stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_MountainRenderer_get_Area(frame__.stack0_0__);
    stack1_0__ = area;
    if (stack0_1__ == stack1_0__) goto IL_001a;
    stack0_1__ = area;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Celeste_MountainRenderer_get_Area(frame__.stack1_1__);
    stack2_0__ = area;
    Celeste_MountainRenderer_PlayWhoosh__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = area;
    Celeste_MountainRenderer_set_Area__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->percent = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Celeste_MountainRenderer_set_Animating__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->rotateAroundCenter = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = targetRotate;
    frame__.stack0_0__->rotateAroundTarget = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->userOffset = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->Model;
    stack1_6__ = frame__.stack1_5__->Camera;
    frame__.stack0_0__->easeCameraFrom = stack1_6__;
    stack0_2__ = nearTarget;
    if (stack0_2__ == false) goto IL_00a7;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->easeCameraFrom;
    frame__.stack1_1__ = this__;
    stack1_7__ = &frame__.stack1_1__->easeCameraFrom;
    stack1_8__ = stack1_7__->Position;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->easeCameraFrom;
    stack2_3__ = stack2_2__->Target;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->easeCameraFrom;
    stack3_2__ = stack3_1__->Position;
    stack2_3__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack2_3__, stack3_2__);
    stack2_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector3(stack2_3__);
    stack3_3__ = 0.5f;
    stack2_3__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack2_3__, stack3_3__);
    stack1_8__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_8__, stack2_3__);
    stack0_3__->Target = stack1_8__;
IL_00a7:
    frame__.stack0_0__ = this__;
    stack1_6__ = transform;
    frame__.stack0_0__->easeCameraTo = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->easeCameraFrom;
    stack0_4__ = stack0_3__->Rotation;
    stack0_5__ = Monocle_QuaternionExt_Forward__Microsoft_Xna_Framework_Quaternion(stack0_4__);
    stack0_6__ = Monocle_Calc_XZ__Microsoft_Xna_Framework_Vector3(stack0_5__);
    stack0_7__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_6__);
    num = stack0_7__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->easeCameraTo;
    stack0_4__ = stack0_3__->Rotation;
    stack0_5__ = Monocle_QuaternionExt_Forward__Microsoft_Xna_Framework_Quaternion(stack0_4__);
    stack0_6__ = Monocle_Calc_XZ__Microsoft_Xna_Framework_Vector3(stack0_5__);
    stack0_7__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_6__);
    radiansB = stack0_7__;
    stack0_7__ = num;
    stack1_2__ = radiansB;
    stack0_7__ = Monocle_Calc_AngleDiff__System_Single_System_Single(stack0_7__, stack1_2__);
    num2 = stack0_7__;
    stack0_7__ = num2;
    stack0_1__ = System_Math_Sign__System_Single(stack0_7__);
    stack0_1__ = -stack0_1__;
    stack0_7__ = (float)stack0_1__;
    stack1_2__ = 6.2831855f;
    stack2_4__ = num2;
    stack2_4__ = System_Math_Abs__System_Single(stack2_4__);
    stack1_2__ = stack1_2__ - stack2_4__;
    stack0_7__ = stack0_7__ * stack1_2__;
    num3 = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_7__ = &frame__.stack1_1__->easeCameraFrom;
    stack1_8__ = stack1_7__->Position;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->easeCameraTo;
    stack2_3__ = stack2_2__->Position;
    stack3_3__ = 0.5f;
    stack0_5__ = Celeste_MountainRenderer_GetBetween__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(frame__.stack0_0__, stack1_8__, stack2_3__, stack3_3__);
    between = stack0_5__;
    stack0_7__ = num;
    stack1_2__ = num;
    stack2_4__ = num2;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack2_4__ = 0.5f;
    stack0_7__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_7__, stack1_2__, stack2_4__);
    stack1_2__ = 1.0f;
    stack0_6__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_7__, stack1_2__);
    val = stack0_6__;
    stack0_7__ = num;
    stack1_2__ = num;
    stack2_4__ = num3;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack2_4__ = 0.5f;
    stack0_7__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_7__, stack1_2__, stack2_4__);
    stack1_2__ = 1.0f;
    stack0_6__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_7__, stack1_2__);
    val2 = stack0_6__;
    stack0_5__ = between;
    stack1_4__ = val;
    stack1_2__ = stack1_4__.X;
    stack2_4__ = 0.0f;
    stack3_4__ = val;
    stack3_3__ = stack3_4__.Y;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_8__, stack1_2__, stack2_4__, stack3_3__);
    stack0_5__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_5__, stack1_8__);
    val3 = stack0_5__;
    stack0_8__ = &val3;
    stack0_7__ = Microsoft_Xna_Framework_Vector3_Length(stack0_8__);
    stack1_8__ = between;
    stack2_5__ = val2;
    stack2_4__ = stack2_5__.X;
    stack3_3__ = 0.0f;
    stack4_0__ = val2;
    stack4_1__ = stack4_0__.Y;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_3__, stack2_4__, stack3_3__, stack4_1__);
    stack1_8__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_8__, stack2_3__);
    val3 = stack1_8__;
    stack1_9__ = &val3;
    stack1_2__ = Microsoft_Xna_Framework_Vector3_Length(stack1_9__);
    if (!(stack0_7__ < stack1_2__)) goto IL_01b6;
    frame__.stack0_0__ = this__;
    stack1_2__ = num;
    stack2_4__ = num2;
    stack1_2__ = stack1_2__ + stack2_4__;
    frame__.stack0_0__->easeCameraRotationAngleTo = stack1_2__;
    goto IL_01bf;
IL_01b6:
    frame__.stack0_0__ = this__;
    stack1_2__ = num;
    stack2_4__ = num3;
    stack1_2__ = stack1_2__ + stack2_4__;
    frame__.stack0_0__->easeCameraRotationAngleTo = stack1_2__;
IL_01bf:
    stack0_9__ = &duration;
    stack0_2__ = System_Nullable_Single__get_HasValue(stack0_9__);
    if (stack0_2__ != false) goto IL_01e2;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = this__;
    stack2_6__ = frame__.stack2_1__->easeCameraFrom;
    frame__.stack3_0__ = this__;
    stack3_5__ = frame__.stack3_0__->easeCameraTo;
    stack1_2__ = Celeste_MountainRenderer_GetDuration__Celeste_MountainCamera_Celeste_MountainCamera(frame__.stack1_1__, stack2_6__, stack3_5__);
    frame__.stack0_0__->duration = stack1_2__;
    goto IL_01ef;
IL_01e2:
    frame__.stack0_0__ = this__;
    stack1_10__ = &duration;
    stack1_2__ = System_Nullable_Single__get_Value(stack1_10__);
    frame__.stack0_0__->duration = stack1_2__;
IL_01ef:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->duration;
    il2c_return_unlink_with_value(&frame__, stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.EaseState(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_EaseState__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_MountainRenderer_EaseState__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainRenderer_EaseState__System_Int32(Celeste_MountainRenderer* this__, int32_t state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_EaseState__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3613__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.GotoRotationMode()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_GotoRotationMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
    Celeste_MountainModel* stack0_2__;
    Celeste_MountainRenderer* stack1_1__;
    Celeste_MountainModel* stack1_2__;
    Celeste_MountainRenderer* stack2_0__;
    Celeste_MountainModel* stack2_1__;
} Celeste_MountainRenderer_GotoRotationMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainRenderer_GotoRotationMode(Celeste_MountainRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    Celeste_MountainCamera* stack1_3__;
    Microsoft_Xna_Framework_Vector3* stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Celeste_MountainCamera* stack2_2__;
    Microsoft_Xna_Framework_Vector3* stack2_3__;
    float stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_GotoRotationMode_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->rotateAroundCenter;
    if (stack0_1__ != false) goto IL_0055;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->rotateAroundCenter = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Model;
    stack1_3__ = &frame__.stack1_2__->Camera;
    stack1_4__ = &stack1_3__->Position;
    stack1_5__ = stack1_4__->X;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Model;
    stack2_2__ = &frame__.stack2_1__->Camera;
    stack2_3__ = &stack2_2__->Position;
    stack2_4__ = stack2_3__->Z;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_5__, stack2_4__);
    stack1_5__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_6__);
    frame__.stack0_0__->rotateTimer = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Model;
    stack1_0__ = 0;
    Celeste_MountainModel_EaseState__System_Int32(frame__.stack0_2__, stack1_0__);
IL_0055:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.GetDuration(Celeste.MountainCamera,Celeste.MountainCamera)

//-------------------
// [3-2] Function body:

float Celeste_MountainRenderer_GetDuration__Celeste_MountainCamera_Celeste_MountainCamera(Celeste_MountainRenderer* this__, Celeste_MountainCamera from, Celeste_MountainCamera to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector3 val;
    memset(&val, 0x00, sizeof val);
    double local1__ = 0.0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MountainCamera stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    double stack0_4__;
    Celeste_MountainCamera stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector3* stack1_4__;
    double stack1_5__;
    Celeste_MountainCamera stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    double stack2_4__;
    Celeste_MountainCamera stack3_0__;
    Microsoft_Xna_Framework_Vector3 stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = from;
    stack0_1__ = stack0_0__.Position;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = from;
    stack1_1__ = stack1_0__.Position;
    stack1_2__ = stack1_1__.Z;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_3__, stack0_2__, stack1_2__);
    stack1_0__ = from;
    stack1_1__ = stack1_0__.Target;
    stack1_2__ = stack1_1__.X;
    stack2_0__ = from;
    stack2_1__ = stack2_0__.Target;
    stack2_2__ = stack2_1__.Z;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__);
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_3__);
    stack1_0__ = to;
    stack1_1__ = stack1_0__.Position;
    stack1_2__ = stack1_1__.X;
    stack2_0__ = to;
    stack2_1__ = stack2_0__.Position;
    stack2_2__ = stack2_1__.Z;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__);
    stack2_0__ = to;
    stack2_1__ = stack2_0__.Target;
    stack2_2__ = stack2_1__.X;
    stack3_0__ = to;
    stack3_1__ = stack3_0__.Target;
    stack3_2__ = stack3_1__.Z;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__);
    stack1_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_3__);
    stack0_2__ = Monocle_Calc_AngleDiff__System_Single_System_Single(stack0_2__, stack1_2__);
    stack1_0__ = from;
    stack1_1__ = stack1_0__.Position;
    stack2_0__ = to;
    stack2_1__ = stack2_0__.Position;
    stack1_1__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_1__, stack2_1__);
    val = stack1_1__;
    stack1_4__ = &val;
    stack1_2__ = Microsoft_Xna_Framework_Vector3_Length(stack1_4__);
    stack1_5__ = (double)stack1_2__;
    stack1_5__ = System_Math_Sqrt__System_Double(stack1_5__);
    stack2_4__ = 3.0;
    stack1_5__ = (double)stack1_5__ / (double)stack2_4__;
    local1__ = stack1_5__;
    stack0_2__ = System_Math_Abs__System_Single(stack0_2__);
    stack1_2__ = 0.5f;
    stack0_2__ = stack0_2__ * stack1_2__;
    stack0_4__ = (double)stack0_2__;
    stack1_5__ = local1__;
    stack0_4__ = System_Math_Max__System_Double_System_Double(stack0_4__, stack1_5__);
    stack1_5__ = 0.699999988079071;
    stack0_4__ = (double)stack0_4__ * (double)stack1_5__;
    stack0_2__ = (float)stack0_4__;
    stack1_2__ = 0.3f;
    stack2_2__ = 1.1f;
    stack0_2__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack0_2__, stack1_2__, stack2_2__);
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.PlayWhoosh(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_PlayWhoosh__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_3__;
} Celeste_MountainRenderer_PlayWhoosh__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainRenderer_PlayWhoosh__System_Int32_System_Int32(Celeste_MountainRenderer* this__, int32_t from, int32_t to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_PlayWhoosh__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string18__;
    frame__.text = frame__.stack0_0__;
    stack0_1__ = from;
    if (stack0_1__ != 0) goto IL_0018;
    stack0_1__ = to;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0018;
    frame__.stack0_0__ = Scan_string3614__;
    frame__.text = frame__.stack0_0__;
    goto IL_00e2;
IL_0018:
    stack0_1__ = from;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_002a;
    stack0_1__ = to;
    if (stack0_1__ != 0) goto IL_002a;
    frame__.stack0_0__ = Scan_string3615__;
    frame__.text = frame__.stack0_0__;
    goto IL_00e2;
IL_002a:
    stack0_1__ = from;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_003d;
    stack0_1__ = to;
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_003d;
    frame__.stack0_0__ = Scan_string3616__;
    frame__.text = frame__.stack0_0__;
    goto IL_00e2;
IL_003d:
    stack0_1__ = from;
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_0050;
    stack0_1__ = to;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0050;
    frame__.stack0_0__ = Scan_string3617__;
    frame__.text = frame__.stack0_0__;
    goto IL_00e2;
IL_0050:
    stack0_1__ = from;
    stack1_0__ = to;
    if (stack0_1__ >= stack1_0__) goto IL_0067;
    stack0_1__ = from;
    stack1_0__ = 1;
    if (stack0_1__ <= stack1_0__) goto IL_0067;
    stack0_1__ = from;
    stack1_0__ = 7;
    if (stack0_1__ >= stack1_0__) goto IL_0067;
    frame__.stack0_0__ = Scan_string3618__;
    frame__.text = frame__.stack0_0__;
    goto IL_00e2;
IL_0067:
    stack0_1__ = from;
    stack1_0__ = to;
    if (stack0_1__ <= stack1_0__) goto IL_007e;
    stack0_1__ = from;
    stack1_0__ = 2;
    if (stack0_1__ <= stack1_0__) goto IL_007e;
    stack0_1__ = from;
    stack1_0__ = 8;
    if (stack0_1__ >= stack1_0__) goto IL_007e;
    frame__.stack0_0__ = Scan_string3619__;
    frame__.text = frame__.stack0_0__;
    goto IL_00e2;
IL_007e:
    stack0_1__ = from;
    stack1_0__ = 7;
    if (stack0_1__ != stack1_0__) goto IL_008e;
    stack0_1__ = to;
    stack1_0__ = 8;
    if (stack0_1__ != stack1_0__) goto IL_008e;
    frame__.stack0_0__ = Scan_string3620__;
    frame__.text = frame__.stack0_0__;
    goto IL_00e2;
IL_008e:
    stack0_1__ = from;
    stack1_0__ = 8;
    if (stack0_1__ != stack1_0__) goto IL_009e;
    stack0_1__ = to;
    stack1_0__ = 7;
    if (stack0_1__ != stack1_0__) goto IL_009e;
    frame__.stack0_0__ = Scan_string3621__;
    frame__.text = frame__.stack0_0__;
    goto IL_00e2;
IL_009e:
    stack0_1__ = from;
    stack1_0__ = 8;
    if (stack0_1__ != stack1_0__) goto IL_00af;
    stack0_1__ = to;
    stack1_0__ = 9;
    if (stack0_1__ != stack1_0__) goto IL_00af;
    frame__.stack0_0__ = Scan_string3616__;
    frame__.text = frame__.stack0_0__;
    goto IL_00e2;
IL_00af:
    stack0_1__ = from;
    stack1_0__ = 9;
    if (stack0_1__ != stack1_0__) goto IL_00c0;
    stack0_1__ = to;
    stack1_0__ = 8;
    if (stack0_1__ != stack1_0__) goto IL_00c0;
    frame__.stack0_0__ = Scan_string3617__;
    frame__.text = frame__.stack0_0__;
    goto IL_00e2;
IL_00c0:
    stack0_1__ = from;
    stack1_0__ = 9;
    if (stack0_1__ != stack1_0__) goto IL_00d2;
    stack0_1__ = to;
    stack1_0__ = 10;
    if (stack0_1__ != stack1_0__) goto IL_00d2;
    frame__.stack0_0__ = Scan_string3620__;
    frame__.text = frame__.stack0_0__;
    goto IL_00e2;
IL_00d2:
    stack0_1__ = from;
    stack1_0__ = 10;
    if (stack0_1__ != stack1_0__) goto IL_00e2;
    stack0_1__ = to;
    stack1_0__ = 9;
    if (stack0_1__ != stack1_0__) goto IL_00e2;
    frame__.stack0_0__ = Scan_string3621__;
    frame__.text = frame__.stack0_0__;
IL_00e2:
    frame__.stack0_0__ = frame__.text;
    stack0_2__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_2__ != false) goto IL_00f1;
    frame__.stack0_0__ = frame__.text;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
IL_00f1:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer.GetCameraString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainRenderer_GetCameraString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* stack0_0__;
    Celeste_MountainModel* stack0_1__;
    il2c_arraytype(System_String)* stack0_5__;
    System_String* stack0_6__;
    il2c_arraytype(System_String)* stack1_1__;
    Celeste_MountainRenderer* stack2_0__;
    Celeste_MountainModel* stack2_1__;
    System_String* stack3_0__;
    System_String* stack4_0__;
} Celeste_MountainRenderer_GetCameraString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_MountainRenderer_GetCameraString(Celeste_MountainRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector3 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector3 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MountainCamera* stack0_2__;
    Microsoft_Xna_Framework_Vector3 stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    Celeste_MountainCamera* stack2_2__;
    Microsoft_Xna_Framework_Quaternion stack2_3__;
    float stack2_4__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Vector3* stack3_1__;
    float* stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainRenderer_GetCameraString_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Model;
    stack0_2__ = &frame__.stack0_1__->Camera;
    stack0_3__ = stack0_2__->Position;
    position = stack0_3__;
    stack0_3__ = position;
    stack1_0__ = Microsoft_Xna_Framework_Vector3_get_Forward();
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Model;
    stack2_2__ = &frame__.stack2_1__->Camera;
    stack2_3__ = stack2_2__->Rotation;
    stack2_3__ = Monocle_QuaternionExt_Conjugated__Microsoft_Xna_Framework_Quaternion(stack2_3__);
    stack1_0__ = Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Quaternion(stack1_0__, stack2_3__);
    stack2_4__ = 2.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(stack1_0__, stack2_4__);
    stack0_3__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_3__, stack1_0__);
    val = stack0_3__;
    stack0_4__ = 13;
    frame__.stack0_5__ = il2c_new_array(System_String, stack0_4__);
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 0;
    frame__.stack3_0__ = Scan_string3622__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 1;
    stack3_1__ = &position;
    stack3_2__ = &stack3_1__->X;
    frame__.stack4_0__ = Scan_string3623__;
    frame__.stack3_0__ = System_Single_ToString__System_String(stack3_2__, frame__.stack4_0__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 2;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 3;
    stack3_1__ = &position;
    stack3_2__ = &stack3_1__->Y;
    frame__.stack4_0__ = Scan_string3623__;
    frame__.stack3_0__ = System_Single_ToString__System_String(stack3_2__, frame__.stack4_0__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 4;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 5;
    stack3_1__ = &position;
    stack3_2__ = &stack3_1__->Z;
    frame__.stack4_0__ = Scan_string3623__;
    frame__.stack3_0__ = System_Single_ToString__System_String(stack3_2__, frame__.stack4_0__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 6;
    frame__.stack3_0__ = Scan_string3624__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 7;
    stack3_1__ = &val;
    stack3_2__ = &stack3_1__->X;
    frame__.stack4_0__ = Scan_string3623__;
    frame__.stack3_0__ = System_Single_ToString__System_String(stack3_2__, frame__.stack4_0__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 8;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 9;
    stack3_1__ = &val;
    stack3_2__ = &stack3_1__->Y;
    frame__.stack4_0__ = Scan_string3623__;
    frame__.stack3_0__ = System_Single_ToString__System_String(stack3_2__, frame__.stack4_0__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 10;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 11;
    stack3_1__ = &val;
    stack3_2__ = &stack3_1__->Z;
    frame__.stack4_0__ = Scan_string3623__;
    frame__.stack3_0__ = System_Single_ToString__System_String(stack3_2__, frame__.stack4_0__);
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack1_1__ = frame__.stack0_5__;
    stack2_5__ = 12;
    frame__.stack3_0__ = Scan_string238__;
    il2c_array_item(frame__.stack1_1__, System_String*, stack2_5__) = frame__.stack3_0__;
    frame__.stack0_6__ = System_String_Concat__System_Array__System_String(frame__.stack0_5__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.MountainRenderer..cctor()

//-------------------
// [3-2] Function body:

void Celeste_MountainRenderer__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack0_1__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = 7.0f;
    stack2_0__ = 0.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Celeste_MountainRenderer_RotateLookAt = stack0_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MountainRenderer_VTABLE_DECL__ Celeste_MountainRenderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_MountainRenderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_MountainRenderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_MountainRenderer_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MountainRenderer, "Celeste.MountainRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_MountainRenderer), Monocle_Renderer, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainRenderer, OnEaseEnd)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainRenderer, Celeste_MountainCamera, UntiltedCamera)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainRenderer, Model)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainRenderer, Microsoft_Xna_Framework_Vector2, userOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainRenderer, Celeste_MountainCamera, easeCameraFrom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainRenderer, Celeste_MountainCamera, easeCameraTo)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
