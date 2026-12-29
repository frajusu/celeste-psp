// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_Commands Celeste_Commands;
/* private sealed class */ typedef struct Celeste_Commands___c Celeste_Commands___c;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Commands_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Commands___c_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Commands

// [1-1-2] Class layout
/* public static class */ struct Celeste_Commands
{
    Celeste_Commands_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Commands_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Commands);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Commands

extern /* private static sealed */ void Celeste_Commands_CmdGlobalStats(void);
extern /* private static sealed */ void Celeste_Commands_CmdExportDialog(void);
extern /* private static sealed */ void Celeste_Commands_CmdGiveGolden(void);
extern /* private static sealed */ void Celeste_Commands_CmdUnlockDoors(void);
extern /* private static sealed */ void Celeste_Commands_CmdLightning__System_Boolean(bool disabled);
extern /* private static sealed */ void Celeste_Commands_CmdBounce(void);
extern /* private static sealed */ void Celeste_Commands_CmdSounds(void);
extern /* private static sealed */ void Celeste_Commands_CmdLighting(void);
extern /* private static sealed */ void Celeste_Commands_CmdDetailedLevels__System_Int32_System_Int32(int32_t area, int32_t mode);
extern /* private static sealed */ void Celeste_Commands_CmdHearts__System_Int32(int32_t amount);
extern /* private static sealed */ void Celeste_Commands_CmdLogSession(void);
extern /* private static sealed */ void Celeste_Commands_CmdPostcard__System_String_System_Int32(System_String* id, int32_t area);
extern /* private static sealed */ void Celeste_Commands_CmdPostcardCside(void);
extern /* private static sealed */ void Celeste_Commands_CmdPostcardVariants(void);
extern /* private static sealed */ void Celeste_Commands_CmdCheckLangauges__System_Boolean(bool compareContent);
extern /* private static sealed */ bool Celeste_Commands_CmdCheckLangauge__System_String_System_Boolean(System_String* id, bool compareContent);
extern /* private static sealed */ void Celeste_Commands_CmdTextCharacters(void);
extern /* private static sealed */ void Celeste_Commands_CmdBerriesOrder(void);
extern /* private static sealed */ void Celeste_Commands_CmdOWReflectionFall(void);
extern /* private static sealed */ void Celeste_Commands_CmdCore__System_Int32_System_Boolean(int32_t mode, bool session);
extern /* private static sealed */ void Celeste_Commands_CmdAudio(void);
extern /* private static sealed */ void Celeste_Commands_CmdHeartGem__System_Int32_System_Int32_System_Boolean(int32_t area, int32_t mode, bool gem);
extern /* private static sealed */ void Celeste_Commands_CmdSummitGem__System_String(System_String* gem);
extern /* private static sealed */ void Celeste_Commands_CmdScreenPadding__System_Int32(int32_t value);
extern /* private static sealed */ void Celeste_Commands_CmdTextures(void);
extern /* private static sealed */ void Celeste_Commands_CmdGiveKey(void);
extern /* private static sealed */ void Celeste_Commands_CmdRefFall(void);
extern /* private static sealed */ void Celeste_Commands_CmdLines__System_String(System_String* language);
extern /* private static sealed */ void Celeste_Commands_CmdLeaf(void);
extern /* private static sealed */ void Celeste_Commands_CmdWipes(void);
extern /* private static sealed */ void Celeste_Commands_CmdPico__System_Int32_System_Int32(int32_t roomX, int32_t roomY);
extern /* private static sealed */ void Celeste_Commands_CmdColorGrading__System_Boolean(bool enabled);
extern /* private static sealed */ void Celeste_Commands_CmdPortraits(void);
extern /* private static sealed */ void Celeste_Commands_CmdDialog(void);
extern /* private static sealed */ void Celeste_Commands_CmdTitlescreen(void);
extern /* private static sealed */ void Celeste_Commands_CmdTime__System_Single(float rate);
extern /* private static sealed */ void Celeste_Commands_CmdLoad__System_Int32_System_String(int32_t id, System_String* level);
extern /* private static sealed */ void Celeste_Commands_CmdHard__System_Int32_System_String(int32_t id, System_String* level);
extern /* private static sealed */ void Celeste_Commands_CmdMusProgress__System_Int32(int32_t progress);
extern /* private static sealed */ void Celeste_Commands_CmdRMX2__System_Int32_System_String(int32_t id, System_String* level);
extern /* private static sealed */ void Celeste_Commands_CmdComplete__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean(int32_t index, int32_t mode, int32_t deaths, int32_t strawberries, bool gem);
extern /* private static sealed */ void Celeste_Commands_CmdOWComplete__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Single_System_Single(int32_t index, int32_t mode, int32_t deaths, int32_t strawberries, bool cassette, bool heartGem, float beatBestTimeBy, float beatBestFullClearTimeBy);
extern /* private static sealed */ void Celeste_Commands_CmdMapEdit__System_Int32_System_Int32(int32_t index, int32_t mode);
extern /* private static sealed */ void Celeste_Commands_CmdDFlag__System_String_System_Boolean(System_String* flag, bool setTo);
extern /* private static sealed */ void Celeste_Commands_CmdMeet__System_Boolean_System_Boolean(bool met, bool knowsName);
extern /* private static sealed */ void Celeste_Commands_CmdFlag__System_String_System_Boolean(System_String* flag, bool setTo);
extern /* private static sealed */ void Celeste_Commands_CmdLevelFlag__System_String(System_String* flag);
extern /* private static sealed */ void Celeste_Commands_CmdE__System_Int32_System_Int32(int32_t index, int32_t mode);
extern /* private static sealed */ void Celeste_Commands_CmdOverworld(void);
extern /* private static sealed */ void Celeste_Commands_CmdMusic__System_String(System_String* song);
extern /* private static sealed */ void Celeste_Commands_CmdClearSave(void);
extern /* private static sealed */ void Celeste_Commands_CmdMusicVol__System_Int32(int32_t num);
extern /* private static sealed */ void Celeste_Commands_CmdSFXVol__System_Int32(int32_t num);
extern /* private static sealed */ void Celeste_Commands_CmdDreamDash__System_Boolean(bool set);
extern /* private static sealed */ void Celeste_Commands_CmdTwoDashes__System_Boolean(bool set);
extern /* private static sealed */ void Celeste_Commands_CmdStrawberries__System_Int32(int32_t chapterID);
extern /* private static sealed */ void Celeste_Commands_CmdSay__System_String(System_String* id);
extern /* private static sealed */ void Celeste_Commands_CmdTotalLevels__System_Int32_System_Int32(int32_t areaID, int32_t mode);
extern /* private static sealed */ void Celeste_Commands_CmdInputGui__System_String(System_String* prefix);
extern /* private static sealed */ int32_t Celeste_Commands_GetLevelsInArea__Celeste_AreaKey(Celeste_AreaKey key);
extern /* private static sealed */ void Celeste_Commands_CmdAssist(void);
extern /* private static sealed */ void Celeste_Commands_CmdVariants(void);
extern /* private static sealed */ void Celeste_Commands_CmdCheat(void);
extern /* private static sealed */ void Celeste_Commands_CmdCapture__System_String(System_String* filename);
extern /* private static sealed */ void Celeste_Commands_CmdPlayback__System_String(System_String* filename);
extern /* private static sealed */ void Celeste_Commands_CmdFonts(void);
extern /* private static sealed */ void Celeste_Commands_CmdRename__System_String_System_String(System_String* current, System_String* newName);
extern /* private static sealed */ void Celeste_Commands_CmdBlackHoleStrength__System_Int32(int32_t strength);

////////////////////////////////////////////////////////////
// [1] Celeste.Commands.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Commands___c
{
    Celeste_Commands___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Commands___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Commands___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Commands.<>c

extern Celeste_Commands___c** Celeste_Commands___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_Commands___c___9_REF__ (Celeste_Commands___c___9_HANDLER__())

extern System_Action** Celeste_Commands___c___9__18_0_HANDLER__(void);
/* public static */ #define Celeste_Commands___c___9__18_0_REF__ (Celeste_Commands___c___9__18_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Commands.<>c

extern /* public sealed */ void Celeste_Commands___c__ctor(Celeste_Commands___c* this__);
extern /* internal sealed */ void Celeste_Commands___c__CmdOWReflectionFall_b__18_0(Celeste_Commands___c* this__);

#endif

#ifdef __cplusplus
}
#endif
