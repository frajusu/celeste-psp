// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MemorialText Celeste_MemorialText;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_MemorialText_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MemorialText

// [1-1-2] Class layout
/* public class */ struct Celeste_MemorialText
{
    Celeste_MemorialText_VTABLE_DECL__* vptr0__;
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
    bool Show;
    bool Dreamy;
    Celeste_Memorial* Memorial;
    float index;
    System_String* message;
    float alpha;
    float timer;
    float widestCharacter;
    int32_t firstLineLength;
    Celeste_SoundSource* textSfx;
    bool textSfxPlaying;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_MemorialText_VTABLE_DECL__ Celeste_MemorialText_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MemorialText);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MemorialText

extern /* public */ void Celeste_MemorialText__ctor__Celeste_Memorial_System_Boolean(Celeste_MemorialText* this__, Celeste_Memorial* memorial, bool dreamy);
extern /* public override */ void Celeste_MemorialText_Update(Celeste_MemorialText* this__);
extern /* private */ int32_t Celeste_MemorialText_CountToNewline__System_Int32(Celeste_MemorialText* this__, int32_t start);
extern /* public override */ void Celeste_MemorialText_Render(Celeste_MemorialText* this__);

#endif

#ifdef __cplusplus
}
#endif
