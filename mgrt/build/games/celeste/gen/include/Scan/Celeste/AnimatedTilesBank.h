// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AnimatedTilesBank Celeste_AnimatedTilesBank;
/* public struct */ typedef struct Celeste_AnimatedTilesBank_Animation Celeste_AnimatedTilesBank_Animation;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_AnimatedTilesBank_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_AnimatedTilesBank_Animation_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AnimatedTilesBank

// [1-1-2] Class layout
/* public class */ struct Celeste_AnimatedTilesBank
{
    Celeste_AnimatedTilesBank_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_Dictionary_String_AnimatedTilesBank_Animation_* AnimationsByName;
    System_Collections_Generic_List_AnimatedTilesBank_Animation_* Animations;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AnimatedTilesBank_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AnimatedTilesBank);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AnimatedTilesBank

extern /* public */ void Celeste_AnimatedTilesBank_Add__System_String_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_MTexture_(Celeste_AnimatedTilesBank* this__, System_String* name, float delay, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Vector2 origin, System_Collections_Generic_List_MTexture_* textures);
extern /* public */ void Celeste_AnimatedTilesBank__ctor(Celeste_AnimatedTilesBank* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AnimatedTilesBank.Animation

// [1-1-2] Struct layout
/* public struct */ struct Celeste_AnimatedTilesBank_Animation
{
    int32_t ID;
    System_String* Name;
    float Delay;
    Microsoft_Xna_Framework_Vector2 Offset;
    Microsoft_Xna_Framework_Vector2 Origin;
    il2c_arraytype(Monocle_MTexture)* Frames;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_AnimatedTilesBank_Animation_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AnimatedTilesBank_Animation);

#endif

#ifdef __cplusplus
}
#endif
