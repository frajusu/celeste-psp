// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Microsoft_Xna_Framework_Input_Keys;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Microsoft_Xna_Framework_Input_Keys_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Input.Keys

// [1-1-1] Enum layout
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_None = 0;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Back = 8;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Tab = 9;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Enter = 13;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_CapsLock = 20;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Escape = 27;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Space = 32;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_PageUp = 33;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_PageDown = 34;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_End = 35;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Home = 36;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Left = 37;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Up = 38;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Right = 39;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Down = 40;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Select = 41;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Print = 42;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Execute = 43;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_PrintScreen = 44;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Insert = 45;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Delete = 46;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Help = 47;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_D0 = 48;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_D1 = 49;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_D2 = 50;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_D3 = 51;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_D4 = 52;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_D5 = 53;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_D6 = 54;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_D7 = 55;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_D8 = 56;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_D9 = 57;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_A = 65;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_B = 66;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_C = 67;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_D = 68;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_E = 69;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F = 70;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_G = 71;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_H = 72;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_I = 73;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_J = 74;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_K = 75;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_L = 76;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_M = 77;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_N = 78;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_O = 79;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_P = 80;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Q = 81;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_R = 82;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_S = 83;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_T = 84;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_U = 85;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_V = 86;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_W = 87;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_X = 88;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Y = 89;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Z = 90;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_LeftWindows = 91;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_RightWindows = 92;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Apps = 93;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Sleep = 95;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_NumPad0 = 96;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_NumPad1 = 97;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_NumPad2 = 98;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_NumPad3 = 99;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_NumPad4 = 100;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_NumPad5 = 101;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_NumPad6 = 102;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_NumPad7 = 103;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_NumPad8 = 104;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_NumPad9 = 105;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Multiply = 106;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Add = 107;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Separator = 108;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Subtract = 109;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Decimal = 110;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Divide = 111;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F1 = 112;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F2 = 113;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F3 = 114;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F4 = 115;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F5 = 116;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F6 = 117;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F7 = 118;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F8 = 119;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F9 = 120;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F10 = 121;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F11 = 122;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F12 = 123;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F13 = 124;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F14 = 125;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F15 = 126;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F16 = 127;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F17 = 128;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F18 = 129;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F19 = 130;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F20 = 131;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F21 = 132;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F22 = 133;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F23 = 134;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_F24 = 135;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_NumLock = 144;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Scroll = 145;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_LeftShift = 160;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_RightShift = 161;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_LeftControl = 162;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_RightControl = 163;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_LeftAlt = 164;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_RightAlt = 165;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_BrowserBack = 166;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_BrowserForward = 167;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_BrowserRefresh = 168;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_BrowserStop = 169;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_BrowserSearch = 170;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_BrowserFavorites = 171;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_BrowserHome = 172;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_VolumeMute = 173;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_VolumeDown = 174;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_VolumeUp = 175;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_MediaNextTrack = 176;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_MediaPreviousTrack = 177;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_MediaStop = 178;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_MediaPlayPause = 179;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_LaunchMail = 180;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_SelectMedia = 181;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_LaunchApplication1 = 182;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_LaunchApplication2 = 183;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemSemicolon = 186;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemPlus = 187;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemComma = 188;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemMinus = 189;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemPeriod = 190;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemQuestion = 191;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemTilde = 192;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemOpenBrackets = 219;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemPipe = 220;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemCloseBrackets = 221;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemQuotes = 222;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Oem8 = 223;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemBackslash = 226;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_ProcessKey = 229;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Attn = 246;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Crsel = 247;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Exsel = 248;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_EraseEof = 249;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Play = 250;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Zoom = 251;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Pa1 = 253;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemClear = 254;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_ChatPadGreen = 202;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_ChatPadOrange = 203;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Pause = 19;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_ImeConvert = 28;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_ImeNoConvert = 29;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Kana = 21;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_Kanji = 25;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemAuto = 243;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemCopy = 242;
/* public enum */ static const Microsoft_Xna_Framework_Input_Keys Microsoft_Xna_Framework_Input_Keys_OemEnlW = 244;

// [1-5-1] VTable (Same as System.Enum)
#define Microsoft_Xna_Framework_Input_Keys_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Input_Keys);

#endif

#ifdef __cplusplus
}
#endif
