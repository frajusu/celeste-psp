// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Pico8_Emulator Celeste_Pico8_Emulator;
/* private sealed class */ typedef struct Celeste_Pico8_Emulator___c__DisplayClass34_0 Celeste_Pico8_Emulator___c__DisplayClass34_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_Pico8_Emulator_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Pico8_Emulator___c__DisplayClass34_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Emulator

// [1-1-2] Class layout
/* public class */ struct Celeste_Pico8_Emulator
{
    Celeste_Pico8_Emulator_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Entity___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Paused;
    float TimeActive;
    float RawTimeActive;
    System_Collections_Generic_Dictionary_Int32_Double_* baseField5__;
    bool baseField6__;
    Monocle_EntityList* baseField7__;
    Monocle_TagLists* baseField8__;
    Monocle_RendererList* baseField9__;
    Monocle_Entity* baseField10__;
    Monocle_Tracker* baseField11__;
    System_Action* baseField12__;
    Monocle_Scene* ReturnTo;
    Celeste_Pico8_Classic* game;
    int32_t gameFrame;
    bool gameActive;
    float gameDelay;
    Microsoft_Xna_Framework_Point bootLevel;
    bool leaving;
    bool skipFrame;
    FMOD_Studio_EventInstance* bgSfx;
    Monocle_VirtualRenderTarget* buffer;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* pixels;
    Microsoft_Xna_Framework_Vector2 offset;
    Celeste_TextMenu* pauseMenu;
    float pauseFade;
    FMOD_Studio_EventInstance* snapshot;
    Monocle_MTexture* picoBootLogo;
    il2c_arraytype(System_Byte)* tilemap;
    il2c_arraytype(Monocle_MTexture)* sprites;
    il2c_arraytype(System_Byte)* mask;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
    System_Collections_Generic_Dictionary_Color_Int32_* paletteSwap;
    il2c_arraytype(Monocle_MTexture)* font;
    System_String* fontMap;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_Pico8_Emulator_VTABLE_DECL__ Celeste_Pico8_Emulator_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Emulator);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Pico8.Emulator

extern System_String** Celeste_Pico8_Emulator_MapData_HANDLER__(void);
/* private const */ #define Celeste_Pico8_Emulator_MapData_REF__ (Celeste_Pico8_Emulator_MapData_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Emulator

extern /* public */ bool Celeste_Pico8_Emulator_get_CanPause(Celeste_Pico8_Emulator* this__);
extern /* private */ bool Celeste_Pico8_Emulator_get_booting(Celeste_Pico8_Emulator* this__);
extern /* public */ void Celeste_Pico8_Emulator__ctor__Monocle_Scene_System_Int32_System_Int32(Celeste_Pico8_Emulator* this__, Monocle_Scene* returnTo, int32_t levelX, int32_t levelY);
extern /* public override */ void Celeste_Pico8_Emulator_Begin(Celeste_Pico8_Emulator* this__);
extern /* public override */ void Celeste_Pico8_Emulator_End(Celeste_Pico8_Emulator* this__);
extern /* private */ void Celeste_Pico8_Emulator_ResetScreen(Celeste_Pico8_Emulator* this__);
extern /* public override */ void Celeste_Pico8_Emulator_Update(Celeste_Pico8_Emulator* this__);
extern /* public override */ void Celeste_Pico8_Emulator_Render(Celeste_Pico8_Emulator* this__);
extern /* public */ void Celeste_Pico8_Emulator_CreatePauseMenu(Celeste_Pico8_Emulator* this__);
extern /* public */ void Celeste_Pico8_Emulator_music__System_Int32_System_Int32_System_Int32(Celeste_Pico8_Emulator* this__, int32_t index, int32_t fade, int32_t mask);
extern /* public */ void Celeste_Pico8_Emulator_sfx__System_Int32(Celeste_Pico8_Emulator* this__, int32_t sfx);
extern /* public */ float Celeste_Pico8_Emulator_rnd__System_Single(Celeste_Pico8_Emulator* this__, float max);
extern /* public */ int32_t Celeste_Pico8_Emulator_flr__System_Single(Celeste_Pico8_Emulator* this__, float value);
extern /* public */ int32_t Celeste_Pico8_Emulator_sign__System_Single(Celeste_Pico8_Emulator* this__, float value);
extern /* public */ float Celeste_Pico8_Emulator_abs__System_Single(Celeste_Pico8_Emulator* this__, float value);
extern /* public */ float Celeste_Pico8_Emulator_min__System_Single_System_Single(Celeste_Pico8_Emulator* this__, float a, float b);
extern /* public */ float Celeste_Pico8_Emulator_max__System_Single_System_Single(Celeste_Pico8_Emulator* this__, float a, float b);
extern /* public */ float Celeste_Pico8_Emulator_sin__System_Single(Celeste_Pico8_Emulator* this__, float a);
extern /* public */ float Celeste_Pico8_Emulator_cos__System_Single(Celeste_Pico8_Emulator* this__, float a);
extern /* public */ float Celeste_Pico8_Emulator_mod__System_Single_System_Single(Celeste_Pico8_Emulator* this__, float a, float b);
extern /* public */ bool Celeste_Pico8_Emulator_btn__System_Int32(Celeste_Pico8_Emulator* this__, int32_t index);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_Pico8_Emulator_aimVector(Celeste_Pico8_Emulator* this__);
extern /* public */ int32_t Celeste_Pico8_Emulator_dashDirectionX__System_Int32(Celeste_Pico8_Emulator* this__, int32_t facing);
extern /* public */ int32_t Celeste_Pico8_Emulator_dashDirectionY__System_Int32(Celeste_Pico8_Emulator* this__, int32_t facing);
extern /* public */ int32_t Celeste_Pico8_Emulator_mget__System_Int32_System_Int32(Celeste_Pico8_Emulator* this__, int32_t tx, int32_t ty);
extern /* public */ bool Celeste_Pico8_Emulator_fget__System_Int32_System_Int32(Celeste_Pico8_Emulator* this__, int32_t tile, int32_t flag);
extern /* public */ void Celeste_Pico8_Emulator_camera(Celeste_Pico8_Emulator* this__);
extern /* public */ void Celeste_Pico8_Emulator_camera__System_Single_System_Single(Celeste_Pico8_Emulator* this__, float x, float y);
extern /* public */ void Celeste_Pico8_Emulator_pal(Celeste_Pico8_Emulator* this__);
extern /* public */ void Celeste_Pico8_Emulator_pal__System_Int32_System_Int32(Celeste_Pico8_Emulator* this__, int32_t a, int32_t b);
extern /* public */ void Celeste_Pico8_Emulator_rectfill__System_Single_System_Single_System_Single_System_Single_System_Single(Celeste_Pico8_Emulator* this__, float x, float y, float x2, float y2, float c);
extern /* public */ void Celeste_Pico8_Emulator_circfill__System_Single_System_Single_System_Single_System_Single(Celeste_Pico8_Emulator* this__, float x, float y, float r, float c);
extern /* public */ void Celeste_Pico8_Emulator_print__System_String_System_Single_System_Single_System_Single(Celeste_Pico8_Emulator* this__, System_String* str, float x, float y, float c);
extern /* public */ void Celeste_Pico8_Emulator_map__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(Celeste_Pico8_Emulator* this__, int32_t mx, int32_t my, int32_t tx, int32_t ty, int32_t mw, int32_t mh, int32_t mask);
extern /* public */ void Celeste_Pico8_Emulator_spr__System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Boolean_System_Boolean(Celeste_Pico8_Emulator* this__, float sprite, float x, float y, int32_t columns, int32_t rows, bool flipX, bool flipY);

////////////////////////////////////////////////////////////
// [1] Celeste.Pico8.Emulator.<>c__DisplayClass34_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Pico8_Emulator___c__DisplayClass34_0
{
    Celeste_Pico8_Emulator___c__DisplayClass34_0_VTABLE_DECL__* vptr0__;
    Celeste_TextMenu* menu;
    Celeste_Pico8_Emulator* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Pico8_Emulator___c__DisplayClass34_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Pico8_Emulator___c__DisplayClass34_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Pico8.Emulator.<>c__DisplayClass34_0

extern /* public sealed */ void Celeste_Pico8_Emulator___c__DisplayClass34_0__ctor(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__);
extern /* internal sealed */ void Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__0(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__);
extern /* internal sealed */ void Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__1(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__);
extern /* internal sealed */ void Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__4(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__);
extern /* internal sealed */ void Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__2(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__);
extern /* internal sealed */ void Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__5(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__);
extern /* internal sealed */ void Celeste_Pico8_Emulator___c__DisplayClass34_0__CreatePauseMenu_b__3(Celeste_Pico8_Emulator___c__DisplayClass34_0* this__);

#endif

#ifdef __cplusplus
}
#endif
