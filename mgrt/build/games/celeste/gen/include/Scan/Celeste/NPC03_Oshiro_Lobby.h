// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NPC03_Oshiro_Lobby Celeste_NPC03_Oshiro_Lobby;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC03_Oshiro_Lobby_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NPC03_Oshiro_Lobby

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC03_Oshiro_Lobby
{
    Celeste_NPC03_Oshiro_Lobby_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* Sprite;
    Celeste_TalkComponent* Talker;
    Celeste_VertexLight* Light;
    Celeste_Level* Level;
    Celeste_SoundSource* PhoneTapSfx;
    float Maxspeed;
    System_String* MoveAnim;
    System_String* IdleAnim;
    bool MoveY;
    bool UpdateLight;
    System_Collections_Generic_List_Entity_* baseField25__;
    float startX;
};

// [1-5-2] VTable (Derived from Celeste.NPC)
extern Celeste_NPC03_Oshiro_Lobby_VTABLE_DECL__ Celeste_NPC03_Oshiro_Lobby_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC03_Oshiro_Lobby);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC03_Oshiro_Lobby

extern Monocle_ParticleType** Celeste_NPC03_Oshiro_Lobby_P_AppearSpark_HANDLER__(void);
/* public static */ #define Celeste_NPC03_Oshiro_Lobby_P_AppearSpark_REF__ (Celeste_NPC03_Oshiro_Lobby_P_AppearSpark_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Lobby

extern /* public */ void Celeste_NPC03_Oshiro_Lobby__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Oshiro_Lobby* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_NPC03_Oshiro_Lobby_Added__Monocle_Scene(Celeste_NPC03_Oshiro_Lobby* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_NPC03_Oshiro_Lobby_OnTalk__Celeste_Player(Celeste_NPC03_Oshiro_Lobby* this__, Celeste_Player* player);
extern /* public override */ void Celeste_NPC03_Oshiro_Lobby_Update(Celeste_NPC03_Oshiro_Lobby* this__);

#endif

#ifdef __cplusplus
}
#endif
