// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_NPC09_Granny_Outside Celeste_NPC09_Granny_Outside;
/* private sealed class */ typedef struct Celeste_NPC09_Granny_Outside__ExitRight_d__11 Celeste_NPC09_Granny_Outside__ExitRight_d__11;
/* private sealed class */ typedef struct Celeste_NPC09_Granny_Outside__MoveRight_d__10 Celeste_NPC09_Granny_Outside__MoveRight_d__10;
/* private sealed class */ typedef struct Celeste_NPC09_Granny_Outside__TalkRoutine_d__9 Celeste_NPC09_Granny_Outside__TalkRoutine_d__9;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_NPC09_Granny_Outside_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC09_Granny_Outside__ExitRight_d__11_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC09_Granny_Outside__MoveRight_d__10_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.NPC09_Granny_Outside

// [1-1-2] Class layout
/* public class */ struct Celeste_NPC09_Granny_Outside
{
    Celeste_NPC09_Granny_Outside_VTABLE_DECL__* vptr0__;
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
    Celeste_Hahaha* Hahaha;
    Celeste_GrannyLaughSfx* LaughSfx;
    bool talking;
    Celeste_Player* player;
    bool leaving;
};

// [1-5-2] VTable (Derived from Celeste.NPC)
extern Celeste_NPC09_Granny_Outside_VTABLE_DECL__ Celeste_NPC09_Granny_Outside_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC09_Granny_Outside);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC09_Granny_Outside

extern System_String** Celeste_NPC09_Granny_Outside_Flag_HANDLER__(void);
/* public const */ #define Celeste_NPC09_Granny_Outside_Flag_REF__ (Celeste_NPC09_Granny_Outside_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC09_Granny_Outside

extern /* public */ void Celeste_NPC09_Granny_Outside__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_NPC09_Granny_Outside* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_NPC09_Granny_Outside_Added__Monocle_Scene(Celeste_NPC09_Granny_Outside* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_NPC09_Granny_Outside_Update(Celeste_NPC09_Granny_Outside* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC09_Granny_Outside_TalkRoutine__Celeste_Player(Celeste_NPC09_Granny_Outside* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC09_Granny_Outside_MoveRight(Celeste_NPC09_Granny_Outside* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC09_Granny_Outside_ExitRight(Celeste_NPC09_Granny_Outside* this__);
extern /* private */ void Celeste_NPC09_Granny_Outside_EndTalking__Celeste_Level(Celeste_NPC09_Granny_Outside* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC09_Granny_Outside.<ExitRight>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC09_Granny_Outside__ExitRight_d__11
{
    Celeste_NPC09_Granny_Outside__ExitRight_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC09_Granny_Outside* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC09_Granny_Outside__ExitRight_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC09_Granny_Outside__ExitRight_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC09_Granny_Outside.<ExitRight>d__11

extern /* public sealed */ void Celeste_NPC09_Granny_Outside__ExitRight_d__11__ctor__System_Int32(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_IDisposable_Dispose(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__);
extern /* private sealed */ bool Celeste_NPC09_Granny_Outside__ExitRight_d__11_MoveNext(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__);
extern /* private sealed */ void Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_Reset(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_get_Current(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC09_Granny_Outside.<MoveRight>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC09_Granny_Outside__MoveRight_d__10
{
    Celeste_NPC09_Granny_Outside__MoveRight_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_NPC09_Granny_Outside* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC09_Granny_Outside__MoveRight_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC09_Granny_Outside__MoveRight_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC09_Granny_Outside.<MoveRight>d__10

extern /* public sealed */ void Celeste_NPC09_Granny_Outside__MoveRight_d__10__ctor__System_Int32(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_IDisposable_Dispose(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__);
extern /* private sealed */ bool Celeste_NPC09_Granny_Outside__MoveRight_d__10_MoveNext(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__);
extern /* private sealed */ void Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.NPC09_Granny_Outside.<TalkRoutine>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_NPC09_Granny_Outside__TalkRoutine_d__9
{
    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Player* player;
    Celeste_NPC09_Granny_Outside* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC09_Granny_Outside.<TalkRoutine>d__9

extern /* public sealed */ void Celeste_NPC09_Granny_Outside__TalkRoutine_d__9__ctor__System_Int32(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_IDisposable_Dispose(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__);
extern /* private sealed */ bool Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_MoveNext(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__);
extern /* private sealed */ void Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__);

#endif

#ifdef __cplusplus
}
#endif
