// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TrailManager Celeste_TrailManager;
/* public class */ typedef struct Celeste_TrailManager_Snapshot Celeste_TrailManager_Snapshot;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TrailManager_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TrailManager_Snapshot_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TrailManager

// [1-1-2] Class layout
/* public class */ struct Celeste_TrailManager
{
    Celeste_TrailManager_VTABLE_DECL__* vptr0__;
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
    il2c_arraytype(Celeste_TrailManager_Snapshot)* snapshots;
    Monocle_VirtualRenderTarget* buffer;
    bool dirty;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TrailManager_VTABLE_DECL__ Celeste_TrailManager_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TrailManager);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TrailManager

extern Microsoft_Xna_Framework_Graphics_BlendState** Celeste_TrailManager_MaxBlendState_HANDLER__(void);
/* private static */ #define Celeste_TrailManager_MaxBlendState_REF__ (Celeste_TrailManager_MaxBlendState_HANDLER__())

extern int32_t* Celeste_TrailManager_size_HANDLER__(void);
/* private const */ #define Celeste_TrailManager_size_REF__ (Celeste_TrailManager_size_HANDLER__())

extern int32_t* Celeste_TrailManager_columns_HANDLER__(void);
/* private const */ #define Celeste_TrailManager_columns_REF__ (Celeste_TrailManager_columns_HANDLER__())

extern int32_t* Celeste_TrailManager_rows_HANDLER__(void);
/* private const */ #define Celeste_TrailManager_rows_REF__ (Celeste_TrailManager_rows_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TrailManager

extern /* public */ void Celeste_TrailManager__ctor(Celeste_TrailManager* this__);
extern /* public override */ void Celeste_TrailManager_Removed__Monocle_Scene(Celeste_TrailManager* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_TrailManager_SceneEnd__Monocle_Scene(Celeste_TrailManager* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_TrailManager_Dispose(Celeste_TrailManager* this__);
extern /* private */ void Celeste_TrailManager_BeforeRender(Celeste_TrailManager* this__);
extern /* public static */ void Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean(Monocle_Entity* entity, Microsoft_Xna_Framework_Color color, float duration, bool frozenUpdate, bool useRawDeltaTime);
extern /* public static */ void Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_Entity* entity, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float duration);
extern /* public static */ void Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Microsoft_Xna_Framework_Color_System_Int32_System_Single(Microsoft_Xna_Framework_Vector2 position, Monocle_Image* image, Microsoft_Xna_Framework_Color color, int32_t depth, float duration);
extern /* public static */ Celeste_TrailManager_Snapshot* Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single_System_Boolean_System_Boolean(Microsoft_Xna_Framework_Vector2 position, Monocle_Image* sprite, Celeste_PlayerHair* hair, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, int32_t depth, float duration, bool frozenUpdate, bool useRawDeltaTime);
extern /* public static */ void Celeste_TrailManager_Clear(void);

////////////////////////////////////////////////////////////
// [1] Celeste.TrailManager.Snapshot

// [1-1-2] Class layout
/* public class */ struct Celeste_TrailManager_Snapshot
{
    Celeste_TrailManager_Snapshot_VTABLE_DECL__* vptr0__;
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
    Celeste_TrailManager* Manager;
    Monocle_Image* Sprite;
    Microsoft_Xna_Framework_Vector2 SpriteScale;
    Celeste_PlayerHair* Hair;
    int32_t Index;
    Microsoft_Xna_Framework_Color Color;
    float Percent;
    float Duration;
    bool Drawn;
    bool UseRawDeltaTime;
    bool frozen;
    Monocle_MTexture* frozenTexture;
    Microsoft_Xna_Framework_Vector2 frozenSpritePos;
    Microsoft_Xna_Framework_Vector2 frozenSpriteOrigin;
    Microsoft_Xna_Framework_Vector2 frozenSpriteScale;
    Microsoft_Xna_Framework_Color frozenSpriteColor;
    float frozenSpriteRotation;
    Microsoft_Xna_Framework_Graphics_SpriteEffects frozenSpriteEffects;
    bool frozenHair;
    int32_t frozenHairCount;
    int32_t frozenHairFacing;
    float frozenHairScaleX;
    Microsoft_Xna_Framework_Color frozenHairColor;
    Microsoft_Xna_Framework_Color frozenHairBorder;
    float frozenHairAlpha;
    bool frozenHairOutline;
    Monocle_MTexture* frozenBangs;
    Monocle_MTexture* frozenHairTexture;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* frozenNodes;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TrailManager_Snapshot_VTABLE_DECL__ Celeste_TrailManager_Snapshot_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TrailManager_Snapshot);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TrailManager.Snapshot

extern /* public */ void Celeste_TrailManager_Snapshot__ctor(Celeste_TrailManager_Snapshot* this__);
extern /* public */ void Celeste_TrailManager_Snapshot_Init__Celeste_TrailManager_System_Int32_Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Boolean_System_Boolean(Celeste_TrailManager_Snapshot* this__, Celeste_TrailManager* manager, int32_t index, Microsoft_Xna_Framework_Vector2 position, Monocle_Image* sprite, Celeste_PlayerHair* hair, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float duration, int32_t depth, bool frozenUpdate, bool useRawDeltaTime);
extern /* public override */ void Celeste_TrailManager_Snapshot_Update(Celeste_TrailManager_Snapshot* this__);
extern /* public */ void Celeste_TrailManager_Snapshot_Capture(Celeste_TrailManager_Snapshot* this__);
extern /* private static */ Microsoft_Xna_Framework_Color Celeste_TrailManager_Snapshot_Mul__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Color a, Microsoft_Xna_Framework_Color b);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_TrailManager_Snapshot_HairScale__System_Int32(Celeste_TrailManager_Snapshot* this__, int32_t index);
extern /* public override */ void Celeste_TrailManager_Snapshot_Render(Celeste_TrailManager_Snapshot* this__);
extern /* public override */ void Celeste_TrailManager_Snapshot_Removed__Monocle_Scene(Celeste_TrailManager_Snapshot* this__, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
