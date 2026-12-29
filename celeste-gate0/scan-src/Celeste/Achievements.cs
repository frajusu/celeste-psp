using Steamworks;

namespace Celeste;

public static class Achievements
{
	public static string ID(Achievement achievement)
	{
		return achievement.ToString();
	}

	public static bool Has(Achievement achievement)
	{
		bool pbAchieved;
		return SteamUserStats.GetAchievement(ID(achievement), out pbAchieved) && pbAchieved;
	}

	public static void Register(Achievement achievement)
	{
		if (!Has(achievement))
		{
			SteamUserStats.SetAchievement(ID(achievement));
			Stats.Store();
		}
	}
}
