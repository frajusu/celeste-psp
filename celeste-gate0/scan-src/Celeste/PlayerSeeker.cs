using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class PlayerSeeker : Actor
{
	private Facings facing;

	private Sprite sprite;

	private Vector2 speed;

	private bool enabled;

	private float dashTimer;

	private Vector2 dashDirection;

	private float trailTimerA;

	private float trailTimerB;

	private Shaker shaker;

	public Vector2 CameraTarget
	{
		get
		{
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0010: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			//IL_0057: Unknown result type (might be due to invalid IL or missing references)
			Rectangle bounds = (base.Scene as Level).Bounds;
			return (Position + new Vector2(-160f, -90f)).Clamp(bounds.Left, bounds.Top, bounds.Right - 320, bounds.Bottom - 180);
		}
	}

	public PlayerSeeker(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		Add(sprite = GFX.SpriteBank.Create("seeker"));
		sprite.Play("statue");
		sprite.OnLastFrame = delegate(string a)
		{
			if (a == "flipMouth" || a == "flipEyes")
			{
				facing = (Facings)(0 - facing);
			}
		};
		base.Collider = new Hitbox(10f, 10f, -5f, -5f);
		Add(new MirrorReflection());
		Add(new PlayerCollider(OnPlayer));
		Add(new VertexLight(Color.White, 1f, 32, 64));
		facing = Facings.Right;
		Add(shaker = new Shaker(on: false));
		Add(new Coroutine(IntroSequence()));
	}

	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		Level obj = scene as Level;
		obj.Session.ColorGrade = "templevoid";
		obj.ScreenPadding = 32f;
		obj.CanRetry = false;
	}

	private IEnumerator IntroSequence()
	{
		Level level = base.Scene as Level;
		yield return null;
		Glitch.Value = 0.05f;
		level.Tracker.GetEntity<Player>()?.StartTempleMirrorVoidSleep();
		yield return 3f;
		Vector2 from = level.Camera.Position;
		Tween tween = Tween.Create(Tween.TweenMode.Oneshot, Ease.SineInOut, 2f, start: true);
		tween.OnUpdate = delegate(Tween f)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			//IL_002f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0034: Unknown result type (might be due to invalid IL or missing references)
			Vector2 cameraTarget = CameraTarget;
			level.Camera.Position = from + (cameraTarget - from) * f.Eased;
		};
		Add(tween);
		yield return 2f;
		shaker.ShakeFor(0.5f, removeOnFinish: false);
		BreakOutParticles();
		Input.Rumble(RumbleStrength.Light, RumbleLength.Long);
		yield return 1f;
		shaker.ShakeFor(0.5f, removeOnFinish: false);
		BreakOutParticles();
		Input.Rumble(RumbleStrength.Medium, RumbleLength.Long);
		yield return 1f;
		BreakOutParticles();
		Audio.Play("event:/game/05_mirror_temple/seeker_statue_break", Position);
		shaker.ShakeFor(1f, removeOnFinish: false);
		sprite.Play("hatch");
		Input.Rumble(RumbleStrength.Strong, RumbleLength.FullSecond);
		enabled = true;
		yield return 0.8f;
		BreakOutParticles();
		yield return 0.7f;
	}

	private void BreakOutParticles()
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		Level level = SceneAs<Level>();
		for (float num = 0f; num < (float)Math.PI * 2f; num += 0.17453292f)
		{
			Vector2 position = base.Center + Calc.AngleToVector(num + Calc.Random.Range(-(float)Math.PI / 90f, (float)Math.PI / 90f), Calc.Random.Range(12, 20));
			level.Particles.Emit(Seeker.P_BreakOut, position, num);
		}
	}

	private void OnPlayer(Player player)
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		if (!player.Dead)
		{
			Leader.StoreStrawberries(player.Leader);
			PlayerDeadBody playerDeadBody = player.Die((player.Position - Position).SafeNormalize(), evenIfInvincible: true, registerDeathInStats: false);
			playerDeadBody.DeathAction = End;
			playerDeadBody.ActionDelay = 0.3f;
			Engine.TimeRate = 0.25f;
		}
	}

	private void End()
	{
		Level level = base.Scene as Level;
		level.OnEndOfFrame += delegate
		{
			//IL_0072: Unknown result type (might be due to invalid IL or missing references)
			//IL_0077: Unknown result type (might be due to invalid IL or missing references)
			//IL_0086: Unknown result type (might be due to invalid IL or missing references)
			//IL_008b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0094: Unknown result type (might be due to invalid IL or missing references)
			//IL_0099: Unknown result type (might be due to invalid IL or missing references)
			Glitch.Value = 0f;
			Distort.Anxiety = 0f;
			Engine.TimeRate = 1f;
			level.Session.ColorGrade = null;
			level.UnloadLevel();
			level.CanRetry = true;
			level.Session.Level = "c-00";
			Session session = level.Session;
			Level level2 = level;
			Rectangle bounds = level.Bounds;
			float num = bounds.Left;
			bounds = level.Bounds;
			session.RespawnPoint = level2.GetSpawnPoint(new Vector2(num, (float)bounds.Top));
			level.LoadLevel(Player.IntroTypes.WakeUp);
			Leader.RestoreStrawberries(level.Tracker.GetEntity<Player>().Leader);
		};
	}

	public override void Update()
	{
		//IL_0211: Unknown result type (might be due to invalid IL or missing references)
		//IL_0216: Unknown result type (might be due to invalid IL or missing references)
		//IL_021b: Unknown result type (might be due to invalid IL or missing references)
		//IL_021f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0224: Unknown result type (might be due to invalid IL or missing references)
		//IL_022b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0235: Unknown result type (might be due to invalid IL or missing references)
		//IL_023a: Unknown result type (might be due to invalid IL or missing references)
		//IL_023f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0106: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0286: Unknown result type (might be due to invalid IL or missing references)
		//IL_0275: Unknown result type (might be due to invalid IL or missing references)
		//IL_027c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0281: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_0478: Unknown result type (might be due to invalid IL or missing references)
		//IL_047e: Unknown result type (might be due to invalid IL or missing references)
		//IL_048a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0496: Unknown result type (might be due to invalid IL or missing references)
		//IL_049b: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_04ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_04b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_04ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0324: Unknown result type (might be due to invalid IL or missing references)
		//IL_04d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_04dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_04e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_04e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_041d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0422: Unknown result type (might be due to invalid IL or missing references)
		//IL_0393: Unknown result type (might be due to invalid IL or missing references)
		//IL_05eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_05f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_05f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_05fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_05fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0603: Unknown result type (might be due to invalid IL or missing references)
		//IL_0623: Unknown result type (might be due to invalid IL or missing references)
		//IL_0628: Unknown result type (might be due to invalid IL or missing references)
		//IL_0673: Unknown result type (might be due to invalid IL or missing references)
		//IL_067e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0683: Unknown result type (might be due to invalid IL or missing references)
		//IL_0692: Unknown result type (might be due to invalid IL or missing references)
		//IL_0697: Unknown result type (might be due to invalid IL or missing references)
		//IL_05a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_05ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_05b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_05b8: Unknown result type (might be due to invalid IL or missing references)
		foreach (Entity entity2 in base.Scene.Tracker.GetEntities<SeekerBarrier>())
		{
			entity2.Collidable = true;
		}
		Level level = base.Scene as Level;
		base.Update();
		sprite.Scale.X = Calc.Approach(sprite.Scale.X, 1f, 2f * Engine.DeltaTime);
		sprite.Scale.Y = Calc.Approach(sprite.Scale.Y, 1f, 2f * Engine.DeltaTime);
		if (enabled && sprite.CurrentAnimationID != "hatch")
		{
			if (dashTimer > 0f)
			{
				speed = Calc.Approach(speed, Vector2.Zero, 800f * Engine.DeltaTime);
				dashTimer -= Engine.DeltaTime;
				if (dashTimer <= 0f)
				{
					sprite.Play("spotted");
				}
				if (trailTimerA > 0f)
				{
					trailTimerA -= Engine.DeltaTime;
					if (trailTimerA <= 0f)
					{
						CreateTrail();
					}
				}
				if (trailTimerB > 0f)
				{
					trailTimerB -= Engine.DeltaTime;
					if (trailTimerB <= 0f)
					{
						CreateTrail();
					}
				}
				if (base.Scene.OnInterval(0.04f))
				{
					Vector2 val = speed.SafeNormalize();
					SceneAs<Level>().Particles.Emit(Seeker.P_Attack, 2, Position + val * 4f, Vector2.One * 4f, val.Angle());
				}
			}
			else
			{
				Vector2 val2 = Input.Aim.Value.SafeNormalize();
				speed += val2 * 600f * Engine.DeltaTime;
				float num = speed.Length();
				if (num > 120f)
				{
					num = Calc.Approach(num, 120f, Engine.DeltaTime * 700f);
					speed = speed.SafeNormalize(num);
				}
				if (val2.Y == 0f)
				{
					speed.Y = Calc.Approach(speed.Y, 0f, 400f * Engine.DeltaTime);
				}
				if (val2.X == 0f)
				{
					speed.X = Calc.Approach(speed.X, 0f, 400f * Engine.DeltaTime);
				}
				if (val2.Length() > 0f && sprite.CurrentAnimationID == "idle")
				{
					level.Displacement.AddBurst(Position, 0.5f, 8f, 32f);
					sprite.Play("spotted");
					Audio.Play("event:/game/05_mirror_temple/seeker_playercontrolstart");
				}
				int num2 = Math.Sign((int)facing);
				int num3 = Math.Sign(speed.X);
				if (num3 != 0 && num2 != num3 && Math.Sign(Input.Aim.Value.X) == Math.Sign(speed.X) && Math.Abs(speed.X) > 20f && sprite.CurrentAnimationID != "flipMouth" && sprite.CurrentAnimationID != "flipEyes")
				{
					sprite.Play("flipMouth");
				}
				if (Input.Dash.Pressed)
				{
					Dash(Input.Aim.Value.EightWayNormal());
				}
			}
			MoveH(speed.X * Engine.DeltaTime, OnCollide);
			MoveV(speed.Y * Engine.DeltaTime, OnCollide);
			Vector2 position = Position;
			float minX = level.Bounds.X;
			float minY = level.Bounds.Y;
			Rectangle bounds = level.Bounds;
			float maxX = bounds.Right;
			bounds = level.Bounds;
			Position = position.Clamp(minX, minY, maxX, bounds.Bottom);
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (entity != null)
			{
				Vector2 val3 = Position - entity.Position;
				float num4 = val3.Length();
				if (num4 < 200f && entity.Sprite.CurrentAnimationID == "asleep")
				{
					entity.Sprite.Rate = 2f;
					entity.Sprite.Play("wakeUp");
				}
				else if (num4 < 100f && entity.Sprite.CurrentAnimationID != "wakeUp")
				{
					entity.Sprite.Rate = 1f;
					entity.Sprite.Play("runFast");
					entity.Facing = ((!(base.X > entity.X)) ? Facings.Right : Facings.Left);
				}
				if (num4 < 50f && dashTimer <= 0f)
				{
					Dash((entity.Center - base.Center).SafeNormalize());
				}
				Engine.TimeRate = Calc.ClampedMap(num4, 60f, 220f, 0.5f);
				Camera camera = level.Camera;
				Vector2 cameraTarget = CameraTarget;
				camera.Position += (cameraTarget - camera.Position) * (1f - (float)Math.Pow(0.009999999776482582, Engine.DeltaTime));
				Distort.Anxiety = Calc.ClampedMap(num4, 0f, 200f, 0.25f, 0f) + Calc.Random.NextFloat(0.05f);
				Distort.AnxietyOrigin = (new Vector2(entity.X, level.Camera.Top) - level.Camera.Position) / new Vector2(320f, 180f);
			}
			else
			{
				Engine.TimeRate = Calc.Approach(Engine.TimeRate, 1f, 1f * Engine.DeltaTime);
			}
		}
		foreach (Entity entity3 in base.Scene.Tracker.GetEntities<SeekerBarrier>())
		{
			entity3.Collidable = false;
		}
	}

	private void CreateTrail()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		Vector2 scale = sprite.Scale;
		sprite.Scale.X *= (float)facing;
		TrailManager.Add(this, Seeker.TrailColor);
		sprite.Scale = scale;
	}

	private void OnCollide(CollisionData data)
	{
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_014a: Unknown result type (might be due to invalid IL or missing references)
		//IL_014b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_0132: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0188: Unknown result type (might be due to invalid IL or missing references)
		//IL_0175: Unknown result type (might be due to invalid IL or missing references)
		//IL_0194: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_020b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0210: Unknown result type (might be due to invalid IL or missing references)
		//IL_023f: Unknown result type (might be due to invalid IL or missing references)
		if (dashTimer <= 0f)
		{
			if (data.Direction.X != 0f)
			{
				speed.X = 0f;
			}
			if (data.Direction.Y != 0f)
			{
				speed.Y = 0f;
			}
			return;
		}
		float direction;
		Vector2 position = default(Vector2);
		Vector2 positionRange;
		if (data.Direction.X > 0f)
		{
			direction = (float)Math.PI;
			position = new Vector2(base.Right, base.Y);
			positionRange = Vector2.UnitY * 4f;
		}
		else if (data.Direction.X < 0f)
		{
			direction = 0f;
			position = new Vector2(base.Left, base.Y);
			positionRange = Vector2.UnitY * 4f;
		}
		else if (data.Direction.Y > 0f)
		{
			direction = -(float)Math.PI / 2f;
			position = new Vector2(base.X, base.Bottom);
			positionRange = Vector2.UnitX * 4f;
		}
		else
		{
			direction = (float)Math.PI / 2f;
			position = new Vector2(base.X, base.Top);
			positionRange = Vector2.UnitX * 4f;
		}
		SceneAs<Level>().Particles.Emit(Seeker.P_HitWall, 12, position, positionRange, direction);
		if (data.Hit is SeekerBarrier)
		{
			(data.Hit as SeekerBarrier).OnReflectSeeker();
			Audio.Play("event:/game/05_mirror_temple/seeker_hit_lightwall", Position);
		}
		else
		{
			Audio.Play("event:/game/05_mirror_temple/seeker_hit_normal", Position);
		}
		if (data.Direction.X != 0f)
		{
			speed.X *= -0.8f;
			sprite.Scale = new Vector2(0.6f, 1.4f);
		}
		else if (data.Direction.Y != 0f)
		{
			speed.Y *= -0.8f;
			sprite.Scale = new Vector2(1.4f, 0.6f);
		}
		if (data.Hit is TempleCrackedBlock)
		{
			Celeste.Freeze(0.15f);
			Input.Rumble(RumbleStrength.Strong, RumbleLength.Long);
			(data.Hit as TempleCrackedBlock).Break(Position);
		}
	}

	private void Dash(Vector2 dir)
	{
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_011f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0124: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		if (dashTimer <= 0f)
		{
			CreateTrail();
			trailTimerA = 0.1f;
			trailTimerB = 0.25f;
		}
		dashTimer = 0.3f;
		dashDirection = dir;
		if (dashDirection == Vector2.Zero)
		{
			dashDirection.X = Math.Sign((int)facing);
		}
		if (dashDirection.X != 0f)
		{
			facing = (Facings)Math.Sign(dashDirection.X);
		}
		speed = dashDirection * 400f;
		sprite.Play("attacking");
		SceneAs<Level>().DirectionalShake(dashDirection);
		Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
		Audio.Play("event:/game/05_mirror_temple/seeker_dash", Position);
		if (dashDirection.X == 0f)
		{
			sprite.Scale = new Vector2(0.6f, 1.4f);
		}
		else
		{
			sprite.Scale = new Vector2(1.4f, 0.6f);
		}
	}

	public override void Render()
	{
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		if (!SaveData.Instance.Assists.InvisibleMotion || !enabled || !(speed.LengthSquared() > 100f))
		{
			Vector2 position = Position;
			Position += shaker.Value;
			Vector2 scale = sprite.Scale;
			sprite.Scale.X *= (float)facing;
			base.Render();
			Position = position;
			sprite.Scale = scale;
		}
	}
}
