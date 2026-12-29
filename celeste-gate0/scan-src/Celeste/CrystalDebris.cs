using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Pooled]
public class CrystalDebris : Actor
{
	public static ParticleType P_Dust;

	private Image image;

	private float percent;

	private float duration;

	private Vector2 speed;

	private Collision collideH;

	private Collision collideV;

	private Color color;

	private bool bossShatter;

	public CrystalDebris()
		: base(Vector2.Zero)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = -9990;
		base.Collider = new Hitbox(2f, 2f, -1f, -1f);
		collideH = OnCollideH;
		collideV = OnCollideV;
		image = new Image(GFX.Game["particles/shard"]);
		image.CenterOrigin();
		Add(image);
	}

	private void Init(Vector2 position, Color color, bool boss)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
		image.Color = (this.color = color);
		image.Scale = Vector2.One;
		percent = 0f;
		duration = (boss ? Calc.Random.Range(0.25f, 1f) : Calc.Random.Range(1f, 2f));
		speed = Calc.AngleToVector(Calc.Random.NextAngle(), boss ? Calc.Random.Range(200, 240) : Calc.Random.Range(60, 160));
		bossShatter = boss;
	}

	public override void Update()
	{
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ee: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (percent > 1f)
		{
			RemoveSelf();
			return;
		}
		percent += Engine.DeltaTime / duration;
		if (!bossShatter)
		{
			speed.X = Calc.Approach(speed.X, 0f, Engine.DeltaTime * 20f);
			speed.Y += 200f * Engine.DeltaTime;
		}
		else
		{
			float val = speed.Length();
			val = Calc.Approach(val, 0f, 300f * Engine.DeltaTime);
			speed = speed.SafeNormalize() * val;
		}
		if (speed.Length() > 0f)
		{
			image.Rotation = speed.Angle();
		}
		image.Scale = Vector2.One * Calc.ClampedMap(percent, 0.8f, 1f, 1f, 0f);
		image.Scale.X *= Calc.ClampedMap(speed.Length(), 0f, 400f, 1f, 2f);
		image.Scale.Y *= Calc.ClampedMap(speed.Length(), 0f, 400f, 1f, 0.2f);
		MoveH(speed.X * Engine.DeltaTime, collideH);
		MoveV(speed.Y * Engine.DeltaTime, collideV);
		if (base.Scene.OnInterval(0.05f))
		{
			(base.Scene as Level).ParticlesFG.Emit(P_Dust, Position);
		}
	}

	public override void Render()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		Color val = image.Color;
		image.Color = Color.Black;
		image.Position = new Vector2(-1f, 0f);
		image.Render();
		image.Position = new Vector2(0f, -1f);
		image.Render();
		image.Position = new Vector2(1f, 0f);
		image.Render();
		image.Position = new Vector2(0f, 1f);
		image.Render();
		image.Position = Vector2.Zero;
		image.Color = val;
		base.Render();
	}

	private void OnCollideH(CollisionData hit)
	{
		speed.X *= -0.8f;
	}

	private void OnCollideV(CollisionData hit)
	{
		if (bossShatter)
		{
			RemoveSelf();
			return;
		}
		if (Math.Sign(speed.X) != 0)
		{
			speed.X += Math.Sign(speed.X) * 5;
		}
		else
		{
			speed.X += Calc.Random.Choose(-1, 1) * 5;
		}
		speed.Y *= -1.2f;
	}

	public static void Burst(Vector2 position, Color color, bool boss, int count = 1)
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < count; i++)
		{
			CrystalDebris crystalDebris = Engine.Pooler.Create<CrystalDebris>();
			Vector2 position2 = position + new Vector2((float)Calc.Random.Range(-4, 4), (float)Calc.Random.Range(-4, 4));
			crystalDebris.Init(position2, color, boss);
			Engine.Scene.Add(crystalDebris);
		}
	}
}
