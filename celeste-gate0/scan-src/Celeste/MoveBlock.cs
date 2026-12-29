using System;
using System.Collections;
using System.Collections.Generic;
using FMOD.Studio;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class MoveBlock : Solid
{
	public enum Directions
	{
		Left,
		Right,
		Up,
		Down
	}

	private enum MovementState
	{
		Idling,
		Moving,
		Breaking
	}

	private class Border : Entity
	{
		public MoveBlock Parent;

		public Border(MoveBlock parent)
		{
			Parent = parent;
			base.Depth = 1;
		}

		public override void Update()
		{
			if (Parent.Scene != base.Scene)
			{
				RemoveSelf();
			}
			base.Update();
		}

		public override void Render()
		{
			//IL_0011: Unknown result type (might be due to invalid IL or missing references)
			//IL_0033: Unknown result type (might be due to invalid IL or missing references)
			//IL_0066: Unknown result type (might be due to invalid IL or missing references)
			Draw.Rect(Parent.X + Parent.Shake.X - 1f, Parent.Y + Parent.Shake.Y - 1f, Parent.Width + 2f, Parent.Height + 2f, Color.Black);
		}
	}

	[Pooled]
	private class Debris : Actor
	{
		private Image sprite;

		private Vector2 home;

		private Vector2 speed;

		private bool shaking;

		private bool returning;

		private float returnEase;

		private float returnDuration;

		private SimpleCurve returnCurve;

		private bool firstHit;

		private float alpha;

		private Collision onCollideH;

		private Collision onCollideV;

		private float spin;

		public Debris()
			: base(Vector2.Zero)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			base.Tag = Tags.TransitionUpdate;
			base.Collider = new Hitbox(4f, 4f, -2f, -2f);
			Add(sprite = new Image(Calc.Random.Choose(GFX.Game.GetAtlasSubtextures("objects/moveblock/debris"))));
			sprite.CenterOrigin();
			sprite.FlipX = Calc.Random.Chance(0.5f);
			onCollideH = delegate
			{
				speed.X = (0f - speed.X) * 0.5f;
			};
			onCollideV = delegate
			{
				//IL_0020: Unknown result type (might be due to invalid IL or missing references)
				if (firstHit || speed.Y > 50f)
				{
					Audio.Play("event:/game/general/debris_stone", Position, "debris_velocity", Calc.ClampedMap(speed.Y, 0f, 600f));
				}
				if (speed.Y > 0f && speed.Y < 40f)
				{
					speed.Y = 0f;
				}
				else
				{
					speed.Y = (0f - speed.Y) * 0.25f;
				}
				firstHit = false;
			};
		}

		protected override void OnSquish(CollisionData data)
		{
		}

		public Debris Init(Vector2 position, Vector2 center, Vector2 returnTo)
		{
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			//IL_0009: Unknown result type (might be due to invalid IL or missing references)
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0010: Unknown result type (might be due to invalid IL or missing references)
			//IL_0011: Unknown result type (might be due to invalid IL or missing references)
			//IL_002b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0030: Unknown result type (might be due to invalid IL or missing references)
			//IL_0036: Unknown result type (might be due to invalid IL or missing references)
			//IL_0037: Unknown result type (might be due to invalid IL or missing references)
			//IL_0042: Unknown result type (might be due to invalid IL or missing references)
			//IL_0047: Unknown result type (might be due to invalid IL or missing references)
			//IL_009f: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
			Collidable = true;
			Position = position;
			speed = (position - center).SafeNormalize(60f + Calc.Random.NextFloat(60f));
			home = returnTo;
			sprite.Position = Vector2.Zero;
			sprite.Rotation = Calc.Random.NextAngle();
			returning = false;
			shaking = false;
			sprite.Scale.X = 1f;
			sprite.Scale.Y = 1f;
			sprite.Color = Color.White;
			alpha = 1f;
			firstHit = false;
			spin = Calc.Random.Range(3.4906585f, 10.471975f) * (float)Calc.Random.Choose(1, -1);
			return this;
		}

		public override void Update()
		{
			//IL_0113: Unknown result type (might be due to invalid IL or missing references)
			//IL_0118: Unknown result type (might be due to invalid IL or missing references)
			//IL_0145: Unknown result type (might be due to invalid IL or missing references)
			//IL_015c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0161: Unknown result type (might be due to invalid IL or missing references)
			//IL_019f: Unknown result type (might be due to invalid IL or missing references)
			//IL_01aa: Unknown result type (might be due to invalid IL or missing references)
			//IL_01af: Unknown result type (might be due to invalid IL or missing references)
			base.Update();
			if (!returning)
			{
				if (Collidable)
				{
					speed.X = Calc.Approach(speed.X, 0f, Engine.DeltaTime * 100f);
					if (!OnGround())
					{
						speed.Y += 400f * Engine.DeltaTime;
					}
					MoveH(speed.X * Engine.DeltaTime, onCollideH);
					MoveV(speed.Y * Engine.DeltaTime, onCollideV);
				}
				if (shaking && base.Scene.OnInterval(0.05f))
				{
					sprite.X = -1 + Calc.Random.Next(3);
					sprite.Y = -1 + Calc.Random.Next(3);
				}
			}
			else
			{
				Position = returnCurve.GetPoint(Ease.CubeOut(returnEase));
				returnEase = Calc.Approach(returnEase, 1f, Engine.DeltaTime / returnDuration);
				sprite.Scale = Vector2.One * (1f + returnEase * 0.5f);
			}
			if ((base.Scene as Level).Transitioning)
			{
				alpha = Calc.Approach(alpha, 0f, Engine.DeltaTime * 4f);
				sprite.Color = Color.White * alpha;
			}
			sprite.Rotation += spin * Calc.ClampedMap(Math.Abs(speed.Y), 50f, 150f) * Engine.DeltaTime;
		}

		public void StopMoving()
		{
			Collidable = false;
		}

		public void StartShaking()
		{
			shaking = true;
		}

		public void ReturnHome(float duration)
		{
			//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00de: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
			//IL_0105: Unknown result type (might be due to invalid IL or missing references)
			//IL_010c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0126: Unknown result type (might be due to invalid IL or missing references)
			//IL_0136: Unknown result type (might be due to invalid IL or missing references)
			//IL_013b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0140: Unknown result type (might be due to invalid IL or missing references)
			//IL_0143: Unknown result type (might be due to invalid IL or missing references)
			//IL_0149: Unknown result type (might be due to invalid IL or missing references)
			//IL_014e: Unknown result type (might be due to invalid IL or missing references)
			if (base.Scene != null)
			{
				Camera camera = (base.Scene as Level).Camera;
				if (base.X < camera.X)
				{
					base.X = camera.X - 8f;
				}
				if (base.Y < camera.Y)
				{
					base.Y = camera.Y - 8f;
				}
				if (base.X > camera.X + 320f)
				{
					base.X = camera.X + 320f + 8f;
				}
				if (base.Y > camera.Y + 180f)
				{
					base.Y = camera.Y + 180f + 8f;
				}
			}
			returning = true;
			returnEase = 0f;
			returnDuration = duration;
			Vector2 val = (home - Position).SafeNormalize();
			Vector2 control = (Position + home) / 2f + new Vector2(val.Y, 0f - val.X) * (Calc.Random.NextFloat(16f) + 16f) * (float)Calc.Random.Facing();
			returnCurve = new SimpleCurve(Position, home, control);
		}
	}

	public static ParticleType P_Activate;

	public static ParticleType P_Break;

	public static ParticleType P_Move;

	private const float Accel = 300f;

	private const float MoveSpeed = 60f;

	private const float FastMoveSpeed = 75f;

	private const float SteerSpeed = (float)Math.PI * 16f;

	private const float MaxAngle = (float)Math.PI / 4f;

	private const float NoSteerTime = 0.2f;

	private const float CrashTime = 0.15f;

	private const float CrashResetTime = 0.1f;

	private const float RegenTime = 3f;

	private bool canSteer;

	private bool fast;

	private Directions direction;

	private float homeAngle;

	private int angleSteerSign;

	private Vector2 startPosition;

	private MovementState state;

	private bool leftPressed;

	private bool rightPressed;

	private bool topPressed;

	private float speed;

	private float targetSpeed;

	private float angle;

	private float targetAngle;

	private Player noSquish;

	private List<Image> body = new List<Image>();

	private List<Image> topButton = new List<Image>();

	private List<Image> leftButton = new List<Image>();

	private List<Image> rightButton = new List<Image>();

	private List<MTexture> arrows = new List<MTexture>();

	private Border border;

	private Color fillColor = idleBgFill;

	private float flash;

	private SoundSource moveSfx;

	private bool triggered;

	private static readonly Color idleBgFill = Calc.HexToColor("474070");

	private static readonly Color pressedBgFill = Calc.HexToColor("30b335");

	private static readonly Color breakingBgFill = Calc.HexToColor("cc2541");

	private float particleRemainder;

	public MoveBlock(Vector2 position, int width, int height, Directions direction, bool canSteer, bool fast)
		: base(position, width, height, safe: false)
	{
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_018d: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_021b: Unknown result type (might be due to invalid IL or missing references)
		//IL_022f: Unknown result type (might be due to invalid IL or missing references)
		//IL_025c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0270: Unknown result type (might be due to invalid IL or missing references)
		//IL_02eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0309: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = -1;
		startPosition = position;
		this.canSteer = canSteer;
		this.direction = direction;
		this.fast = fast;
		switch (direction)
		{
		default:
			homeAngle = (targetAngle = (angle = 0f));
			angleSteerSign = 1;
			break;
		case Directions.Left:
			homeAngle = (targetAngle = (angle = (float)Math.PI));
			angleSteerSign = -1;
			break;
		case Directions.Up:
			homeAngle = (targetAngle = (angle = -(float)Math.PI / 2f));
			angleSteerSign = 1;
			break;
		case Directions.Down:
			homeAngle = (targetAngle = (angle = (float)Math.PI / 2f));
			angleSteerSign = -1;
			break;
		}
		int num = width / 8;
		int num2 = height / 8;
		MTexture mTexture = GFX.Game["objects/moveBlock/base"];
		MTexture mTexture2 = GFX.Game["objects/moveBlock/button"];
		if (canSteer && (direction == Directions.Left || direction == Directions.Right))
		{
			for (int i = 0; i < num; i++)
			{
				int num3 = ((i != 0) ? ((i < num - 1) ? 1 : 2) : 0);
				AddImage(mTexture2.GetSubtexture(num3 * 8, 0, 8, 8), new Vector2((float)(i * 8), -4f), 0f, new Vector2(1f, 1f), topButton);
			}
			mTexture = GFX.Game["objects/moveBlock/base_h"];
		}
		else if (canSteer && (direction == Directions.Up || direction == Directions.Down))
		{
			for (int j = 0; j < num2; j++)
			{
				int num4 = ((j != 0) ? ((j < num2 - 1) ? 1 : 2) : 0);
				AddImage(mTexture2.GetSubtexture(num4 * 8, 0, 8, 8), new Vector2(-4f, (float)(j * 8)), (float)Math.PI / 2f, new Vector2(1f, -1f), leftButton);
				AddImage(mTexture2.GetSubtexture(num4 * 8, 0, 8, 8), new Vector2((float)((num - 1) * 8 + 4), (float)(j * 8)), (float)Math.PI / 2f, new Vector2(1f, 1f), rightButton);
			}
			mTexture = GFX.Game["objects/moveBlock/base_v"];
		}
		for (int k = 0; k < num; k++)
		{
			for (int l = 0; l < num2; l++)
			{
				int num5 = ((k != 0) ? ((k < num - 1) ? 1 : 2) : 0);
				int num6 = ((l != 0) ? ((l < num2 - 1) ? 1 : 2) : 0);
				AddImage(mTexture.GetSubtexture(num5 * 8, num6 * 8, 8, 8), new Vector2((float)k, (float)l) * 8f, 0f, new Vector2(1f, 1f), body);
			}
		}
		arrows = GFX.Game.GetAtlasSubtextures("objects/moveBlock/arrow");
		Add(moveSfx = new SoundSource());
		Add(new Coroutine(Controller()));
		UpdateColors();
		Add(new LightOcclude(0.5f));
	}

	public MoveBlock(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height, data.Enum("direction", Directions.Left), data.Bool("canSteer", defaultValue: true), data.Bool("fast"))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		scene.Add(border = new Border(this));
	}

	private IEnumerator Controller()
	{
		Vector2 val3 = default(Vector2);
		while (true)
		{
			triggered = false;
			state = MovementState.Idling;
			while (!triggered && !HasPlayerRider())
			{
				yield return null;
			}
			Audio.Play("event:/game/04_cliffside/arrowblock_activate", Position);
			state = MovementState.Moving;
			StartShaking(0.2f);
			ActivateParticles();
			yield return 0.2f;
			targetSpeed = (fast ? 75f : 60f);
			moveSfx.Play("event:/game/04_cliffside/arrowblock_move");
			moveSfx.Param("arrow_stop", 0f);
			StopPlayerRunIntoAnimation = false;
			float crashTimer = 0.15f;
			float crashResetTimer = 0.1f;
			float noSteerTimer = 0.2f;
			while (true)
			{
				if (canSteer)
				{
					targetAngle = homeAngle;
					bool flag = ((direction != Directions.Right && direction != 0) ? HasPlayerClimbing() : HasPlayerOnTop());
					if (flag && noSteerTimer > 0f)
					{
						noSteerTimer -= Engine.DeltaTime;
					}
					if (flag)
					{
						if (noSteerTimer <= 0f)
						{
							if (direction == Directions.Right || direction == Directions.Left)
							{
								targetAngle = homeAngle + (float)Math.PI / 4f * (float)angleSteerSign * (float)Input.MoveY.Value;
							}
							else
							{
								targetAngle = homeAngle + (float)Math.PI / 4f * (float)angleSteerSign * (float)Input.MoveX.Value;
							}
						}
					}
					else
					{
						noSteerTimer = 0.2f;
					}
				}
				if (base.Scene.OnInterval(0.02f))
				{
					MoveParticles();
				}
				speed = Calc.Approach(speed, targetSpeed, 300f * Engine.DeltaTime);
				angle = Calc.Approach(angle, targetAngle, (float)Math.PI * 16f * Engine.DeltaTime);
				Vector2 val = Calc.AngleToVector(angle, speed);
				Vector2 val2 = val * Engine.DeltaTime;
				bool flag2;
				Rectangle bounds;
				if (direction == Directions.Right || direction == Directions.Left)
				{
					flag2 = MoveCheck(val2.XComp());
					noSquish = base.Scene.Tracker.GetEntity<Player>();
					MoveVCollideSolids(val2.Y, thruDashBlocks: false);
					noSquish = null;
					LiftSpeed = val;
					if (base.Scene.OnInterval(0.03f))
					{
						if (val2.Y > 0f)
						{
							ScrapeParticles(Vector2.UnitY);
						}
						else if (val2.Y < 0f)
						{
							ScrapeParticles(-Vector2.UnitY);
						}
					}
				}
				else
				{
					flag2 = MoveCheck(val2.YComp());
					noSquish = base.Scene.Tracker.GetEntity<Player>();
					MoveHCollideSolids(val2.X, thruDashBlocks: false);
					noSquish = null;
					LiftSpeed = val;
					if (base.Scene.OnInterval(0.03f))
					{
						if (val2.X > 0f)
						{
							ScrapeParticles(Vector2.UnitX);
						}
						else if (val2.X < 0f)
						{
							ScrapeParticles(-Vector2.UnitX);
						}
					}
					if (direction == Directions.Down)
					{
						float top = base.Top;
						bounds = SceneAs<Level>().Bounds;
						if (top > (float)(bounds.Bottom + 32))
						{
							flag2 = true;
						}
					}
				}
				if (flag2)
				{
					moveSfx.Param("arrow_stop", 1f);
					crashResetTimer = 0.1f;
					if (!(crashTimer > 0f))
					{
						break;
					}
					crashTimer -= Engine.DeltaTime;
				}
				else
				{
					moveSfx.Param("arrow_stop", 0f);
					if (crashResetTimer > 0f)
					{
						crashResetTimer -= Engine.DeltaTime;
					}
					else
					{
						crashTimer = 0.15f;
					}
				}
				Level level = base.Scene as Level;
				float left = base.Left;
				bounds = level.Bounds;
				if (left < (float)bounds.Left)
				{
					break;
				}
				float top2 = base.Top;
				bounds = level.Bounds;
				if (top2 < (float)bounds.Top)
				{
					break;
				}
				float right = base.Right;
				bounds = level.Bounds;
				if (right > (float)bounds.Right)
				{
					break;
				}
				yield return null;
			}
			Audio.Play("event:/game/04_cliffside/arrowblock_break", Position);
			moveSfx.Stop();
			state = MovementState.Breaking;
			speed = (targetSpeed = 0f);
			angle = (targetAngle = homeAngle);
			StartShaking(0.2f);
			StopPlayerRunIntoAnimation = true;
			yield return 0.2f;
			BreakParticles();
			List<Debris> debris = new List<Debris>();
			for (int i = 0; (float)i < base.Width; i += 8)
			{
				for (int j = 0; (float)j < base.Height; j += 8)
				{
					val3 = new Vector2((float)i + 4f, (float)j + 4f);
					Debris debris2 = Engine.Pooler.Create<Debris>().Init(Position + val3, base.Center, startPosition + val3);
					debris.Add(debris2);
					base.Scene.Add(debris2);
				}
			}
			MoveStaticMovers(startPosition - Position);
			DisableStaticMovers();
			Position = startPosition;
			MoveBlock moveBlock = this;
			MoveBlock moveBlock2 = this;
			bool visible = false;
			moveBlock2.Collidable = false;
			moveBlock.Visible = visible;
			yield return 2.2f;
			foreach (Debris item in debris)
			{
				item.StopMoving();
			}
			while (CollideCheck<Actor>() || CollideCheck<Solid>())
			{
				yield return null;
			}
			Collidable = true;
			EventInstance instance = Audio.Play("event:/game/04_cliffside/arrowblock_reform_begin", debris[0].Position);
			MoveBlock moveBlock3 = this;
			Coroutine component;
			Coroutine routine = (component = new Coroutine(SoundFollowsDebrisCenter(instance, debris)));
			moveBlock3.Add(component);
			foreach (Debris item2 in debris)
			{
				item2.StartShaking();
			}
			yield return 0.2f;
			foreach (Debris item3 in debris)
			{
				item3.ReturnHome(0.65f);
			}
			yield return 0.6f;
			routine.RemoveSelf();
			foreach (Debris item4 in debris)
			{
				item4.RemoveSelf();
			}
			Audio.Play("event:/game/04_cliffside/arrowblock_reappear", Position);
			Visible = true;
			EnableStaticMovers();
			speed = (targetSpeed = 0f);
			angle = (targetAngle = homeAngle);
			noSquish = null;
			fillColor = idleBgFill;
			UpdateColors();
			flash = 1f;
		}
	}

	private IEnumerator SoundFollowsDebrisCenter(EventInstance instance, List<Debris> debris)
	{
		while (true)
		{
			instance.getPlaybackState(out var pLAYBACK_STATE);
			if (pLAYBACK_STATE == PLAYBACK_STATE.STOPPED)
			{
				break;
			}
			Vector2 val = Vector2.Zero;
			foreach (Debris debri in debris)
			{
				val += debri.Position;
			}
			val /= (float)debris.Count;
			Audio.Position(instance, val);
			yield return null;
		}
	}

	public override void Update()
	{
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0204: Unknown result type (might be due to invalid IL or missing references)
		//IL_0213: Unknown result type (might be due to invalid IL or missing references)
		//IL_0218: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0192: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (canSteer)
		{
			bool flag = (direction == Directions.Up || direction == Directions.Down) && CollideCheck<Player>(Position + new Vector2(-1f, 0f));
			bool flag2 = (direction == Directions.Up || direction == Directions.Down) && CollideCheck<Player>(Position + new Vector2(1f, 0f));
			bool flag3 = (direction == Directions.Left || direction == Directions.Right) && CollideCheck<Player>(Position + new Vector2(0f, -1f));
			foreach (Image item in topButton)
			{
				item.Y = (flag3 ? 2 : 0);
			}
			foreach (Image item2 in leftButton)
			{
				item2.X = (flag ? 2 : 0);
			}
			foreach (Image item3 in rightButton)
			{
				item3.X = base.Width + (float)(flag2 ? (-2) : 0);
			}
			if ((flag && !leftPressed) || (flag3 && !topPressed) || (flag2 && !rightPressed))
			{
				Audio.Play("event:/game/04_cliffside/arrowblock_side_depress", Position);
			}
			if ((!flag && leftPressed) || (!flag3 && topPressed) || (!flag2 && rightPressed))
			{
				Audio.Play("event:/game/04_cliffside/arrowblock_side_release", Position);
			}
			leftPressed = flag;
			rightPressed = flag2;
			topPressed = flag3;
		}
		if (moveSfx != null && moveSfx.Playing)
		{
			int num = (int)Math.Floor((0f - (Calc.AngleToVector(angle, 1f) * new Vector2(-1f, 1f)).Angle() + (float)Math.PI * 2f) % ((float)Math.PI * 2f) / ((float)Math.PI * 2f) * 8f + 0.5f);
			moveSfx.Param("arrow_influence", num + 1);
		}
		border.Visible = Visible;
		flash = Calc.Approach(flash, 0f, Engine.DeltaTime * 5f);
		UpdateColors();
	}

	public override void OnStaticMoverTrigger(StaticMover sm)
	{
		triggered = true;
	}

	public override void MoveHExact(int move)
	{
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		if (noSquish != null && ((move < 0 && noSquish.X < base.X) || (move > 0 && noSquish.X > base.X)))
		{
			while (move != 0 && noSquish.CollideCheck<Solid>(noSquish.Position + Vector2.UnitX * (float)move))
			{
				move -= Math.Sign(move);
			}
		}
		base.MoveHExact(move);
	}

	public override void MoveVExact(int move)
	{
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		if (noSquish != null && move < 0 && noSquish.Y <= base.Y)
		{
			while (move != 0 && noSquish.CollideCheck<Solid>(noSquish.Position + Vector2.UnitY * (float)move))
			{
				move -= Math.Sign(move);
			}
		}
		base.MoveVExact(move);
	}

	private bool MoveCheck(Vector2 speed)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		if (speed.X != 0f)
		{
			if (MoveHCollideSolids(speed.X, thruDashBlocks: false))
			{
				Vector2 val = default(Vector2);
				for (int i = 1; i <= 3; i++)
				{
					for (int num = 1; num >= -1; num -= 2)
					{
						val = new Vector2((float)Math.Sign(speed.X), (float)(i * num));
						if (!CollideCheck<Solid>(Position + val))
						{
							MoveVExact(i * num);
							MoveHExact(Math.Sign(speed.X));
							return false;
						}
					}
				}
				return true;
			}
			return false;
		}
		if (speed.Y != 0f)
		{
			if (MoveVCollideSolids(speed.Y, thruDashBlocks: false))
			{
				Vector2 val2 = default(Vector2);
				for (int j = 1; j <= 3; j++)
				{
					for (int num2 = 1; num2 >= -1; num2 -= 2)
					{
						val2 = new Vector2((float)(j * num2), (float)Math.Sign(speed.Y));
						if (!CollideCheck<Solid>(Position + val2))
						{
							MoveHExact(j * num2);
							MoveVExact(Math.Sign(speed.Y));
							return false;
						}
					}
				}
				return true;
			}
			return false;
		}
		return false;
	}

	private void UpdateColors()
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		Color val = idleBgFill;
		if (state == MovementState.Moving)
		{
			val = pressedBgFill;
		}
		else if (state == MovementState.Breaking)
		{
			val = breakingBgFill;
		}
		fillColor = Color.Lerp(fillColor, val, 10f * Engine.DeltaTime);
		foreach (Image item in topButton)
		{
			item.Color = fillColor;
		}
		foreach (Image item2 in leftButton)
		{
			item2.Color = fillColor;
		}
		foreach (Image item3 in rightButton)
		{
			item3.Color = fillColor;
		}
	}

	private void AddImage(MTexture tex, Vector2 position, float rotation, Vector2 scale, List<Image> addTo)
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		Image image = new Image(tex);
		image.Position = position + new Vector2(4f, 4f);
		image.CenterOrigin();
		image.Rotation = rotation;
		image.Scale = scale;
		Add(image);
		addTo?.Add(image);
	}

	private void SetVisible(List<Image> images, bool visible)
	{
		foreach (Image image in images)
		{
			image.Visible = visible;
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
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_0152: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0205: Unknown result type (might be due to invalid IL or missing references)
		//IL_0210: Unknown result type (might be due to invalid IL or missing references)
		//IL_021b: Unknown result type (might be due to invalid IL or missing references)
		//IL_021c: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position += base.Shake;
		foreach (Image item in leftButton)
		{
			item.Render();
		}
		foreach (Image item2 in rightButton)
		{
			item2.Render();
		}
		foreach (Image item3 in topButton)
		{
			item3.Render();
		}
		Draw.Rect(base.X + 3f, base.Y + 3f, base.Width - 6f, base.Height - 6f, fillColor);
		foreach (Image item4 in body)
		{
			item4.Render();
		}
		Draw.Rect(base.Center.X - 4f, base.Center.Y - 4f, 8f, 8f, fillColor);
		if (state != MovementState.Breaking)
		{
			int value = (int)Math.Floor((0f - angle + (float)Math.PI * 2f) % ((float)Math.PI * 2f) / ((float)Math.PI * 2f) * 8f + 0.5f);
			arrows[Calc.Clamp(value, 0, 7)].DrawCentered(base.Center);
		}
		else
		{
			GFX.Game["objects/moveBlock/x"].DrawCentered(base.Center);
		}
		float num = flash * 4f;
		Draw.Rect(base.X - num, base.Y - num, base.Width + num * 2f, base.Height + num * 2f, Color.White * flash);
		Position = position;
	}

	private void ActivateParticles()
	{
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		//IL_011f: Unknown result type (might be due to invalid IL or missing references)
		//IL_019c: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_014f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0154: Unknown result type (might be due to invalid IL or missing references)
		//IL_0165: Unknown result type (might be due to invalid IL or missing references)
		//IL_016f: Unknown result type (might be due to invalid IL or missing references)
		bool flag = direction == Directions.Down || direction == Directions.Up;
		bool num = (!canSteer || !flag) && !CollideCheck<Player>(Position - Vector2.UnitX);
		bool flag2 = (!canSteer || !flag) && !CollideCheck<Player>(Position + Vector2.UnitX);
		bool flag3 = (!canSteer || flag) && !CollideCheck<Player>(Position - Vector2.UnitY);
		if (num)
		{
			SceneAs<Level>().ParticlesBG.Emit(P_Activate, (int)(base.Height / 2f), base.CenterLeft, Vector2.UnitY * (base.Height - 4f) * 0.5f, (float)Math.PI);
		}
		if (flag2)
		{
			SceneAs<Level>().ParticlesBG.Emit(P_Activate, (int)(base.Height / 2f), base.CenterRight, Vector2.UnitY * (base.Height - 4f) * 0.5f, 0f);
		}
		if (flag3)
		{
			SceneAs<Level>().ParticlesBG.Emit(P_Activate, (int)(base.Width / 2f), base.TopCenter, Vector2.UnitX * (base.Width - 4f) * 0.5f, -(float)Math.PI / 2f);
		}
		SceneAs<Level>().ParticlesBG.Emit(P_Activate, (int)(base.Width / 2f), base.BottomCenter, Vector2.UnitX * (base.Width - 4f) * 0.5f, (float)Math.PI / 2f);
	}

	private void BreakParticles()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		Vector2 center = base.Center;
		for (int i = 0; (float)i < base.Width; i += 4)
		{
			for (int j = 0; (float)j < base.Height; j += 4)
			{
				Vector2 val = Position + new Vector2((float)(2 + i), (float)(2 + j));
				SceneAs<Level>().Particles.Emit(P_Break, 1, val, Vector2.One * 2f, (val - center).Angle());
			}
		}
	}

	private void MoveParticles()
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0145: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position;
		float num;
		float num2;
		Vector2 val;
		if (direction == Directions.Right)
		{
			position = base.CenterLeft + Vector2.UnitX;
			val = Vector2.UnitY * (base.Height - 4f);
			num = (float)Math.PI;
			num2 = base.Height / 32f;
		}
		else if (direction == Directions.Left)
		{
			position = base.CenterRight;
			val = Vector2.UnitY * (base.Height - 4f);
			num = 0f;
			num2 = base.Height / 32f;
		}
		else if (direction == Directions.Down)
		{
			position = base.TopCenter + Vector2.UnitY;
			val = Vector2.UnitX * (base.Width - 4f);
			num = -(float)Math.PI / 2f;
			num2 = base.Width / 32f;
		}
		else
		{
			position = base.BottomCenter;
			val = Vector2.UnitX * (base.Width - 4f);
			num = (float)Math.PI / 2f;
			num2 = base.Width / 32f;
		}
		particleRemainder += num2;
		int num3 = (int)particleRemainder;
		particleRemainder -= num3;
		val *= 0.5f;
		if (num3 > 0)
		{
			SceneAs<Level>().ParticlesBG.Emit(P_Move, num3, position, val, num);
		}
	}

	private void ScrapeParticles(Vector2 dir)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		_ = Collidable;
		Collidable = false;
		if (dir.X != 0f)
		{
			float num = ((!(dir.X > 0f)) ? (base.Left - 1f) : base.Right);
			Vector2 val = default(Vector2);
			for (int i = 0; (float)i < base.Height; i += 8)
			{
				val = new Vector2(num, base.Top + 4f + (float)i);
				if (base.Scene.CollideCheck<Solid>(val))
				{
					SceneAs<Level>().ParticlesFG.Emit(ZipMover.P_Scrape, val);
				}
			}
		}
		else
		{
			float num2 = ((!(dir.Y > 0f)) ? (base.Top - 1f) : base.Bottom);
			Vector2 val2 = default(Vector2);
			for (int j = 0; (float)j < base.Width; j += 8)
			{
				val2 = new Vector2(base.Left + 4f + (float)j, num2);
				if (base.Scene.CollideCheck<Solid>(val2))
				{
					SceneAs<Level>().ParticlesFG.Emit(ZipMover.P_Scrape, val2);
				}
			}
		}
		Collidable = true;
	}
}
