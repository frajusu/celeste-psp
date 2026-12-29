// Minimal Steamworks stub for Gate 0 (compile-only experiment).
// Mirrors only the members the Celeste codebase touches.
namespace Steamworks
{
    public struct AppId_t
    {
        public uint m_AppId;
        public AppId_t(uint value) { m_AppId = value; }
    }

    public static class SteamAPI
    {
        public static bool RestartAppIfNecessary(AppId_t id) => false;
        public static bool Init() => true;
        public static void RunCallbacks() { }
        public static void Shutdown() { }
    }

    public static class SteamApps
    {
        public static string GetCurrentGameLanguage() => "english";
    }

    public static class SteamUserStats
    {
        public static bool GetAchievement(string name, out bool achieved) { achieved = false; return false; }
        public static bool SetAchievement(string name) => false;
        public static bool RequestCurrentStats() => false;
        public static bool RequestGlobalStats(int days) => false;
        public static bool GetStat(string name, out int data) { data = 0; return false; }
        public static bool SetStat(string name, int data) => false;
        public static bool GetGlobalStat(string name, out long data) { data = 0; return false; }
        public static bool StoreStats() => false;
    }
}
