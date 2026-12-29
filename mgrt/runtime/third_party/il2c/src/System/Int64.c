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
// System.Int64

System_String* System_Int64_ToString(int64_t* this__)
{
    il2c_assert(this__ != NULL);

    wchar_t buffer[24];

    il2c_i64tow(*this__, buffer, 10);
    return il2c_new_string(buffer);
}

int32_t System_Int64_GetHashCode(int64_t* this__)
{
    il2c_assert(this__ != NULL);

    return (int32_t)*this__ ^ (int32_t)(*this__ >> 32);
}

bool System_Int64_Equals__System_Int64(int64_t* this__, int64_t obj)
{
    il2c_assert(this__ != NULL);

    return *this__ == obj;
}

bool System_Int64_Equals__System_Object(int64_t* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    if (obj == NULL)
    {
        return false;
    }

    int64_t rhs = *il2c_unbox(obj, System_Int64);
    return *this__ == rhs;
}

// mgrt fix 58: .NET's parsing rules via mgrt_parse_int64 (MgrtNumbers.c): IL2C's version
// tested il2c_errno, which was never reset, so valid 64-bit save values failed once any
// earlier C call had set errno (Celeste's SaveData "Invalid 64-bit integer" / corrupt slot).
extern bool mgrt_parse_int64(System_String* s, int64_t* result);
bool System_Int64_TryParse__System_String_System_Int64_REF(System_String* s, int64_t* result)
{
    il2c_assert(result != NULL);
    if (s == NULL || !mgrt_parse_int64(s, result)) {
        *result = 0;
        return false;
    }
    return true;
}

/////////////////////////////////////////////////
// VTable and runtime type info declarations

IL2C_DECLARE_TRAMPOLINE_VFUNC_FOR_VALUE_TYPE(System_Int64);
IL2C_DECLARE_TRAMPOLINE_VTABLE_FOR_VALUE_TYPE(System_Int64);

IL2C_RUNTIME_TYPE_BEGIN(
    System_Int64,
    "System.Int64",
    IL2C_TYPE_INTEGER,
    sizeof(System_Int64),
    System_ValueType,
    0, 0)
IL2C_RUNTIME_TYPE_END();
