// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SoundEmitter Celeste_SoundEmitter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SoundEmitter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SoundEmitter

// [1-1-2] Class layout
/* public class */ struct Celeste_SoundEmitter
{
    Celeste_SoundEmitter_VTABLE_DECL__* vptr0__;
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
    Celeste_SoundSource* _Source_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SoundEmitter_VTABLE_DECL__ Celeste_SoundEmitter_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SoundEmitter);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SoundEmitter

extern /* public */ Celeste_SoundSource* Celeste_SoundEmitter_get_Source(Celeste_SoundEmitter* this__);
extern /* private */ void Celeste_SoundEmitter_set_Source__Celeste_SoundSource(Celeste_SoundEmitter* this__, Celeste_SoundSource* value);
extern /* public static */ Celeste_SoundEmitter* Celeste_SoundEmitter_Play__System_String(System_String* sfx);
extern /* public static */ Celeste_SoundEmitter* Celeste_SoundEmitter_Play__System_String_Monocle_Entity_System_Nullable_Vector2_(System_String* sfx, Monocle_Entity* follow, System_Nullable_Vector2_ offset);
extern /* private */ void Celeste_SoundEmitter__ctor__System_String(Celeste_SoundEmitter* this__, System_String* sfx);
extern /* private */ void Celeste_SoundEmitter__ctor__System_String_Monocle_Entity_Microsoft_Xna_Framework_Vector2(Celeste_SoundEmitter* this__, System_String* sfx, Monocle_Entity* follow, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_SoundEmitter_Update(Celeste_SoundEmitter* this__);
extern /* private */ void Celeste_SoundEmitter_OnLevelEnding(Celeste_SoundEmitter* this__);

#endif

#ifdef __cplusplus
}
#endif
