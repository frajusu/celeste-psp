// FMOD Studio EventInstance backed by the native Celeste PSP audio engine.

using System;

namespace FMOD.Studio;

public class EventInstance : HandleBase
{
    private EventDescription description;

    internal EventInstance() : base(IntPtr.Zero)
    {
    }

    internal EventInstance(int handle, EventDescription desc) : base(new IntPtr(handle))
    {
        description = desc;
    }

    public EventInstance(IntPtr raw) : base(raw)
    {
    }

    private int Handle => (int)rawPtr;

    public RESULT getDescription(out EventDescription description)
    {
        description = this.description;
        return RESULT.OK;
    }

    public RESULT setVolume(float volume)
    {
        CelNative.cel_cs_instance_set_volume(Handle, volume);
        return RESULT.OK;
    }

    public RESULT set3DAttributes(_3D_ATTRIBUTES attributes)
    {
        CelNative.cel_cs_instance_set_pos(Handle, attributes.position.x, attributes.position.y, attributes.position.z);
        return RESULT.OK;
    }

    public RESULT getPaused(out bool paused)
    {
        paused = CelNative.cel_cs_instance_get_paused(Handle) != 0;
        return RESULT.OK;
    }

    public RESULT setPaused(bool paused)
    {
        CelNative.cel_cs_instance_set_paused(Handle, paused ? 1 : 0);
        return RESULT.OK;
    }

    public RESULT start()
    {
        CelNative.cel_cs_instance_start(Handle);
        return RESULT.OK;
    }

    public RESULT stop(STOP_MODE mode)
    {
        CelNative.cel_cs_instance_stop(Handle, mode == STOP_MODE.ALLOWFADEOUT ? 1 : 0);
        return RESULT.OK;
    }

    public RESULT getPlaybackState(out PLAYBACK_STATE state)
    {
        int s = CelNative.cel_cs_instance_get_state(Handle);
        if (s == 0) state = PLAYBACK_STATE.PLAYING;
        else if (s == 1) state = PLAYBACK_STATE.SUSTAINING;
        else if (s == 3) state = PLAYBACK_STATE.STARTING;
        else if (s == 4) state = PLAYBACK_STATE.STOPPING;
        else state = PLAYBACK_STATE.STOPPED;
        return RESULT.OK;
    }

    public RESULT release()
    {
        CelNative.cel_cs_instance_release(Handle);
        return RESULT.OK;
    }

    public RESULT setParameterValue(string name, float value)
    {
        if (name != null)
        {
            CelNative.cel_cs_instance_set_param(Handle, name, value);
        }
        return RESULT.OK;
    }

    public RESULT triggerCue()
    {
        return RESULT.OK;
    }
}
