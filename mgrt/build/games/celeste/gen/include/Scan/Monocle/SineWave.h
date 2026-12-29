// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_SineWave Monocle_SineWave;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_SineWave_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.SineWave

// [1-1-2] Class layout
/* public class */ struct Monocle_SineWave
{
    Monocle_SineWave_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    float Frequency;
    float Rate;
    System_Action_Single_* OnUpdate;
    bool UseRawDeltaTime;
    float counter;
    float _Value_k__BackingField;
    float _ValueOverTwo_k__BackingField;
    float _TwoValue_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Monocle_SineWave_VTABLE_DECL__ Monocle_SineWave_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_SineWave);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.SineWave

extern /* public */ float Monocle_SineWave_get_Value(Monocle_SineWave* this__);
extern /* private */ void Monocle_SineWave_set_Value__System_Single(Monocle_SineWave* this__, float value);
extern /* public */ float Monocle_SineWave_get_ValueOverTwo(Monocle_SineWave* this__);
extern /* private */ void Monocle_SineWave_set_ValueOverTwo__System_Single(Monocle_SineWave* this__, float value);
extern /* public */ float Monocle_SineWave_get_TwoValue(Monocle_SineWave* this__);
extern /* private */ void Monocle_SineWave_set_TwoValue__System_Single(Monocle_SineWave* this__, float value);
extern /* public */ float Monocle_SineWave_get_Counter(Monocle_SineWave* this__);
extern /* public */ void Monocle_SineWave_set_Counter__System_Single(Monocle_SineWave* this__, float value);
extern /* public */ void Monocle_SineWave__ctor(Monocle_SineWave* this__);
extern /* public */ void Monocle_SineWave__ctor__System_Single_System_Single(Monocle_SineWave* this__, float frequency, float offset);
extern /* public override */ void Monocle_SineWave_Update(Monocle_SineWave* this__);
extern /* public */ float Monocle_SineWave_ValueOffset__System_Single(Monocle_SineWave* this__, float offset);
extern /* public */ Monocle_SineWave* Monocle_SineWave_Randomize(Monocle_SineWave* this__);
extern /* public */ void Monocle_SineWave_Reset(Monocle_SineWave* this__);
extern /* public */ void Monocle_SineWave_StartUp(Monocle_SineWave* this__);
extern /* public */ void Monocle_SineWave_StartDown(Monocle_SineWave* this__);

#endif

#ifdef __cplusplus
}
#endif
