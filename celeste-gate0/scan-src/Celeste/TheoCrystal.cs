using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class TheoCrystal : Actor
{
	public static ParticleType P_Impact;

	public Vector2 Speed;

	public bool OnPedestal;

	public Holdable Hold;

	private Sprite sprite;

	private bool dead;

	private Level Level;

	private Collision onCollideH;

	private Collision onCollideV;

	private float noGravityTimer;

	private Vector2 prevLiftSpeed;

	private Vector2 previousPosition;

	private HoldableCollider hitSeeker;

	private float swatTimer;

	private bool shattering;

	private float hardVerticalHitSoundCooldown;

	private BirdTutorialGui tutorialGui;

	private float tutorialTimer;

	public TheoCrystal(Vector2 position)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b0: Unknown result type (might be due to invalid IL or missing references)
		previousPosition = position;
		base.Depth = 100;
		base.Collider = new Hitbox(8f, 10f, -4f, -10f);
		Add(sprite = GFX.SpriteBank.Create("theo_crystal"));
		sprite.Scale.X = -1f;
		Add(Hold = new Holdable());
		Hold.PickupCollider = new Hitbox(16f, 22f, -8f, -16f);
		Hold.SlowFall = false;
		Hold.SlowRun = true;
		Hold.OnPickup = OnPickup;
		Hold.OnRelease = OnRelease;
		Hold.DangerousCheck = Dangerous;
		Hold.OnHitSeeker = HitSeeker;
		Hold.OnSwat = Swat;
		Hold.OnHitSpring = HitSpring;
		Hold.OnHitSpinner = HitSpinner;
		Hold.SpeedGetter = () => Speed;
		onCollideH = OnCollideH;
		onCollideV = OnCollideV;
		LiftSpeedGraceTime = 0.1f;
		Add(new VertexLight(base.Collider.Center, Color.White, 1f, 32, 64));
		base.Tag = Tags.TransitionUpdate;
		Add(new MirrorReflection());
	}

	public TheoCrystal(EntityData e, Vector2 offset)
		: this(e.Position + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		Level = SceneAs<Level>();
		foreach (TheoCrystal entity in Level.Tracker.GetEntities<TheoCrystal>())
		{
			if (entity != this && entity.Hold.IsHeld)
			{
				RemoveSelf();
			}
		}
		if (Level.Session.Level == "e-00")
		{
			tutorialGui = new BirdTutorialGui(this, new Vector2(0f, -24f), Dialog.Clean("tutorial_carry"), Dialog.Clean("tutorial_hold"), BirdTutorialGui.ButtonPrompt.Grab);
			tutorialGui.Open = false;
			base.Scene.Add(tutorialGui);
		}
	}

	public override void Update()
	{
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02de: Unknown result type (might be due to invalid IL or missing references)
		//IL_0322: Unknown result type (might be due to invalid IL or missing references)
		//IL_0332: Unknown result type (might be due to invalid IL or missing references)
		//IL_0337: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_0394: Unknown result type (might be due to invalid IL or missing references)
		//IL_0399: Unknown result type (might be due to invalid IL or missing references)
		//IL_0369: Unknown result type (might be due to invalid IL or missing references)
		//IL_036e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_0116: Unknown result type (might be due to invalid IL or missing references)
		//IL_0117: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_04c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_04ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0436: Unknown result type (might be due to invalid IL or missing references)
		//IL_043b: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0404: Unknown result type (might be due to invalid IL or missing references)
		//IL_013e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0143: Unknown result type (might be due to invalid IL or missing references)
		//IL_0149: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_045f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0464: Unknown result type (might be due to invalid IL or missing references)
		//IL_0489: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (shattering || dead)
		{
			return;
		}
		if (swatTimer > 0f)
		{
			swatTimer -= Engine.DeltaTime;
		}
		hardVerticalHitSoundCooldown -= Engine.DeltaTime;
		if (OnPedestal)
		{
			base.Depth = 8999;
			return;
		}
		base.Depth = 100;
		if (Hold.IsHeld)
		{
			prevLiftSpeed = Vector2.Zero;
		}
		else
		{
			if (OnGround())
			{
				float target = ((!OnGround(Position + Vector2.UnitX * 3f)) ? 20f : (OnGround(Position - Vector2.UnitX * 3f) ? 0f : (-20f)));
				Speed.X = Calc.Approach(Speed.X, target, 800f * Engine.DeltaTime);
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
				float num = 800f;
				if (Math.Abs(Speed.Y) <= 30f)
				{
					num *= 0.5f;
				}
				float num2 = 350f;
				if (Speed.Y < 0f)
				{
					num2 *= 0.5f;
				}
				Speed.X = Calc.Approach(Speed.X, 0f, num2 * Engine.DeltaTime);
				if (noGravityTimer > 0f)
				{
					noGravityTimer -= Engine.DeltaTime;
				}
				else
				{
					Speed.Y = Calc.Approach(Speed.Y, 200f, num * Engine.DeltaTime);
				}
			}
			previousPosition = base.ExactPosition;
			MoveH(Speed.X * Engine.DeltaTime, onCollideH);
			MoveV(Speed.Y * Engine.DeltaTime, onCollideV);
			float x = base.Center.X;
			Rectangle bounds = Level.Bounds;
			if (x > (float)bounds.Right)
			{
				MoveH(32f * Engine.DeltaTime);
				float num3 = base.Left - 8f;
				bounds = Level.Bounds;
				if (num3 > (float)bounds.Right)
				{
					RemoveSelf();
				}
			}
			else
			{
				float left = base.Left;
				bounds = Level.Bounds;
				if (left < (float)bounds.Left)
				{
					bounds = Level.Bounds;
					base.Left = bounds.Left;
					Speed.X *= -0.4f;
				}
				else
				{
					float top = base.Top;
					bounds = Level.Bounds;
					if (top < (float)(bounds.Top - 4))
					{
						bounds = Level.Bounds;
						base.Top = bounds.Top + 4;
						Speed.Y = 0f;
					}
					else
					{
						float bottom = base.Bottom;
						bounds = Level.Bounds;
						if (bottom > (float)bounds.Bottom && SaveData.Instance.Assists.Invincible)
						{
							bounds = Level.Bounds;
							base.Bottom = bounds.Bottom;
							Speed.Y = -300f;
							Audio.Play("event:/game/general/assist_screenbottom", Position);
						}
						else
						{
							float top2 = base.Top;
							bounds = Level.Bounds;
							if (top2 > (float)bounds.Bottom)
							{
								Die();
							}
						}
					}
				}
			}
			float x2 = base.X;
			bounds = Level.Bounds;
			if (x2 < (float)(bounds.Left + 10))
			{
				MoveH(32f * Engine.DeltaTime);
			}
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			TempleGate templeGate = CollideFirst<TempleGate>();
			if (templeGate != null && entity != null)
			{
				templeGate.Collidable = false;
				MoveH((float)(Math.Sign(entity.X - base.X) * 32) * Engine.DeltaTime);
				templeGate.Collidable = true;
			}
		}
		if (!dead)
		{
			Hold.CheckAgainstColliders();
		}
		if (hitSeeker != null && swatTimer <= 0f && !hitSeeker.Check(Hold))
		{
			hitSeeker = null;
		}
		if (tutorialGui != null)
		{
			if (!OnPedestal && !Hold.IsHeld && OnGround() && Level.Session.GetFlag("foundTheoInCrystal"))
			{
				tutorialTimer += Engine.DeltaTime;
			}
			else
			{
				tutorialTimer = 0f;
			}
			tutorialGui.Open = tutorialTimer > 0.25f;
		}
	}

	public IEnumerator Shatter()
	{
		shattering = true;
		BloomPoint bloom = new BloomPoint(0f, 32f);
		VertexLight light = new VertexLight(Color.AliceBlue, 0f, 64, 200);
		Add(bloom);
		Add(light);
		for (float p = 0f; p < 1f; p += Engine.DeltaTime)
		{
			Position += Speed * (1f - p) * Engine.DeltaTime;
			Level.ZoomFocusPoint = base.TopCenter - Level.Camera.Position;
			light.Alpha = p;
			bloom.Alpha = p;
			yield return null;
		}
		yield return 0.5f;
		Level.Shake();
		sprite.Play("shatter");
		yield return 1f;
		Level.Shake();
	}

	public void ExplodeLaunch(Vector2 from)
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		if (!Hold.IsHeld)
		{
			Speed = (base.Center - from).SafeNormalize(120f);
			SlashFx.Burst(base.Center, Speed.Angle());
		}
	}

	public void Swat(HoldableCollider hc, int dir)
	{
		if (Hold.IsHeld && hitSeeker == null)
		{
			swatTimer = 0.1f;
			hitSeeker = hc;
			Hold.Holder.Swat(dir);
		}
	}

	public bool Dangerous(HoldableCollider holdableCollider)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		if (!Hold.IsHeld && Speed != Vector2.Zero)
		{
			return hitSeeker != holdableCollider;
		}
		return false;
	}

	public void HitSeeker(Seeker seeker)
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		if (!Hold.IsHeld)
		{
			Speed = (base.Center - seeker.Center).SafeNormalize(120f);
		}
		Audio.Play("event:/game/05_mirror_temple/crystaltheo_hit_side", Position);
	}

	public void HitSpinner(Entity spinner)
	{
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		if (Hold.IsHeld || !(Speed.Length() < 0.01f))
		{
			return;
		}
		Vector2 val = base.LiftSpeed;
		if (!(val.Length() < 0.01f))
		{
			return;
		}
		val = previousPosition - base.ExactPosition;
		if (val.Length() < 0.01f && OnGround())
		{
			int num = Math.Sign(base.X - spinner.X);
			if (num == 0)
			{
				num = 1;
			}
			Speed.X = (float)num * 120f;
			Speed.Y = -30f;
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
				return true;
			}
			if (spring.Orientation == Spring.Orientations.WallLeft && Speed.X <= 0f)
			{
				MoveTowardsY(spring.CenterY + 5f, 4f);
				Speed.X = 220f;
				Speed.Y = -80f;
				noGravityTimer = 0.1f;
				return true;
			}
			if (spring.Orientation == Spring.Orientations.WallRight && Speed.X >= 0f)
			{
				MoveTowardsY(spring.CenterY + 5f, 4f);
				Speed.X = -220f;
				Speed.Y = -80f;
				noGravityTimer = 0.1f;
				return true;
			}
		}
		return false;
	}

	private void OnCollideH(CollisionData data)
	{
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		if (data.Hit is DashSwitch)
		{
			(data.Hit as DashSwitch).OnDashCollide(null, Vector2.UnitX * (float)Math.Sign(Speed.X));
		}
		Audio.Play("event:/game/05_mirror_temple/crystaltheo_hit_side", Position);
		if (Math.Abs(Speed.X) > 100f)
		{
			ImpactParticles(data.Direction);
		}
		Speed.X *= -0.4f;
	}

	private void OnCollideV(CollisionData data)
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		if (data.Hit is DashSwitch)
		{
			(data.Hit as DashSwitch).OnDashCollide(null, Vector2.UnitY * (float)Math.Sign(Speed.Y));
		}
		if (Speed.Y > 0f)
		{
			if (hardVerticalHitSoundCooldown <= 0f)
			{
				Audio.Play("event:/game/05_mirror_temple/crystaltheo_hit_ground", Position, "crystal_velocity", Calc.ClampedMap(Speed.Y, 0f, 200f));
				hardVerticalHitSoundCooldown = 0.5f;
			}
			else
			{
				Audio.Play("event:/game/05_mirror_temple/crystaltheo_hit_ground", Position, "crystal_velocity", 0f);
			}
		}
		if (Speed.Y > 160f)
		{
			ImpactParticles(data.Direction);
		}
		if (Speed.Y > 140f && !(data.Hit is SwapBlock) && !(data.Hit is DashSwitch))
		{
			Speed.Y *= -0.6f;
		}
		else
		{
			Speed.Y = 0f;
		}
	}

	private void ImpactParticles(Vector2 dir)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00df: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		float direction;
		Vector2 position = default(Vector2);
		Vector2 positionRange;
		if (dir.X > 0f)
		{
			direction = (float)Math.PI;
			position = new Vector2(base.Right, base.Y - 4f);
			positionRange = Vector2.UnitY * 6f;
		}
		else if (dir.X < 0f)
		{
			direction = 0f;
			position = new Vector2(base.Left, base.Y - 4f);
			positionRange = Vector2.UnitY * 6f;
		}
		else if (dir.Y > 0f)
		{
			direction = -(float)Math.PI / 2f;
			position = new Vector2(base.X, base.Bottom);
			positionRange = Vector2.UnitX * 6f;
		}
		else
		{
			direction = (float)Math.PI / 2f;
			position = new Vector2(base.X, base.Top);
			positionRange = Vector2.UnitX * 6f;
		}
		Level.Particles.Emit(P_Impact, 12, position, positionRange, direction);
	}

	public override bool IsRiding(Solid solid)
	{
		if (Speed.Y == 0f)
		{
			return base.IsRiding(solid);
		}
		return false;
	}

	protected override void OnSquish(CollisionData data)
	{
		if (!TrySquishWiggle(data) && !SaveData.Instance.Assists.Invincible)
		{
			Die();
		}
	}

	private void OnPickup()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		Speed = Vector2.Zero;
		AddTag(Tags.Persistent);
	}

	private void OnRelease(Vector2 force)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		RemoveTag(Tags.Persistent);
		if (force.X != 0f && force.Y == 0f)
		{
			force.Y = -0.4f;
		}
		Speed = force * 200f;
		if (Speed != Vector2.Zero)
		{
			noGravityTimer = 0.1f;
		}
	}

	public void Die()
	{
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		if (!dead)
		{
			dead = true;
			Player entity = Level.Tracker.GetEntity<Player>();
			entity?.Die(-Vector2.UnitX * (float)entity.Facing);
			Audio.Play("event:/char/madeline/death", Position);
			Add(new DeathEffect(Color.ForestGreen, base.Center - Position));
			sprite.Visible = false;
			base.Depth = -1000000;
			AllowPushing = false;
		}
	}
}
