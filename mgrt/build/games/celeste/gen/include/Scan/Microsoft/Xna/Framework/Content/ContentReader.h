// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Content_ContentReader Microsoft_Xna_Framework_Content_ContentReader;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IO_BinaryReader_VTABLE_DECL___ Microsoft_Xna_Framework_Content_ContentReader_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Content.ContentReader

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Content_ContentReader
{
    Microsoft_Xna_Framework_Content_ContentReader_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_IO_Stream* baseField1__;
    System_Text_Encoding* baseField2__;
    bool baseField3__;
    il2c_arraytype(System_Byte)* baseField4__;
    il2c_arraytype(System_Byte)* baseField5__;
    Microsoft_Xna_Framework_Content_ContentManager* _manager;
    System_String* _assetName;
    il2c_arraytype(Microsoft_Xna_Framework_Content_ContentTypeReader)* _readers;
    il2c_arraytype(System_Collections_Generic_List_Action_Object__)* _sharedFixups;
};

// [1-5-1] VTable (Same as System.IO.BinaryReader)
#define Microsoft_Xna_Framework_Content_ContentReader_VTABLE__ System_IO_BinaryReader_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Content_ContentReader);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Content.ContentReader

extern /* internal sealed */ void Microsoft_Xna_Framework_Content_ContentReader__ctor__Microsoft_Xna_Framework_Content_ContentManager_System_IO_Stream_System_String(Microsoft_Xna_Framework_Content_ContentReader* this__, Microsoft_Xna_Framework_Content_ContentManager* manager, System_IO_Stream* stream, System_String* assetName);
extern /* internal sealed */ System_Object* Microsoft_Xna_Framework_Content_ContentReader_ReadAsset(Microsoft_Xna_Framework_Content_ContentReader* this__);
extern /* public sealed */ System_Object* Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object_(Microsoft_Xna_Framework_Content_ContentReader* this__);
extern /* public sealed */ System_Object* Microsoft_Xna_Framework_Content_ContentReader_ReadObject_Object___System_Object(Microsoft_Xna_Framework_Content_ContentReader* this__, System_Object* existingInstance);

#endif

#ifdef __cplusplus
}
#endif
