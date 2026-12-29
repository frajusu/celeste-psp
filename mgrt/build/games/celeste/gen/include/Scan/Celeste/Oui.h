// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Celeste_Oui Celeste_Oui;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Oui_VTABLE_DECL___ Celeste_Oui_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Oui

// [1-2-3] Class VTable layout (Derived from Monocle.Entity)
struct Celeste_Oui_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Added__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Awake__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*DebugRender__Monocle_Camera)(void* this__, Monocle_Camera* camera);
    void (*HandleGraphicsCreate)(void* this__);
    void (*HandleGraphicsReset)(void* this__);
    void (*Removed__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Render)(void* this__);
    void (*SceneBegin__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*SceneEnd__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Update)(void* this__);
    System_Collections_IEnumerator* (*Enter__Celeste_Oui)(void* this__, Celeste_Oui* from);
    bool (*IsStart__Celeste_Overworld_Celeste_Overworld_StartMode)(void* this__, Celeste_Overworld* overworld, Celeste_Overworld_StartMode start);
    System_Collections_IEnumerator* (*Leave__Celeste_Oui)(void* this__, Celeste_Oui* next);
};

// [1-1-2] Class layout
/* public abstract class */ struct Celeste_Oui
{
    Celeste_Oui_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Active;
    bool Visible;
    bool Collidable;
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t baseField6__;
    Monocle_Collider* baseField7__;
    int32_t depth;
    double actualDepth;
    System_String* ProfKeyUpdate;
    System_String* ProfKeyRender;
    System_String* ProfKeyHud;
    Monocle_Scene* baseField13__;
    Monocle_ComponentList* baseField14__;
    bool Focused;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Oui);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Oui

extern /* public */ Celeste_Overworld* Celeste_Oui_get_Overworld(Celeste_Oui* this__);
extern /* public */ bool Celeste_Oui_get_Selected(Celeste_Oui* this__);
extern /* public */ void Celeste_Oui__ctor(Celeste_Oui* this__);
extern /* public virtual */ bool Celeste_Oui_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode(Celeste_Oui* this__, Celeste_Overworld* overworld, Celeste_Overworld_StartMode start);

#endif

#ifdef __cplusplus
}
#endif
