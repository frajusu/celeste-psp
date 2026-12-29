// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Celeste_Backdrop Celeste_Backdrop;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private struct */ typedef struct Celeste_Backdrop_Fader_Segment Celeste_Backdrop_Fader_Segment;

/* public class */ typedef struct Celeste_Backdrop_Fader Celeste_Backdrop_Fader;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_Backdrop_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Celeste_Backdrop_Fader_Segment_VTABLE_DECL__;

typedef System_Object_VTABLE_DECL__ Celeste_Backdrop_Fader_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Backdrop

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Celeste_Backdrop_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*BeforeRender__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Ended__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Render__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Update__Monocle_Scene)(void* this__, Monocle_Scene* scene);
};

// [1-1-2] Class layout
/* public abstract class */ struct Celeste_Backdrop
{
    Celeste_Backdrop_VTABLE_DECL__* vptr0__;
    bool UseSpritebatch;
    System_String* Name;
    System_Collections_Generic_HashSet_String_* Tags;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Scroll;
    Microsoft_Xna_Framework_Vector2 Speed;
    Microsoft_Xna_Framework_Color Color;
    bool LoopX;
    bool LoopY;
    bool FlipX;
    bool FlipY;
    Celeste_Backdrop_Fader* FadeX;
    Celeste_Backdrop_Fader* FadeY;
    float FadeAlphaMultiplier;
    float WindMultiplier;
    System_Collections_Generic_HashSet_String_* ExcludeFrom;
    System_Collections_Generic_HashSet_String_* OnlyIn;
    System_String* OnlyIfFlag;
    System_String* OnlyIfNotFlag;
    System_String* AlsoIfFlag;
    System_Nullable_Boolean_ Dreaming;
    bool Visible;
    bool InstantIn;
    bool InstantOut;
    bool ForceVisible;
    Celeste_BackdropRenderer* Renderer;
};

// [1-5-2] VTable (Derived from System.Object)
extern Celeste_Backdrop_VTABLE_DECL__ Celeste_Backdrop_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Backdrop);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Backdrop

extern /* public */ void Celeste_Backdrop__ctor(Celeste_Backdrop* this__);
extern /* public */ bool Celeste_Backdrop_IsVisible__Celeste_Level(Celeste_Backdrop* this__, Celeste_Level* level);
extern /* public virtual */ void Celeste_Backdrop_Update__Monocle_Scene(Celeste_Backdrop* this__, Monocle_Scene* scene);
extern /* public virtual */ void Celeste_Backdrop_BeforeRender__Monocle_Scene(Celeste_Backdrop* this__, Monocle_Scene* scene);
extern /* public virtual */ void Celeste_Backdrop_Render__Monocle_Scene(Celeste_Backdrop* this__, Monocle_Scene* scene);
extern /* public virtual */ void Celeste_Backdrop_Ended__Monocle_Scene(Celeste_Backdrop* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.Backdrop.Fader.Segment

// [1-1-2] Struct layout
/* private struct */ struct Celeste_Backdrop_Fader_Segment
{
    float PositionFrom;
    float PositionTo;
    float From;
    float To;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Backdrop_Fader_Segment_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Backdrop_Fader_Segment);

////////////////////////////////////////////////////////////
// [1] Celeste.Backdrop.Fader

// [1-1-2] Class layout
/* public class */ struct Celeste_Backdrop_Fader
{
    Celeste_Backdrop_Fader_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_Backdrop_Fader_Segment_* Segments;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Backdrop_Fader_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Backdrop_Fader);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Backdrop.Fader

extern /* public */ Celeste_Backdrop_Fader* Celeste_Backdrop_Fader_Add__System_Single_System_Single_System_Single_System_Single(Celeste_Backdrop_Fader* this__, float posFrom, float posTo, float fadeFrom, float fadeTo);
extern /* public */ float Celeste_Backdrop_Fader_Value__System_Single(Celeste_Backdrop_Fader* this__, float position);
extern /* public */ void Celeste_Backdrop_Fader__ctor(Celeste_Backdrop_Fader* this__);

#endif

#ifdef __cplusplus
}
#endif
