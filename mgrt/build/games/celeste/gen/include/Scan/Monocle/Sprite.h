// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Sprite Monocle_Sprite;
/* private class */ typedef struct Monocle_Sprite_Animation Monocle_Sprite_Animation;
/* private sealed class */ typedef struct Monocle_Sprite__PlayUtil_d__63 Monocle_Sprite__PlayUtil_d__63;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Image_VTABLE_DECL___ Monocle_Sprite_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_Sprite_Animation_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_Sprite__PlayUtil_d__63_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Sprite

// [1-1-2] Class layout
/* public class */ struct Monocle_Sprite
{
    Monocle_Sprite_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Origin;
    Microsoft_Xna_Framework_Vector2 Scale;
    float Rotation;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Graphics_SpriteEffects Effects;
    Monocle_MTexture* Texture;
    bool TEST;
    float Rate;
    bool UseRawDeltaTime;
    System_Nullable_Vector2_ Justify;
    System_Action_String_* OnFinish;
    System_Action_String_* OnLoop;
    System_Action_String_* OnFrameChange;
    System_Action_String_* OnLastFrame;
    System_Action_String_String_* OnChange;
    Monocle_Atlas* atlas;
    System_String* Path;
    System_Collections_Generic_Dictionary_String_Sprite_Animation_* animations;
    Monocle_Sprite_Animation* currentAnimation;
    float animationTimer;
    int32_t width;
    int32_t height;
    bool _Animating_k__BackingField;
    System_String* _CurrentAnimationID_k__BackingField;
    System_String* _LastAnimationID_k__BackingField;
    int32_t _CurrentAnimationFrame_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Image)
extern Monocle_Sprite_VTABLE_DECL__ Monocle_Sprite_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Sprite);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Sprite

extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_Sprite_get_Center(Monocle_Sprite* this__);
extern /* public */ bool Monocle_Sprite_get_Animating(Monocle_Sprite* this__);
extern /* private */ void Monocle_Sprite_set_Animating__System_Boolean(Monocle_Sprite* this__, bool value);
extern /* public */ System_String* Monocle_Sprite_get_CurrentAnimationID(Monocle_Sprite* this__);
extern /* private */ void Monocle_Sprite_set_CurrentAnimationID__System_String(Monocle_Sprite* this__, System_String* value);
extern /* public */ System_String* Monocle_Sprite_get_LastAnimationID(Monocle_Sprite* this__);
extern /* private */ void Monocle_Sprite_set_LastAnimationID__System_String(Monocle_Sprite* this__, System_String* value);
extern /* public */ int32_t Monocle_Sprite_get_CurrentAnimationFrame(Monocle_Sprite* this__);
extern /* private */ void Monocle_Sprite_set_CurrentAnimationFrame__System_Int32(Monocle_Sprite* this__, int32_t value);
extern /* public */ int32_t Monocle_Sprite_get_CurrentAnimationTotalFrames(Monocle_Sprite* this__);
extern /* public override */ float Monocle_Sprite_get_Width(Monocle_Sprite* this__);
extern /* public override */ float Monocle_Sprite_get_Height(Monocle_Sprite* this__);
extern /* public */ void Monocle_Sprite__ctor__Monocle_Atlas_System_String(Monocle_Sprite* this__, Monocle_Atlas* atlas, System_String* path);
extern /* public */ void Monocle_Sprite_Reset__Monocle_Atlas_System_String(Monocle_Sprite* this__, Monocle_Atlas* atlas, System_String* path);
extern /* public */ Monocle_MTexture* Monocle_Sprite_GetFrame__System_String_System_Int32(Monocle_Sprite* this__, System_String* animation, int32_t frame);
extern /* public override */ void Monocle_Sprite_Update(Monocle_Sprite* this__);
extern /* private */ void Monocle_Sprite_SetFrame__Monocle_MTexture(Monocle_Sprite* this__, Monocle_MTexture* texture);
extern /* public */ void Monocle_Sprite_SetAnimationFrame__System_Int32(Monocle_Sprite* this__, int32_t frame);
extern /* public */ void Monocle_Sprite_AddLoop__System_String_System_String_System_Single(Monocle_Sprite* this__, System_String* id, System_String* path, float delay);
extern /* public */ void Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32(Monocle_Sprite* this__, System_String* id, System_String* path, float delay, il2c_arraytype(System_Int32)* frames);
extern /* public */ void Monocle_Sprite_AddLoop__System_String_System_Single_System_Array__Monocle_MTexture(Monocle_Sprite* this__, System_String* id, float delay, il2c_arraytype(Monocle_MTexture)* frames);
extern /* public */ void Monocle_Sprite_Add__System_String_System_String(Monocle_Sprite* this__, System_String* id, System_String* path);
extern /* public */ void Monocle_Sprite_Add__System_String_System_String_System_Single(Monocle_Sprite* this__, System_String* id, System_String* path, float delay);
extern /* public */ void Monocle_Sprite_Add__System_String_System_String_System_Single_System_Array__System_Int32(Monocle_Sprite* this__, System_String* id, System_String* path, float delay, il2c_arraytype(System_Int32)* frames);
extern /* public */ void Monocle_Sprite_Add__System_String_System_String_System_Single_System_String(Monocle_Sprite* this__, System_String* id, System_String* path, float delay, System_String* into);
extern /* public */ void Monocle_Sprite_Add__System_String_System_String_System_Single_Monocle_Chooser_String_(Monocle_Sprite* this__, System_String* id, System_String* path, float delay, Monocle_Chooser_String_* into);
extern /* public */ void Monocle_Sprite_Add__System_String_System_String_System_Single_System_String_System_Array__System_Int32(Monocle_Sprite* this__, System_String* id, System_String* path, float delay, System_String* into, il2c_arraytype(System_Int32)* frames);
extern /* public */ void Monocle_Sprite_Add__System_String_System_Single_System_String_System_Array__Monocle_MTexture(Monocle_Sprite* this__, System_String* id, float delay, System_String* into, il2c_arraytype(Monocle_MTexture)* frames);
extern /* public */ void Monocle_Sprite_Add__System_String_System_String_System_Single_Monocle_Chooser_String__System_Array__System_Int32(Monocle_Sprite* this__, System_String* id, System_String* path, float delay, Monocle_Chooser_String_* into, il2c_arraytype(System_Int32)* frames);
extern /* private */ il2c_arraytype(Monocle_MTexture)* Monocle_Sprite_GetFrames__System_String_System_Array__System_Int32(Monocle_Sprite* this__, System_String* path, il2c_arraytype(System_Int32)* frames);
extern /* public */ void Monocle_Sprite_ClearAnimations(Monocle_Sprite* this__);
extern /* public */ void Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(Monocle_Sprite* this__, System_String* id, bool restart, bool randomizeFrame);
extern /* public */ void Monocle_Sprite_PlayOffset__System_String_System_Single_System_Boolean(Monocle_Sprite* this__, System_String* id, float offset, bool restart);
extern /* public */ System_Collections_IEnumerator* Monocle_Sprite_PlayRoutine__System_String_System_Boolean(Monocle_Sprite* this__, System_String* id, bool restart);
extern /* public */ System_Collections_IEnumerator* Monocle_Sprite_ReverseRoutine__System_String_System_Boolean(Monocle_Sprite* this__, System_String* id, bool restart);
extern /* private */ System_Collections_IEnumerator* Monocle_Sprite_PlayUtil(Monocle_Sprite* this__);
extern /* public */ void Monocle_Sprite_Reverse__System_String_System_Boolean(Monocle_Sprite* this__, System_String* id, bool restart);
extern /* public */ bool Monocle_Sprite_Has__System_String(Monocle_Sprite* this__, System_String* id);
extern /* public */ void Monocle_Sprite_Stop(Monocle_Sprite* this__);
extern /* internal */ void Monocle_Sprite__ctor(Monocle_Sprite* this__);
extern /* internal */ Monocle_Sprite* Monocle_Sprite_CreateClone(Monocle_Sprite* this__);
extern /* internal */ Monocle_Sprite* Monocle_Sprite_CloneInto__Monocle_Sprite(Monocle_Sprite* this__, Monocle_Sprite* clone);
extern /* public */ void Monocle_Sprite_DrawSubrect__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle(Monocle_Sprite* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Rectangle rectangle);
extern /* public */ void Monocle_Sprite_LogAnimations(Monocle_Sprite* this__);

////////////////////////////////////////////////////////////
// [1] Monocle.Sprite.Animation

// [1-1-2] Class layout
/* private class */ struct Monocle_Sprite_Animation
{
    Monocle_Sprite_Animation_VTABLE_DECL__* vptr0__;
    float Delay;
    il2c_arraytype(Monocle_MTexture)* Frames;
    Monocle_Chooser_String_* Goto;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Sprite_Animation_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Sprite_Animation);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Sprite.Animation

extern /* public */ void Monocle_Sprite_Animation__ctor(Monocle_Sprite_Animation* this__);

////////////////////////////////////////////////////////////
// [1] Monocle.Sprite.<PlayUtil>d__63

// [1-1-2] Class layout
/* private sealed class */ struct Monocle_Sprite__PlayUtil_d__63
{
    Monocle_Sprite__PlayUtil_d__63_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Monocle_Sprite* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Sprite__PlayUtil_d__63_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Sprite__PlayUtil_d__63);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Sprite.<PlayUtil>d__63

extern /* public sealed */ void Monocle_Sprite__PlayUtil_d__63__ctor__System_Int32(Monocle_Sprite__PlayUtil_d__63* this__, int32_t __1__state);
extern /* private sealed */ void Monocle_Sprite__PlayUtil_d__63_System_IDisposable_Dispose(Monocle_Sprite__PlayUtil_d__63* this__);
extern /* private sealed */ bool Monocle_Sprite__PlayUtil_d__63_MoveNext(Monocle_Sprite__PlayUtil_d__63* this__);
extern /* private sealed */ System_Object* Monocle_Sprite__PlayUtil_d__63_System_Collections_Generic_IEnumerator_System_Object__get_Current(Monocle_Sprite__PlayUtil_d__63* this__);
extern /* private sealed */ void Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_Reset(Monocle_Sprite__PlayUtil_d__63* this__);
extern /* private sealed */ System_Object* Monocle_Sprite__PlayUtil_d__63_System_Collections_IEnumerator_get_Current(Monocle_Sprite__PlayUtil_d__63* this__);

#endif

#ifdef __cplusplus
}
#endif
