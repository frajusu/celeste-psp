// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TempleEndingMusicHandler Celeste_TempleEndingMusicHandler;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TempleEndingMusicHandler_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TempleEndingMusicHandler

// [1-1-2] Class layout
/* public class */ struct Celeste_TempleEndingMusicHandler
{
    Celeste_TempleEndingMusicHandler_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_HashSet_String_* levels;
    float startX;
    float endX;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TempleEndingMusicHandler_VTABLE_DECL__ Celeste_TempleEndingMusicHandler_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TempleEndingMusicHandler);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TempleEndingMusicHandler

extern System_String** Celeste_TempleEndingMusicHandler_StartLevel_HANDLER__(void);
/* public const */ #define Celeste_TempleEndingMusicHandler_StartLevel_REF__ (Celeste_TempleEndingMusicHandler_StartLevel_HANDLER__())

extern System_String** Celeste_TempleEndingMusicHandler_EndLevel_HANDLER__(void);
/* public const */ #define Celeste_TempleEndingMusicHandler_EndLevel_REF__ (Celeste_TempleEndingMusicHandler_EndLevel_HANDLER__())

extern System_String** Celeste_TempleEndingMusicHandler_ApplyIn_HANDLER__(void);
/* public const */ #define Celeste_TempleEndingMusicHandler_ApplyIn_REF__ (Celeste_TempleEndingMusicHandler_ApplyIn_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleEndingMusicHandler

extern /* public */ void Celeste_TempleEndingMusicHandler__ctor(Celeste_TempleEndingMusicHandler* this__);
extern /* public override */ void Celeste_TempleEndingMusicHandler_Awake__Monocle_Scene(Celeste_TempleEndingMusicHandler* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_TempleEndingMusicHandler_Update(Celeste_TempleEndingMusicHandler* this__);

#endif

#ifdef __cplusplus
}
#endif
