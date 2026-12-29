using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class NPC03_Oshiro_Breakdown : NPC
{
	private bool talked;

	public NPC03_Oshiro_Breakdown(Vector2 position)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		Add(Sprite = new OshiroSprite(1));
		Add(Light = new VertexLight(-Vector2.UnitY * 16f, Color.White, 1f, 32, 64));
		MoveAnim = "move";
		IdleAnim = "idle";
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		if (base.Session.GetFlag("oshiro_breakdown"))
		{
			RemoveSelf();
		}
	}

	public override void Update()
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (talked || entity == null)
		{
			return;
		}
		float x = entity.X;
		Rectangle bounds = Level.Bounds;
		if (x <= (float)(bounds.Left + 370) && entity.OnSafeGround)
		{
			float y = entity.Y;
			bounds = Level.Bounds;
			if (y < (float)bounds.Center.Y)
			{
				goto IL_0095;
			}
		}
		float x2 = entity.X;
		bounds = Level.Bounds;
		if (!(x2 <= (float)(bounds.Left + 320)))
		{
			return;
		}
		goto IL_0095;
		IL_0095:
		base.Scene.Add(new CS03_OshiroBreakdown(entity, this));
		talked = true;
	}
}
