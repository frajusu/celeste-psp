// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_IceBlock Celeste_IceBlock;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_IceBlock_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.IceBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_IceBlock
{
    Celeste_IceBlock_VTABLE_DECL__* vptr0__;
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
    Celeste_LavaRect* lava;
    Celeste_Solid* solid;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_IceBlock_VTABLE_DECL__ Celeste_IceBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_IceBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.IceBlock

extern Monocle_ParticleType** Celeste_IceBlock_P_Deactivate_HANDLER__(void);
/* public static */ #define Celeste_IceBlock_P_Deactivate_REF__ (Celeste_IceBlock_P_Deactivate_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.IceBlock

extern /* public */ void Celeste_IceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_IceBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height);
extern /* public */ void Celeste_IceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_IceBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_IceBlock_Added__Monocle_Scene(Celeste_IceBlock* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_IceBlock_OnChangeMode__Celeste_Session_CoreModes(Celeste_IceBlock* this__, Celeste_Session_CoreModes mode);
extern /* private */ void Celeste_IceBlock_OnPlayer__Celeste_Player(Celeste_IceBlock* this__, Celeste_Player* player);
extern /* public override */ void Celeste_IceBlock_Render(Celeste_IceBlock* this__);

#endif

#ifdef __cplusplus
}
#endif
