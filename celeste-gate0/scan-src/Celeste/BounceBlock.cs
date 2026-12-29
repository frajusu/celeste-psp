using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class BounceBlock : Solid
{
	private enum States
	{
		Waiting,
		WindingUp,
		Bouncing,
		BounceEnd,
		Broken
	}

	[Pooled]
	private class RespawnDebris : Entity
	{
		private Image sprite;

		private Vector2 from;

		private Vector2 to;

		private float percent;

		private float duration;

		public RespawnDebris Init(Vector2 from, Vector2 to, bool ice, float duration)
		{
			//IL_005f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0060: Unknown result type (might be due to invalid IL or missing references)
			//IL_0061: Unknown result type (might be due to invalid IL or missing references)
			//IL_0062: Unknown result type (might be due to invalid IL or missing references)
			//IL_0067: Unknown result type (might be due to invalid IL or missing references)
			//IL_0068: Unknown result type (might be due to invalid IL or missing references)
			//IL_0079: Unknown result type (might be due to invalid IL or missing references)
			//IL_007a: Unknown result type (might be due to invalid IL or missing references)
			List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures(ice ? "objects/bumpblocknew/ice_rubble" : "objects/bumpblocknew/fire_rubble");
			MTexture texture = Calc.Random.Choose(atlasSubtextures);
			if (sprite == null)
			{
				Add(sprite = new Image(texture));
				sprite.CenterOrigin();
			}
			else
			{
				sprite.Texture = texture;
			}
			Position = (this.from = from);
			percent = 0f;
			this.to = to;
			this.duration = duration;
			return this;
		}

		public override void Update()
		{
			//IL_002f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0035: Unknown result type (might be due to invalid IL or missing references)
			//IL_004a: Unknown result type (might be due to invalid IL or missing references)
			//IL_004f: Unknown result type (might be due to invalid IL or missing references)
			//IL_005a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0065: Unknown result type (might be due to invalid IL or missing references)
			//IL_006a: Unknown result type (might be due to invalid IL or missing references)
			if (percent > 1f)
			{
				RemoveSelf();
				return;
			}
			percent += Engine.DeltaTime / duration;
			Position = Vector2.Lerp(from, to, Ease.CubeIn(percent));
			sprite.Color = Color.White * percent;
		}

		public override void Render()
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			sprite.DrawOutline(Color.Black);
			base.Render();
		}
	}

	[Pooled]
	private class BreakDebris : Entity
	{
		private Image sprite;

		private Vector2 speed;

		private float percent;

		private float duration;

		public BreakDebris Init(Vector2 position, Vector2 direction, bool ice)
		{
			//IL_005e: Unknown result type (might be due to invalid IL or missing references)
			//IL_005f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0064: Unknown result type (might be due to invalid IL or missing references)
			//IL_0084: Unknown result type (might be due to invalid IL or missing references)
			//IL_0089: Unknown result type (might be due to invalid IL or missing references)
			//IL_008c: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
			List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures(ice ? "objects/bumpblocknew/ice_rubble" : "objects/bumpblocknew/fire_rubble");
			MTexture texture = Calc.Random.Choose(atlasSubtextures);
			if (sprite == null)
			{
				Add(sprite = new Image(texture));
				sprite.CenterOrigin();
			}
			else
			{
				sprite.Texture = texture;
			}
			Position = position;
			direction = Calc.AngleToVector(direction.Angle() + Calc.Random.Range(-0.1f, 0.1f), 1f);
			speed = direction * (float)(ice ? Calc.Random.Range(20, 40) : Calc.Random.Range(120, 200));
			percent = 0f;
			duration = Calc.Random.Range(2, 3);
			return this;
		}

		public override void Update()
		{
			//IL_001c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_002c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0031: Unknown result type (might be due to invalid IL or missing references)
			//IL_0036: Unknown result type (might be due to invalid IL or missing references)
			//IL_009f: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
			base.Update();
			if (percent >= 1f)
			{
				RemoveSelf();
				return;
			}
			Position += speed * Engine.DeltaTime;
			speed.X = Calc.Approach(speed.X, 0f, 180f * Engine.DeltaTime);
			speed.Y += 200f * Engine.DeltaTime;
			percent += Engine.DeltaTime / duration;
			sprite.Color = Color.White * (1f - percent);
		}

		public override void Render()
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			sprite.DrawOutline(Color.Black);
			base.Render();
		}
	}

	public static ParticleType P_Reform;

	public static ParticleType P_FireBreak;

	public static ParticleType P_IceBreak;

	private const float WindUpDelay = 0f;

	private const float WindUpDist = 10f;

	private const float IceWindUpDist = 16f;

	private const float BounceDist = 24f;

	private const float LiftSpeedXMult = 0.75f;

	private const float RespawnTime = 1.6f;

	private const float WallPushTime = 0.1f;

	private const float BounceEndTime = 0.05f;

	private Vector2 bounceDir;

	private States state;

	private Vector2 startPos;

	private float moveSpeed;

	private float windUpStartTimer;

	private float windUpProgress;

	private bool iceMode;

	private bool iceModeNext;

	private float respawnTimer;

	private float bounceEndTimer;

	private Vector2 bounceLift;

	private float reappearFlash;

	private bool reformed = true;

	private Vector2 debrisDirection;

	private List<Image> hotImages;

	private List<Image> coldImages;

	private Sprite hotCenterSprite;

	private Sprite coldCenterSprite;

	public BounceBlock(Vector2 position, float width, float height)
		: base(position, width, height, safe: false)
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		state = States.Waiting;
		startPos = Position;
		hotImages = BuildSprite(GFX.Game["objects/bumpblocknew/fire00"]);
		hotCenterSprite = GFX.SpriteBank.Create("bumpBlockCenterFire");
		hotCenterSprite.Position = new Vector2(base.Width, base.Height) / 2f;
		hotCenterSprite.Visible = false;
		Add(hotCenterSprite);
		coldImages = BuildSprite(GFX.Game["objects/bumpblocknew/ice00"]);
		coldCenterSprite = GFX.SpriteBank.Create("bumpBlockCenterIce");
		coldCenterSprite.Position = new Vector2(base.Width, base.Height) / 2f;
		coldCenterSprite.Visible = false;
		Add(coldCenterSprite);
		Add(new CoreModeListener(OnChangeMode));
	}

	public BounceBlock(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	private List<Image> BuildSprite(MTexture source)
	{
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		List<Image> list = new List<Image>();
		int num = source.Width / 8;
		int num2 = source.Height / 8;
		for (int i = 0; (float)i < base.Width; i += 8)
		{
			for (int j = 0; (float)j < base.Height; j += 8)
			{
				int num3 = ((i != 0) ? ((!((float)i >= base.Width - 8f)) ? Calc.Random.Next(1, num - 1) : (num - 1)) : 0);
				int num4 = ((j != 0) ? ((!((float)j >= base.Height - 8f)) ? Calc.Random.Next(1, num2 - 1) : (num2 - 1)) : 0);
				Image image = new Image(source.GetSubtexture(num3 * 8, num4 * 8, 8, 8));
				image.Position = new Vector2((float)i, (float)j);
				list.Add(image);
				Add(image);
			}
		}
		return list;
	}

	private void ToggleSprite()
	{
		hotCenterSprite.Visible = !iceMode;
		coldCenterSprite.Visible = iceMode;
		foreach (Image hotImage in hotImages)
		{
			hotImage.Visible = !iceMode;
		}
		foreach (Image coldImage in coldImages)
		{
			coldImage.Visible = iceMode;
		}
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		iceModeNext = (iceMode = SceneAs<Level>().CoreMode == Session.CoreModes.Cold);
		ToggleSprite();
	}

	private void OnChangeMode(Session.CoreModes coreMode)
	{
		iceModeNext = coreMode == Session.CoreModes.Cold;
	}

	private void CheckModeChange()
	{
		if (iceModeNext != iceMode)
		{
			iceMode = iceModeNext;
			ToggleSprite();
		}
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position += base.Shake;
		if (state != States.Broken && reformed)
		{
			base.Render();
		}
		if (reappearFlash > 0f)
		{
			float num = Ease.CubeOut(reappearFlash);
			float num2 = num * 2f;
			Draw.Rect(base.X - num2, base.Y - num2, base.Width + num2 * 2f, base.Height + num2 * 2f, Color.White * num);
		}
		Position = position;
	}

	public override void Update()
	{
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0397: Unknown result type (might be due to invalid IL or missing references)
		//IL_039d: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_03cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0411: Unknown result type (might be due to invalid IL or missing references)
		//IL_0414: Unknown result type (might be due to invalid IL or missing references)
		//IL_042a: Unknown result type (might be due to invalid IL or missing references)
		//IL_042f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0112: Unknown result type (might be due to invalid IL or missing references)
		//IL_0117: Unknown result type (might be due to invalid IL or missing references)
		//IL_011c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0198: Unknown result type (might be due to invalid IL or missing references)
		//IL_019e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_0185: Unknown result type (might be due to invalid IL or missing references)
		//IL_018a: Unknown result type (might be due to invalid IL or missing references)
		//IL_018f: Unknown result type (might be due to invalid IL or missing references)
		//IL_015a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0148: Unknown result type (might be due to invalid IL or missing references)
		//IL_050e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0513: Unknown result type (might be due to invalid IL or missing references)
		//IL_0517: Unknown result type (might be due to invalid IL or missing references)
		//IL_051c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0455: Unknown result type (might be due to invalid IL or missing references)
		//IL_0458: Unknown result type (might be due to invalid IL or missing references)
		//IL_045d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0462: Unknown result type (might be due to invalid IL or missing references)
		//IL_0467: Unknown result type (might be due to invalid IL or missing references)
		//IL_0492: Unknown result type (might be due to invalid IL or missing references)
		//IL_0648: Unknown result type (might be due to invalid IL or missing references)
		//IL_064a: Unknown result type (might be due to invalid IL or missing references)
		//IL_023a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0240: Unknown result type (might be due to invalid IL or missing references)
		//IL_0552: Unknown result type (might be due to invalid IL or missing references)
		//IL_0259: Unknown result type (might be due to invalid IL or missing references)
		//IL_025e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0263: Unknown result type (might be due to invalid IL or missing references)
		//IL_0266: Unknown result type (might be due to invalid IL or missing references)
		//IL_026b: Unknown result type (might be due to invalid IL or missing references)
		//IL_027c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0281: Unknown result type (might be due to invalid IL or missing references)
		//IL_0283: Unknown result type (might be due to invalid IL or missing references)
		//IL_0286: Unknown result type (might be due to invalid IL or missing references)
		//IL_028b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0299: Unknown result type (might be due to invalid IL or missing references)
		//IL_029e: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0627: Unknown result type (might be due to invalid IL or missing references)
		//IL_062c: Unknown result type (might be due to invalid IL or missing references)
		//IL_062e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0330: Unknown result type (might be due to invalid IL or missing references)
		//IL_0335: Unknown result type (might be due to invalid IL or missing references)
		//IL_05a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_05aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_05ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_05b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_05b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_05c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_05c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_05cb: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		reappearFlash = Calc.Approach(reappearFlash, 0f, Engine.DeltaTime * 8f);
		if (state == States.Waiting)
		{
			CheckModeChange();
			moveSpeed = Calc.Approach(moveSpeed, 100f, 400f * Engine.DeltaTime);
			Vector2 val = Calc.Approach(base.ExactPosition, startPos, moveSpeed * Engine.DeltaTime);
			Vector2 liftSpeed = (val - base.ExactPosition).SafeNormalize(moveSpeed);
			liftSpeed.X *= 0.75f;
			MoveTo(val, liftSpeed);
			windUpProgress = Calc.Approach(windUpProgress, 0f, 1f * Engine.DeltaTime);
			Player player = WindUpPlayerCheck();
			if (player != null)
			{
				moveSpeed = 80f;
				windUpStartTimer = 0f;
				if (iceMode)
				{
					bounceDir = -Vector2.UnitY;
				}
				else
				{
					bounceDir = (player.Center - base.Center).SafeNormalize();
				}
				state = States.WindingUp;
				Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
				if (iceMode)
				{
					StartShaking(0.2f);
					Audio.Play("event:/game/09_core/iceblock_touch", base.Center);
				}
				else
				{
					Audio.Play("event:/game/09_core/bounceblock_touch", base.Center);
				}
			}
		}
		else if (state == States.WindingUp)
		{
			Player player2 = WindUpPlayerCheck();
			if (player2 != null)
			{
				if (iceMode)
				{
					bounceDir = -Vector2.UnitY;
				}
				else
				{
					bounceDir = (player2.Center - base.Center).SafeNormalize();
				}
			}
			if (windUpStartTimer > 0f)
			{
				windUpStartTimer -= Engine.DeltaTime;
				windUpProgress = Calc.Approach(windUpProgress, 0f, 1f * Engine.DeltaTime);
				return;
			}
			moveSpeed = Calc.Approach(moveSpeed, iceMode ? 35f : 40f, 600f * Engine.DeltaTime);
			float num = (iceMode ? 0.333f : 1f);
			Vector2 val2 = startPos - bounceDir * (iceMode ? 16f : 10f);
			Vector2 val3 = Calc.Approach(base.ExactPosition, val2, moveSpeed * num * Engine.DeltaTime);
			Vector2 liftSpeed2 = (val3 - base.ExactPosition).SafeNormalize(moveSpeed * num);
			liftSpeed2.X *= 0.75f;
			MoveTo(val3, liftSpeed2);
			windUpProgress = Calc.ClampedMap(Vector2.Distance(base.ExactPosition, val2), 16f, 2f);
			if (iceMode && Vector2.DistanceSquared(base.ExactPosition, val2) <= 12f)
			{
				StartShaking(0.1f);
			}
			else if (!iceMode && windUpProgress >= 0.5f)
			{
				StartShaking(0.1f);
			}
			if (Vector2.DistanceSquared(base.ExactPosition, val2) <= 2f)
			{
				if (iceMode)
				{
					Break();
				}
				else
				{
					state = States.Bouncing;
				}
				moveSpeed = 0f;
			}
		}
		else if (state == States.Bouncing)
		{
			moveSpeed = Calc.Approach(moveSpeed, 140f, 800f * Engine.DeltaTime);
			Vector2 val4 = startPos + bounceDir * 24f;
			Vector2 val5 = Calc.Approach(base.ExactPosition, val4, moveSpeed * Engine.DeltaTime);
			bounceLift = (val5 - base.ExactPosition).SafeNormalize(Math.Min(moveSpeed * 3f, 200f));
			bounceLift.X *= 0.75f;
			MoveTo(val5, bounceLift);
			windUpProgress = 1f;
			if (base.ExactPosition == val4 || (!iceMode && WindUpPlayerCheck() == null))
			{
				debrisDirection = (val4 - startPos).SafeNormalize();
				state = States.BounceEnd;
				Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
				moveSpeed = 0f;
				bounceEndTimer = 0.05f;
				ShakeOffPlayer(bounceLift);
			}
		}
		else if (state == States.BounceEnd)
		{
			bounceEndTimer -= Engine.DeltaTime;
			if (bounceEndTimer <= 0f)
			{
				Break();
			}
		}
		else
		{
			if (state != States.Broken)
			{
				return;
			}
			base.Depth = 8990;
			reformed = false;
			if (respawnTimer > 0f)
			{
				respawnTimer -= Engine.DeltaTime;
				return;
			}
			Vector2 position = Position;
			Position = startPos;
			if (!CollideCheck<Actor>() && !CollideCheck<Solid>())
			{
				CheckModeChange();
				Audio.Play(iceMode ? "event:/game/09_core/iceblock_reappear" : "event:/game/09_core/bounceblock_reappear", base.Center);
				float duration = 0.35f;
				Vector2 val6 = default(Vector2);
				for (int i = 0; (float)i < base.Width; i += 8)
				{
					for (int j = 0; (float)j < base.Height; j += 8)
					{
						val6 = new Vector2(base.X + (float)i + 4f, base.Y + (float)j + 4f);
						base.Scene.Add(Engine.Pooler.Create<RespawnDebris>().Init(val6 + (val6 - base.Center).SafeNormalize() * 12f, val6, iceMode, duration));
					}
				}
				Alarm.Set(this, duration, delegate
				{
					reformed = true;
					reappearFlash = 0.6f;
					EnableStaticMovers();
					ReformParticles();
				});
				base.Depth = -9000;
				MoveStaticMovers(Position - position);
				Collidable = true;
				state = States.Waiting;
			}
			else
			{
				Position = position;
			}
		}
	}

	private void ReformParticles()
	{
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0117: Unknown result type (might be due to invalid IL or missing references)
		Level level = SceneAs<Level>();
		for (int i = 0; (float)i < base.Width; i += 4)
		{
			level.Particles.Emit(P_Reform, new Vector2(base.X + 2f + (float)i + (float)Calc.Random.Range(-1, 1), base.Y), -(float)Math.PI / 2f);
			level.Particles.Emit(P_Reform, new Vector2(base.X + 2f + (float)i + (float)Calc.Random.Range(-1, 1), base.Bottom - 1f), (float)Math.PI / 2f);
		}
		for (int j = 0; (float)j < base.Height; j += 4)
		{
			level.Particles.Emit(P_Reform, new Vector2(base.X, base.Y + 2f + (float)j + (float)Calc.Random.Range(-1, 1)), (float)Math.PI);
			level.Particles.Emit(P_Reform, new Vector2(base.Right - 1f, base.Y + 2f + (float)j + (float)Calc.Random.Range(-1, 1)), 0f);
		}
	}

	private Player WindUpPlayerCheck()
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		Player player = CollideFirst<Player>(Position - Vector2.UnitY);
		if (player != null && player.Speed.Y < 0f)
		{
			player = null;
		}
		if (player == null)
		{
			player = CollideFirst<Player>(Position + Vector2.UnitX);
			if (player == null || player.StateMachine.State != 1 || player.Facing != Facings.Left)
			{
				player = CollideFirst<Player>(Position - Vector2.UnitX);
				if (player == null || player.StateMachine.State != 1 || player.Facing != Facings.Right)
				{
					player = null;
				}
			}
		}
		return player;
	}

	private void ShakeOffPlayer(Vector2 liftSpeed)
	{
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		Player player = WindUpPlayerCheck();
		if (player != null)
		{
			player.StateMachine.State = 0;
			player.Speed = liftSpeed;
			player.StartJumpGraceTime();
		}
	}

	private void Break()
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_011e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00df: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_013e: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0152: Unknown result type (might be due to invalid IL or missing references)
		//IL_015c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0161: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0170: Unknown result type (might be due to invalid IL or missing references)
		//IL_0175: Unknown result type (might be due to invalid IL or missing references)
		//IL_0182: Unknown result type (might be due to invalid IL or missing references)
		//IL_0184: Unknown result type (might be due to invalid IL or missing references)
		//IL_0185: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ab: Unknown result type (might be due to invalid IL or missing references)
		if (!iceMode)
		{
			Audio.Play("event:/game/09_core/bounceblock_break", base.Center);
		}
		Input.Rumble(RumbleStrength.Light, RumbleLength.Medium);
		state = States.Broken;
		Collidable = false;
		DisableStaticMovers();
		respawnTimer = 1.6f;
		Vector2 direction = default(Vector2);
		direction = new Vector2(0f, 1f);
		if (!iceMode)
		{
			direction = debrisDirection;
		}
		Vector2 center = base.Center;
		for (int i = 0; (float)i < base.Width; i += 8)
		{
			for (int j = 0; (float)j < base.Height; j += 8)
			{
				if (iceMode)
				{
					direction = (new Vector2(base.X + (float)i + 4f, base.Y + (float)j + 4f) - center).SafeNormalize();
				}
				base.Scene.Add(Engine.Pooler.Create<BreakDebris>().Init(new Vector2(base.X + (float)i + 4f, base.Y + (float)j + 4f), direction, iceMode));
			}
		}
		float num = debrisDirection.Angle();
		Level level = SceneAs<Level>();
		for (int k = 0; (float)k < base.Width; k += 4)
		{
			for (int l = 0; (float)l < base.Height; l += 4)
			{
				Vector2 val = Position + new Vector2((float)(2 + k), (float)(2 + l)) + Calc.Random.Range(-Vector2.One, Vector2.One);
				float direction2 = (iceMode ? (val - center).Angle() : num);
				level.Particles.Emit(iceMode ? P_IceBreak : P_FireBreak, val, direction2);
			}
		}
	}
}
