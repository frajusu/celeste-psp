// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_SpriteDataSource Monocle_SpriteDataSource;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_SpriteDataSource_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.SpriteDataSource

// [1-1-2] Class layout
/* public class */ struct Monocle_SpriteDataSource
{
    Monocle_SpriteDataSource_VTABLE_DECL__* vptr0__;
    System_Xml_XmlElement* XML;
    System_String* Path;
    System_String* OverridePath;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_SpriteDataSource_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_SpriteDataSource);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.SpriteDataSource

extern /* public */ void Monocle_SpriteDataSource__ctor(Monocle_SpriteDataSource* this__);

#endif

#ifdef __cplusplus
}
#endif
