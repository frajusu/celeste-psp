using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Runtime.InteropServices;
using System.Text;

// Cross-platform audio pack builder for macOS / Linux (and Windows for testing).
// Same sample encoding/format as AudioPackBuilder.cs, but loads the FMOD shared library at
// runtime (libfmod.dylib / libfmod.so / fmod.dll) via NativeLibrary and binds the FMOD5 API
// dynamically, so it can be built with `dotnet` instead of .NET Framework csc.exe.
// The original Windows script (prepare_audio.py + AudioPackBuilder.cs) is left untouched.
class AudioPackBuilderUnix {
    static readonly string DefaultCeleste = OperatingSystem.IsWindows()
        ? @"C:\Program Files (x86)\Steam\steamapps\common\Celeste"
        : (OperatingSystem.IsMacOS()
            ? Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.UserProfile), "Library/Application Support/Steam/steamapps/common/Celeste")
            : Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.UserProfile), ".steam/steam/steamapps/common/Celeste"));
    static readonly string Root = Environment.GetEnvironmentVariable("CELESTE_DIR") ?? DefaultCeleste;
    static readonly string BankDir = Path.Combine(Root, "Content", "FMOD", "Desktop");

    [UnmanagedFunctionPointer(CallingConvention.Winapi)] delegate int D_System_Create(out IntPtr system);
    [UnmanagedFunctionPointer(CallingConvention.Winapi)] delegate int D_System_SetOutput(IntPtr system, int output);
    [UnmanagedFunctionPointer(CallingConvention.Winapi)] delegate int D_System_Init(IntPtr system, int maxchannels, uint flags, IntPtr extraDriverData);
    [UnmanagedFunctionPointer(CallingConvention.Winapi)] delegate int D_System_Release(IntPtr system);
    [UnmanagedFunctionPointer(CallingConvention.Winapi)] delegate int D_System_CreateSound(IntPtr system, IntPtr nameOrData, uint mode, IntPtr exinfo, out IntPtr sound);
    [UnmanagedFunctionPointer(CallingConvention.Winapi)] delegate int D_Sound_GetNumSubSounds(IntPtr sound, out int n);
    [UnmanagedFunctionPointer(CallingConvention.Winapi)] delegate int D_Sound_GetSubSound(IntPtr sound, int index, out IntPtr sound2);
    [UnmanagedFunctionPointer(CallingConvention.Winapi)] delegate int D_Sound_GetFormat(IntPtr sound, out int type, out int fmt, out int ch, out int bits);
    [UnmanagedFunctionPointer(CallingConvention.Winapi)] delegate int D_Sound_GetLength(IntPtr sound, out uint length, uint timeunit);
    [UnmanagedFunctionPointer(CallingConvention.Winapi)] delegate int D_Sound_Lock(IntPtr sound, uint offset, uint length, out IntPtr ptr1, out IntPtr ptr2, out uint len1, out uint len2);
    [UnmanagedFunctionPointer(CallingConvention.Winapi)] delegate int D_Sound_Unlock(IntPtr sound, IntPtr ptr1, IntPtr ptr2, uint len1, uint len2);
    [UnmanagedFunctionPointer(CallingConvention.Winapi)] delegate int D_Sound_Release(IntPtr sound);

    static D_System_Create p_System_Create;
    static D_System_SetOutput p_System_SetOutput;
    static D_System_Init p_System_Init;
    static D_System_Release p_System_Release;
    static D_System_CreateSound p_System_CreateSound;
    static D_Sound_GetNumSubSounds p_Sound_GetNumSubSounds;
    static D_Sound_GetSubSound p_Sound_GetSubSound;
    static D_Sound_GetFormat p_Sound_GetFormat;
    static D_Sound_GetLength p_Sound_GetLength;
    static D_Sound_Lock p_Sound_Lock;
    static D_Sound_Unlock p_Sound_Unlock;
    static D_Sound_Release p_Sound_Release;

    static int System_Create(out IntPtr system) { return p_System_Create(out system); }
    static int System_SetOutput(IntPtr system, int output) { return p_System_SetOutput(system, output); }
    static int System_Init(IntPtr system, int maxchannels, uint flags, IntPtr extraDriverData) { return p_System_Init(system, maxchannels, flags, extraDriverData); }
    static int System_Release(IntPtr system) { return p_System_Release(system); }
    static int System_CreateSound(IntPtr system, IntPtr nameOrData, uint mode, IntPtr exinfo, out IntPtr sound) { return p_System_CreateSound(system, nameOrData, mode, exinfo, out sound); }
    static int Sound_GetNumSubSounds(IntPtr sound, out int n) { return p_Sound_GetNumSubSounds(sound, out n); }
    static int Sound_GetSubSound(IntPtr sound, int index, out IntPtr sound2) { return p_Sound_GetSubSound(sound, index, out sound2); }
    static int Sound_GetFormat(IntPtr sound, out int type, out int fmt, out int ch, out int bits) { return p_Sound_GetFormat(sound, out type, out fmt, out ch, out bits); }
    static int Sound_GetLength(IntPtr sound, out uint length, uint timeunit) { return p_Sound_GetLength(sound, out length, timeunit); }
    static int Sound_Lock(IntPtr sound, uint offset, uint length, out IntPtr ptr1, out IntPtr ptr2, out uint len1, out uint len2) { return p_Sound_Lock(sound, offset, length, out ptr1, out ptr2, out len1, out len2); }
    static int Sound_Unlock(IntPtr sound, IntPtr ptr1, IntPtr ptr2, uint len1, uint len2) { return p_Sound_Unlock(sound, ptr1, ptr2, len1, len2); }
    static int Sound_Release(IntPtr sound) { return p_Sound_Release(sound); }

    static string FindFmod()
    {
        string env = Environment.GetEnvironmentVariable("FMOD_LIB");
        if (!string.IsNullOrEmpty(env) && File.Exists(env)) return env;
        var names = OperatingSystem.IsWindows() ? new[] { "fmod.dll" }
                  : OperatingSystem.IsMacOS() ? new[] { "libfmod.dylib", "libfmodstudio.dylib" }
                  : new[] { "libfmod.so", "libfmodstudio.so" };
        var dirs = new List<string>();
        string d = Root;
        for (int i = 0; i < 4 && !string.IsNullOrEmpty(d); i++) { if (Directory.Exists(d)) dirs.Add(d); d = Path.GetDirectoryName(d); }
        foreach (var dir in dirs) {
            foreach (var n in names) {
                try {
                    foreach (var f in Directory.EnumerateFiles(dir, n, SearchOption.AllDirectories)) return f;
                } catch { }
            }
        }
        return null;
    }

    static void LoadFmod(string root)
    {
        string lib = FindFmod();
        if (lib == null) {
            Console.Error.WriteLine("FMOD shared library not found (looked for libfmod.dylib / libfmod.so / fmod.dll under " + root + "). Set FMOD_LIB to its path.");
            Environment.Exit(3);
        }
        Console.WriteLine("FMOD library: " + lib);
        IntPtr h = NativeLibrary.Load(lib);
        bool win = OperatingSystem.IsWindows();
        T Bind<T>(string baseName, string winDecor) where T : Delegate {
            IntPtr p;
            string name = win ? ("_" + winDecor) : baseName;
            if (!NativeLibrary.TryGetExport(h, name, out p) && !NativeLibrary.TryGetExport(h, baseName, out p))
                throw new Exception("missing FMOD export: " + name);
            return Marshal.GetDelegateForFunctionPointer<T>(p);
        }
        p_System_Create = Bind<D_System_Create>("FMOD5_System_Create", "FMOD5_System_Create@4");
        p_System_SetOutput = Bind<D_System_SetOutput>("FMOD5_System_SetOutput", "FMOD5_System_SetOutput@8");
        p_System_Init = Bind<D_System_Init>("FMOD5_System_Init", "FMOD5_System_Init@16");
        p_System_Release = Bind<D_System_Release>("FMOD5_System_Release", "FMOD5_System_Release@4");
        p_System_CreateSound = Bind<D_System_CreateSound>("FMOD5_System_CreateSound", "FMOD5_System_CreateSound@20");
        p_Sound_GetNumSubSounds = Bind<D_Sound_GetNumSubSounds>("FMOD5_Sound_GetNumSubSounds", "FMOD5_Sound_GetNumSubSounds@8");
        p_Sound_GetSubSound = Bind<D_Sound_GetSubSound>("FMOD5_Sound_GetSubSound", "FMOD5_Sound_GetSubSound@12");
        p_Sound_GetFormat = Bind<D_Sound_GetFormat>("FMOD5_Sound_GetFormat", "FMOD5_Sound_GetFormat@20");
        p_Sound_GetLength = Bind<D_Sound_GetLength>("FMOD5_Sound_GetLength", "FMOD5_Sound_GetLength@12");
        p_Sound_Lock = Bind<D_Sound_Lock>("FMOD5_Sound_Lock", "FMOD5_Sound_Lock@28");
        p_Sound_Unlock = Bind<D_Sound_Unlock>("FMOD5_Sound_Unlock", "FMOD5_Sound_Unlock@20");
        p_Sound_Release = Bind<D_Sound_Release>("FMOD5_Sound_Release", "FMOD5_Sound_Release@4");
    }

    static readonly int[] IndexTable = { -1,-1,-1,-1,2,4,6,8,-1,-1,-1,-1,2,4,6,8 };
    static readonly int[] StepTable = { 7,8,9,10,11,12,13,14,16,17,19,21,23,25,28,31,34,37,41,45,50,55,60,66,73,80,88,97,107,118,130,143,157,173,190,209,230,253,279,307,337,371,408,449,494,544,598,658,724,796,876,963,1060,1166,1282,1411,1552,1707,1878,2066,2272,2499,2749,3024,3327,3660,4026,4428,4871,5358,5894,6484,7132,7845,8630,9493,10442,11487,12635,13899,15289,16818,18500,20350,22385,24623,27086,29794,32767 };
    const int TAPS = 8;
    static float[][] ResampleCoef = new float[147][];
    static void BuildResampleCoef() {
        double fc = 0.5 * 147.0 / 160.0 * 0.97;
        for (int ph = 0; ph < 147; ph++) {
            double frac = ph / 147.0;
            float[] c = new float[TAPS];
            double sum = 0;
            for (int j = 0; j < TAPS; j++) {
                double x = (j - (TAPS / 2 - 1)) - frac;
                double h;
                if (Math.Abs(x) < 1e-9) h = 2 * fc;
                else h = Math.Sin(2 * Math.PI * fc * x) / (Math.PI * x);
                double w = 0.5 * (1 + Math.Cos(Math.PI * x / (TAPS / 2)));
                if (Math.Abs(x) >= TAPS / 2) w = 0;
                c[j] = (float)(h * w);
                sum += c[j];
            }
            for (int j = 0; j < TAPS; j++) c[j] = (float)(c[j] / sum);
            ResampleCoef[ph] = c;
        }
    }

    class SampleInfo { public string bank; public int index, ch, frames48, frames44; public string name; }

    class Bank {
        public string name; public FileStream fs; public long fsbOff; public int baseHdr, total, hdrSize, nameSize, dataSize; public long dataStartAbs;
        public byte[] hdr; public int[] shStart, shEnd, num, ch, sr; public long[] dataOff; public ulong[] mode; public string[] names;
    }

    static Bank LoadBank(string name) {
        string path = Path.Combine(BankDir, name + ".bank");
        var b = new Bank(); b.name = name;
        b.fs = new FileStream(path, FileMode.Open, FileAccess.Read, FileShare.Read, 1 << 20);
        // find FSB5 in first 4 MB
        int scan = (int)Math.Min(b.fs.Length, 4 << 20);
        byte[] buf = new byte[scan];
        ReadExact(b.fs, buf, 0, scan);
        int found = -1;
        for (int i = 0; i + 64 <= scan; i++) {
            if (buf[i] == 'F' && buf[i+1] == 'S' && buf[i+2] == 'B' && buf[i+3] == '5') {
                int ver = BitConverter.ToInt32(buf, i + 4);
                int total = BitConverter.ToInt32(buf, i + 8);
                int hs = BitConverter.ToInt32(buf, i + 12);
                int ns = BitConverter.ToInt32(buf, i + 16);
                int ds = BitConverter.ToInt32(buf, i + 20);
                int baseHdr = ver == 1 ? 0x3c : 0x40;
                long expect = (long)baseHdr + hs + ns + ds;
                if (ver <= 1 && total > 0 && total < 20000 && hs > 0 && hs < 4 << 20 && ns >= 0 && ds > 0 && expect <= b.fs.Length - i) { found = i; break; }
            }
        }
        if (found < 0) throw new Exception("FSB5 not found in " + name);
        b.fsbOff = found;
        byte[] h = new byte[64];
        b.fs.Position = found; ReadExact(b.fs, h, 0, 60);
        int ver2 = BitConverter.ToInt32(h, 4);
        b.total = BitConverter.ToInt32(h, 8);
        b.hdrSize = BitConverter.ToInt32(h, 12);
        b.nameSize = BitConverter.ToInt32(h, 16);
        b.dataSize = BitConverter.ToInt32(h, 20);
        b.baseHdr = ver2 == 1 ? 0x3c : 0x40;
        b.hdr = new byte[b.hdrSize];
        b.fs.Position = found + b.baseHdr; ReadExact(b.fs, b.hdr, 0, b.hdrSize);
        byte[] nt = new byte[b.nameSize];
        b.fs.Position = found + b.baseHdr + b.hdrSize; ReadExact(b.fs, nt, 0, b.nameSize);
        b.dataStartAbs = found + b.baseHdr + b.hdrSize + b.nameSize;
        b.shStart = new int[b.total]; b.shEnd = new int[b.total]; b.num = new int[b.total]; b.ch = new int[b.total]; b.sr = new int[b.total]; b.dataOff = new long[b.total]; b.mode = new ulong[b.total];
        int[] chans = { 1, 2, 6, 8 };
        int[] rates = { 4000,8000,11000,11025,16000,22050,24000,32000,44100,48000,96000 };
        int o = 0;
        for (int i = 0; i < b.total; i++) {
            int hs = o; ulong m = BitConverter.ToUInt64(b.hdr, o); o += 8;
            if ((m & 1) != 0) {
                while (o < b.hdrSize) {
                    uint ef = BitConverter.ToUInt32(b.hdr, o);
                    int esize = (int)((ef >> 1) & 0xFFFFFF); int cont = (int)(ef & 1);
                    o += 4 + esize;
                    if (cont == 0) break;
                }
            }
            b.shStart[i] = hs; b.shEnd[i] = o; b.mode[i] = m;
            b.num[i] = (int)((m >> 34) & 0x3FFFFFFF);
            b.ch[i] = chans[(m >> 5) & 3];
            b.sr[i] = rates[(m >> 1) & 0x0F];
            b.dataOff[i] = (long)(((m >> 7) & 0x07FFFFFF) << 5);
        }
        b.names = new string[b.total];
        for (int i = 0; i < b.total; i++) {
            int noff = b.nameSize >= 4 * (i + 1) ? BitConverter.ToInt32(nt, 4 * i) : 0;
            int end = noff;
            while (end < nt.Length && nt[end] != 0) end++;
            b.names[i] = Encoding.UTF8.GetString(nt, noff, end - noff);
        }
        return b;
    }
    static void ReadExact(FileStream fs, byte[] buf, int off, int len) {
        int got = 0;
        while (got < len) { int n = fs.Read(buf, off + got, len - got); if (n <= 0) throw new Exception("EOF"); got += n; }
    }

    static IntPtr g_exinfo;
    static IntPtr g_sys;

    // decode sample via fmod.dll; returns raw PCM16 bytes (interleaved) and fills ch/frames
    static byte[] DecodeSample(Bank b, int idx, out int chOut, out int framesOut) {
        int ch = b.ch[idx], frames = b.num[idx], sr = b.sr[idx];
        int ssize = (int)((idx + 1 < b.total ? b.dataOff[idx + 1] : b.dataSize) - b.dataOff[idx]);
        byte[] sh = new byte[b.shEnd[idx] - b.shStart[idx]];
        Array.Copy(b.hdr, b.shStart[idx], sh, 0, sh.Length);
        ulong m = BitConverter.ToUInt64(sh, 0);
        m &= ~(0x07FFFFFFUL << 7);
        byte[] mbytes = BitConverter.GetBytes(m);
        Array.Copy(mbytes, 0, sh, 0, 8);
        byte[] nb = Encoding.UTF8.GetBytes(b.names[idx] + "\0");
        byte[] nameTbl = new byte[4 + nb.Length];
        nameTbl[0] = 4;
        Array.Copy(nb, 0, nameTbl, 4, nb.Length);
        byte[] hdr = new byte[b.baseHdr];
        b.fs.Position = b.fsbOff; ReadExact(b.fs, hdr, 0, b.baseHdr);
        WriteU32(hdr, 8, 1);
        WriteU32(hdr, 12, sh.Length);
        WriteU32(hdr, 16, nameTbl.Length);
        WriteU32(hdr, 20, ssize);
        byte[] data = new byte[ssize];
        b.fs.Position = b.dataStartAbs + b.dataOff[idx]; ReadExact(b.fs, data, 0, ssize);
        int total = hdr.Length + sh.Length + nameTbl.Length + data.Length;
        IntPtr blob = Marshal.AllocHGlobal(total);
        Marshal.Copy(hdr, 0, blob, hdr.Length);
        Marshal.Copy(sh, 0, IntPtr.Add(blob, hdr.Length), sh.Length);
        Marshal.Copy(nameTbl, 0, IntPtr.Add(blob, hdr.Length + sh.Length), nameTbl.Length);
        Marshal.Copy(data, 0, IntPtr.Add(blob, hdr.Length + sh.Length + nameTbl.Length), data.Length);
        Marshal.WriteInt32(g_exinfo, 0, 148); Marshal.WriteInt32(g_exinfo, 4, total);
        IntPtr snd;
        int rc = System_CreateSound(g_sys, blob, 0x908u, g_exinfo, out snd);
        if (rc != 0) { Marshal.FreeHGlobal(blob); throw new Exception("CreateSound rc=" + rc + " bank=" + b.name + " idx=" + idx + " size=" + total); }
        int nsub; Sound_GetNumSubSounds(snd, out nsub);
        IntPtr sub = snd;
        if (nsub > 0) Sound_GetSubSound(snd, 0, out sub);
        int type, fmt, c2, bits; Sound_GetFormat(sub, out type, out fmt, out c2, out bits);
        uint fr; Sound_GetLength(sub, out fr, 2);
        int bytes = (int)fr * c2 * (bits / 8);
        byte[] outp = new byte[bytes];
        IntPtr p1, p2; uint l1, l2;
        int lr = Sound_Lock(sub, 0, (uint)bytes, out p1, out p2, out l1, out l2);
        if (lr != 0) { Sound_Release(snd); Marshal.FreeHGlobal(blob); throw new Exception("Lock rc=" + lr + " b=" + b.name + " i=" + idx); }
        if (l1 > 0) Marshal.Copy(p1, outp, 0, (int)l1);
        if (l2 > 0) Marshal.Copy(p2, outp, (int)l1, (int)l2);
        Sound_Unlock(sub, p1, p2, l1, l2);
        if (nsub > 0) Sound_Release(sub);
        Sound_Release(snd);
        Marshal.FreeHGlobal(blob);
        if (c2 != ch || (int)fr != frames || bits != 16) throw new Exception("fmt mismatch b=" + b.name + " i=" + idx + " got ch=" + c2 + " fr=" + fr + " bits=" + bits + " want " + ch + " " + frames);
        chOut = ch; framesOut = frames;
        return outp;
    }
    static void WriteU32(byte[] b, int o, int v) { b[o] = (byte)v; b[o+1] = (byte)(v >> 8); b[o+2] = (byte)(v >> 16); b[o+3] = (byte)(v >> 24); }

    // resample PCM16 interleaved raw[frames48][ch] -> short[frames44][ch]
    static short[] Resample(byte[] raw, int ch, int frames48, int frames44) {
        short[] outp = new short[(long)frames44 * ch];
        unsafe {
            fixed (byte* rp0 = raw)
            fixed (short* op0 = outp) {
                short* rp = (short*)rp0;
                short* op = op0;
                if (ch == 2) {
                    for (int n = 0; n < frames44; n++) {
                        long t = (long)n * 160;
                        int pos = (int)(t / 147);
                        int ph = (int)(t - (long)pos * 147);
                        float[] c = ResampleCoef[ph];
                        float l = 0, r = 0;
                        for (int j = 0; j < TAPS; j++) {
                            int ix = pos - (TAPS / 2 - 1) + j;
                            if (ix < 0) ix = 0; else if (ix >= frames48) ix = frames48 - 1;
                            float co = c[j];
                            l += rp[ix * 2] * co;
                            r += rp[ix * 2 + 1] * co;
                        }
                        int il = (int)(l >= 0 ? l + 0.5f : l - 0.5f); if (il > 32767) il = 32767; else if (il < -32768) il = -32768;
                        int ir = (int)(r >= 0 ? r + 0.5f : r - 0.5f); if (ir > 32767) ir = 32767; else if (ir < -32768) ir = -32768;
                        op[n * 2] = (short)il; op[n * 2 + 1] = (short)ir;
                    }
                } else {
                    for (int n = 0; n < frames44; n++) {
                        long t = (long)n * 160;
                        int pos = (int)(t / 147);
                        int ph = (int)(t - (long)pos * 147);
                        float[] c = ResampleCoef[ph];
                        float s = 0;
                        for (int j = 0; j < TAPS; j++) {
                            int ix = pos - (TAPS / 2 - 1) + j;
                            if (ix < 0) ix = 0; else if (ix >= frames48) ix = frames48 - 1;
                            s += rp[ix] * c[j];
                        }
                        int isv = (int)(s >= 0 ? s + 0.5f : s - 0.5f); if (isv > 32767) isv = 32767; else if (isv < -32768) isv = -32768;
                        op[n] = (short)isv;
                    }
                }
            }
        }
        return outp;
    }

    // encode short[] into IMA ADPCM blocks and write to stream; returns bytes written
    static long EncodeAdpcm(short[] pcm, int ch, int frames, Stream outStream) {
        byte[] blockBuf = new byte[1030];
        byte[] outBuf = new byte[1030 * 32];
        int outLen = 0;
        long totalBytes = 0;
        int[] pred = new int[2]; int[] idxs = new int[2];
        for (int c = 0; c < ch; c++) { pred[c] = frames > 0 ? pcm[c] : 0; idxs[c] = 0; }
        for (int f0 = 0; f0 < frames; f0 += 1024) {
            int n = Math.Min(1024, frames - f0);
            int p = 0;
            // header
            for (int c = 0; c < ch; c++) {
                short pv = (short)pred[c];
                blockBuf[p++] = (byte)pv; blockBuf[p++] = (byte)(pv >> 8);
            }
            for (int c = 0; c < ch; c++) blockBuf[p++] = (byte)idxs[c];
            int nibOff = p;
            int nibBytes = (n + 1) >> 1;
            // encode each channel nibbles into separate region
            for (int c = 0; c < ch; c++) {
                int boff = nibOff + c * nibBytes;
                int pr = pred[c], ix = idxs[c];
                int baseIdx = f0 * ch + c;
                int curByte = -1;
                for (int i = 0; i < n; i++) {
                    int s = pcm[baseIdx + i * ch];
                    int step = StepTable[ix];
                    int delta = s - pr;
                    int code;
                    if (delta < 0) { code = 8; delta = -delta; } else code = 0;
                    if (delta >= step) { code |= 4; delta -= step; }
                    step >>= 1;
                    if (delta >= step) { code |= 2; delta -= step; }
                    step >>= 1;
                    if (delta >= step) code |= 1;
                    // reconstruct
                    int st = StepTable[ix];
                    int d = st >> 3;
                    if ((code & 4) != 0) d += st;
                    if ((code & 2) != 0) d += st >> 1;
                    if ((code & 1) != 0) d += st >> 2;
                    if ((code & 8) != 0) pr -= d; else pr += d;
                    if (pr > 32767) pr = 32767; else if (pr < -32768) pr = -32768;
                    ix += IndexTable[code]; if (ix < 0) ix = 0; else if (ix > 88) ix = 88;
                    if ((i & 1) == 0) {
                        blockBuf[boff + (i >> 1)] = (byte)(code << 4);
                    } else {
                        blockBuf[boff + (i >> 1)] |= (byte)code;
                    }
                }
                pred[c] = pr; idxs[c] = ix;
            }
            int blen = nibOff + nibBytes * ch;
            if (outLen + blen > outBuf.Length) { outStream.Write(outBuf, 0, outLen); outLen = 0; }
            Array.Copy(blockBuf, 0, outBuf, outLen, blen); outLen += blen; totalBytes += blen;
        }
        if (outLen > 0) outStream.Write(outBuf, 0, outLen);
        return totalBytes;
    }

    static void Main(string[] args) {
        if (args.Length < 2) { Console.Error.WriteLine("usage: AudioPackBuilderUnix <packDir> <outAudioPak>"); Environment.Exit(2); }
        string packDir = args[0];
        string outPath = args[1];
        string samplesTsv = Path.Combine(packDir, "samples.tsv");
        string eventsBin = Path.Combine(packDir, "events.bin");
        if (!File.Exists(samplesTsv) || !File.Exists(eventsBin)) { Console.Error.WriteLine("missing samples.tsv or events.bin in " + packDir); Environment.Exit(2); }
        LoadFmod(Root);
        if (System_Create(out g_sys) != 0) { Console.WriteLine("System_Create failed"); return; }
        System_SetOutput(g_sys, 2);
        if (System_Init(g_sys, 32, 0, IntPtr.Zero) != 0) { Console.WriteLine("System_Init failed"); return; }
        g_exinfo = Marshal.AllocHGlobal(256);
        for (int i = 0; i < 256; i++) Marshal.WriteByte(g_exinfo, i, 0);

        BuildResampleCoef();
        var samples = new List<SampleInfo>();
        foreach (var line in File.ReadAllLines(samplesTsv, Encoding.UTF8)) {
            if (line.Length == 0) continue;
            string[] p = line.Split('\t');
            var s = new SampleInfo(); s.bank = p[0]; s.index = int.Parse(p[1]); s.ch = int.Parse(p[2]); s.frames48 = int.Parse(p[3]); s.frames44 = int.Parse(p[4]); s.name = p.Length > 5 ? p[5] : "";
            samples.Add(s);
        }
        var banks = new Dictionary<string, Bank>();
        foreach (var s in samples) if (!banks.ContainsKey(s.bank)) banks[s.bank] = LoadBank(s.bank);

        byte[] evBlob = File.ReadAllBytes(eventsBin);
        int headerSize = 32;
        int dirSize = samples.Count * 16;
        int evOff = headerSize + dirSize;
        int evPadded = (evBlob.Length + 15 + 65536) & ~15;
        int dataOff = evOff + evPadded;

        using (var fs = new FileStream(outPath, FileMode.Create, FileAccess.ReadWrite, FileShare.None, 1 << 20)) {
            byte[] hdr = new byte[headerSize];
            fs.Write(hdr, 0, headerSize);
            fs.Write(new byte[dirSize], 0, dirSize);
            fs.Write(evBlob, 0, evBlob.Length);
            if (evPadded > evBlob.Length) fs.Write(new byte[evPadded - evBlob.Length], 0, evPadded - evBlob.Length);
            long pos = dataOff;
            byte[][] dir = new byte[samples.Count][];
            var sw = System.Diagnostics.Stopwatch.StartNew();
            for (int si = 0; si < samples.Count; si++) {
                var s = samples[si];
                var b = banks[s.bank];
                int ch, fr48;
                byte[] raw = DecodeSample(b, s.index, out ch, out fr48);
                int fr44 = (int)((long)fr48 * 147 / 160);
                short[] pcm = Resample(raw, ch, fr48, fr44);
                raw = null;
                long start = fs.Position;
                EncodeAdpcm(pcm, ch, fr44, fs);
                pcm = null;
                byte[] de = new byte[16];
                WriteU32(de, 0, (int)start);
                WriteU32(de, 4, fr44);
                de[8] = (byte)ch; de[9] = 0; de[10] = 0; de[11] = 0; de[12] = 0; de[13] = 0; de[14] = 0; de[15] = 0;
                dir[si] = de;
                if ((si % 25) == 0 || si == samples.Count - 1) {
                    Console.WriteLine("sample " + si + "/" + samples.Count + " " + s.name + " ch=" + ch + " fr=" + fr48 + "->" + fr44 + " pos=" + fs.Position + " t=" + sw.Elapsed.TotalSeconds.ToString("F1") + "s");
                    Console.Out.Flush();
                }
            }
            long endPos = fs.Position;
            fs.Position = headerSize;
            for (int i = 0; i < dir.Length; i++) fs.Write(dir[i], 0, 16);
            // header
            byte[] hh = new byte[headerSize];
            WriteU32(hh, 0, 0x44554143); // 'CAUD'
            WriteU32(hh, 4, 1);
            WriteU32(hh, 8, samples.Count);
            WriteU32(hh, 12, headerSize);
            WriteU32(hh, 16, evOff);
            WriteU32(hh, 20, evBlob.Length);
            WriteU32(hh, 24, dataOff);
            WriteU32(hh, 28, 44100);
            fs.Position = 0; fs.Write(hh, 0, headerSize);
            fs.Flush();
            Console.WriteLine("DONE samples=" + samples.Count + " evBytes=" + evBlob.Length + " dataOff=" + dataOff + " totalBytes=" + endPos + " seconds=" + sw.Elapsed.TotalSeconds.ToString("F1"));
        }
        System_Release(g_sys);
    }
}
