using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class CameraAdvanceTargetTrigger : Trigger
{
	public Vector2 Target;

	public Vector2 LerpStrength;

	public PositionModes PositionModeX;

	public PositionModes PositionModeY;

	public bool XOnly;

	public bool YOnly;

	public CameraAdvanceTargetTrigger(EntityData data, Vector2 offset)
		: base(data, offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		Target = data.Nodes[0] + offset - new Vector2(320f, 180f) * 0.5f;
		LerpStrength.X = data.Float("lerpStrengthX");
		LerpStrength.Y = data.Float("lerpStrengthY");
		PositionModeX = data.Enum("positionModeX", PositionModes.NoEffect);
		PositionModeY = data.Enum("positionModeY", PositionModes.NoEffect);
		XOnly = data.Bool("xOnly");
		YOnly = data.Bool("yOnly");
	}

	public override void OnStay(Player player)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		player.CameraAnchor = Target;
		player.CameraAnchorLerp.X = MathHelper.Clamp(LerpStrength.X * GetPositionLerp(player, PositionModeX), 0f, 1f);
		player.CameraAnchorLerp.Y = MathHelper.Clamp(LerpStrength.Y * GetPositionLerp(player, PositionModeY), 0f, 1f);
		player.CameraAnchorIgnoreX = YOnly;
		player.CameraAnchorIgnoreY = XOnly;
	}

	public override void OnLeave(Player player)
	{
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		base.OnLeave(player);
		bool flag = false;
		foreach (CameraTargetTrigger entity in base.Scene.Tracker.GetEntities<CameraTargetTrigger>())
		{
			if (entity.PlayerIsInside)
			{
				flag = true;
				break;
			}
		}
		if (!flag)
		{
			foreach (CameraAdvanceTargetTrigger entity2 in base.Scene.Tracker.GetEntities<CameraAdvanceTargetTrigger>())
			{
				if (entity2.PlayerIsInside)
				{
					flag = true;
					break;
				}
			}
		}
		if (!flag)
		{
			player.CameraAnchorLerp = Vector2.Zero;
		}
	}
}
