// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Monocle_Renderer Monocle_Renderer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Renderer_VTABLE_DECL___ Monocle_Renderer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Renderer

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Monocle_Renderer_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*AfterRender__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*BeforeRender__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Render__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Update__Monocle_Scene)(void* this__, Monocle_Scene* scene);
};

// [1-1-2] Class layout
/* public abstract class */ struct Monocle_Renderer
{
    Monocle_Renderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
};

// [1-5-2] VTable (Derived from System.Object)
extern Monocle_Renderer_VTABLE_DECL__ Monocle_Renderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Renderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Renderer

extern /* public virtual */ void Monocle_Renderer_Update__Monocle_Scene(Monocle_Renderer* this__, Monocle_Scene* scene);
extern /* public virtual */ void Monocle_Renderer_BeforeRender__Monocle_Scene(Monocle_Renderer* this__, Monocle_Scene* scene);
extern /* public virtual */ void Monocle_Renderer_Render__Monocle_Scene(Monocle_Renderer* this__, Monocle_Scene* scene);
extern /* public virtual */ void Monocle_Renderer_AfterRender__Monocle_Scene(Monocle_Renderer* this__, Monocle_Scene* scene);
extern /* protected */ void Monocle_Renderer__ctor(Monocle_Renderer* this__);

#endif

#ifdef __cplusplus
}
#endif
