// System.Diagnostics.Process placeholder for the MonoGame Homebrew Toolkit.
//
// The only use in the games so far is Monocle.ErrorLog.Open(): Process.Start("error_log.txt")
// from the debug console. The consoles have no shell to launch a program in, so Start does
// nothing (it returns an unstarted Process object).

namespace System.Diagnostics
{
    public class Process
    {
        public Process() { }

        public static Process Start(string fileName) { return new Process(); }

        public static Process Start(string fileName, string arguments) { return new Process(); }

        public bool HasExited { get { return true; } }
        public int ExitCode { get { return 0; } }
        public void Close() { }
        public bool WaitForExit(int milliseconds) { return true; }
    }
}
