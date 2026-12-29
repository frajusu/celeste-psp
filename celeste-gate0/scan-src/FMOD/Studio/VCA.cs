// FMOD Studio VCA backed by the native Celeste PSP audio engine.

using System;

namespace FMOD.Studio;

public class VCA : HandleBase
{
    private int vcaIndex = -1;

    internal VCA() : base(IntPtr.Zero)
    {
    }

    internal VCA(int index) : base(new IntPtr(index + 1))
    {
        vcaIndex = index;
    }

    public VCA(IntPtr raw) : base(raw)
    {
        vcaIndex = (int)raw - 1;
    }

    public RESULT getVolume(out float volume, out float finalvolume)
    {
        float v = vcaIndex >= 0 ? CelNative.cel_cs_vca_get_volume(vcaIndex) : 1f;
        volume = v;
        finalvolume = v;
        return RESULT.OK;
    }

    public RESULT setVolume(float volume)
    {
        if (vcaIndex >= 0)
        {
            CelNative.cel_cs_vca_set_volume(vcaIndex, volume);
        }
        return RESULT.OK;
    }
}
