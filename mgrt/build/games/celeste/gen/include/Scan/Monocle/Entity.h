// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Entity Monocle_Entity;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Monocle_Entity_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Entity

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Monocle_Entity_VTABLE_DECL___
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
};

// [1-1-2] Class layout
/* public class */ struct Monocle_Entity
{
    Monocle_Entity_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Active;
    bool Visible;
    bool Collidable;
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t tag;
    Monocle_Collider* collider;
    int32_t depth;
    double actualDepth;
    System_String* ProfKeyUpdate;
    System_String* ProfKeyRender;
    System_String* ProfKeyHud;
    Monocle_Scene* _Scene_k__BackingField;
    Monocle_ComponentList* _Components_k__BackingField;
};

// [1-5-2] VTable (Derived from System.Object)
extern Monocle_Entity_VTABLE_DECL__ Monocle_Entity_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Entity);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Entity

extern /* public */ Monocle_Scene* Monocle_Entity_get_Scene(Monocle_Entity* this__);
extern /* private */ void Monocle_Entity_set_Scene__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* value);
extern /* public */ Monocle_ComponentList* Monocle_Entity_get_Components(Monocle_Entity* this__);
extern /* private */ void Monocle_Entity_set_Components__Monocle_ComponentList(Monocle_Entity* this__, Monocle_ComponentList* value);
extern /* public */ int32_t Monocle_Entity_get_Depth(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_Depth__System_Int32(Monocle_Entity* this__, int32_t value);
extern /* public */ float Monocle_Entity_get_X(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_X__System_Single(Monocle_Entity* this__, float value);
extern /* public */ float Monocle_Entity_get_Y(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_Y__System_Single(Monocle_Entity* this__, float value);
extern /* public */ Monocle_Collider* Monocle_Entity_get_Collider(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_Collider__Monocle_Collider(Monocle_Entity* this__, Monocle_Collider* value);
extern /* public */ float Monocle_Entity_get_Width(Monocle_Entity* this__);
extern /* public */ float Monocle_Entity_get_Height(Monocle_Entity* this__);
extern /* public */ float Monocle_Entity_get_Left(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_Left__System_Single(Monocle_Entity* this__, float value);
extern /* public */ float Monocle_Entity_get_Right(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_Right__System_Single(Monocle_Entity* this__, float value);
extern /* public */ float Monocle_Entity_get_Top(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_Top__System_Single(Monocle_Entity* this__, float value);
extern /* public */ float Monocle_Entity_get_Bottom(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_Bottom__System_Single(Monocle_Entity* this__, float value);
extern /* public */ float Monocle_Entity_get_CenterX(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_CenterX__System_Single(Monocle_Entity* this__, float value);
extern /* public */ float Monocle_Entity_get_CenterY(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_CenterY__System_Single(Monocle_Entity* this__, float value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_TopLeft(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_TopLeft__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_TopRight(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_TopRight__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_BottomLeft(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_BottomLeft__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_BottomRight(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_BottomRight__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_Center(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_Center__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_CenterLeft(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_CenterLeft__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_CenterRight(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_CenterRight__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_TopCenter(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_TopCenter__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Entity_get_BottomCenter(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_BottomCenter__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ int32_t Monocle_Entity_get_Tag(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_set_Tag__System_Int32(Monocle_Entity* this__, int32_t value);
extern /* public */ void Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Monocle_Entity__ctor(Monocle_Entity* this__);
extern /* public virtual */ void Monocle_Entity_SceneBegin__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* scene);
extern /* public virtual */ void Monocle_Entity_SceneEnd__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* scene);
extern /* public virtual */ void Monocle_Entity_Awake__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* scene);
extern /* public virtual */ void Monocle_Entity_Added__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* scene);
extern /* public virtual */ void Monocle_Entity_Removed__Monocle_Scene(Monocle_Entity* this__, Monocle_Scene* scene);
extern /* public virtual */ void Monocle_Entity_Update(Monocle_Entity* this__);
extern /* public virtual */ void Monocle_Entity_Render(Monocle_Entity* this__);
extern /* public virtual */ void Monocle_Entity_DebugRender__Monocle_Camera(Monocle_Entity* this__, Monocle_Camera* camera);
extern /* public virtual */ void Monocle_Entity_HandleGraphicsReset(Monocle_Entity* this__);
extern /* public virtual */ void Monocle_Entity_HandleGraphicsCreate(Monocle_Entity* this__);
extern /* public */ void Monocle_Entity_RemoveSelf(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_TagFullCheck__System_Int32(Monocle_Entity* this__, int32_t tag);
extern /* public */ bool Monocle_Entity_TagCheck__System_Int32(Monocle_Entity* this__, int32_t tag);
extern /* public */ void Monocle_Entity_AddTag__System_Int32(Monocle_Entity* this__, int32_t tag);
extern /* public */ void Monocle_Entity_RemoveTag__System_Int32(Monocle_Entity* this__, int32_t tag);
extern /* public */ bool Monocle_Entity_CollideCheck__Monocle_Entity(Monocle_Entity* this__, Monocle_Entity* other);
extern /* public */ bool Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_Entity* other, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideCheck__Monocle_BitTag(Monocle_Entity* this__, Monocle_BitTag* tag);
extern /* public */ bool Monocle_Entity_CollideCheck__Monocle_BitTag_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_BitTag* tag, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_Entity* other, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideCheckOutside__Monocle_BitTag_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_BitTag* tag, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ Monocle_Entity* Monocle_Entity_CollideFirst__Monocle_BitTag(Monocle_Entity* this__, Monocle_BitTag* tag);
extern /* public */ Monocle_Entity* Monocle_Entity_CollideFirst__Monocle_BitTag_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_BitTag* tag, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ Monocle_Entity* Monocle_Entity_CollideFirstOutside__Monocle_BitTag_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_BitTag* tag, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Entity_CollideAll__Monocle_BitTag(Monocle_Entity* this__, Monocle_BitTag* tag);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Entity_CollideAll__Monocle_BitTag_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_BitTag* tag, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideDo__Monocle_BitTag_System_Action_Entity_(Monocle_Entity* this__, Monocle_BitTag* tag, System_Action_Entity_* action);
extern /* public */ bool Monocle_Entity_CollideDo__Monocle_BitTag_System_Action_Entity__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Monocle_BitTag* tag, System_Action_Entity_* action, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public */ bool Monocle_Entity_CollidePoint__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 point, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to);
extern /* public */ bool Monocle_Entity_CollideLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle(Monocle_Entity* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ bool Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ void Monocle_Entity_Add__Monocle_Component(Monocle_Entity* this__, Monocle_Component* component);
extern /* public */ void Monocle_Entity_Remove__Monocle_Component(Monocle_Entity* this__, Monocle_Component* component);
extern /* public */ void Monocle_Entity_Add__System_Array__Monocle_Component(Monocle_Entity* this__, il2c_arraytype(Monocle_Component)* components);
extern /* public */ void Monocle_Entity_Remove__System_Array__Monocle_Component(Monocle_Entity* this__, il2c_arraytype(Monocle_Component)* components);
extern /* public sealed */ System_Collections_Generic_IEnumerator_Component_* Monocle_Entity_GetEnumerator(Monocle_Entity* this__);
extern /* private sealed */ System_Collections_IEnumerator* Monocle_Entity_System_Collections_IEnumerable_GetEnumerator(Monocle_Entity* this__);
extern /* public */ Monocle_Entity* Monocle_Entity_Closest__System_Array__Monocle_Entity(Monocle_Entity* this__, il2c_arraytype(Monocle_Entity)* entities);
extern /* public */ Monocle_Entity* Monocle_Entity_Closest__Monocle_BitTag(Monocle_Entity* this__, Monocle_BitTag* tag);
extern /* public */ Celeste_Level* Monocle_Entity_SceneAs_Level_(Monocle_Entity* this__);
extern /* public */ Celeste_Player* Monocle_Entity_CollideFirst_Player_(Monocle_Entity* this__);
extern /* public */ Celeste_PlayerSprite* Monocle_Entity_Get_PlayerSprite_(Monocle_Entity* this__);
extern /* public */ Monocle_Sprite* Monocle_Entity_Get_Sprite_(Monocle_Entity* this__);
extern /* public */ Celeste_PlayerHair* Monocle_Entity_Get_PlayerHair_(Monocle_Entity* this__);
extern /* public */ Celeste_TempleGate* Monocle_Entity_CollideFirst_TempleGate_(Monocle_Entity* this__);
extern /* public */ Celeste_Player* Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideCheck_Player_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_GoldBerryCollectTrigger_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_FakeWall_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_Solid_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_TheoCrystal_(Monocle_Entity* this__);
extern /* public */ Celeste_TheoCrystal* Monocle_Entity_CollideFirst_TheoCrystal_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ Celeste_SpawnFacingTrigger* Monocle_Entity_CollideFirst_SpawnFacingTrigger_(Monocle_Entity* this__);
extern /* public */ Celeste_Solid* Monocle_Entity_CollideFirst_Solid___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ Celeste_JumpThru* Monocle_Entity_CollideFirstOutside_JumpThru___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideCheck_Solid_NegaBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideCheckOutside_JumpThru___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideCheck_Spikes___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideCheck_JumpThru_(Monocle_Entity* this__);
extern /* public */ Celeste_Water* Monocle_Entity_CollideFirst_Water___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Entity_CollideAll_Solid___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Entity_(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at, System_Collections_Generic_List_Entity_* into);
extern /* public */ bool Monocle_Entity_CollideCheck_BlockField_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_Water___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideCheck_JumpThru___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Entity_CollideAll_Platform___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Entity_(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at, System_Collections_Generic_List_Entity_* into);
extern /* public */ Celeste_DreamBlock* Monocle_Entity_CollideFirst_DreamBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideCheck_Solid_DreamBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ Celeste_DreamBlock* Monocle_Entity_CollideFirst_DreamBlock_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_Water_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_DreamBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ Celeste_SwapBlock* Monocle_Entity_CollideFirst_SwapBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ Celeste_Overworld* Monocle_Entity_SceneAs_Overworld_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideCheck_Actor_(Monocle_Entity* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Entity_CollideAll_WindTrigger_(Monocle_Entity* this__);
extern /* public */ Celeste_RespawnTargetTrigger* Monocle_Entity_CollideFirst_RespawnTargetTrigger_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ Celeste_CameraTargetTrigger* Monocle_Entity_CollideFirst_CameraTargetTrigger_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ Celeste_DashBlock* Monocle_Entity_CollideFirst_DashBlock_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_Platform___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ Celeste_FallingBlock* Monocle_Entity_CollideFirst_FallingBlock___Microsoft_Xna_Framework_Vector2(Monocle_Entity* this__, Microsoft_Xna_Framework_Vector2 at);
extern /* public */ bool Monocle_Entity_CollideCheck_CheckpointBlockerTrigger_(Monocle_Entity* this__);
extern /* public */ Celeste_Door* Monocle_Entity_CollideFirst_Door_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_Solid_NegaBlock_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_Solid_DreamBlock_(Monocle_Entity* this__);
extern /* public */ bool Monocle_Entity_CollideCheck_Solid_SwapBlock_ExitBlock_(Monocle_Entity* this__);

#endif

#ifdef __cplusplus
}
#endif
