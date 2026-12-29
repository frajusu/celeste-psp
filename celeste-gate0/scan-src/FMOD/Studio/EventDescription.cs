// FMOD Studio EventDescription backed by the native Celeste PSP audio engine.

using System;

namespace FMOD.Studio;

public class EventDescription : HandleBase
{
    private int eventIndex = -1;
    private string path = "";

    internal EventDescription() : base(IntPtr.Zero)
    {
    }

    internal EventDescription(int index, string eventPath) : base(new IntPtr(index + 1))
    {
        eventIndex = index;
        path = eventPath ?? "";
    }

    public EventDescription(IntPtr raw) : base(raw)
    {
        eventIndex = (int)raw - 1;
    }

    internal int EventIndex => eventIndex;

    public RESULT getPath(out string path)
    {
        path = this.path;
        return RESULT.OK;
    }

    public RESULT isOneshot(out bool oneshot)
    {
        oneshot = eventIndex >= 0 && CelNative.cel_cs_event_isoneshot(eventIndex) != 0;
        return RESULT.OK;
    }

    public RESULT is3D(out bool is3D)
    {
        is3D = eventIndex >= 0 && CelNative.cel_cs_event_is3d(eventIndex) != 0;
        return RESULT.OK;
    }

    public RESULT createInstance(out EventInstance instance)
    {
        int handle = eventIndex >= 0 ? CelNative.cel_cs_instance_create(eventIndex) : 0;
        instance = new EventInstance(handle, this);
        return RESULT.OK;
    }

    public RESULT loadSampleData()
    {
        return RESULT.OK;
    }

    public RESULT unloadSampleData()
    {
        return RESULT.OK;
    }

    public RESULT getInstanceCount(out int count)
    {
        count = eventIndex >= 0 ? CelNative.cel_cs_event_instance_count(eventIndex) : 0;
        return RESULT.OK;
    }
}
