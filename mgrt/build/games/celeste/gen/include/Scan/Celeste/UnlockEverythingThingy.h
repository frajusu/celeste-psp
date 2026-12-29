// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_UnlockEverythingThingy Celeste_UnlockEverythingThingy;
/* private sealed class */ typedef struct Celeste_UnlockEverythingThingy___c Celeste_UnlockEverythingThingy___c;
/* private sealed class */ typedef struct Celeste_UnlockEverythingThingy___c__DisplayClass1_0 Celeste_UnlockEverythingThingy___c__DisplayClass1_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_UnlockEverythingThingy_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_UnlockEverythingThingy___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_UnlockEverythingThingy___c__DisplayClass1_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.UnlockEverythingThingy

// [1-1-2] Class layout
/* public class */ struct Celeste_UnlockEverythingThingy
{
    Celeste_UnlockEverythingThingy_VTABLE_DECL__* vptr0__;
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
    System_String* CurrentInput;
    bool Logging;
    System_Collections_Generic_List_Tuple_Char_Func_Boolean___* baseField17__;
    System_Collections_Generic_List_Tuple_String_Action__* baseField18__;
    int32_t baseField19__;
};

// [1-5-1] VTable (Same as Monocle.CheatListener)
#define Celeste_UnlockEverythingThingy_VTABLE__ Monocle_CheatListener_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_UnlockEverythingThingy);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockEverythingThingy

extern /* public */ void Celeste_UnlockEverythingThingy__ctor(Celeste_UnlockEverythingThingy* this__);
extern /* public */ void Celeste_UnlockEverythingThingy_EnteredCheat(Celeste_UnlockEverythingThingy* this__);
extern /* public */ void Celeste_UnlockEverythingThingy_UnlockEverything__Celeste_Level(Celeste_UnlockEverythingThingy* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.UnlockEverythingThingy.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_UnlockEverythingThingy___c
{
    Celeste_UnlockEverythingThingy___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_UnlockEverythingThingy___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_UnlockEverythingThingy___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.UnlockEverythingThingy.<>c

extern Celeste_UnlockEverythingThingy___c** Celeste_UnlockEverythingThingy___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_UnlockEverythingThingy___c___9_REF__ (Celeste_UnlockEverythingThingy___c___9_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_0_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_0_REF__ (Celeste_UnlockEverythingThingy___c___9__0_0_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_1_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_1_REF__ (Celeste_UnlockEverythingThingy___c___9__0_1_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_2_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_2_REF__ (Celeste_UnlockEverythingThingy___c___9__0_2_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_3_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_3_REF__ (Celeste_UnlockEverythingThingy___c___9__0_3_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_4_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_4_REF__ (Celeste_UnlockEverythingThingy___c___9__0_4_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_5_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_5_REF__ (Celeste_UnlockEverythingThingy___c___9__0_5_HANDLER__())

extern System_Func_Boolean_** Celeste_UnlockEverythingThingy___c___9__0_6_HANDLER__(void);
/* public static */ #define Celeste_UnlockEverythingThingy___c___9__0_6_REF__ (Celeste_UnlockEverythingThingy___c___9__0_6_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockEverythingThingy.<>c

extern /* public sealed */ void Celeste_UnlockEverythingThingy___c__ctor(Celeste_UnlockEverythingThingy___c* this__);
extern /* internal sealed */ bool Celeste_UnlockEverythingThingy___c___ctor_b__0_0(Celeste_UnlockEverythingThingy___c* this__);
extern /* internal sealed */ bool Celeste_UnlockEverythingThingy___c___ctor_b__0_1(Celeste_UnlockEverythingThingy___c* this__);
extern /* internal sealed */ bool Celeste_UnlockEverythingThingy___c___ctor_b__0_2(Celeste_UnlockEverythingThingy___c* this__);
extern /* internal sealed */ bool Celeste_UnlockEverythingThingy___c___ctor_b__0_3(Celeste_UnlockEverythingThingy___c* this__);
extern /* internal sealed */ bool Celeste_UnlockEverythingThingy___c___ctor_b__0_4(Celeste_UnlockEverythingThingy___c* this__);
extern /* internal sealed */ bool Celeste_UnlockEverythingThingy___c___ctor_b__0_5(Celeste_UnlockEverythingThingy___c* this__);
extern /* internal sealed */ bool Celeste_UnlockEverythingThingy___c___ctor_b__0_6(Celeste_UnlockEverythingThingy___c* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.UnlockEverythingThingy.<>c__DisplayClass1_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_UnlockEverythingThingy___c__DisplayClass1_0
{
    Celeste_UnlockEverythingThingy___c__DisplayClass1_0_VTABLE_DECL__* vptr0__;
    Celeste_UnlockEverythingThingy* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_UnlockEverythingThingy___c__DisplayClass1_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_UnlockEverythingThingy___c__DisplayClass1_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockEverythingThingy.<>c__DisplayClass1_0

extern /* public sealed */ void Celeste_UnlockEverythingThingy___c__DisplayClass1_0__ctor(Celeste_UnlockEverythingThingy___c__DisplayClass1_0* this__);
extern /* internal sealed */ void Celeste_UnlockEverythingThingy___c__DisplayClass1_0__EnteredCheat_b__0(Celeste_UnlockEverythingThingy___c__DisplayClass1_0* this__);

#endif

#ifdef __cplusplus
}
#endif
