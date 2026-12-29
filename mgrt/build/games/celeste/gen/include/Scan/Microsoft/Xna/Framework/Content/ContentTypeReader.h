// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Microsoft_Xna_Framework_Content_ContentTypeReader Microsoft_Xna_Framework_Content_ContentTypeReader;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Content_ContentTypeReader_VTABLE_DECL___ Microsoft_Xna_Framework_Content_ContentTypeReader_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Content.ContentTypeReader

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Microsoft_Xna_Framework_Content_ContentTypeReader_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    System_Object* (*Read__Microsoft_Xna_Framework_Content_ContentReader_System_Object)(void* this__, Microsoft_Xna_Framework_Content_ContentReader* input, System_Object* existingInstance);
};

// [1-1-2] Class layout
/* public abstract class */ struct Microsoft_Xna_Framework_Content_ContentTypeReader
{
    Microsoft_Xna_Framework_Content_ContentTypeReader_VTABLE_DECL__* vptr0__;
    System_Type* _targetType;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Content_ContentTypeReader);

#endif

#ifdef __cplusplus
}
#endif
