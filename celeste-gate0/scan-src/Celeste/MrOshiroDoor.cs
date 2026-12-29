using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class MrOshiroDoor : Solid
{
	private Sprite sprite;

	private Wiggler wiggler;

	public MrOshiroDoor(EntityData data, Vector2 offset)
		: base(data.Position + offset, 32f, 32f, safe: false)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		Add(sprite = GFX.SpriteBank.Create("ghost_door"));
		sprite.Position = new Vector2(base.Width, base.Height) / 2f;
		sprite.Play("idle");
		OnDashCollide = OnDashed;
		Add(wiggler = Wiggler.Create(0.6f, 3f, delegate(float f)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			sprite.Scale = Vector2.One * (1f - f * 0.2f);
		}));
		SurfaceSoundIndex = 20;
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		Visible = (Collidable = !SceneAs<Level>().Session.GetFlag("oshiro_resort_talked_1"));
	}

	public void Open()
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		if (Collidable)
		{
			Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
			Audio.Play("event:/game/03_resort/forcefield_vanish", Position);
			sprite.Play("open");
			Collidable = false;
		}
	}

	public void InstantOpen()
	{
		Collidable = (Visible = false);
	}

	private DashCollisionResults OnDashed(Player player, Vector2 direction)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play("event:/game/03_resort/forcefield_bump", Position);
		wiggler.Start();
		return DashCollisionResults.Bounce;
	}
}
