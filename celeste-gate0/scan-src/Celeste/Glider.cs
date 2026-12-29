using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Glider : Actor
{
	public static ParticleType P_Glide;

	public static ParticleType P_GlideUp;

	public static ParticleType P_Platform;

	public static ParticleType P_Glow;

	public static ParticleType P_Expand;

	private const float HighFrictionTime = 0.5f;

	public Vector2 Speed;

	public Holdable Hold;

	private Level level;

	private Collision onCollideH;

	private Collision onCollideV;

	private Vector2 prevLiftSpeed;

	private Vector2 startPos;

	private float noGravityTimer;

	private float highFrictionTimer;

	private bool bubble;

	private bool tutorial;

	private bool destroyed;

	private Sprite sprite;

	private Wiggler wiggler;

	private SineWave platformSine;

	private SoundSource fallingSfx;

	private BirdTutorialGui tutorialGui;

	public Glider(Vector2 position, bool bubble, bool tutorial)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		this.bubble = bubble;
		this.tutorial = tutorial;
		startPos = Position;
		base.Collider = new Hitbox(8f, 10f, -4f, -10f);
		onCollideH = OnCollideH;
		onCollideV = OnCollideV;
		Add(sprite = GFX.SpriteBank.Create("glider"));
		Add(wiggler = Wiggler.Create(0.25f, 4f));
		base.Depth = -5;
		Add(Hold = new Holdable(0.3f));
		Hold.PickupCollider = new Hitbox(20f, 22f, -10f, -16f);
		Hold.SlowFall = true;
		Hold.SlowRun = false;
		Hold.OnPickup = OnPickup;
		Hold.OnRelease = OnRelease;
		Hold.SpeedGetter = () => Speed;
		Hold.OnHitSpring = HitSpring;
		platformSine = new SineWave(0.3f);
		Add(platformSine);
		fallingSfx = new SoundSource();
		Add(fallingSfx);
		Add(new WindMover(WindMode));
	}

	public Glider(EntityData e, Vector2 offset)
		: this(e.Position + offset, e.Bool("bubble"), e.Bool("tutorial"))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		level = SceneAs<Level>();
		if (tutorial)
		{
			tutorialGui = new BirdTutorialGui(this, new Vector2(0f, -24f), Dialog.Clean("tutorial_carry"), Dialog.Clean("tutorial_hold"), BirdTutorialGui.ButtonPrompt.Grab);
			tutorialGui.Open = true;
			base.Scene.Add(tutorialGui);
		}
	}

	public override void Update()
	{
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0303: Unknown result type (might be due to invalid IL or missing references)
		//IL_0308: Unknown result type (might be due to invalid IL or missing references)
		//IL_030d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0197: Unknown result type (might be due to invalid IL or missing references)
		//IL_019c: Unknown result type (might be due to invalid IL or missing references)
		//IL_019f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_016a: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_028e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0293: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0321: Unknown result type (might be due to invalid IL or missing references)
		//IL_0326: Unknown result type (might be due to invalid IL or missing references)
		//IL_078f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0794: Unknown result type (might be due to invalid IL or missing references)
		//IL_07a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_07ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_07b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_07b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_07bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_07c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0368: Unknown result type (might be due to invalid IL or missing references)
		//IL_036d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0377: Unknown result type (might be due to invalid IL or missing references)
		//IL_037c: Unknown result type (might be due to invalid IL or missing references)
		//IL_065b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0660: Unknown result type (might be due to invalid IL or missing references)
		//IL_0394: Unknown result type (might be due to invalid IL or missing references)
		//IL_0399: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0974: Unknown result type (might be due to invalid IL or missing references)
		//IL_09c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_06b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_06bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0673: Unknown result type (might be due to invalid IL or missing references)
		//IL_0678: Unknown result type (might be due to invalid IL or missing references)
		//IL_0692: Unknown result type (might be due to invalid IL or missing references)
		//IL_0697: Unknown result type (might be due to invalid IL or missing references)
		//IL_069c: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_08bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_08c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_08ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_08d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_08e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_087e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0883: Unknown result type (might be due to invalid IL or missing references)
		//IL_088d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0892: Unknown result type (might be due to invalid IL or missing references)
		//IL_08a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_070a: Unknown result type (might be due to invalid IL or missing references)
		//IL_070f: Unknown result type (might be due to invalid IL or missing references)
		//IL_06ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_06d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_06ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_06f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_04b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_04b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_04b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0407: Unknown result type (might be due to invalid IL or missing references)
		//IL_040c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0765: Unknown result type (might be due to invalid IL or missing references)
		//IL_076a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0722: Unknown result type (might be due to invalid IL or missing references)
		//IL_0727: Unknown result type (might be due to invalid IL or missing references)
		//IL_0741: Unknown result type (might be due to invalid IL or missing references)
		//IL_0746: Unknown result type (might be due to invalid IL or missing references)
		//IL_074b: Unknown result type (might be due to invalid IL or missing references)
		//IL_041d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0422: Unknown result type (might be due to invalid IL or missing references)
		//IL_0428: Unknown result type (might be due to invalid IL or missing references)
		//IL_042d: Unknown result type (might be due to invalid IL or missing references)
		if (base.Scene.OnInterval(0.05f))
		{
			level.Particles.Emit(P_Glow, 1, base.Center + Vector2.UnitY * -9f, new Vector2(10f, 4f));
		}
		float target = ((!Hold.IsHeld) ? 0f : ((!Hold.Holder.OnGround()) ? Calc.ClampedMap(Hold.Holder.Speed.X, -300f, 300f, (float)Math.PI / 3f, -(float)Math.PI / 3f) : Calc.ClampedMap(Hold.Holder.Speed.X, -300f, 300f, 0.6981317f, -0.6981317f)));
		sprite.Rotation = Calc.Approach(sprite.Rotation, target, (float)Math.PI * Engine.DeltaTime);
		if (Hold.IsHeld && !Hold.Holder.OnGround() && (sprite.CurrentAnimationID == "fall" || sprite.CurrentAnimationID == "fallLoop"))
		{
			if (!fallingSfx.Playing)
			{
				Audio.Play("event:/new_content/game/10_farewell/glider_engage", Position);
				fallingSfx.Play("event:/new_content/game/10_farewell/glider_movement");
			}
			Vector2 speed = Hold.Holder.Speed;
			Vector2 val = default(Vector2);
			val = new Vector2(speed.X * 0.5f, (speed.Y < 0f) ? (speed.Y * 2f) : speed.Y);
			float value = Calc.Map(val.Length(), 0f, 120f, 0f, 0.7f);
			fallingSfx.Param("glider_speed", value);
		}
		else
		{
			fallingSfx.Stop();
		}
		base.Update();
		if (!destroyed)
		{
			foreach (SeekerBarrier entity in base.Scene.Tracker.GetEntities<SeekerBarrier>())
			{
				entity.Collidable = true;
				bool num = CollideCheck(entity);
				entity.Collidable = false;
				if (num)
				{
					destroyed = true;
					Collidable = false;
					if (Hold.IsHeld)
					{
						Vector2 speed2 = Hold.Holder.Speed;
						Hold.Holder.Drop();
						Speed = speed2 * 0.333f;
						Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
					}
					Add(new Coroutine(DestroyAnimationRoutine()));
					return;
				}
			}
			if (Hold.IsHeld)
			{
				prevLiftSpeed = Vector2.Zero;
			}
			else if (!bubble)
			{
				if (highFrictionTimer > 0f)
				{
					highFrictionTimer -= Engine.DeltaTime;
				}
				if (OnGround())
				{
					float target2 = ((!OnGround(Position + Vector2.UnitX * 3f)) ? 20f : (OnGround(Position - Vector2.UnitX * 3f) ? 0f : (-20f)));
					Speed.X = Calc.Approach(Speed.X, target2, 800f * Engine.DeltaTime);
					Vector2 liftSpeed = base.LiftSpeed;
					if (liftSpeed == Vector2.Zero && prevLiftSpeed != Vector2.Zero)
					{
						Speed = prevLiftSpeed;
						prevLiftSpeed = Vector2.Zero;
						Speed.Y = Math.Min(Speed.Y * 0.6f, 0f);
						if (Speed.X != 0f && Speed.Y == 0f)
						{
							Speed.Y = -60f;
						}
						if (Speed.Y < 0f)
						{
							noGravityTimer = 0.15f;
						}
					}
					else
					{
						prevLiftSpeed = liftSpeed;
						if (liftSpeed.Y < 0f && Speed.Y < 0f)
						{
							Speed.Y = 0f;
						}
					}
				}
				else if (Hold.ShouldHaveGravity)
				{
					float num2 = 200f;
					if (Speed.Y >= -30f)
					{
						num2 *= 0.5f;
					}
					float num3 = ((Speed.Y < 0f) ? 40f : ((!(highFrictionTimer <= 0f)) ? 10f : 40f));
					Speed.X = Calc.Approach(Speed.X, 0f, num3 * Engine.DeltaTime);
					if (noGravityTimer > 0f)
					{
						noGravityTimer -= Engine.DeltaTime;
					}
					else if (level.Wind.Y < 0f)
					{
						Speed.Y = Calc.Approach(Speed.Y, 0f, num2 * Engine.DeltaTime);
					}
					else
					{
						Speed.Y = Calc.Approach(Speed.Y, 30f, num2 * Engine.DeltaTime);
					}
				}
				MoveH(Speed.X * Engine.DeltaTime, onCollideH);
				MoveV(Speed.Y * Engine.DeltaTime, onCollideV);
				float left = base.Left;
				Rectangle bounds = level.Bounds;
				if (left < (float)bounds.Left)
				{
					bounds = level.Bounds;
					base.Left = bounds.Left;
					OnCollideH(new CollisionData
					{
						Direction = -Vector2.UnitX
					});
				}
				else
				{
					float right = base.Right;
					bounds = level.Bounds;
					if (right > (float)bounds.Right)
					{
						bounds = level.Bounds;
						base.Right = bounds.Right;
						OnCollideH(new CollisionData
						{
							Direction = Vector2.UnitX
						});
					}
				}
				float top = base.Top;
				bounds = level.Bounds;
				if (top < (float)bounds.Top)
				{
					bounds = level.Bounds;
					base.Top = bounds.Top;
					OnCollideV(new CollisionData
					{
						Direction = -Vector2.UnitY
					});
				}
				else
				{
					float top2 = base.Top;
					bounds = level.Bounds;
					if (top2 > (float)(bounds.Bottom + 16))
					{
						RemoveSelf();
						return;
					}
				}
				Hold.CheckAgainstColliders();
			}
			else
			{
				Position = startPos + Vector2.UnitY * platformSine.Value * 1f;
			}
			Vector2 one = Vector2.One;
			if (!Hold.IsHeld)
			{
				if (level.Wind.Y < 0f)
				{
					PlayOpen();
				}
				else
				{
					sprite.Play("idle");
				}
			}
			else if (Hold.Holder.Speed.Y > 20f || level.Wind.Y < 0f)
			{
				if (level.OnInterval(0.04f))
				{
					if (level.Wind.Y < 0f)
					{
						level.ParticlesBG.Emit(P_GlideUp, 1, Position - Vector2.UnitY * 20f, new Vector2(6f, 4f));
					}
					else
					{
						level.ParticlesBG.Emit(P_Glide, 1, Position - Vector2.UnitY * 10f, new Vector2(6f, 4f));
					}
				}
				PlayOpen();
				if (Input.GliderMoveY.Value > 0)
				{
					one.X = 0.7f;
					one.Y = 1.4f;
				}
				else if (Input.GliderMoveY.Value < 0)
				{
					one.X = 1.2f;
					one.Y = 0.8f;
				}
				Input.Rumble(RumbleStrength.Climb, RumbleLength.Short);
			}
			else
			{
				sprite.Play("held");
			}
			sprite.Scale.Y = Calc.Approach(sprite.Scale.Y, one.Y, Engine.DeltaTime * 2f);
			sprite.Scale.X = Calc.Approach(sprite.Scale.X, (float)Math.Sign(sprite.Scale.X) * one.X, Engine.DeltaTime * 2f);
			if (tutorialGui != null)
			{
				tutorialGui.Open = tutorial && !Hold.IsHeld && (OnGround(4) || bubble);
			}
		}
		else
		{
			Position += Speed * Engine.DeltaTime;
		}
	}

	private void PlayOpen()
	{
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		if (sprite.CurrentAnimationID != "fall" && sprite.CurrentAnimationID != "fallLoop")
		{
			sprite.Play("fall");
			sprite.Scale = new Vector2(1.5f, 0.6f);
			level.Particles.Emit(P_Expand, 16, base.Center + (Vector2.UnitY * -12f).Rotate(sprite.Rotation), new Vector2(8f, 3f), -(float)Math.PI / 2f + sprite.Rotation);
			if (Hold.IsHeld)
			{
				Input.Rumble(RumbleStrength.Medium, RumbleLength.Short);
			}
		}
	}

	public override void Render()
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		if (!destroyed)
		{
			sprite.DrawSimpleOutline();
		}
		base.Render();
		if (bubble)
		{
			for (int i = 0; i < 24; i++)
			{
				Draw.Point(Position + PlatformAdd(i), PlatformColor(i));
			}
		}
	}

	private void WindMode(Vector2 wind)
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		if (!Hold.IsHeld)
		{
			if (wind.X != 0f)
			{
				MoveH(wind.X * 0.5f);
			}
			if (wind.Y != 0f)
			{
				MoveV(wind.Y);
			}
		}
	}

	private Vector2 PlatformAdd(int num)
	{
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		return new Vector2((float)(-12 + num), (float)(-5 + (int)Math.Round(Math.Sin(base.Scene.TimeActive + (float)num * 0.2f) * 1.7999999523162842)));
	}

	private Color PlatformColor(int num)
	{
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		if (num <= 1 || num >= 22)
		{
			return Color.White * 0.4f;
		}
		return Color.White * 0.8f;
	}

	private void OnCollideH(CollisionData data)
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		if (data.Hit is DashSwitch)
		{
			(data.Hit as DashSwitch).OnDashCollide(null, Vector2.UnitX * (float)Math.Sign(Speed.X));
		}
		if (Speed.X < 0f)
		{
			Audio.Play("event:/new_content/game/10_farewell/glider_wallbounce_left", Position);
		}
		else
		{
			Audio.Play("event:/new_content/game/10_farewell/glider_wallbounce_right", Position);
		}
		Speed.X *= -1f;
		sprite.Scale = new Vector2(0.8f, 1.2f);
	}

	private void OnCollideV(CollisionData data)
	{
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		if (Math.Abs(Speed.Y) > 8f)
		{
			sprite.Scale = new Vector2(1.2f, 0.8f);
			Audio.Play("event:/new_content/game/10_farewell/glider_land", Position);
		}
		if (Speed.Y < 0f)
		{
			Speed.Y *= -0.5f;
		}
		else
		{
			Speed.Y = 0f;
		}
	}

	private void OnPickup()
	{
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		if (bubble)
		{
			for (int i = 0; i < 24; i++)
			{
				level.Particles.Emit(P_Platform, Position + PlatformAdd(i), PlatformColor(i));
			}
		}
		AllowPushing = false;
		Speed = Vector2.Zero;
		AddTag(Tags.Persistent);
		highFrictionTimer = 0.5f;
		bubble = false;
		wiggler.Start();
		tutorial = false;
	}

	private void OnRelease(Vector2 force)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		if (force.X == 0f)
		{
			Audio.Play("event:/new_content/char/madeline/glider_drop", Position);
		}
		AllowPushing = true;
		RemoveTag(Tags.Persistent);
		force.Y *= 0.5f;
		if (force.X != 0f && force.Y == 0f)
		{
			force.Y = -0.4f;
		}
		Speed = force * 100f;
		wiggler.Start();
	}

	protected override void OnSquish(CollisionData data)
	{
		if (!TrySquishWiggle(data))
		{
			RemoveSelf();
		}
	}

	public bool HitSpring(Spring spring)
	{
		if (!Hold.IsHeld)
		{
			if (spring.Orientation == Spring.Orientations.Floor && Speed.Y >= 0f)
			{
				Speed.X *= 0.5f;
				Speed.Y = -160f;
				noGravityTimer = 0.15f;
				wiggler.Start();
				return true;
			}
			if (spring.Orientation == Spring.Orientations.WallLeft && Speed.X <= 0f)
			{
				MoveTowardsY(spring.CenterY + 5f, 4f);
				Speed.X = 160f;
				Speed.Y = -80f;
				noGravityTimer = 0.1f;
				wiggler.Start();
				return true;
			}
			if (spring.Orientation == Spring.Orientations.WallRight && Speed.X >= 0f)
			{
				MoveTowardsY(spring.CenterY + 5f, 4f);
				Speed.X = -160f;
				Speed.Y = -80f;
				noGravityTimer = 0.1f;
				wiggler.Start();
				return true;
			}
		}
		return false;
	}

	private IEnumerator DestroyAnimationRoutine()
	{
		Audio.Play("event:/new_content/game/10_farewell/glider_emancipate", Position);
		sprite.Play("death");
		yield return 1f;
		RemoveSelf();
	}
}
