////////////////////////////////////////////////////////////////////////////
//
// IL2C - A translator for ECMA-335 CIL/MSIL to C language.
// Copyright (c) Kouji Matsui (@kozy_kekyo, @kekyo@mastodon.cloud)
//
// Licensed under Apache-v2: https://opensource.org/licenses/Apache-2.0
//
////////////////////////////////////////////////////////////////////////////

#include "il2c_private.h"

/////////////////////////////////////////////////////////////
// System.Char

System_String* System_Char_ToString(wchar_t* this__)
{
    il2c_assert(this__ != NULL);

    wchar_t buffer[2];

    buffer[0] = *this__;
    buffer[1] = L'\0';
    return il2c_new_string(buffer);
}

int32_t System_Char_GetHashCode(wchar_t* this__)
{
    il2c_assert(this__ != NULL);

    return (int32_t)*this__;
}

bool System_Char_Equals__System_Char(wchar_t* this__, wchar_t obj)
{
    il2c_assert(this__ != NULL);

    return *this__ == obj;
}

bool System_Char_Equals__System_Object(wchar_t* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    if (obj == NULL)
    {
        return false;
    }

    wchar_t rhs = *il2c_unbox(obj, System_Char);
    return *this__ == rhs;
}

bool System_Char_TryParse__System_String_System_Char_REF(System_String* s, wchar_t* result)
{
    // TODO: NullReferenceException
    il2c_assert(s != NULL);
    il2c_assert(result != NULL);

    il2c_assert(s->string_body__ != NULL);

    wchar_t ch = *(s->string_body__);
    *result = ch;
    return ch != L'\0';
}

// MonoGame Homebrew Toolkit (Celeste): ASCII + the common Unicode separators (.NET's
// Char.IsWhiteSpace: U+0009..U+000D, U+0020, U+0085, U+00A0, U+1680, U+2000..U+200A,
// U+2028, U+2029, U+202F, U+205F, U+3000).
bool System_Char_IsWhiteSpace__System_Char(wchar_t c)
{
    return (c >= 0x0009 && c <= 0x000D) || c == 0x0020 || c == 0x0085 || c == 0x00A0 ||
           c == 0x1680 || (c >= 0x2000 && c <= 0x200A) || c == 0x2028 || c == 0x2029 ||
           c == 0x202F || c == 0x205F || c == 0x3000;
}

// ASCII plus Latin-1 letters (what the games' text uses).
bool System_Char_IsUpper__System_Char(wchar_t c)
{
    if (c >= L'A' && c <= L'Z') return true;
    if (c >= 0x00C0 && c <= 0x00DE && c != 0x00D7) return true;
    return false;
}

wchar_t System_Char_ToUpper__System_Char(wchar_t c)
{
    if (c >= L'a' && c <= L'z') return (wchar_t)(c - 32);
    if (c >= 0x00E0 && c <= 0x00FE && c != 0x00F7) return (wchar_t)(c - 32);
    return c;
}

/////////////////////////////////////////////////
// VTable and runtime type info declarations

IL2C_DECLARE_TRAMPOLINE_VFUNC_FOR_VALUE_TYPE(System_Char);
IL2C_DECLARE_TRAMPOLINE_VTABLE_FOR_VALUE_TYPE(System_Char);

IL2C_RUNTIME_TYPE_BEGIN(
    System_Char,
    "System.Char",
    IL2C_TYPE_UNSIGNED_INTEGER,
    sizeof(System_Char),
    System_ValueType,
    0, 0)
IL2C_RUNTIME_TYPE_END();
