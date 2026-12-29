// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Component Monocle_Component;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_Component_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Component

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Monocle_Component_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Added__Monocle_Entity)(void* this__, Monocle_Entity* entity);
    void (*DebugRender__Monocle_Camera)(void* this__, Monocle_Camera* camera);
    void (*EntityAdded__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*EntityAwake)(void* this__);
    void (*EntityRemoved__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*HandleGraphicsCreate)(void* this__);
    void (*HandleGraphicsReset)(void* this__);
    void (*Removed__Monocle_Entity)(void* this__, Monocle_Entity* entity);
    void (*Render)(void* this__);
    void (*SceneEnd__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Update)(void* this__);
};

// [1-1-2] Class layout
/* public class */ struct Monocle_Component
{
    Monocle_Component_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* _Entity_k__BackingField;
};

// [1-5-2] VTable (Derived from System.Object)
extern Monocle_Component_VTABLE_DECL__ Monocle_Component_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Component);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Component

extern /* public */ Monocle_Entity* Monocle_Component_get_Entity(Monocle_Component* this__);
extern /* private */ void Monocle_Component_set_Entity__Monocle_Entity(Monocle_Component* this__, Monocle_Entity* value);
extern /* public */ Monocle_Scene* Monocle_Component_get_Scene(Monocle_Component* this__);
extern /* public */ void Monocle_Component__ctor__System_Boolean_System_Boolean(Monocle_Component* this__, bool active, bool visible);
extern /* public virtual */ void Monocle_Component_Added__Monocle_Entity(Monocle_Component* this__, Monocle_Entity* entity);
extern /* public virtual */ void Monocle_Component_Removed__Monocle_Entity(Monocle_Component* this__, Monocle_Entity* entity);
extern /* public virtual */ void Monocle_Component_EntityAdded__Monocle_Scene(Monocle_Component* this__, Monocle_Scene* scene);
extern /* public virtual */ void Monocle_Component_EntityRemoved__Monocle_Scene(Monocle_Component* this__, Monocle_Scene* scene);
extern /* public virtual */ void Monocle_Component_SceneEnd__Monocle_Scene(Monocle_Component* this__, Monocle_Scene* scene);
extern /* public virtual */ void Monocle_Component_EntityAwake(Monocle_Component* this__);
extern /* public virtual */ void Monocle_Component_Update(Monocle_Component* this__);
extern /* public virtual */ void Monocle_Component_Render(Monocle_Component* this__);
extern /* public virtual */ void Monocle_Component_DebugRender__Monocle_Camera(Monocle_Component* this__, Monocle_Camera* camera);
extern /* public virtual */ void Monocle_Component_HandleGraphicsReset(Monocle_Component* this__);
extern /* public virtual */ void Monocle_Component_HandleGraphicsCreate(Monocle_Component* this__);
extern /* public */ void Monocle_Component_RemoveSelf(Monocle_Component* this__);
extern /* public */ Celeste_Level* Monocle_Component_SceneAs_Level_(Monocle_Component* this__);
extern /* public */ Celeste_Player* Monocle_Component_EntityAs_Player_(Monocle_Component* this__);

#endif

#ifdef __cplusplus
}
#endif
