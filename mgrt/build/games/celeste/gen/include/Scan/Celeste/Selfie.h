// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Selfie Celeste_Selfie;
/* private sealed class */ typedef struct Celeste_Selfie___c__DisplayClass8_0 Celeste_Selfie___c__DisplayClass8_0;
/* private sealed class */ typedef struct Celeste_Selfie__EndRoutine_d__11 Celeste_Selfie__EndRoutine_d__11;
/* private sealed class */ typedef struct Celeste_Selfie__FilterRoutine_d__8 Celeste_Selfie__FilterRoutine_d__8;
/* private sealed class */ typedef struct Celeste_Selfie__OpenRoutine_d__9 Celeste_Selfie__OpenRoutine_d__9;
/* private sealed class */ typedef struct Celeste_Selfie__PictureRoutine_d__7 Celeste_Selfie__PictureRoutine_d__7;
/* private sealed class */ typedef struct Celeste_Selfie__WaitForInput_d__10 Celeste_Selfie__WaitForInput_d__10;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Selfie_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Selfie___c__DisplayClass8_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Selfie__EndRoutine_d__11_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Selfie__FilterRoutine_d__8_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Selfie__OpenRoutine_d__9_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Selfie__PictureRoutine_d__7_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Selfie__WaitForInput_d__10_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Selfie

// [1-1-2] Class layout
/* public class */ struct Celeste_Selfie
{
    Celeste_Selfie_VTABLE_DECL__* vptr0__;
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
    Celeste_Level* level;
    Monocle_Image* image;
    Monocle_Image* overImage;
    bool waitForKeyPress;
    float timer;
    Monocle_Tween* tween;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Selfie_VTABLE_DECL__ Celeste_Selfie_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Selfie);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie

extern /* public */ void Celeste_Selfie__ctor__Celeste_Level(Celeste_Selfie* this__, Celeste_Level* level);
extern /* public */ System_Collections_IEnumerator* Celeste_Selfie_PictureRoutine__System_String(Celeste_Selfie* this__, System_String* photo);
extern /* public */ System_Collections_IEnumerator* Celeste_Selfie_FilterRoutine(Celeste_Selfie* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_Selfie_OpenRoutine__System_String(Celeste_Selfie* this__, System_String* selfie);
extern /* public */ System_Collections_IEnumerator* Celeste_Selfie_WaitForInput(Celeste_Selfie* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_Selfie_EndRoutine(Celeste_Selfie* this__);
extern /* public override */ void Celeste_Selfie_Update(Celeste_Selfie* this__);
extern /* public override */ void Celeste_Selfie_Render(Celeste_Selfie* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Selfie.<>c__DisplayClass8_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Selfie___c__DisplayClass8_0
{
    Celeste_Selfie___c__DisplayClass8_0_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* tex;
    int32_t atWidth;
    Celeste_Selfie* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Selfie___c__DisplayClass8_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Selfie___c__DisplayClass8_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie.<>c__DisplayClass8_0

extern /* public sealed */ void Celeste_Selfie___c__DisplayClass8_0__ctor(Celeste_Selfie___c__DisplayClass8_0* this__);
extern /* internal sealed */ void Celeste_Selfie___c__DisplayClass8_0__FilterRoutine_b__0__Monocle_Tween(Celeste_Selfie___c__DisplayClass8_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.Selfie.<EndRoutine>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Selfie__EndRoutine_d__11
{
    Celeste_Selfie__EndRoutine_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Selfie* __4__this;
    float _percent_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Selfie__EndRoutine_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Selfie__EndRoutine_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie.<EndRoutine>d__11

extern /* public sealed */ void Celeste_Selfie__EndRoutine_d__11__ctor__System_Int32(Celeste_Selfie__EndRoutine_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Selfie__EndRoutine_d__11_System_IDisposable_Dispose(Celeste_Selfie__EndRoutine_d__11* this__);
extern /* private sealed */ bool Celeste_Selfie__EndRoutine_d__11_MoveNext(Celeste_Selfie__EndRoutine_d__11* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__EndRoutine_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__EndRoutine_d__11* this__);
extern /* private sealed */ void Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_Reset(Celeste_Selfie__EndRoutine_d__11* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__EndRoutine_d__11_System_Collections_IEnumerator_get_Current(Celeste_Selfie__EndRoutine_d__11* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Selfie.<FilterRoutine>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Selfie__FilterRoutine_d__8
{
    Celeste_Selfie__FilterRoutine_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Selfie* __4__this;
    Celeste_Selfie___c__DisplayClass8_0* __8__1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Selfie__FilterRoutine_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Selfie__FilterRoutine_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie.<FilterRoutine>d__8

extern /* public sealed */ void Celeste_Selfie__FilterRoutine_d__8__ctor__System_Int32(Celeste_Selfie__FilterRoutine_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Selfie__FilterRoutine_d__8_System_IDisposable_Dispose(Celeste_Selfie__FilterRoutine_d__8* this__);
extern /* private sealed */ bool Celeste_Selfie__FilterRoutine_d__8_MoveNext(Celeste_Selfie__FilterRoutine_d__8* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__FilterRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__FilterRoutine_d__8* this__);
extern /* private sealed */ void Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_Reset(Celeste_Selfie__FilterRoutine_d__8* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__FilterRoutine_d__8_System_Collections_IEnumerator_get_Current(Celeste_Selfie__FilterRoutine_d__8* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Selfie.<OpenRoutine>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Selfie__OpenRoutine_d__9
{
    Celeste_Selfie__OpenRoutine_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Selfie* __4__this;
    System_String* selfie;
    float _percent_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Selfie__OpenRoutine_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Selfie__OpenRoutine_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie.<OpenRoutine>d__9

extern /* public sealed */ void Celeste_Selfie__OpenRoutine_d__9__ctor__System_Int32(Celeste_Selfie__OpenRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Selfie__OpenRoutine_d__9_System_IDisposable_Dispose(Celeste_Selfie__OpenRoutine_d__9* this__);
extern /* private sealed */ bool Celeste_Selfie__OpenRoutine_d__9_MoveNext(Celeste_Selfie__OpenRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__OpenRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__OpenRoutine_d__9* this__);
extern /* private sealed */ void Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_Selfie__OpenRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__OpenRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_Selfie__OpenRoutine_d__9* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Selfie.<PictureRoutine>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Selfie__PictureRoutine_d__7
{
    Celeste_Selfie__PictureRoutine_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Selfie* __4__this;
    System_String* photo;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Selfie__PictureRoutine_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Selfie__PictureRoutine_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie.<PictureRoutine>d__7

extern /* public sealed */ void Celeste_Selfie__PictureRoutine_d__7__ctor__System_Int32(Celeste_Selfie__PictureRoutine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Selfie__PictureRoutine_d__7_System_IDisposable_Dispose(Celeste_Selfie__PictureRoutine_d__7* this__);
extern /* private sealed */ bool Celeste_Selfie__PictureRoutine_d__7_MoveNext(Celeste_Selfie__PictureRoutine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__PictureRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__PictureRoutine_d__7* this__);
extern /* private sealed */ void Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_Reset(Celeste_Selfie__PictureRoutine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__PictureRoutine_d__7_System_Collections_IEnumerator_get_Current(Celeste_Selfie__PictureRoutine_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Selfie.<WaitForInput>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Selfie__WaitForInput_d__10
{
    Celeste_Selfie__WaitForInput_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Selfie* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Selfie__WaitForInput_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Selfie__WaitForInput_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Selfie.<WaitForInput>d__10

extern /* public sealed */ void Celeste_Selfie__WaitForInput_d__10__ctor__System_Int32(Celeste_Selfie__WaitForInput_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Selfie__WaitForInput_d__10_System_IDisposable_Dispose(Celeste_Selfie__WaitForInput_d__10* this__);
extern /* private sealed */ bool Celeste_Selfie__WaitForInput_d__10_MoveNext(Celeste_Selfie__WaitForInput_d__10* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__WaitForInput_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Selfie__WaitForInput_d__10* this__);
extern /* private sealed */ void Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_Reset(Celeste_Selfie__WaitForInput_d__10* this__);
extern /* private sealed */ System_Object* Celeste_Selfie__WaitForInput_d__10_System_Collections_IEnumerator_get_Current(Celeste_Selfie__WaitForInput_d__10* this__);

#endif

#ifdef __cplusplus
}
#endif
