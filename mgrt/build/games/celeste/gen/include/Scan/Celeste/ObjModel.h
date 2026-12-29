// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ObjModel Celeste_ObjModel;
/* public class */ typedef struct Celeste_ObjModel_Mesh Celeste_ObjModel_Mesh;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_ObjModel_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ObjModel_Mesh_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ObjModel

// [1-1-2] Class layout
/* public class */ struct Celeste_ObjModel
{
    Celeste_ObjModel_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_Collections_Generic_List_ObjModel_Mesh_* Meshes;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* Vertices;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionTexture)* verts;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ObjModel_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ObjModel);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ObjModel

extern /* private */ bool Celeste_ObjModel_ResetVertexBuffer(Celeste_ObjModel* this__);
extern /* public */ void Celeste_ObjModel_ReassignVertices(Celeste_ObjModel* this__);
extern /* public */ void Celeste_ObjModel_Draw__Microsoft_Xna_Framework_Graphics_Effect(Celeste_ObjModel* this__, Microsoft_Xna_Framework_Graphics_Effect* effect);
extern /* public sealed */ void Celeste_ObjModel_Dispose(Celeste_ObjModel* this__);
extern /* public static */ Celeste_ObjModel* Celeste_ObjModel_Create__System_String(System_String* filename);
extern /* private static */ float Celeste_ObjModel_Float__System_String(System_String* data);
extern /* public */ void Celeste_ObjModel__ctor(Celeste_ObjModel* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ObjModel.Mesh

// [1-1-2] Class layout
/* public class */ struct Celeste_ObjModel_Mesh
{
    Celeste_ObjModel_Mesh_VTABLE_DECL__* vptr0__;
    System_String* Name;
    Celeste_ObjModel* Model;
    int32_t VertexStart;
    int32_t VertexCount;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ObjModel_Mesh_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ObjModel_Mesh);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ObjModel.Mesh

extern /* public */ void Celeste_ObjModel_Mesh__ctor(Celeste_ObjModel_Mesh* this__);

#endif

#ifdef __cplusplus
}
#endif
