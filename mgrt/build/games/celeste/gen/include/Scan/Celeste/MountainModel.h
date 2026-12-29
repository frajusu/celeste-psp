// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MountainModel Celeste_MountainModel;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_MountainModel_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MountainModel

// [1-1-2] Class layout
/* public class */ struct Celeste_MountainModel
{
    Celeste_MountainModel_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    Celeste_MountainCamera Camera;
    Microsoft_Xna_Framework_Vector3 Forward;
    float SkyboxOffset;
    bool LockBufferResizing;
    Monocle_VirtualRenderTarget* buffer;
    Monocle_VirtualRenderTarget* blurA;
    Monocle_VirtualRenderTarget* blurB;
    int32_t currState;
    int32_t nextState;
    int32_t targetState;
    float easeState;
    il2c_arraytype(Celeste_MountainState)* mountainStates;
    Microsoft_Xna_Framework_Vector3 CoreWallPosition;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* billboardVertices;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* billboardIndices;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* billboardInfo;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_Texture2D)* billboardTextures;
    Celeste_Ring* fog;
    Celeste_Ring* fog2;
    float NearFogAlpha;
    float StarEase;
    float SnowStretch;
    float SnowSpeedAddition;
    float SnowForceFloat;
    Celeste_Ring* starsky;
    Celeste_Ring* starfog;
    Celeste_Ring* stardots0;
    Celeste_Ring* starstream0;
    Celeste_Ring* starstream1;
    Celeste_Ring* starstream2;
    bool ignoreCameraRotation;
    Microsoft_Xna_Framework_Quaternion lastCameraRotation;
    Microsoft_Xna_Framework_Vector3 starCenter;
    float birdTimer;
    System_Collections_Generic_List_VertexPositionColor_* DebugPoints;
    bool DrawDebugPoints;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MountainModel_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MountainModel);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MountainModel

extern Microsoft_Xna_Framework_Graphics_RasterizerState** Celeste_MountainModel_MountainRasterizer_HANDLER__(void);
/* public static */ #define Celeste_MountainModel_MountainRasterizer_REF__ (Celeste_MountainModel_MountainRasterizer_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_RasterizerState** Celeste_MountainModel_CullNoneRasterizer_HANDLER__(void);
/* public static */ #define Celeste_MountainModel_CullNoneRasterizer_REF__ (Celeste_MountainModel_CullNoneRasterizer_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_RasterizerState** Celeste_MountainModel_CullCCRasterizer_HANDLER__(void);
/* public static */ #define Celeste_MountainModel_CullCCRasterizer_REF__ (Celeste_MountainModel_CullCCRasterizer_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_RasterizerState** Celeste_MountainModel_CullCRasterizer_HANDLER__(void);
/* public static */ #define Celeste_MountainModel_CullCRasterizer_REF__ (Celeste_MountainModel_CullCRasterizer_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MountainModel

extern /* public */ void Celeste_MountainModel__ctor(Celeste_MountainModel* this__);
extern /* public */ void Celeste_MountainModel_SnapState__System_Int32(Celeste_MountainModel* this__, int32_t state);
extern /* public */ void Celeste_MountainModel_EaseState__System_Int32(Celeste_MountainModel* this__, int32_t state);
extern /* public */ void Celeste_MountainModel_Update(Celeste_MountainModel* this__);
extern /* public */ void Celeste_MountainModel_ResetRenderTargets(Celeste_MountainModel* this__);
extern /* public */ void Celeste_MountainModel_ResetBillboardBuffers(Celeste_MountainModel* this__);
extern /* public sealed */ void Celeste_MountainModel_Dispose(Celeste_MountainModel* this__);
extern /* public */ void Celeste_MountainModel_DisposeTargets(Celeste_MountainModel* this__);
extern /* public */ void Celeste_MountainModel_DisposeBillboardBuffers(Celeste_MountainModel* this__);
extern /* public */ void Celeste_MountainModel_BeforeRender__Monocle_Scene(Celeste_MountainModel* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_MountainModel_DrawBillboards__Microsoft_Xna_Framework_Matrix_System_Collections_Generic_List_Component_(Celeste_MountainModel* this__, Microsoft_Xna_Framework_Matrix matrix, System_Collections_Generic_List_Component_* billboards);
extern /* private */ void Celeste_MountainModel_DrawBillboardBatch__Microsoft_Xna_Framework_Graphics_Texture2D_System_Int32_System_Int32(Celeste_MountainModel* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, int32_t offset, int32_t sprites);
extern /* public */ void Celeste_MountainModel_Render__Monocle_Scene(Celeste_MountainModel* this__, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
