// FMOD Studio System backed by the native Celeste PSP audio engine.

using System;

namespace FMOD.Studio;

public class System : HandleBase
{
    internal System() : base()
    {
    }

    public System(IntPtr raw) : base(raw)
    {
    }

    public static RESULT create(out System studiosystem)
    {
        studiosystem = new System();
        return RESULT.OK;
    }

    public RESULT initialize(int maxchannels, INITFLAGS studioFlags, FMOD.INITFLAGS flags, IntPtr extradriverdata)
    {
        return RESULT.OK;
    }

    public RESULT release()
    {
        return RESULT.OK;
    }

    public RESULT update()
    {
        return RESULT.OK;
    }

    public RESULT getEvent(string path, out EventDescription _event)
    {
        _event = null;
        if (path == null)
        {
            return RESULT.ERR_EVENT_NOTFOUND;
        }
        int index = CelNative.cel_cs_find_event(path);
        if (index < 0)
        {
            return RESULT.ERR_EVENT_NOTFOUND;
        }
        _event = new EventDescription(index, path);
        return RESULT.OK;
    }

    public RESULT getBus(string path, out Bus bus)
    {
        bus = null;
        if (path == null)
        {
            return RESULT.ERR_EVENT_NOTFOUND;
        }
        int index = CelNative.cel_cs_find_bus(path);
        if (index < 0)
        {
            return RESULT.ERR_EVENT_NOTFOUND;
        }
        bus = new Bus(index);
        return RESULT.OK;
    }

    public RESULT getVCA(string path, out VCA vca)
    {
        vca = null;
        if (path == null)
        {
            return RESULT.ERR_EVENT_NOTFOUND;
        }
        int index = CelNative.cel_cs_find_vca(path);
        if (index < 0)
        {
            return RESULT.ERR_EVENT_NOTFOUND;
        }
        vca = new VCA(index);
        return RESULT.OK;
    }

    public RESULT getBank(string path, out Bank bank)
    {
        bank = new Bank();
        return RESULT.OK;
    }

    public RESULT setListenerAttributes(int listener, _3D_ATTRIBUTES attributes)
    {
        return RESULT.OK;
    }

    public RESULT loadBankFile(string name, LOAD_BANK_FLAGS flags, out Bank bank)
    {
        bank = new Bank();
        return RESULT.OK;
    }

    public RESULT unloadAll()
    {
        return RESULT.OK;
    }
}
