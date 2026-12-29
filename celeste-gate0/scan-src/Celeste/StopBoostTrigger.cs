using Microsoft.Xna.Framework;

namespace Celeste;

public class StopBoostTrigger : Trigger
{
	public StopBoostTrigger(EntityData data, Vector2 offset)
		: base(data, offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)


	public override void OnEnter(Player player)
	{
		base.OnEnter(player);
		if (player.StateMachine.State == 10)
		{
			player.StopSummitLaunch();
		}
	}
}
