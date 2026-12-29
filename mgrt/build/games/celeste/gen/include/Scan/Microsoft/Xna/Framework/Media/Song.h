// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Media_Song Microsoft_Xna_Framework_Media_Song;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Media_Song_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Media.Song

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Media_Song
{
    Microsoft_Xna_Framework_Media_Song_VTABLE_DECL__* vptr0__;
    System_IEquatable_Song__VTABLE_DECL__* vptr_System_IEquatable_Song___;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t handle;
    System_TimeSpan _duration;
    bool _isDisposed;
    System_String* _Name_k__BackingField;
    int32_t _PlayCount_k__BackingField;
};

// [1-5-2] VTable (Derived from System.Object)
extern Microsoft_Xna_Framework_Media_Song_VTABLE_DECL__ Microsoft_Xna_Framework_Media_Song_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Media_Song);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Media.Song

extern /* public sealed */ bool Microsoft_Xna_Framework_Media_Song_Equals__Microsoft_Xna_Framework_Media_Song(Microsoft_Xna_Framework_Media_Song* this__, Microsoft_Xna_Framework_Media_Song* song);
extern /* public override sealed */ bool Microsoft_Xna_Framework_Media_Song_Equals__System_Object(Microsoft_Xna_Framework_Media_Song* this__, System_Object* obj);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Media_Song_GetHashCode(Microsoft_Xna_Framework_Media_Song* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Media_Song_Dispose(Microsoft_Xna_Framework_Media_Song* this__);
extern /* internal sealed */ void Microsoft_Xna_Framework_Media_Song__ctor__System_Int32_System_Int32_System_String(Microsoft_Xna_Framework_Media_Song* this__, int32_t handle, int32_t durationMs, System_String* name);
extern /* public sealed */ System_String* Microsoft_Xna_Framework_Media_Song_get_Name(Microsoft_Xna_Framework_Media_Song* this__);
extern /* private sealed */ void Microsoft_Xna_Framework_Media_Song_set_Name__System_String(Microsoft_Xna_Framework_Media_Song* this__, System_String* value);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Media_Song_get_PlayCount(Microsoft_Xna_Framework_Media_Song* this__);
extern /* internal sealed */ void Microsoft_Xna_Framework_Media_Song_set_PlayCount__System_Int32(Microsoft_Xna_Framework_Media_Song* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
