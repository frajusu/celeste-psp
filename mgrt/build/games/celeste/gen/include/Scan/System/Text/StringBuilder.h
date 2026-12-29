// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct System_Text_StringBuilder System_Text_StringBuilder;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Text_StringBuilder_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.StringBuilder

// [1-1-2] Class layout
/* public sealed class */ struct System_Text_StringBuilder
{
    System_Text_StringBuilder_VTABLE_DECL__* vptr0__;
    il2c_arraytype(System_Char)* _chars;
    int32_t _length;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_Text_StringBuilder_VTABLE_DECL__ System_Text_StringBuilder_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_StringBuilder);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Text.StringBuilder

extern int32_t* System_Text_StringBuilder_DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Text_StringBuilder_DefaultCapacity_REF__ (System_Text_StringBuilder_DefaultCapacity_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.StringBuilder

extern /* public override sealed */ System_String* System_Text_StringBuilder_ToString(System_Text_StringBuilder* this__);
extern /* public sealed */ void System_Text_StringBuilder__ctor(System_Text_StringBuilder* this__);
extern /* public sealed */ System_Text_StringBuilder* System_Text_StringBuilder_Append__System_Char_System_Int32(System_Text_StringBuilder* this__, wchar_t value, int32_t repeatCount);
extern /* public sealed */ System_Text_StringBuilder* System_Text_StringBuilder_Append__System_Char(System_Text_StringBuilder* this__, wchar_t value);
extern /* public sealed */ System_Text_StringBuilder* System_Text_StringBuilder_Clear(System_Text_StringBuilder* this__);
extern /* public sealed */ System_Text_StringBuilder* System_Text_StringBuilder_Append__System_String(System_Text_StringBuilder* this__, System_String* value);
extern /* public sealed */ void System_Text_StringBuilder__ctor__System_Int32(System_Text_StringBuilder* this__, int32_t capacity);
extern /* public sealed */ int32_t System_Text_StringBuilder_get_Length(System_Text_StringBuilder* this__);
extern /* public sealed */ wchar_t System_Text_StringBuilder_get_Chars__System_Int32(System_Text_StringBuilder* this__, int32_t index);
extern /* public sealed */ System_String* System_Text_StringBuilder_ToString__System_Int32_System_Int32(System_Text_StringBuilder* this__, int32_t startIndex, int32_t length);
extern /* public sealed */ System_Text_StringBuilder* System_Text_StringBuilder_AppendLine__System_String(System_Text_StringBuilder* this__, System_String* value);
extern /* public sealed */ System_Text_StringBuilder* System_Text_StringBuilder_AppendLine(System_Text_StringBuilder* this__);
extern /* public sealed */ System_Text_StringBuilder* System_Text_StringBuilder_Append__System_Byte(System_Text_StringBuilder* this__, uint8_t value);
extern /* public sealed */ System_Text_StringBuilder* System_Text_StringBuilder_Append__System_Single(System_Text_StringBuilder* this__, float value);
extern /* public sealed */ int32_t System_Text_StringBuilder_EnsureCapacity__System_Int32(System_Text_StringBuilder* this__, int32_t capacity);
extern /* public sealed */ System_Text_StringBuilder* System_Text_StringBuilder_Append__System_String_System_Int32_System_Int32(System_Text_StringBuilder* this__, System_String* value, int32_t startIndex, int32_t count);
extern /* public sealed */ System_Text_StringBuilder* System_Text_StringBuilder_Append__System_Int64(System_Text_StringBuilder* this__, int64_t value);
extern /* private sealed */ void System_Text_StringBuilder_Resize__System_Int32(System_Text_StringBuilder* this__, int32_t capacity);

#endif

#ifdef __cplusplus
}
#endif
