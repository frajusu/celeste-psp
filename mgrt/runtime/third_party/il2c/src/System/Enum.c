////////////////////////////////////////////////////////////////////////////
//
// IL2C - A translator for ECMA-335 CIL/MSIL to C language.
// Copyright (c) Kouji Matsui (@kozy_kekyo, @kekyo@mastodon.cloud)
//
// Licensed under Apache-v2: https://opensource.org/licenses/Apache-2.0
//
////////////////////////////////////////////////////////////////////////////

#include "il2c_private.h"
#include <stdio.h>

/////////////////////////////////////////////////////////////
// System.Enum

// MonoGame Homebrew Toolkit (fix 66): the names. The translator writes them after the enum's
// runtime type information (TypeHelperWriter): a count (bit 31: [Flags]), then pairs of value
// and UTF-8 name in declaration order. The boxed value follows the System_ValueType header.

static const uintptr_t* mgrt_enum_table(IL2C_RUNTIME_TYPE type, uintptr_t* pCount, bool* pFlags)
{
    const uintptr_t* words = (const uintptr_t*)type;
    const uintptr_t* table = words + 7 + 2 * type->markTarget + 2 * type->interfaceCount;
    *pCount = table[0] & 0x7fffffffU;
    *pFlags = (table[0] & 0x80000000U) != 0;
    return table + 1;
}

static int64_t mgrt_enum_value(System_Enum* this__, IL2C_RUNTIME_TYPE type)
{
    const uint8_t* p = ((const uint8_t*)this__) + sizeof(System_ValueType);
    bool isUnsigned = (type->flags & IL2C_TYPE_UNSIGNED_INTEGER) == IL2C_TYPE_UNSIGNED_INTEGER;
    switch (type->bodySize)
    {
    case 1: return isUnsigned ? (int64_t)*(const uint8_t*)p : (int64_t)*(const int8_t*)p;
    case 2: return isUnsigned ? (int64_t)*(const uint16_t*)p : (int64_t)*(const int16_t*)p;
    case 4: return isUnsigned ? (int64_t)*(const uint32_t*)p : (int64_t)*(const int32_t*)p;
    default: return *(const int64_t*)p;
    }
}

System_String* System_Enum_ToString(System_Enum* this__)
{
    IL2C_RUNTIME_TYPE type = il2c_get_header__(this__)->type;
    int64_t value = mgrt_enum_value(this__, type);
    bool isUnsigned = (type->flags & IL2C_TYPE_UNSIGNED_INTEGER) == IL2C_TYPE_UNSIGNED_INTEGER;
    uintptr_t count;
    bool flags;
    const uintptr_t* entries = mgrt_enum_table(type, &count, &flags);

    for (uintptr_t i = 0; i < count; i++)
        if ((intptr_t)entries[2 * i] == (intptr_t)value)
            return il2c_new_string_from_utf8((const char*)entries[2 * i + 1]);

    if (flags && value != 0)
    {
        // As .NET: the largest flags first, named in ascending order, "A, B".
        uint64_t rest = (uint64_t)value;
        bool used[64] = { false };
        uintptr_t limit = count < 64 ? count : 64;
        for (;;)
        {
            intptr_t best = -1;
            for (uintptr_t i = 0; i < limit; i++)
            {
                uint64_t e = (uint64_t)(int64_t)(intptr_t)entries[2 * i];
                if (used[i] || e == 0 || (e & rest) != e) continue;
                if (best < 0 || e > (uint64_t)(int64_t)(intptr_t)entries[2 * best]) best = (intptr_t)i;
            }
            if (best < 0) break;
            used[best] = true;
            rest &= ~(uint64_t)(int64_t)(intptr_t)entries[2 * best];
        }
        if (rest == 0)
        {
            char text[512];
            size_t length = 0;
            text[0] = '\0';
            uint64_t last = 0;
            bool first = true;
            for (;;)
            {
                intptr_t next = -1;
                for (uintptr_t i = 0; i < limit; i++)
                {
                    uint64_t e = (uint64_t)(int64_t)(intptr_t)entries[2 * i];
                    if (!used[i] || (!first && e <= last)) continue;
                    if (next < 0 || e < (uint64_t)(int64_t)(intptr_t)entries[2 * next]) next = (intptr_t)i;
                }
                if (next < 0) break;
                last = (uint64_t)(int64_t)(intptr_t)entries[2 * next];
                length += (size_t)snprintf(text + length, length < sizeof(text) ? sizeof(text) - length : 0,
                    first ? "%s" : ", %s", (const char*)entries[2 * next + 1]);
                first = false;
                if (length >= sizeof(text)) break;
            }
            if (length < sizeof(text)) return il2c_new_string_from_utf8(text);
        }
    }

    char number[24];
    if (isUnsigned) snprintf(number, sizeof(number), "%llu", (unsigned long long)(uint64_t)value);
    else snprintf(number, sizeof(number), "%lld", (long long)value);
    return il2c_new_string_from_utf8(number);
}

int32_t System_Enum_GetHashCode(System_Enum* this__)
{
    int64_t value = mgrt_enum_value(this__, il2c_get_header__(this__)->type);
    return (int32_t)value ^ (int32_t)(value >> 32);
}

bool System_Enum_Equals__System_Object(System_Enum* this__, System_Object* obj)
{
    if (obj == NULL) return false;
    IL2C_RUNTIME_TYPE type = il2c_get_header__(this__)->type;
    if (il2c_get_header__(obj)->type != type) return false;
    return mgrt_enum_value(this__, type) == mgrt_enum_value((System_Enum*)obj, type);
}

// MonoGame Homebrew Toolkit (Celeste): Enum.GetNames / GetValues / Parse / IsDefined from the
// name table the translator writes after the enum's runtime type info (fix 66).
extern bool mgrt_parse_int64(System_String* s, int64_t* result);

static System_Object* mgrt_enum_box(int64_t value, IL2C_RUNTIME_TYPE type)
{
    uint8_t buffer[8];
    memset(buffer, 0, sizeof(buffer));
    memcpy(buffer, &value, (size_t)il2c_sizeof__(type));
#if defined(IL2C_USE_LINE_INFORMATION)
    return (System_Object*)il2c_box__(buffer, type, __FILE__, __LINE__);
#else
    return (System_Object*)il2c_box__(buffer, type);
#endif
}

static bool mgrt_enum_name_equals(System_String* name, const char* utf8, bool ignoreCase)
{
    System_String* candidate = il2c_new_string_from_utf8(utf8);
    /* StringComparison: Ordinal = 4, OrdinalIgnoreCase = 5 */
    return System_String_Equals__System_String_System_String_System_StringComparison(name, candidate, ignoreCase ? 5 : 4);
}

il2c_arraytype(System_String)* System_Enum_GetNames__System_Type(System_Type* enumType)
{
    IL2C_RUNTIME_TYPE type;
    uintptr_t count, i;
    bool flags;
    const uintptr_t* entries;
    struct
    {
        const IL2C_EXECUTION_FRAME* pNext__;
        const uint16_t objRefCount__;
        const uint16_t valueCount__;
        il2c_arraytype(System_String)* result;
    } frame__ = { NULL, 1 };

    if (enumType == NULL) il2c_throw_nullreferenceexception__();
    type = enumType->type__;
    entries = mgrt_enum_table(type, &count, &flags);
    il2c_link_execution_frame(&frame__);
    frame__.result = il2c_new_array(System_String, (intptr_t)count);
    for (i = 0; i < count; i++)
        il2c_array_item(frame__.result, System_String*, (intptr_t)i) =
            il2c_new_string_from_utf8((const char*)entries[2 * i + 1]);
    il2c_return_unlink_with_objref(&frame__, frame__.result);
}

System_Array* System_Enum_GetValues__System_Type(System_Type* enumType)
{
    IL2C_RUNTIME_TYPE type;
    uintptr_t count, i;
    bool flags;
    const uintptr_t* entries;
    System_Array* result;
    uint32_t size;
    uint8_t* data;

    if (enumType == NULL) il2c_throw_nullreferenceexception__();
    type = enumType->type__;
    entries = mgrt_enum_table(type, &count, &flags);
    result = il2c_new_array__(type, (intptr_t)count);
    size = (uint32_t)il2c_sizeof__(type);
    data = (uint8_t*)il2c_array_item0ptr__(result);
    for (i = 0; i < count; i++)
    {
        intptr_t value = (intptr_t)entries[2 * i];
        memcpy(data + (size_t)i * size, &value, size);
    }
    return result;
}

System_Object* System_Enum_Parse__System_Type_System_String_System_Boolean(
    System_Type* enumType, System_String* value, bool ignoreCase)
{
    IL2C_RUNTIME_TYPE type;
    uintptr_t count, i;
    bool flags;
    const uintptr_t* entries;
    int64_t number;

    if (enumType == NULL || value == NULL) il2c_throw_nullreferenceexception__();
    type = enumType->type__;
    entries = mgrt_enum_table(type, &count, &flags);
    for (i = 0; i < count; i++)
        if (mgrt_enum_name_equals(value, (const char*)entries[2 * i + 1], ignoreCase))
            return mgrt_enum_box((int64_t)(intptr_t)entries[2 * i], type);
    if (mgrt_parse_int64(value, &number))
        return mgrt_enum_box(number, type);
    il2c_throw_formatexception__();
    return NULL;
}

System_Object* System_Enum_Parse__System_Type_System_String(System_Type* enumType, System_String* value)
{
    return System_Enum_Parse__System_Type_System_String_System_Boolean(enumType, value, false);
}

bool System_Enum_IsDefined__System_Type_System_String(System_Type* enumType, System_String* value)
{
    IL2C_RUNTIME_TYPE type;
    uintptr_t count, i;
    bool flags;
    const uintptr_t* entries;
    int64_t number;

    if (enumType == NULL || value == NULL) il2c_throw_nullreferenceexception__();
    type = enumType->type__;
    entries = mgrt_enum_table(type, &count, &flags);
    for (i = 0; i < count; i++)
        if (mgrt_enum_name_equals(value, (const char*)entries[2 * i + 1], false)) return true;
    if (mgrt_parse_int64(value, &number))
        for (i = 0; i < count; i++)
            if ((int64_t)(intptr_t)entries[2 * i] == number) return true;
    return false;
}

/////////////////////////////////////////////////
// VTable and runtime type info declarations

System_Enum_VTABLE_DECL__ System_Enum_VTABLE__ = {
    0, // Adjustor offset
    (bool(*)(void*, System_Object*))System_Enum_Equals__System_Object,
    (void(*)(void*))System_Object_Finalize,
    (int32_t(*)(void*))System_Enum_GetHashCode,
    (System_String* (*)(void*))System_Enum_ToString
};

IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(
    System_Enum,
    "System.Enum",
    sizeof(System_Enum),
    System_ValueType,
    0, 0)
IL2C_RUNTIME_TYPE_END();
