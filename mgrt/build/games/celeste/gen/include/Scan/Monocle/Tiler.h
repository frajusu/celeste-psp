// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Monocle_Tiler Monocle_Tiler;
/* public enum */ typedef int32_t Monocle_Tiler_EdgeBehavior;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Tiler_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Monocle_Tiler_EdgeBehavior_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Tiler

// [1-1-2] Class layout
/* public static class */ struct Monocle_Tiler
{
    Monocle_Tiler_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Tiler_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Tiler);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Tiler

extern int32_t* Monocle_Tiler__TileX_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__TileX_k__BackingField_REF__ (Monocle_Tiler__TileX_k__BackingField_HANDLER__())

extern int32_t* Monocle_Tiler__TileY_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__TileY_k__BackingField_REF__ (Monocle_Tiler__TileY_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__Left_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__Left_k__BackingField_REF__ (Monocle_Tiler__Left_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__Right_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__Right_k__BackingField_REF__ (Monocle_Tiler__Right_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__Up_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__Up_k__BackingField_REF__ (Monocle_Tiler__Up_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__Down_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__Down_k__BackingField_REF__ (Monocle_Tiler__Down_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__UpLeft_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__UpLeft_k__BackingField_REF__ (Monocle_Tiler__UpLeft_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__UpRight_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__UpRight_k__BackingField_REF__ (Monocle_Tiler__UpRight_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__DownLeft_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__DownLeft_k__BackingField_REF__ (Monocle_Tiler__DownLeft_k__BackingField_HANDLER__())

extern bool* Monocle_Tiler__DownRight_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tiler__DownRight_k__BackingField_REF__ (Monocle_Tiler__DownRight_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tiler

extern /* public static sealed */ int32_t Monocle_Tiler_get_TileX(void);
extern /* private static sealed */ void Monocle_Tiler_set_TileX__System_Int32(int32_t value);
extern /* public static sealed */ int32_t Monocle_Tiler_get_TileY(void);
extern /* private static sealed */ void Monocle_Tiler_set_TileY__System_Int32(int32_t value);
extern /* public static sealed */ bool Monocle_Tiler_get_Left(void);
extern /* private static sealed */ void Monocle_Tiler_set_Left__System_Boolean(bool value);
extern /* public static sealed */ bool Monocle_Tiler_get_Right(void);
extern /* private static sealed */ void Monocle_Tiler_set_Right__System_Boolean(bool value);
extern /* public static sealed */ bool Monocle_Tiler_get_Up(void);
extern /* private static sealed */ void Monocle_Tiler_set_Up__System_Boolean(bool value);
extern /* public static sealed */ bool Monocle_Tiler_get_Down(void);
extern /* private static sealed */ void Monocle_Tiler_set_Down__System_Boolean(bool value);
extern /* public static sealed */ bool Monocle_Tiler_get_UpLeft(void);
extern /* private static sealed */ void Monocle_Tiler_set_UpLeft__System_Boolean(bool value);
extern /* public static sealed */ bool Monocle_Tiler_get_UpRight(void);
extern /* private static sealed */ void Monocle_Tiler_set_UpRight__System_Boolean(bool value);
extern /* public static sealed */ bool Monocle_Tiler_get_DownLeft(void);
extern /* private static sealed */ void Monocle_Tiler_set_DownLeft__System_Boolean(bool value);
extern /* public static sealed */ bool Monocle_Tiler_get_DownRight(void);
extern /* private static sealed */ void Monocle_Tiler_set_DownRight__System_Boolean(bool value);
extern /* public static sealed */ System_Runtime_CompilerServices_MgrtArray2_Int32_* Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Func_Int32__System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior(System_Runtime_CompilerServices_MgrtArray2_Boolean_* bits, System_Func_Int32_* tileDecider, System_Action_Int32_* tileOutput, int32_t tileWidth, int32_t tileHeight, Monocle_Tiler_EdgeBehavior edges);
extern /* public static sealed */ System_Runtime_CompilerServices_MgrtArray2_Int32_* Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Func_Int32__System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior(System_Runtime_CompilerServices_MgrtArray2_Boolean_* bits, System_Runtime_CompilerServices_MgrtArray2_Boolean_* mask, System_Func_Int32_* tileDecider, System_Action_Int32_* tileOutput, int32_t tileWidth, int32_t tileHeight, Monocle_Tiler_EdgeBehavior edges);
extern /* public static sealed */ System_Runtime_CompilerServices_MgrtArray2_Int32_* Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__Monocle_AutotileData_System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior(System_Runtime_CompilerServices_MgrtArray2_Boolean_* bits, Monocle_AutotileData* autotileData, System_Action_Int32_* tileOutput, int32_t tileWidth, int32_t tileHeight, Monocle_Tiler_EdgeBehavior edges);
extern /* public static sealed */ System_Runtime_CompilerServices_MgrtArray2_Int32_* Monocle_Tiler_Tile__System_Runtime_CompilerServices_MgrtArray2_Boolean__System_Runtime_CompilerServices_MgrtArray2_Boolean__Monocle_AutotileData_System_Action_Int32__System_Int32_System_Int32_Monocle_Tiler_EdgeBehavior(System_Runtime_CompilerServices_MgrtArray2_Boolean_* bits, System_Runtime_CompilerServices_MgrtArray2_Boolean_* mask, Monocle_AutotileData* autotileData, System_Action_Int32_* tileOutput, int32_t tileWidth, int32_t tileHeight, Monocle_Tiler_EdgeBehavior edges);

////////////////////////////////////////////////////////////
// [1] Monocle.Tiler.EdgeBehavior

// [1-1-1] Enum layout
/* public enum */ static const Monocle_Tiler_EdgeBehavior Monocle_Tiler_EdgeBehavior_True = 0;
/* public enum */ static const Monocle_Tiler_EdgeBehavior Monocle_Tiler_EdgeBehavior_False = 1;
/* public enum */ static const Monocle_Tiler_EdgeBehavior Monocle_Tiler_EdgeBehavior_Wrap = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_Tiler_EdgeBehavior_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Tiler_EdgeBehavior);

#endif

#ifdef __cplusplus
}
#endif
