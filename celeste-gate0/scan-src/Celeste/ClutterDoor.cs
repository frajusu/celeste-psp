using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class ClutterDoor : Solid
{
	public ClutterBlock.Colors Color;

	private Sprite sprite;

	private Wiggler wiggler;

	public ClutterDoor(EntityData data, Vector2 offset, Session session)
		: base(data.Position + offset, data.Width, data.Height, safe: false)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		Color = data.Enum("type", ClutterBlock.Colors.Green);
		SurfaceSoundIndex = 20;
		base.Tag = Tags.TransitionUpdate;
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
		if (!IsLocked(session))
		{
			InstantUnlock();
		}
	}

	public override void Update()
	{
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		Level level = base.Scene as Level;
		if (level.Transitioning && CollideCheck<Player>())
		{
			Visible = false;
			Collidable = false;
		}
		else if (!Collidable && IsLocked(level.Session) && !CollideCheck<Player>())
		{
			Visible = true;
			Collidable = true;
			wiggler.Start();
			Audio.Play("event:/game/03_resort/forcefield_bump", Position);
		}
		base.Update();
	}

	public bool IsLocked(Session session)
	{
		if (session.GetFlag("oshiro_clutter_door_open"))
		{
			return IsComplete(session);
		}
		return true;
	}

	public bool IsComplete(Session session)
	{
		return session.GetFlag("oshiro_clutter_cleared_" + (int)Color);
	}

	public IEnumerator UnlockRoutine()
	{
		Camera camera = SceneAs<Level>().Camera;
		Vector2 from = camera.Position;
		Vector2 to = CameraTarget();
		Vector2 val = from - to;
		if (val.Length() > 8f)
		{
			for (float p2 = 0f; p2 < 1f; p2 += Engine.DeltaTime)
			{
				camera.Position = from + (to - from) * Ease.CubeInOut(p2);
				yield return null;
			}
		}
		else
		{
			yield return 0.2f;
		}
		Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
		Audio.Play("event:/game/03_resort/forcefield_vanish", Position);
		sprite.Play("open");
		Collidable = false;
		for (float p2 = 0f; p2 < 0.4f; p2 += Engine.DeltaTime)
		{
			camera.Position = CameraTarget();
			yield return null;
		}
	}

	public void InstantUnlock()
	{
		Visible = (Collidable = false);
	}

	private Vector2 CameraTarget()
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		Level level = SceneAs<Level>();
		Vector2 val = Position - new Vector2(320f, 180f) / 2f;
		float x = val.X;
		Rectangle bounds = level.Bounds;
		float num = bounds.Left;
		bounds = level.Bounds;
		val.X = MathHelper.Clamp(x, num, (float)(bounds.Right - 320));
		float y = val.Y;
		bounds = level.Bounds;
		float num2 = bounds.Top;
		bounds = level.Bounds;
		val.Y = MathHelper.Clamp(y, num2, (float)(bounds.Bottom - 180));
		return val;
	}

	private DashCollisionResults OnDashed(Player player, Vector2 direction)
	{
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		wiggler.Start();
		Audio.Play("event:/game/03_resort/forcefield_bump", Position);
		return DashCollisionResults.Bounce;
	}
}
