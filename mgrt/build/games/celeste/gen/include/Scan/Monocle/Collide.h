// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Monocle_Collide Monocle_Collide;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Collide_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Collide

// [1-1-2] Class layout
/* public static class */ struct Monocle_Collide
{
    Monocle_Collide_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Collide_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Collide);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Collide

extern /* public static sealed */ bool Monocle_Collide_Check__Monocle_Entity_Monocle_Entity(Monocle_Entity* a, Monocle_Entity* b);
extern /* public static sealed */ bool Monocle_Collide_Check__Monocle_Entity_Monocle_Entity_Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, Monocle_Entity* b, Microsoft_Xna_Framework_Vector2 at);
extern /* public static sealed */ bool Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b);
extern /* public static sealed */ bool Monocle_Collide_Check__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b, Microsoft_Xna_Framework_Vector2 at);
extern /* public static sealed */ Monocle_Entity* Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b);
extern /* public static sealed */ Monocle_Entity* Monocle_Collide_First__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b, Microsoft_Xna_Framework_Vector2 at);
extern /* public static sealed */ System_Collections_Generic_List_Entity_* Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity_(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b, System_Collections_Generic_List_Entity_* into);
extern /* public static sealed */ System_Collections_Generic_List_Entity_* Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__System_Collections_Generic_List_Entity__Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b, System_Collections_Generic_List_Entity_* into, Microsoft_Xna_Framework_Vector2 at);
extern /* public static sealed */ System_Collections_Generic_List_Entity_* Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity_(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b);
extern /* public static sealed */ System_Collections_Generic_List_Entity_* Monocle_Collide_All__Monocle_Entity_System_Collections_Generic_IEnumerable_Entity__Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, System_Collections_Generic_IEnumerable_Entity_* b, Microsoft_Xna_Framework_Vector2 at);
extern /* public static sealed */ bool Monocle_Collide_CheckPoint__Monocle_Entity_Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, Microsoft_Xna_Framework_Vector2 point);
extern /* public static sealed */ bool Monocle_Collide_CheckPoint__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, Microsoft_Xna_Framework_Vector2 point, Microsoft_Xna_Framework_Vector2 at);
extern /* public static sealed */ bool Monocle_Collide_CheckLine__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to);
extern /* public static sealed */ bool Monocle_Collide_CheckLine__Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, Microsoft_Xna_Framework_Vector2 at);
extern /* public static sealed */ bool Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle(Monocle_Entity* a, Microsoft_Xna_Framework_Rectangle rect);
extern /* public static sealed */ bool Monocle_Collide_CheckRect__Monocle_Entity_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(Monocle_Entity* a, Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Vector2 at);
extern /* public static sealed */ bool Monocle_Collide_LineCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 a1, Microsoft_Xna_Framework_Vector2 a2, Microsoft_Xna_Framework_Vector2 b1, Microsoft_Xna_Framework_Vector2 b2);
extern /* public static sealed */ bool Monocle_Collide_LineCheck__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_REF(Microsoft_Xna_Framework_Vector2 a1, Microsoft_Xna_Framework_Vector2 a2, Microsoft_Xna_Framework_Vector2 b1, Microsoft_Xna_Framework_Vector2 b2, Microsoft_Xna_Framework_Vector2* intersection);
extern /* public static sealed */ bool Monocle_Collide_CircleToLine__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 cPosiition, float cRadius, Microsoft_Xna_Framework_Vector2 lineFrom, Microsoft_Xna_Framework_Vector2 lineTo);
extern /* public static sealed */ bool Monocle_Collide_CircleToPoint__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 cPosition, float cRadius, Microsoft_Xna_Framework_Vector2 point);
extern /* public static sealed */ bool Monocle_Collide_CircleToRect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Vector2 cPosition, float cRadius, float rX, float rY, float rW, float rH);
extern /* public static sealed */ bool Monocle_Collide_CircleToRect__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Vector2 cPosition, float cRadius, Microsoft_Xna_Framework_Rectangle rect);
extern /* public static sealed */ bool Monocle_Collide_RectToCircle__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_System_Single(float rX, float rY, float rW, float rH, Microsoft_Xna_Framework_Vector2 cPosition, float cRadius);
extern /* public static sealed */ bool Monocle_Collide_RectToCircle__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Vector2 cPosition, float cRadius);
extern /* public static sealed */ bool Monocle_Collide_RectToLine__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(float rX, float rY, float rW, float rH, Microsoft_Xna_Framework_Vector2 lineFrom, Microsoft_Xna_Framework_Vector2 lineTo);
extern /* public static sealed */ bool Monocle_Collide_RectToLine__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Vector2 lineFrom, Microsoft_Xna_Framework_Vector2 lineTo);
extern /* public static sealed */ bool Monocle_Collide_RectToPoint__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2(float rX, float rY, float rW, float rH, Microsoft_Xna_Framework_Vector2 point);
extern /* public static sealed */ bool Monocle_Collide_RectToPoint__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Vector2 point);
extern /* public static sealed */ Monocle_PointSectors Monocle_Collide_GetSector__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Vector2 point);
extern /* public static sealed */ Monocle_PointSectors Monocle_Collide_GetSector__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Vector2(float rX, float rY, float rW, float rH, Microsoft_Xna_Framework_Vector2 point);

#endif

#ifdef __cplusplus
}
#endif
