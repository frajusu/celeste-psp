using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class CameraTargetTrigger : Trigger
{
	public Vector2 Target;

	public float LerpStrength;

	public PositionModes PositionMode;

	public bool XOnly;

	public bool YOnly;

	public string DeleteFlag;

	public CameraTargetTrigger(EntityData data, Vector2 offset)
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
		LerpStrength = data.Float("lerpStrength");
		PositionMode = data.Enum("positionMode", PositionModes.NoEffect);
		XOnly = data.Bool("xOnly");
		YOnly = data.Bool("yOnly");
		DeleteFlag = data.Attr("deleteFlag");
	}

	public override void OnStay(Player player)
	{
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		if (string.IsNullOrEmpty(DeleteFlag) || !SceneAs<Level>().Session.GetFlag(DeleteFlag))
		{
			player.CameraAnchor = Target;
			player.CameraAnchorLerp = Vector2.One * MathHelper.Clamp(LerpStrength * GetPositionLerp(player, PositionMode), 0f, 1f);
			player.CameraAnchorIgnoreX = YOnly;
			player.CameraAnchorIgnoreY = XOnly;
		}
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
