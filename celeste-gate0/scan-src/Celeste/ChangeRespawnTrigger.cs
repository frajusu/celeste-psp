using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class ChangeRespawnTrigger : Trigger
{
	public Vector2 Target;

	public ChangeRespawnTrigger(EntityData data, Vector2 offset)
		: base(data, offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		base.Collider = new Hitbox(data.Width, data.Height);
		if (data.Nodes != null && data.Nodes.Length != 0)
		{
			Target = data.Nodes[0] + offset;
		}
		else
		{
			Target = base.Center;
		}
		Visible = (Active = false);
	}

	public override void Added(Scene scene)
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		Target = SceneAs<Level>().GetSpawnPoint(Target);
	}

	public override void OnEnter(Player player)
	{
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		base.OnEnter(player);
		Session session = (base.Scene as Level).Session;
		if (SolidCheck() && (!session.RespawnPoint.HasValue || session.RespawnPoint.Value != Target))
		{
			session.HitCheckpoint = true;
			session.RespawnPoint = Target;
			session.UpdateLevelStartDashes();
		}
	}

	private bool SolidCheck()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		Vector2 point = Target + Vector2.UnitY * -4f;
		if (base.Scene.CollideCheck<Solid>(point))
		{
			return base.Scene.CollideCheck<FloatySpaceBlock>(point);
		}
		return true;
	}
}
