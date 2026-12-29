// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_EntityData Celeste_EntityData;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_EntityData_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.EntityData

// [1-1-2] Class layout
/* public class */ struct Celeste_EntityData
{
    Celeste_EntityData_VTABLE_DECL__* vptr0__;
    int32_t ID;
    System_String* Name;
    Celeste_LevelData* Level;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Origin;
    int32_t Width;
    int32_t Height;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* Nodes;
    System_Collections_Generic_Dictionary_String_Object_* Values;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_EntityData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_EntityData);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EntityData

extern /* public */ il2c_arraytype(Microsoft_Xna_Framework_Vector2)* Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(Celeste_EntityData* this__, Microsoft_Xna_Framework_Vector2 offset);
extern /* public */ il2c_arraytype(Microsoft_Xna_Framework_Vector2)* Celeste_EntityData_NodesWithPosition__Microsoft_Xna_Framework_Vector2(Celeste_EntityData* this__, Microsoft_Xna_Framework_Vector2 offset);
extern /* public */ bool Celeste_EntityData_Has__System_String(Celeste_EntityData* this__, System_String* key);
extern /* public */ System_String* Celeste_EntityData_Attr__System_String_System_String(Celeste_EntityData* this__, System_String* key, System_String* defaultValue);
extern /* public */ float Celeste_EntityData_Float__System_String_System_Single(Celeste_EntityData* this__, System_String* key, float defaultValue);
extern /* public */ bool Celeste_EntityData_Bool__System_String_System_Boolean(Celeste_EntityData* this__, System_String* key, bool defaultValue);
extern /* public */ int32_t Celeste_EntityData_Int__System_String_System_Int32(Celeste_EntityData* this__, System_String* key, int32_t defaultValue);
extern /* public */ wchar_t Celeste_EntityData_Char__System_String_System_Char(Celeste_EntityData* this__, System_String* key, wchar_t defaultValue);
extern /* public */ System_Nullable_Vector2_ Celeste_EntityData_FirstNodeNullable__System_Nullable_Vector2_(Celeste_EntityData* this__, System_Nullable_Vector2_ offset);
extern /* public */ Microsoft_Xna_Framework_Color Celeste_EntityData_HexColor__System_String_Microsoft_Xna_Framework_Color(Celeste_EntityData* this__, System_String* key, Microsoft_Xna_Framework_Color defaultValue);
extern /* public */ void Celeste_EntityData__ctor(Celeste_EntityData* this__);
extern /* public */ Celeste_ZipMover_Themes Celeste_EntityData_Enum_ZipMover_Themes___System_String_Celeste_ZipMover_Themes(Celeste_EntityData* this__, System_String* key, Celeste_ZipMover_Themes defaultValue);
extern /* public */ Celeste_WindController_Patterns Celeste_EntityData_Enum_WindController_Patterns___System_String_Celeste_WindController_Patterns(Celeste_EntityData* this__, System_String* key, Celeste_WindController_Patterns defaultValue);
extern /* public */ Celeste_TrackSpinner_Speeds Celeste_EntityData_Enum_TrackSpinner_Speeds___System_String_Celeste_TrackSpinner_Speeds(Celeste_EntityData* this__, System_String* key, Celeste_TrackSpinner_Speeds defaultValue);
extern /* public */ Celeste_TempleGate_Types Celeste_EntityData_Enum_TempleGate_Types___System_String_Celeste_TempleGate_Types(Celeste_EntityData* this__, System_String* key, Celeste_TempleGate_Types defaultValue);
extern /* public */ Celeste_SwapBlock_Themes Celeste_EntityData_Enum_SwapBlock_Themes___System_String_Celeste_SwapBlock_Themes(Celeste_EntityData* this__, System_String* key, Celeste_SwapBlock_Themes defaultValue);
extern /* public */ Celeste_Facings Celeste_EntityData_Enum_Facings___System_String_Celeste_Facings(Celeste_EntityData* this__, System_String* key, Celeste_Facings defaultValue);
extern /* public */ Celeste_Slider_Surfaces Celeste_EntityData_Enum_Slider_Surfaces___System_String_Celeste_Slider_Surfaces(Celeste_EntityData* this__, System_String* key, Celeste_Slider_Surfaces defaultValue);
extern /* public */ Celeste_SeekerStatue_Hatch Celeste_EntityData_Enum_SeekerStatue_Hatch___System_String_Celeste_SeekerStatue_Hatch(Celeste_EntityData* this__, System_String* key, Celeste_SeekerStatue_Hatch defaultValue);
extern /* public */ Celeste_MoveBlock_Directions Celeste_EntityData_Enum_MoveBlock_Directions___System_String_Celeste_MoveBlock_Directions(Celeste_EntityData* this__, System_String* key, Celeste_MoveBlock_Directions defaultValue);
extern /* public */ Celeste_MoonGlitchBackgroundTrigger_Duration Celeste_EntityData_Enum_MoonGlitchBackgroundTrigger_Duration___System_String_Celeste_MoonGlitchBackgroundTrigger_Duration(Celeste_EntityData* this__, System_String* key, Celeste_MoonGlitchBackgroundTrigger_Duration defaultValue);
extern /* public */ Celeste_MiniTextboxTrigger_Modes Celeste_EntityData_Enum_MiniTextboxTrigger_Modes___System_String_Celeste_MiniTextboxTrigger_Modes(Celeste_EntityData* this__, System_String* key, Celeste_MiniTextboxTrigger_Modes defaultValue);
extern /* public */ Celeste_Trigger_PositionModes Celeste_EntityData_Enum_Trigger_PositionModes___System_String_Celeste_Trigger_PositionModes(Celeste_EntityData* this__, System_String* key, Celeste_Trigger_PositionModes defaultValue);
extern /* public */ Celeste_Level_ConditionBlockModes Celeste_EntityData_Enum_Level_ConditionBlockModes___System_String_Celeste_Level_ConditionBlockModes(Celeste_EntityData* this__, System_String* key, Celeste_Level_ConditionBlockModes defaultValue);
extern /* public */ Celeste_CrushBlock_Axes Celeste_EntityData_Enum_CrushBlock_Axes___System_String_Celeste_CrushBlock_Axes(Celeste_EntityData* this__, System_String* key, Celeste_CrushBlock_Axes defaultValue);
extern /* public */ Celeste_ClutterBlock_Colors Celeste_EntityData_Enum_ClutterBlock_Colors___System_String_Celeste_ClutterBlock_Colors(Celeste_EntityData* this__, System_String* key, Celeste_ClutterBlock_Colors defaultValue);
extern /* public */ Celeste_Bonfire_Mode Celeste_EntityData_Enum_Bonfire_Mode___System_String_Celeste_Bonfire_Mode(Celeste_EntityData* this__, System_String* key, Celeste_Bonfire_Mode defaultValue);
extern /* public */ Celeste_BlackholeBG_Strengths Celeste_EntityData_Enum_BlackholeBG_Strengths___System_String_Celeste_BlackholeBG_Strengths(Celeste_EntityData* this__, System_String* key, Celeste_BlackholeBG_Strengths defaultValue);
extern /* public */ Celeste_BirdNPC_Modes Celeste_EntityData_Enum_BirdNPC_Modes___System_String_Celeste_BirdNPC_Modes(Celeste_EntityData* this__, System_String* key, Celeste_BirdNPC_Modes defaultValue);
extern /* public */ Celeste_BigWaterfall_Layers Celeste_EntityData_Enum_BigWaterfall_Layers___System_String_Celeste_BigWaterfall_Layers(Celeste_EntityData* this__, System_String* key, Celeste_BigWaterfall_Layers defaultValue);

#endif

#ifdef __cplusplus
}
#endif
