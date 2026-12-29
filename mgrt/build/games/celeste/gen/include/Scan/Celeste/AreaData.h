// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AreaData Celeste_AreaData;
/* private sealed class */ typedef struct Celeste_AreaData___c Celeste_AreaData___c;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_AreaData_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_AreaData___c_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AreaData

// [1-1-2] Class layout
/* public class */ struct Celeste_AreaData
{
    Celeste_AreaData_VTABLE_DECL__* vptr0__;
    System_String* Name;
    System_String* Icon;
    int32_t ID;
    bool Interlude;
    bool CanFullClear;
    bool IsFinal;
    System_String* CompleteScreenName;
    il2c_arraytype(Celeste_ModeProperties)* Mode;
    int32_t CassetteCheckpointIndex;
    Microsoft_Xna_Framework_Color TitleBaseColor;
    Microsoft_Xna_Framework_Color TitleAccentColor;
    Microsoft_Xna_Framework_Color TitleTextColor;
    Celeste_Player_IntroTypes IntroType;
    bool Dreaming;
    System_String* ColorGrade;
    System_Action_Scene_Boolean_Action_* Wipe;
    float DarknessAlpha;
    float BloomBase;
    float BloomStrength;
    System_Action_Level_* OnLevelBegin;
    System_String* Jumpthru;
    System_String* Spike;
    System_String* CrumbleBlock;
    System_String* WoodPlatform;
    Microsoft_Xna_Framework_Color CassseteNoteColor;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* CobwebColor;
    System_String* CassetteSong;
    Celeste_Session_CoreModes CoreMode;
    int32_t MountainState;
    Celeste_MountainCamera MountainIdle;
    Celeste_MountainCamera MountainSelect;
    Celeste_MountainCamera MountainZoom;
    Microsoft_Xna_Framework_Vector3 MountainCursor;
    float MountainCursorScale;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AreaData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AreaData);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AreaData

extern System_Collections_Generic_List_AreaData_** Celeste_AreaData_Areas_HANDLER__(void);
/* public static */ #define Celeste_AreaData_Areas_REF__ (Celeste_AreaData_Areas_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaData

extern /* public */ System_Xml_XmlElement* Celeste_AreaData_get_CompleteScreenXml(Celeste_AreaData* this__);
extern /* public static */ Celeste_ModeProperties* Celeste_AreaData_GetMode__Celeste_AreaKey(Celeste_AreaKey area);
extern /* public static */ Celeste_ModeProperties* Celeste_AreaData_GetMode__System_Int32_Celeste_AreaMode(int32_t id, Celeste_AreaMode mode);
extern /* public static */ void Celeste_AreaData_Load(void);
extern /* public static */ void Celeste_AreaData_ReloadMountainViews(void);
extern /* public static */ bool Celeste_AreaData_IsPoemRemix__System_String(System_String* id);
extern /* public static */ int32_t Celeste_AreaData_GetCheckpointID__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level);
extern /* public static */ Celeste_CheckpointData* Celeste_AreaData_GetCheckpoint__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level);
extern /* public static */ System_String* Celeste_AreaData_GetCheckpointName__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level);
extern /* public static */ Celeste_PlayerInventory Celeste_AreaData_GetCheckpointInventory__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level);
extern /* public static */ bool Celeste_AreaData_GetCheckpointDreaming__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level);
extern /* public static */ Celeste_Session_CoreModes Celeste_AreaData_GetCheckpointCoreMode__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level);
extern /* public static */ Celeste_AudioState* Celeste_AreaData_GetCheckpointAudioState__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level);
extern /* public static */ System_String* Celeste_AreaData_GetCheckpointColorGrading__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level);
extern /* public static */ void Celeste_AreaData_Unload(void);
extern /* public static */ Celeste_AreaData* Celeste_AreaData_Get__Monocle_Scene(Monocle_Scene* scene);
extern /* public static */ Celeste_AreaData* Celeste_AreaData_Get__Celeste_Session(Celeste_Session* session);
extern /* public static */ Celeste_AreaData* Celeste_AreaData_Get__Celeste_AreaKey(Celeste_AreaKey area);
extern /* public static */ Celeste_AreaData* Celeste_AreaData_Get__System_Int32(int32_t id);
extern /* public */ void Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* public */ bool Celeste_AreaData_HasMode__Celeste_AreaMode(Celeste_AreaData* this__, Celeste_AreaMode mode);
extern /* public */ void Celeste_AreaData__ctor(Celeste_AreaData* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.AreaData.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_AreaData___c
{
    Celeste_AreaData___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AreaData___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AreaData___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AreaData.<>c

extern Celeste_AreaData___c** Celeste_AreaData___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_AreaData___c___9_REF__ (Celeste_AreaData___c___9_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_0_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_0_REF__ (Celeste_AreaData___c___9__39_0_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_1_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_1_REF__ (Celeste_AreaData___c___9__39_1_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_2_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_2_REF__ (Celeste_AreaData___c___9__39_2_HANDLER__())

extern System_Action_Level_** Celeste_AreaData___c___9__39_3_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_3_REF__ (Celeste_AreaData___c___9__39_3_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_4_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_4_REF__ (Celeste_AreaData___c___9__39_4_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_5_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_5_REF__ (Celeste_AreaData___c___9__39_5_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_6_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_6_REF__ (Celeste_AreaData___c___9__39_6_HANDLER__())

extern System_Action_Level_** Celeste_AreaData___c___9__39_7_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_7_REF__ (Celeste_AreaData___c___9__39_7_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_8_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_8_REF__ (Celeste_AreaData___c___9__39_8_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_9_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_9_REF__ (Celeste_AreaData___c___9__39_9_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_10_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_10_REF__ (Celeste_AreaData___c___9__39_10_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_11_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_11_REF__ (Celeste_AreaData___c___9__39_11_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_12_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_12_REF__ (Celeste_AreaData___c___9__39_12_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaData.<>c

extern /* public sealed */ void Celeste_AreaData___c__ctor(Celeste_AreaData___c* this__);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_0__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_1__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_2__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_3__Celeste_Level(Celeste_AreaData___c* this__, Celeste_Level* level);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_4__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_5__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_6__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_7__Celeste_Level(Celeste_AreaData___c* this__, Celeste_Level* level);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_8__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_9__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_10__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_11__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);
extern /* internal sealed */ void Celeste_AreaData___c__Load_b__39_12__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete);

#endif

#ifdef __cplusplus
}
#endif
