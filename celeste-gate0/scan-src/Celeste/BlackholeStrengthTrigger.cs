using Microsoft.Xna.Framework;

namespace Celeste;

public class BlackholeStrengthTrigger : Trigger
{
	private BlackholeBG.Strengths strength;

	public BlackholeStrengthTrigger(EntityData data, Vector2 offset)
		: base(data, offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		strength = data.Enum("strength", BlackholeBG.Strengths.Mild);
	}

	public override void OnEnter(Player player)
	{
		base.OnEnter(player);
		(base.Scene as Level).Background.Get<BlackholeBG>()?.NextStrength(base.Scene as Level, strength);
	}
}
