// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ClutterCabinet Celeste_ClutterCabinet;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ClutterCabinet_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ClutterCabinet

// [1-1-2] Class layout
/* public class */ struct Celeste_ClutterCabinet
{
    Celeste_ClutterCabinet_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
    bool _Opened_k__BackingField;
};

// [1-5-1] VTable (Same as Monocle.Entity)
#define Celeste_ClutterCabinet_VTABLE__ Monocle_Entity_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ClutterCabinet);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterCabinet

extern /* public */ bool Celeste_ClutterCabinet_get_Opened(Celeste_ClutterCabinet* this__);
extern /* private */ void Celeste_ClutterCabinet_set_Opened__System_Boolean(Celeste_ClutterCabinet* this__, bool value);
extern /* public */ void Celeste_ClutterCabinet__ctor__Microsoft_Xna_Framework_Vector2(Celeste_ClutterCabinet* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_ClutterCabinet__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ClutterCabinet* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public */ void Celeste_ClutterCabinet_Open(Celeste_ClutterCabinet* this__);
extern /* public */ void Celeste_ClutterCabinet_Close(Celeste_ClutterCabinet* this__);

#endif

#ifdef __cplusplus
}
#endif
