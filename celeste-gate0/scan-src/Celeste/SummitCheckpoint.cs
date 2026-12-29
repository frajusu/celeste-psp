using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class SummitCheckpoint : Entity
{
	public class ConfettiRenderer : Entity
	{
		private struct Particle
		{
			public Vector2 Position;

			public Color Color;

			public Vector2 Speed;

			public float Timer;

			public float Percent;

			public float Duration;

			public float Alpha;

			public float Approach;
		}

		private static readonly Color[] confettiColors = (Color[])(object)new Color[3]
		{
			Calc.HexToColor("fe2074"),
			Calc.HexToColor("205efe"),
			Calc.HexToColor("cefe20")
		};

		private Particle[] particles = new Particle[30];

		public ConfettiRenderer(Vector2 position)
			: base(position)
		{
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0033: Unknown result type (might be due to invalid IL or missing references)
			//IL_0054: Unknown result type (might be due to invalid IL or missing references)
			//IL_0059: Unknown result type (might be due to invalid IL or missing references)
			//IL_005e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0079: Unknown result type (might be due to invalid IL or missing references)
			//IL_007e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0111: Unknown result type (might be due to invalid IL or missing references)
			//IL_0116: Unknown result type (might be due to invalid IL or missing references)
			base.Depth = -10010;
			for (int i = 0; i < particles.Length; i++)
			{
				particles[i].Position = Position + new Vector2((float)Calc.Random.Range(-3, 3), (float)Calc.Random.Range(-3, 3));
				particles[i].Color = Calc.Random.Choose(confettiColors);
				particles[i].Timer = Calc.Random.NextFloat();
				particles[i].Duration = Calc.Random.Range(2, 4);
				particles[i].Alpha = 1f;
				float angleRadians = -(float)Math.PI / 2f + Calc.Random.Range(-0.5f, 0.5f);
				int num = Calc.Random.Range(140, 220);
				particles[i].Speed = Calc.AngleToVector(angleRadians, num);
			}
		}

		public override void Update()
		{
			//IL_0019: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0034: Unknown result type (might be due to invalid IL or missing references)
			//IL_0039: Unknown result type (might be due to invalid IL or missing references)
			//IL_003e: Unknown result type (might be due to invalid IL or missing references)
			for (int i = 0; i < particles.Length; i++)
			{
				particles[i].Position += particles[i].Speed * Engine.DeltaTime;
				particles[i].Speed.X = Calc.Approach(particles[i].Speed.X, 0f, 80f * Engine.DeltaTime);
				particles[i].Speed.Y = Calc.Approach(particles[i].Speed.Y, 20f, 500f * Engine.DeltaTime);
				particles[i].Timer += Engine.DeltaTime;
				particles[i].Percent += Engine.DeltaTime / particles[i].Duration;
				particles[i].Alpha = Calc.ClampedMap(particles[i].Percent, 0.9f, 1f, 1f, 0f);
				if (particles[i].Speed.Y > 0f)
				{
					particles[i].Approach = Calc.Approach(particles[i].Approach, 5f, Engine.DeltaTime * 16f);
				}
			}
		}

		public override void Render()
		{
			//IL_0019: Unknown result type (might be due to invalid IL or missing references)
			//IL_001e: Unknown result type (might be due to invalid IL or missing references)
			//IL_007a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0093: Unknown result type (might be due to invalid IL or missing references)
			//IL_0098: Unknown result type (might be due to invalid IL or missing references)
			//IL_009d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0048: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
			//IL_0100: Unknown result type (might be due to invalid IL or missing references)
			//IL_0116: Unknown result type (might be due to invalid IL or missing references)
			for (int i = 0; i < particles.Length; i++)
			{
				float num = 0f;
				Vector2 val = particles[i].Position;
				if (particles[i].Speed.Y < 0f)
				{
					num = particles[i].Speed.Angle();
				}
				else
				{
					num = (float)Math.Sin(particles[i].Timer * 4f) * 1f;
					val += Calc.AngleToVector((float)Math.PI / 2f + num, particles[i].Approach);
				}
				GFX.Game["particles/confetti"].DrawCentered(val + Vector2.UnitY, Color.Black * (particles[i].Alpha * 0.5f), 1f, num);
				GFX.Game["particles/confetti"].DrawCentered(val, particles[i].Color * particles[i].Alpha, 1f, num);
			}
		}
	}

	private const string Flag = "summit_checkpoint_";

	public bool Activated;

	public readonly int Number;

	private string numberString;

	private Vector2 respawn;

	private MTexture baseEmpty;

	private MTexture baseToggle;

	private MTexture baseActive;

	private List<MTexture> numbersEmpty;

	private List<MTexture> numbersActive;

	public SummitCheckpoint(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		Number = data.Int("number");
		numberString = Number.ToString("D2");
		baseEmpty = GFX.Game["scenery/summitcheckpoints/base00"];
		baseToggle = GFX.Game["scenery/summitcheckpoints/base01"];
		baseActive = GFX.Game["scenery/summitcheckpoints/base02"];
		numbersEmpty = GFX.Game.GetAtlasSubtextures("scenery/summitcheckpoints/numberbg");
		numbersActive = GFX.Game.GetAtlasSubtextures("scenery/summitcheckpoints/number");
		base.Collider = new Hitbox(32f, 32f, -16f, -8f);
		base.Depth = 8999;
	}

	public override void Added(Scene scene)
	{
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		if ((scene as Level).Session.GetFlag("summit_checkpoint_" + Number))
		{
			Activated = true;
		}
		respawn = SceneAs<Level>().GetSpawnPoint(Position);
	}

	public override void Awake(Scene scene)
	{
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		if (!Activated && CollideCheck<Player>())
		{
			Activated = true;
			Level obj = base.Scene as Level;
			obj.Session.SetFlag("summit_checkpoint_" + Number);
			obj.Session.RespawnPoint = respawn;
		}
	}

	public override void Update()
	{
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		if (!Activated)
		{
			Player player = CollideFirst<Player>();
			if (player != null && player.OnGround() && player.Speed.Y >= 0f)
			{
				Level obj = base.Scene as Level;
				Activated = true;
				obj.Session.SetFlag("summit_checkpoint_" + Number);
				obj.Session.RespawnPoint = respawn;
				obj.Session.UpdateLevelStartDashes();
				obj.Session.HitCheckpoint = true;
				obj.Displacement.AddBurst(Position, 0.5f, 4f, 24f, 0.5f);
				obj.Add(new ConfettiRenderer(Position));
				Audio.Play("event:/game/07_summit/checkpoint_confetti", Position);
			}
		}
	}

	public override void Render()
	{
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
		List<MTexture> obj = (Activated ? numbersActive : numbersEmpty);
		MTexture mTexture = baseActive;
		if (!Activated)
		{
			mTexture = (base.Scene.BetweenInterval(0.25f) ? baseEmpty : baseToggle);
		}
		mTexture.Draw(Position - new Vector2((float)(mTexture.Width / 2 + 1), (float)(mTexture.Height / 2)));
		obj[numberString[0] - 48].DrawJustified(Position + new Vector2(-1f, 1f), new Vector2(1f, 0f));
		obj[numberString[1] - 48].DrawJustified(Position + new Vector2(0f, 1f), new Vector2(0f, 0f));
	}
}
