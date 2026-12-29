// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Pathfinder Celeste_Pathfinder;
/* private struct */ typedef struct Celeste_Pathfinder_Tile Celeste_Pathfinder_Tile;
/* private class */ typedef struct Celeste_Pathfinder_PointMapComparer Celeste_Pathfinder_PointMapComparer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Pathfinder_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_Pathfinder_Tile_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Pathfinder_PointMapComparer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Pathfinder

// [1-1-2] Class layout
/* public class */ struct Celeste_Pathfinder
{
    Celeste_Pathfinder_VTABLE_DECL__* vptr0__;
    Celeste_Level* level;
    System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* map;
    System_Collections_Generic_List_Point_* active;
    Celeste_Pathfinder_PointMapComparer* comparer;
    bool DebugRenderEnabled;
    System_Collections_Generic_List_Vector2_* lastPath;
    Microsoft_Xna_Framework_Point debugLastStart;
    Microsoft_Xna_Framework_Point debugLastEnd;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Pathfinder_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pathfinder);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Pathfinder

extern il2c_arraytype(Microsoft_Xna_Framework_Point)** Celeste_Pathfinder_directions_HANDLER__(void);
/* private static readonly */ #define Celeste_Pathfinder_directions_REF__ (Celeste_Pathfinder_directions_HANDLER__())

extern int32_t* Celeste_Pathfinder_MapSize_HANDLER__(void);
/* private const */ #define Celeste_Pathfinder_MapSize_REF__ (Celeste_Pathfinder_MapSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pathfinder

extern /* public */ void Celeste_Pathfinder__ctor__Celeste_Level(Celeste_Pathfinder* this__, Celeste_Level* level);
extern /* private */ void Celeste_Pathfinder_EnsureMap(Celeste_Pathfinder* this__);
extern /* public */ bool Celeste_Pathfinder_Find__System_Collections_Generic_List_Vector2__REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_Pathfinder* this__, System_Collections_Generic_List_Vector2_** path, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, bool fewerTurns, bool logging);
extern /* public */ void Celeste_Pathfinder_Render(Celeste_Pathfinder* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Pathfinder.Tile

// [1-1-2] Struct layout
/* private struct */ struct Celeste_Pathfinder_Tile
{
    bool Solid;
    int32_t Cost;
    System_Nullable_Point_ Parent;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_Pathfinder_Tile_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pathfinder_Tile);

////////////////////////////////////////////////////////////
// [1] Celeste.Pathfinder.PointMapComparer

// [1-1-2] Class layout
/* private class */ struct Celeste_Pathfinder_PointMapComparer
{
    Celeste_Pathfinder_PointMapComparer_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IComparer_Point__VTABLE_DECL__* vptr_System_Collections_Generic_IComparer_Point___;
    System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* map;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Pathfinder_PointMapComparer_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pathfinder_PointMapComparer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pathfinder.PointMapComparer

extern /* public */ void Celeste_Pathfinder_PointMapComparer__ctor__System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_(Celeste_Pathfinder_PointMapComparer* this__, System_Runtime_CompilerServices_MgrtArray2_Pathfinder_Tile_* map);
extern /* public sealed */ int32_t Celeste_Pathfinder_PointMapComparer_Compare__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point(Celeste_Pathfinder_PointMapComparer* this__, Microsoft_Xna_Framework_Point a, Microsoft_Xna_Framework_Point b);

#endif

#ifdef __cplusplus
}
#endif
