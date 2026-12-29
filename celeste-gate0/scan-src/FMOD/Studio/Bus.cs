// FMOD Studio Bus backed by the native Celeste PSP audio engine.

using System;

namespace FMOD.Studio;

public class Bus : HandleBase
{
    private int busIndex = -1;

    internal Bus() : base(IntPtr.Zero)
    {
    }

    internal Bus(int index) : base(new IntPtr(index + 1))
    {
        busIndex = index;
    }

    public Bus(IntPtr raw) : base(raw)
    {
        busIndex = (int)raw - 1;
    }

    public RESULT getPaused(out bool paused)
    {
        paused = busIndex >= 0 && CelNative.cel_cs_bus_get_paused(busIndex) != 0;
        return RESULT.OK;
    }

    public RESULT setPaused(bool paused)
    {
        if (busIndex >= 0)
        {
            CelNative.cel_cs_bus_set_paused(busIndex, paused ? 1 : 0);
        }
        return RESULT.OK;
    }

    public RESULT setMute(bool mute)
    {
        if (busIndex >= 0)
        {
            CelNative.cel_cs_bus_set_mute(busIndex, mute ? 1 : 0);
        }
        return RESULT.OK;
    }

    public RESULT stopAllEvents(STOP_MODE mode)
    {
        if (busIndex >= 0)
        {
            CelNative.cel_cs_bus_stop_all(busIndex, mode == STOP_MODE.IMMEDIATE ? 1 : 0);
        }
        return RESULT.OK;
    }
}
