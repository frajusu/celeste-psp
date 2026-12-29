// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_GlassBlock Celeste_GlassBlock;
/* private struct */ typedef struct Celeste_GlassBlock_Line Celeste_GlassBlock_Line;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_GlassBlock_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_GlassBlock_Line_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.GlassBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_GlassBlock
{
    Celeste_GlassBlock_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 baseField15__;
    Microsoft_Xna_Framework_Vector2 baseField16__;
    bool baseField17__;
    float baseField18__;
    System_Collections_Generic_List_StaticMover_* staticMovers;
    Microsoft_Xna_Framework_Vector2 LiftSpeed;
    bool Safe;
    bool BlockWaterfalls;
    int32_t SurfaceSoundIndex;
    int32_t SurfaceSoundPriority;
    Celeste_DashCollision* OnDashCollide;
    System_Action_Vector2_* OnCollide;
    Microsoft_Xna_Framework_Vector2 Speed;
    bool AllowStaticMovers;
    bool EnableAssistModeChecks;
    bool DisableLightsInside;
    bool StopPlayerRunIntoAnimation;
    bool SquishEvenInAssistMode;
    bool sinks;
    float startY;
    System_Collections_Generic_List_GlassBlock_Line_* lines;
    Microsoft_Xna_Framework_Color lineColor;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_GlassBlock_VTABLE_DECL__ Celeste_GlassBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GlassBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GlassBlock

extern /* public */ void Celeste_GlassBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(Celeste_GlassBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, bool sinks);
extern /* public */ void Celeste_GlassBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_GlassBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_GlassBlock_Awake__Monocle_Scene(Celeste_GlassBlock* this__, Monocle_Scene* scene);
extern /* private */ float Celeste_GlassBlock_Mod__System_Single_System_Single(Celeste_GlassBlock* this__, float x, float m);
extern /* private */ void Celeste_GlassBlock_AddSide__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_GlassBlock* this__, Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 normal, int32_t tiles);
extern /* private */ bool Celeste_GlassBlock_Open__Microsoft_Xna_Framework_Vector2(Celeste_GlassBlock* this__, Microsoft_Xna_Framework_Vector2 tile);
extern /* public override */ void Celeste_GlassBlock_Render(Celeste_GlassBlock* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.GlassBlock.Line

// [1-1-2] Struct layout
/* private struct */ struct Celeste_GlassBlock_Line
{
    Microsoft_Xna_Framework_Vector2 A;
    Microsoft_Xna_Framework_Vector2 B;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_GlassBlock_Line_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GlassBlock_Line);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GlassBlock.Line

extern /* public sealed */ void Celeste_GlassBlock_Line__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_GlassBlock_Line* this__, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b);

#endif

#ifdef __cplusplus
}
#endif
