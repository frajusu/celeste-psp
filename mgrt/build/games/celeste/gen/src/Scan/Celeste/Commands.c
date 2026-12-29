// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Commands

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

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

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Commands

///////////////////////////////////////
// [3] Celeste.Commands.CmdGlobalStats()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdGlobalStats_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdGlobalStats_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdGlobalStats(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdGlobalStats_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2029__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdExportDialog()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdExportDialog_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdExportDialog_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdExportDialog(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdExportDialog_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2030__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdGiveGolden()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdGiveGolden_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdGiveGolden_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdGiveGolden(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdGiveGolden_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2031__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdUnlockDoors()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdUnlockDoors_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdUnlockDoors_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdUnlockDoors(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdUnlockDoors_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2032__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdLightning(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdLightning__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdLightning__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdLightning__System_Boolean(bool disabled)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdLightning__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2033__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdBounce()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdBounce_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdBounce_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdBounce(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdBounce_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2034__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdSounds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdSounds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdSounds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdSounds(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdSounds_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2035__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdLighting()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdLighting_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdLighting_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdLighting(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdLighting_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2036__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdDetailedLevels(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdDetailedLevels__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdDetailedLevels__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdDetailedLevels__System_Int32_System_Int32(int32_t area, int32_t mode)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdDetailedLevels__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2037__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdHearts(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdHearts__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdHearts__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdHearts__System_Int32(int32_t amount)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdHearts__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2038__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdLogSession()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdLogSession_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdLogSession_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdLogSession(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdLogSession_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2039__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdPostcard(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdPostcard__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdPostcard__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdPostcard__System_String_System_Int32(System_String* id, int32_t area)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdPostcard__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2040__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdPostcardCside()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdPostcardCside_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdPostcardCside_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdPostcardCside(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdPostcardCside_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2041__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdPostcardVariants()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdPostcardVariants_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdPostcardVariants_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdPostcardVariants(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdPostcardVariants_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2042__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdCheckLangauges(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdCheckLangauges__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdCheckLangauges__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdCheckLangauges__System_Boolean(bool compareContent)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdCheckLangauges__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2043__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdCheckLangauge(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdCheckLangauge__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdCheckLangauge__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Commands_CmdCheckLangauge__System_String_System_Boolean(System_String* id, bool compareContent)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdCheckLangauge__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2044__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdTextCharacters()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdTextCharacters_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdTextCharacters_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdTextCharacters(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdTextCharacters_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2045__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdBerriesOrder()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdBerriesOrder_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdBerriesOrder_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdBerriesOrder(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdBerriesOrder_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2046__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdOWReflectionFall()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdOWReflectionFall_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdOWReflectionFall_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdOWReflectionFall(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdOWReflectionFall_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2047__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdCore(System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdCore__System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdCore__System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdCore__System_Int32_System_Boolean(int32_t mode, bool session)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdCore__System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2048__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdAudio()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdAudio_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdAudio_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdAudio(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdAudio_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2049__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdHeartGem(System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdHeartGem__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdHeartGem__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdHeartGem__System_Int32_System_Int32_System_Boolean(int32_t area, int32_t mode, bool gem)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdHeartGem__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2050__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdSummitGem(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdSummitGem__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdSummitGem__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdSummitGem__System_String(System_String* gem)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdSummitGem__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2051__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdScreenPadding(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdScreenPadding__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdScreenPadding__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdScreenPadding__System_Int32(int32_t value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdScreenPadding__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2052__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdTextures()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdTextures_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdTextures_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdTextures(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdTextures_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2053__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdGiveKey()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdGiveKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdGiveKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdGiveKey(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdGiveKey_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2054__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdRefFall()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdRefFall_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdRefFall_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdRefFall(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdRefFall_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2055__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdLines(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdLines__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdLines__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdLines__System_String(System_String* language)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdLines__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2056__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdLeaf()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdLeaf_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdLeaf_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdLeaf(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdLeaf_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2057__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdWipes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdWipes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdWipes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdWipes(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdWipes_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2058__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdPico(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdPico__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdPico__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdPico__System_Int32_System_Int32(int32_t roomX, int32_t roomY)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdPico__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2059__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdColorGrading(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdColorGrading__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdColorGrading__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdColorGrading__System_Boolean(bool enabled)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdColorGrading__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2060__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdPortraits()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdPortraits_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdPortraits_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdPortraits(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdPortraits_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2061__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdDialog()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdDialog_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdDialog_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdDialog(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdDialog_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2062__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdTitlescreen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdTitlescreen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdTitlescreen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdTitlescreen(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdTitlescreen_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2063__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdTime(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdTime__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdTime__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdTime__System_Single(float rate)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdTime__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2064__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdLoad(System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdLoad__System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdLoad__System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdLoad__System_Int32_System_String(int32_t id, System_String* level)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdLoad__System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2065__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdHard(System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdHard__System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdHard__System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdHard__System_Int32_System_String(int32_t id, System_String* level)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdHard__System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2066__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdMusProgress(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdMusProgress__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdMusProgress__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdMusProgress__System_Int32(int32_t progress)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdMusProgress__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2067__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdRMX2(System.Int32,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdRMX2__System_Int32_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdRMX2__System_Int32_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdRMX2__System_Int32_System_String(int32_t id, System_String* level)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdRMX2__System_Int32_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2068__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdComplete(System.Int32,System.Int32,System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdComplete__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdComplete__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdComplete__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean(int32_t index, int32_t mode, int32_t deaths, int32_t strawberries, bool gem)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdComplete__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2069__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdOWComplete(System.Int32,System.Int32,System.Int32,System.Int32,System.Boolean,System.Boolean,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdOWComplete__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdOWComplete__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdOWComplete__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Single_System_Single(int32_t index, int32_t mode, int32_t deaths, int32_t strawberries, bool cassette, bool heartGem, float beatBestTimeBy, float beatBestFullClearTimeBy)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdOWComplete__System_Int32_System_Int32_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2070__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdMapEdit(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdMapEdit__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdMapEdit__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdMapEdit__System_Int32_System_Int32(int32_t index, int32_t mode)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdMapEdit__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2071__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdDFlag(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdDFlag__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdDFlag__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdDFlag__System_String_System_Boolean(System_String* flag, bool setTo)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdDFlag__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2072__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdMeet(System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdMeet__System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdMeet__System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdMeet__System_Boolean_System_Boolean(bool met, bool knowsName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdMeet__System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2073__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdFlag(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdFlag__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdFlag__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdFlag__System_String_System_Boolean(System_String* flag, bool setTo)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdFlag__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2074__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdLevelFlag(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdLevelFlag__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdLevelFlag__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdLevelFlag__System_String(System_String* flag)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdLevelFlag__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2075__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdE(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdE__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdE__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdE__System_Int32_System_Int32(int32_t index, int32_t mode)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdE__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2076__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdOverworld()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdOverworld_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdOverworld_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdOverworld(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdOverworld_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2077__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdMusic(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdMusic__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdMusic__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdMusic__System_String(System_String* song)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdMusic__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2078__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdClearSave()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdClearSave_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdClearSave_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdClearSave(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdClearSave_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2079__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdMusicVol(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdMusicVol__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdMusicVol__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdMusicVol__System_Int32(int32_t num)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdMusicVol__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2080__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdSFXVol(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdSFXVol__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdSFXVol__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdSFXVol__System_Int32(int32_t num)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdSFXVol__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2081__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdDreamDash(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdDreamDash__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdDreamDash__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdDreamDash__System_Boolean(bool set)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdDreamDash__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2082__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdTwoDashes(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdTwoDashes__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdTwoDashes__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdTwoDashes__System_Boolean(bool set)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdTwoDashes__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2083__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdStrawberries(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdStrawberries__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdStrawberries__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdStrawberries__System_Int32(int32_t chapterID)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdStrawberries__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2084__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdSay(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdSay__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdSay__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdSay__System_String(System_String* id)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdSay__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2085__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdTotalLevels(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdTotalLevels__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdTotalLevels__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdTotalLevels__System_Int32_System_Int32(int32_t areaID, int32_t mode)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdTotalLevels__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2086__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdInputGui(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdInputGui__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdInputGui__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdInputGui__System_String(System_String* prefix)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdInputGui__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2087__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.GetLevelsInArea(Celeste.AreaKey)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_GetLevelsInArea__Celeste_AreaKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_GetLevelsInArea__Celeste_AreaKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Commands_GetLevelsInArea__Celeste_AreaKey(Celeste_AreaKey key)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_GetLevelsInArea__Celeste_AreaKey_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2088__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdAssist()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdAssist_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdAssist_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdAssist(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdAssist_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2089__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdVariants()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdVariants_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdVariants_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdVariants(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdVariants_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2090__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdCheat()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdCheat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdCheat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdCheat(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdCheat_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2091__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdCapture(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdCapture__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdCapture__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdCapture__System_String(System_String* filename)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdCapture__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2092__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdPlayback(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdPlayback__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdPlayback__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdPlayback__System_String(System_String* filename)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdPlayback__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2093__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdFonts()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdFonts_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdFonts_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdFonts(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdFonts_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2094__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdRename(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdRename__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdRename__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdRename__System_String_System_String(System_String* current, System_String* newName)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdRename__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2095__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Commands.CmdBlackHoleStrength(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands_CmdBlackHoleStrength__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Commands_CmdBlackHoleStrength__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands_CmdBlackHoleStrength__System_Int32(int32_t strength)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands_CmdBlackHoleStrength__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2096__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Commands, "Celeste.Commands", IL2C_TYPE_REFERENCE, sizeof(Celeste_Commands), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Commands

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Commands.<>c

extern Celeste_Commands___c** Celeste_Commands___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_Commands___c___9_REF__ (Celeste_Commands___c___9_HANDLER__())

extern System_Action** Celeste_Commands___c___9__18_0_HANDLER__(void);
/* public static */ #define Celeste_Commands___c___9__18_0_REF__ (Celeste_Commands___c___9__18_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Commands.<>c

static void Celeste_Commands___c__cctor(void);
extern /* public sealed */ void Celeste_Commands___c__ctor(Celeste_Commands___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Commands___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Commands___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Commands___c* __9;
    System_Action* __9__18_0;
} Celeste_Commands___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Commands___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Commands___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_Commands___c_STATIC_FIELDS__, Celeste_Commands___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_Commands___c** Celeste_Commands___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Commands___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Commands___c__TryIntialize__();
    }
    return &Celeste_Commands___c_STATIC_FIELDS__.__9;
}

System_Action** Celeste_Commands___c___9__18_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Commands___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Commands___c__TryIntialize__();
    }
    return &Celeste_Commands___c_STATIC_FIELDS__.__9__18_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Commands.<>c

///////////////////////////////////////
// [3] Celeste.Commands.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Commands___c* stack0_0__;
} Celeste_Commands___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Commands___c);
    Celeste_Commands___c__ctor(frame__.stack0_0__);
    Celeste_Commands___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Commands.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Commands___c* stack0_0__;
} Celeste_Commands___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands___c__ctor(Celeste_Commands___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Commands.<>c.<CmdOWReflectionFall>b__18_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Commands___c__CmdOWReflectionFall_b__18_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldLoader* stack0_1__;
} Celeste_Commands___c__CmdOWReflectionFall_b__18_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Commands___c__CmdOWReflectionFall_b__18_0(Celeste_Commands___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Commands___c__CmdOWReflectionFall_b__18_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    stack1_0__ = NULL;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OverworldLoader);
    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(frame__.stack0_1__, (Celeste_Overworld_StartMode)stack0_0__, (Celeste_HiresSnow*)stack1_0__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Commands___c, "Celeste.Commands+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_Commands___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
