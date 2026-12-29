using Microsoft.Xna.Framework;

namespace Celeste;

public class OshiroTrigger : Trigger
{
	public bool State;

	public OshiroTrigger(EntityData data, Vector2 offset)
		: base(data, offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		State = data.Bool("state", defaultValue: true);
	}

	public override void OnEnter(Player player)
	{
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		base.OnEnter(player);
		if (State)
		{
			Level level = SceneAs<Level>();
			Rectangle bounds = level.Bounds;
			float num = bounds.Left - 32;
			bounds = level.Bounds;
			Vector2 position = default(Vector2);
			position = new Vector2(num, (float)(bounds.Top + level.Bounds.Height / 2));
			base.Scene.Add(new AngryOshiro(position, fromCutscene: false));
			RemoveSelf();
		}
		else
		{
			base.Scene.Tracker.GetEntity<AngryOshiro>()?.Leave();
			RemoveSelf();
		}
	}
}
