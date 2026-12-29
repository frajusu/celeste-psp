using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class MusicFadeTrigger : Trigger
{
	public bool LeftToRight;

	public float FadeA;

	public float FadeB;

	public string Parameter;

	public MusicFadeTrigger(EntityData data, Vector2 offset)
		: base(data, offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		LeftToRight = data.Attr("direction", "leftToRight") == "leftToRight";
		FadeA = data.Float("fadeA");
		FadeB = data.Float("fadeB", 1f);
		Parameter = data.Attr("parameter");
	}

	public override void OnStay(Player player)
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		float value = ((!LeftToRight) ? Calc.ClampedMap(player.Center.Y, base.Top, base.Bottom, FadeA, FadeB) : Calc.ClampedMap(player.Center.X, base.Left, base.Right, FadeA, FadeB));
		if (string.IsNullOrEmpty(Parameter))
		{
			Audio.SetMusicParam("fade", value);
		}
		else
		{
			Audio.SetMusicParam(Parameter, value);
		}
	}
}
