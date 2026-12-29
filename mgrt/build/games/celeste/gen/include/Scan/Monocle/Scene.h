// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Scene Monocle_Scene;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Monocle_Scene_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Scene

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Monocle_Scene_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*AfterRender)(void* this__);
    void (*AfterUpdate)(void* this__);
    void (*BeforeRender)(void* this__);
    void (*BeforeUpdate)(void* this__);
    void (*Begin)(void* this__);
    void (*End)(void* this__);
    void (*GainFocus)(void* this__);
    void (*HandleGraphicsCreate)(void* this__);
    void (*HandleGraphicsReset)(void* this__);
    void (*LoseFocus)(void* this__);
    void (*Render)(void* this__);
    void (*Update)(void* this__);
};

// [1-1-2] Class layout
/* public class */ struct Monocle_Scene
{
    Monocle_Scene_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Entity___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Paused;
    float TimeActive;
    float RawTimeActive;
    System_Collections_Generic_Dictionary_Int32_Double_* actualDepthLookup;
    bool _Focused_k__BackingField;
    Monocle_EntityList* _Entities_k__BackingField;
    Monocle_TagLists* _TagLists_k__BackingField;
    Monocle_RendererList* _RendererList_k__BackingField;
    Monocle_Entity* _HelperEntity_k__BackingField;
    Monocle_Tracker* _Tracker_k__BackingField;
    System_Action* OnEndOfFrame;
};

// [1-5-2] VTable (Derived from System.Object)
extern Monocle_Scene_VTABLE_DECL__ Monocle_Scene_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Scene);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Scene

extern /* public */ bool Monocle_Scene_get_Focused(Monocle_Scene* this__);
extern /* private */ void Monocle_Scene_set_Focused__System_Boolean(Monocle_Scene* this__, bool value);
extern /* public */ Monocle_EntityList* Monocle_Scene_get_Entities(Monocle_Scene* this__);
extern /* private */ void Monocle_Scene_set_Entities__Monocle_EntityList(Monocle_Scene* this__, Monocle_EntityList* value);
extern /* public */ Monocle_TagLists* Monocle_Scene_get_TagLists(Monocle_Scene* this__);
extern /* private */ void Monocle_Scene_set_TagLists__Monocle_TagLists(Monocle_Scene* this__, Monocle_TagLists* value);
extern /* public */ Monocle_RendererList* Monocle_Scene_get_RendererList(Monocle_Scene* this__);
extern /* private */ void Monocle_Scene_set_RendererList__Monocle_RendererList(Monocle_Scene* this__, Monocle_RendererList* value);
extern /* public */ Monocle_Entity* Monocle_Scene_get_HelperEntity(Monocle_Scene* this__);
extern /* private */ void Monocle_Scene_set_HelperEntity__Monocle_Entity(Monocle_Scene* this__, Monocle_Entity* value);
extern /* public */ Monocle_Tracker* Monocle_Scene_get_Tracker(Monocle_Scene* this__);
extern /* private */ void Monocle_Scene_set_Tracker__Monocle_Tracker(Monocle_Scene* this__, Monocle_Tracker* value);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Scene_get_Item__Monocle_BitTag(Monocle_Scene* this__, Monocle_BitTag* tag);
extern /* public */ void Monocle_Scene_add_OnEndOfFrame__System_Action(Monocle_Scene* this__, System_Action* value);
extern /* public */ void Monocle_Scene_remove_OnEndOfFrame__System_Action(Monocle_Scene* this__, System_Action* value);
extern /* public */ void Monocle_Scene__ctor(Monocle_Scene* this__);
extern /* public virtual */ void Monocle_Scene_Begin(Monocle_Scene* this__);
extern /* public virtual */ void Monocle_Scene_End(Monocle_Scene* this__);
extern /* public virtual */ void Monocle_Scene_BeforeUpdate(Monocle_Scene* this__);
extern /* public virtual */ void Monocle_Scene_Update(Monocle_Scene* this__);
extern /* public virtual */ void Monocle_Scene_AfterUpdate(Monocle_Scene* this__);
extern /* public virtual */ void Monocle_Scene_BeforeRender(Monocle_Scene* this__);
extern /* public virtual */ void Monocle_Scene_Render(Monocle_Scene* this__);
extern /* public virtual */ void Monocle_Scene_AfterRender(Monocle_Scene* this__);
extern /* public virtual */ void Monocle_Scene_HandleGraphicsReset(Monocle_Scene* this__);
extern /* public virtual */ void Monocle_Scene_HandleGraphicsCreate(Monocle_Scene* this__);
extern /* public virtual */ void Monocle_Scene_GainFocus(Monocle_Scene* this__);
extern /* public virtual */ void Monocle_Scene_LoseFocus(Monocle_Scene* this__);
extern /* public */ bool Monocle_Scene_OnInterval__System_Single(Monocle_Scene* this__, float interval);
extern /* public */ bool Monocle_Scene_OnInterval__System_Single_System_Single(Monocle_Scene* this__, float interval, float offset);
extern /* public */ bool Monocle_Scene_BetweenInterval__System_Single(Monocle_Scene* this__, float interval);
extern /* public */ bool Monocle_Scene_OnRawInterval__System_Single(Monocle_Scene* this__, float interval);
extern /* public */ bool Monocle_Scene_OnRawInterval__System_Single_System_Single(Monocle_Scene* this__, float interval, float offset);
extern /* public */ bool Monocle_Scene_BetweenRawInterval__System_Single(Monocle_Scene* this__, float interval);
extern /* public */ bool Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Vector2_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point, int32_t tag);
extern /* public */ bool Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, int32_t tag);
extern /* public */ bool Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, int32_t tag);
extern /* public */ bool Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_Monocle_Entity(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, Monocle_Entity* entity);
extern /* public */ Monocle_Entity* Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Vector2_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point, int32_t tag);
extern /* public */ Monocle_Entity* Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, int32_t tag);
extern /* public */ Monocle_Entity* Monocle_Scene_CollideFirst__Microsoft_Xna_Framework_Rectangle_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, int32_t tag);
extern /* public */ void Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Vector2_System_Int32_System_Collections_Generic_List_Entity_(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point, int32_t tag, System_Collections_Generic_List_Entity_* hits);
extern /* public */ void Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Collections_Generic_List_Entity_(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, int32_t tag, System_Collections_Generic_List_Entity_* hits);
extern /* public */ void Monocle_Scene_CollideInto__Microsoft_Xna_Framework_Rectangle_System_Int32_System_Collections_Generic_List_Entity_(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, int32_t tag, System_Collections_Generic_List_Entity_* hits);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Vector2_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point, int32_t tag);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, int32_t tag);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Scene_CollideAll__Microsoft_Xna_Framework_Rectangle_System_Int32(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, int32_t tag);
extern /* public */ void Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Vector2_System_Int32_System_Action_Entity_(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point, int32_t tag, System_Action_Entity_* action);
extern /* public */ void Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Action_Entity_(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, int32_t tag, System_Action_Entity_* action);
extern /* public */ void Monocle_Scene_CollideDo__Microsoft_Xna_Framework_Rectangle_System_Int32_System_Action_Entity_(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, int32_t tag, System_Action_Entity_* action);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Scene_LineWalkCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Single(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, int32_t tag, float precision);
extern /* internal */ void Monocle_Scene_SetActualDepth__Monocle_Entity(Monocle_Scene* this__, Monocle_Entity* entity);
extern /* public */ void Monocle_Scene_Add__Monocle_Entity(Monocle_Scene* this__, Monocle_Entity* entity);
extern /* public */ void Monocle_Scene_Remove__Monocle_Entity(Monocle_Scene* this__, Monocle_Entity* entity);
extern /* public */ void Monocle_Scene_Add__System_Collections_Generic_IEnumerable_Entity_(Monocle_Scene* this__, System_Collections_Generic_IEnumerable_Entity_* entities);
extern /* public */ void Monocle_Scene_Remove__System_Collections_Generic_IEnumerable_Entity_(Monocle_Scene* this__, System_Collections_Generic_IEnumerable_Entity_* entities);
extern /* public */ void Monocle_Scene_Add__System_Array__Monocle_Entity(Monocle_Scene* this__, il2c_arraytype(Monocle_Entity)* entities);
extern /* public */ void Monocle_Scene_Remove__System_Array__Monocle_Entity(Monocle_Scene* this__, il2c_arraytype(Monocle_Entity)* entities);
extern /* public sealed */ System_Collections_Generic_IEnumerator_Entity_* Monocle_Scene_GetEnumerator(Monocle_Scene* this__);
extern /* private sealed */ System_Collections_IEnumerator* Monocle_Scene_System_Collections_IEnumerable_GetEnumerator(Monocle_Scene* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Scene_GetEntitiesByTagMask__System_Int32(Monocle_Scene* this__, int32_t mask);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Scene_GetEntitiesExcludingTagMask__System_Int32(Monocle_Scene* this__, int32_t mask);
extern /* public */ void Monocle_Scene_Add__Monocle_Renderer(Monocle_Scene* this__, Monocle_Renderer* renderer);
extern /* public */ void Monocle_Scene_Remove__Monocle_Renderer(Monocle_Scene* this__, Monocle_Renderer* renderer);
extern /* public */ bool Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public */ Celeste_Water* Monocle_Scene_CollideFirst_Water___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ Celeste_Solid* Monocle_Scene_CollideFirst_Solid___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ bool Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ bool Monocle_Scene_CollideCheck_FakeWall___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public */ bool Monocle_Scene_CollideCheck_StarJumpBlock___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public */ void Monocle_Scene_CollideInto_SeekerBarrier___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_SeekerBarrier_(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, System_Collections_Generic_List_SeekerBarrier_* hits);
extern /* public */ bool Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to);
extern /* public */ Celeste_CrystalStaticSpinner* Monocle_Scene_CollideFirst_CrystalStaticSpinner___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ bool Monocle_Scene_CollideCheck_PlaybackBillboard___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ bool Monocle_Scene_CollideCheck_LookoutBlocker___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ Celeste_DashBlock* Monocle_Scene_CollideFirst_DashBlock___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ bool Monocle_Scene_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public */ bool Monocle_Scene_CollideCheck_GlassBlock___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public */ System_Collections_Generic_List_JumpThru_* Monocle_Scene_CollideAll_JumpThru___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ bool Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public */ Celeste_Player* Monocle_Scene_CollideFirst_Player___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to);
extern /* public */ bool Monocle_Scene_CollideCheck_DustStaticSpinner___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ System_Collections_Generic_List_Solid_* Monocle_Scene_CollideAll_Solid___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public */ bool Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Rectangle(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ bool Monocle_Scene_CollideCheck_FloatySpaceBlock___Microsoft_Xna_Framework_Vector2(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point);
extern /* public */ void Monocle_Scene_CollideInto_JumpThru___Microsoft_Xna_Framework_Rectangle_System_Collections_Generic_List_JumpThru_(Monocle_Scene* this__, Microsoft_Xna_Framework_Rectangle rect, System_Collections_Generic_List_JumpThru_* hits);
extern /* public */ void Monocle_Scene_CollideInto_Solid___Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Solid_(Monocle_Scene* this__, Microsoft_Xna_Framework_Vector2 point, System_Collections_Generic_List_Solid_* hits);

#endif

#ifdef __cplusplus
}
#endif
