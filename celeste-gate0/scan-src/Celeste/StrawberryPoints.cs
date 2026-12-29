using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class StrawberryPoints : Entity
{
	private Sprite sprite;

	private bool ghostberry;

	private bool moonberry;

	private VertexLight light;

	private BloomPoint bloom;

	private int index;

	private DisplacementRenderer.Burst burst;

	public StrawberryPoints(Vector2 position, bool ghostberry, int index, bool moonberry)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		Add(sprite = GFX.SpriteBank.Create("strawberry"));
		Add(light = new VertexLight(Color.White, 1f, 16, 24));
		Add(bloom = new BloomPoint(1f, 12f));
		base.Depth = -2000100;
		base.Tag = (int)Tags.Persistent | (int)Tags.TransitionUpdate | (int)Tags.FrozenUpdate;
		this.ghostberry = ghostberry;
		this.moonberry = moonberry;
		this.index = index;
	}

	public override void Added(Scene scene)
	{
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		index = Math.Min(5, index);
		if (index >= 5)
		{
			Achievements.Register(Achievement.ONEUP);
		}
		if (moonberry)
		{
			sprite.Play("fade_wow");
		}
		else
		{
			sprite.Play("fade" + index);
		}
		sprite.OnFinish = delegate
		{
			RemoveSelf();
		};
		base.Added(scene);
		foreach (Entity entity in base.Scene.Tracker.GetEntities<StrawberryPoints>())
		{
			if (entity != this && Vector2.DistanceSquared(entity.Position, Position) <= 256f)
			{
				entity.RemoveSelf();
			}
		}
		burst = (scene as Level).Displacement.AddBurst(Position, 0.3f, 16f, 24f, 0.3f);
	}

	public override void Update()
	{
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0152: Unknown result type (might be due to invalid IL or missing references)
		//IL_0178: Unknown result type (might be due to invalid IL or missing references)
		//IL_017d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0165: Unknown result type (might be due to invalid IL or missing references)
		//IL_016a: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cf: Unknown result type (might be due to invalid IL or missing references)
		Level level = base.Scene as Level;
		if (level.Frozen)
		{
			if (burst != null)
			{
				burst.AlphaFrom = (burst.AlphaTo = 0f);
				burst.Percent = burst.Duration;
			}
			return;
		}
		base.Update();
		Camera camera = level.Camera;
		base.Y -= 8f * Engine.DeltaTime;
		base.X = Calc.Clamp(base.X, camera.Left + 8f, camera.Right - 8f);
		base.Y = Calc.Clamp(base.Y, camera.Top + 8f, camera.Bottom - 8f);
		light.Alpha = Calc.Approach(light.Alpha, 0f, Engine.DeltaTime * 4f);
		bloom.Alpha = light.Alpha;
		ParticleType particleType = (ghostberry ? Strawberry.P_GhostGlow : Strawberry.P_Glow);
		if (moonberry && !ghostberry)
		{
			particleType = Strawberry.P_MoonGlow;
		}
		if (base.Scene.OnInterval(0.05f))
		{
			if (sprite.Color == particleType.Color2)
			{
				sprite.Color = particleType.Color;
			}
			else
			{
				sprite.Color = particleType.Color2;
			}
		}
		if (base.Scene.OnInterval(0.06f) && sprite.CurrentAnimationFrame > 11)
		{
			level.ParticlesFG.Emit(particleType, 1, Position + Vector2.UnitY * -2f, new Vector2(8f, 4f));
		}
	}
}
