using Microsoft.Xna.Framework;

namespace Celeste;

public class WindAttackTrigger : Trigger
{
	public WindAttackTrigger(EntityData data, Vector2 offset)
		: base(data, offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)


	public override void OnEnter(Player player)
	{
		base.OnEnter(player);
		if (base.Scene.Entities.FindFirst<Snowball>() == null)
		{
			base.Scene.Add(new Snowball());
		}
		RemoveSelf();
	}
}
