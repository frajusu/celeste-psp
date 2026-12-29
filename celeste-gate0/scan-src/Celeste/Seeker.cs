using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class Seeker : Actor
{
	private struct PatrolPoint
	{
		public Vector2 Point;

		public float Distance;
	}

	[Pooled]
	private class RecoverBlast : Entity
	{
		private Sprite sprite;

		public override void Added(Scene scene)
		{
			base.Added(scene);
			base.Depth = -199;
			if (sprite == null)
			{
				Add(sprite = GFX.SpriteBank.Create("seekerShockWave"));
				sprite.OnLastFrame = delegate
				{
					RemoveSelf();
				};
			}
			sprite.Play("shockwave", restart: true);
		}

		public static void Spawn(Vector2 position)
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			RecoverBlast recoverBlast = Engine.Pooler.Create<RecoverBlast>();
			recoverBlast.Position = position;
			Engine.Scene.Add(recoverBlast);
		}
	}

	public static ParticleType P_Attack;

	public static ParticleType P_HitWall;

	public static ParticleType P_Stomp;

	public static ParticleType P_Regen;

	public static ParticleType P_BreakOut;

	public static readonly Color TrailColor = Calc.HexToColor("99e550");

	private const int StIdle = 0;

	private const int StPatrol = 1;

	private const int StSpotted = 2;

	private const int StAttack = 3;

	private const int StStunned = 4;

	private const int StSkidding = 5;

	private const int StRegenerate = 6;

	private const int StReturned = 7;

	private const int size = 12;

	private const int bounceWidth = 16;

	private const int bounceHeight = 4;

	private const float Accel = 600f;

	private const float WallCollideStunThreshold = 100f;

	private const float StunXSpeed = 100f;

	private const float BounceSpeed = 200f;

	private const float SightDistSq = 25600f;

	private const float ExplodeRadius = 40f;

	private Hitbox physicsHitbox;

	private Hitbox breakWallsHitbox;

	private Hitbox attackHitbox;

	private Hitbox bounceHitbox;

	private Circle pushRadius;

	private Circle breakWallsRadius;

	private StateMachine State;

	private Vector2 lastSpottedAt;

	private Vector2 lastPathTo;

	private bool spotted;

	private bool canSeePlayer;

	private Collision onCollideH;

	private Collision onCollideV;

	private Random random;

	private Vector2 lastPosition;

	private Shaker shaker;

	private Wiggler scaleWiggler;

	private bool lastPathFound;

	private List<Vector2> path;

	private int pathIndex;

	private Vector2[] patrolPoints;

	private SineWave idleSineX;

	private SineWave idleSineY;

	public VertexLight Light;

	private bool dead;

	private SoundSource boopedSfx;

	private SoundSource aggroSfx;

	private SoundSource reviveSfx;

	private Sprite sprite;

	private int facing = 1;

	private int spriteFacing = 1;

	private string nextSprite;

	private HoldableCollider theo;

	private HashSet<string> flipAnimations = new HashSet<string> { "flipMouth", "flipEyes", "skid" };

	public Vector2 Speed;

	private const float FarDistSq = 12544f;

	private const float IdleAccel = 200f;

	private const float IdleSpeed = 50f;

	private const float PatrolSpeed = 25f;

	private const int PatrolChoices = 3;

	private const float PatrolWaitTime = 0.4f;

	private static PatrolPoint[] patrolChoices = new PatrolPoint[3];

	private float patrolWaitTimer;

	private const float SpottedTargetSpeed = 60f;

	private const float SpottedFarSpeed = 90f;

	private const float SpottedMaxYDist = 24f;

	private const float AttackMinXDist = 16f;

	private const float SpottedLosePlayerTime = 0.6f;

	private const float SpottedMinAttackTime = 0.2f;

	private float spottedLosePlayerTimer;

	private float spottedTurnDelay;

	private const float AttackWindUpSpeed = -60f;

	private const float AttackWindUpTime = 0.3f;

	private const float AttackStartSpeed = 180f;

	private const float AttackTargetSpeed = 260f;

	private const float AttackAccel = 300f;

	private const float DirectionDotThreshold = 0.4f;

	private const int AttackTargetUpShift = 2;

	private const float AttackMaxRotateRadians = 0.61086524f;

	private float attackSpeed;

	private bool attackWindUp;

	private const float StunnedAccel = 150f;

	private const float StunTime = 0.8f;

	private const float SkiddingAccel = 200f;

	private const float StrongSkiddingAccel = 400f;

	private const float StrongSkiddingTime = 0.08f;

	private bool strongSkid;

	public bool Attacking
	{
		get
		{
			if (State.State == 3)
			{
				return !attackWindUp;
			}
			return false;
		}
	}

	public bool Spotted
	{
		get
		{
			if (State.State != 3)
			{
				return State.State == 2;
			}
			return true;
		}
	}

	public bool Regenerating => State.State == 6;

	private Vector2 FollowTarget => lastSpottedAt - Vector2.UnitY * 2f;

	public Seeker(Vector2 position, Vector2[] patrolPoints)
		: base(position)
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_0347: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = -200;
		this.patrolPoints = patrolPoints;
		lastPosition = position;
		base.Collider = (physicsHitbox = new Hitbox(6f, 6f, -3f, -3f));
		breakWallsHitbox = new Hitbox(6f, 14f, -3f, -7f);
		attackHitbox = new Hitbox(12f, 8f, -6f, -2f);
		bounceHitbox = new Hitbox(16f, 6f, -8f, -8f);
		pushRadius = new Circle(40f);
		breakWallsRadius = new Circle(16f);
		Add(new PlayerCollider(OnAttackPlayer, attackHitbox));
		Add(new PlayerCollider(OnBouncePlayer, bounceHitbox));
		Add(shaker = new Shaker(on: false));
		Add(State = new StateMachine());
		State.SetCallbacks(0, IdleUpdate, IdleCoroutine);
		State.SetCallbacks(1, PatrolUpdate, null, PatrolBegin);
		State.SetCallbacks(2, SpottedUpdate, SpottedCoroutine, SpottedBegin);
		State.SetCallbacks(3, AttackUpdate, AttackCoroutine, AttackBegin);
		State.SetCallbacks(4, StunnedUpdate, StunnedCoroutine);
		State.SetCallbacks(5, SkiddingUpdate, SkiddingCoroutine, SkiddingBegin, SkiddingEnd);
		State.SetCallbacks(6, RegenerateUpdate, RegenerateCoroutine, RegenerateBegin, RegenerateEnd);
		State.SetCallbacks(7, null, ReturnedCoroutine);
		onCollideH = OnCollideH;
		onCollideV = OnCollideV;
		Add(idleSineX = new SineWave(0.5f));
		Add(idleSineY = new SineWave(0.7f));
		Add(Light = new VertexLight(Color.White, 1f, 32, 64));
		Add(theo = new HoldableCollider(OnHoldable, attackHitbox));
		Add(new MirrorReflection());
		path = new List<Vector2>();
		IgnoreJumpThrus = true;
		Add(sprite = GFX.SpriteBank.Create("seeker"));
		sprite.OnLastFrame = delegate(string f)
		{
			if (flipAnimations.Contains(f) && spriteFacing != facing)
			{
				spriteFacing = facing;
				if (nextSprite != null)
				{
					sprite.Play(nextSprite);
					nextSprite = null;
				}
			}
		};
		sprite.OnChange = delegate(string last, string next)
		{
			nextSprite = null;
			sprite.OnLastFrame(last);
		};
		SquishCallback = delegate(CollisionData d)
		{
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_0030: Unknown result type (might be due to invalid IL or missing references)
			//IL_0036: Unknown result type (might be due to invalid IL or missing references)
			//IL_003c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0041: Unknown result type (might be due to invalid IL or missing references)
			//IL_0096: Unknown result type (might be due to invalid IL or missing references)
			if (!dead && !TrySquishWiggle(d))
			{
				Entity entity = new Entity(Position);
				DeathEffect component = new DeathEffect(Color.HotPink, base.Center - Position)
				{
					OnEnd = delegate
					{
						entity.RemoveSelf();
					}
				};
				entity.Add(component);
				entity.Depth = -1000000;
				base.Scene.Add(entity);
				Audio.Play("event:/game/05_mirror_temple/seeker_death", Position);
				RemoveSelf();
				dead = true;
			}
		};
		scaleWiggler = Wiggler.Create(0.8f, 2f);
		Add(scaleWiggler);
		Add(boopedSfx = new SoundSource());
		Add(aggroSfx = new SoundSource());
		Add(reviveSfx = new SoundSource());
	}

	public Seeker(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.NodesOffset(offset))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_000e: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		base.Added(scene);
		random = new Random(SceneAs<Level>().Session.LevelData.LoadSeed);
	}

	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity == null || base.X == entity.X)
		{
			SnapFacing(1f);
		}
		else
		{
			SnapFacing(Math.Sign(entity.X - base.X));
		}
	}

	public override bool IsRiding(JumpThru jumpThru)
	{
		return false;
	}

	public override bool IsRiding(Solid solid)
	{
		return false;
	}

	private void OnAttackPlayer(Player player)
	{
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		if (State.State != 4)
		{
			player.Die((player.Center - Position).SafeNormalize());
			return;
		}
		Collider collider = base.Collider;
		base.Collider = bounceHitbox;
		player.PointBounce(base.Center);
		Speed = (base.Center - player.Center).SafeNormalize(100f);
		scaleWiggler.Start();
		base.Collider = collider;
	}

	private void OnBouncePlayer(Player player)
	{
		Collider collider = base.Collider;
		base.Collider = attackHitbox;
		if (CollideCheck(player))
		{
			OnAttackPlayer(player);
		}
		else
		{
			player.Bounce(base.Top);
			GotBouncedOn(player);
		}
		base.Collider = collider;
	}

	private void GotBouncedOn(Entity entity)
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		Celeste.Freeze(0.15f);
		Speed = (base.Center - entity.Center).SafeNormalize(200f);
		State.State = 6;
		sprite.Scale = new Vector2(1.4f, 0.6f);
		SceneAs<Level>().Particles.Emit(P_Stomp, 8, base.Center - Vector2.UnitY * 5f, new Vector2(6f, 3f));
	}

	public void HitSpring()
	{
		Speed.Y = -150f;
	}

	private bool CanSeePlayer(Player player)
	{
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		if (player == null)
		{
			return false;
		}
		if (State.State != 2 && !SceneAs<Level>().InsideCamera(base.Center) && Vector2.DistanceSquared(base.Center, player.Center) > 25600f)
		{
			return false;
		}
		Vector2 val = (player.Center - base.Center).Perpendicular().SafeNormalize(2f);
		if (!base.Scene.CollideCheck<Solid>(base.Center + val, player.Center + val))
		{
			return !base.Scene.CollideCheck<Solid>(base.Center - val, player.Center - val);
		}
		return false;
	}

	public override void Update()
	{
		//IL_0124: Unknown result type (might be due to invalid IL or missing references)
		//IL_012a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0119: Unknown result type (might be due to invalid IL or missing references)
		//IL_011e: Unknown result type (might be due to invalid IL or missing references)
		//IL_017b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0180: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0138: Unknown result type (might be due to invalid IL or missing references)
		//IL_013d: Unknown result type (might be due to invalid IL or missing references)
		//IL_015c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_0221: Unknown result type (might be due to invalid IL or missing references)
		//IL_0226: Unknown result type (might be due to invalid IL or missing references)
		//IL_026f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0274: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_0245: Unknown result type (might be due to invalid IL or missing references)
		//IL_024a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0296: Unknown result type (might be due to invalid IL or missing references)
		//IL_029b: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ee: Unknown result type (might be due to invalid IL or missing references)
		Light.Alpha = Calc.Approach(Light.Alpha, 1f, Engine.DeltaTime * 2f);
		foreach (Entity entity2 in base.Scene.Tracker.GetEntities<SeekerBarrier>())
		{
			entity2.Collidable = true;
		}
		sprite.Scale.X = Calc.Approach(sprite.Scale.X, 1f, 2f * Engine.DeltaTime);
		sprite.Scale.Y = Calc.Approach(sprite.Scale.Y, 1f, 2f * Engine.DeltaTime);
		if (State.State == 6)
		{
			canSeePlayer = false;
		}
		else
		{
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			canSeePlayer = CanSeePlayer(entity);
			if (canSeePlayer)
			{
				spotted = true;
				lastSpottedAt = entity.Center;
			}
		}
		if (lastPathTo != lastSpottedAt)
		{
			lastPathTo = lastSpottedAt;
			pathIndex = 0;
			lastPathFound = SceneAs<Level>().Pathfinder.Find(ref path, base.Center, FollowTarget);
		}
		base.Update();
		lastPosition = Position;
		MoveH(Speed.X * Engine.DeltaTime, onCollideH);
		MoveV(Speed.Y * Engine.DeltaTime, onCollideV);
		Level level = SceneAs<Level>();
		float left = base.Left;
		Rectangle bounds = level.Bounds;
		if (left < (float)bounds.Left && Speed.X < 0f)
		{
			bounds = level.Bounds;
			base.Left = bounds.Left;
			onCollideH(CollisionData.Empty);
		}
		else
		{
			float right = base.Right;
			bounds = level.Bounds;
			if (right > (float)bounds.Right && Speed.X > 0f)
			{
				bounds = level.Bounds;
				base.Right = bounds.Right;
				onCollideH(CollisionData.Empty);
			}
		}
		float top = base.Top;
		bounds = level.Bounds;
		if (top < (float)(bounds.Top + -8) && Speed.Y < 0f)
		{
			bounds = level.Bounds;
			base.Top = bounds.Top + -8;
			onCollideV(CollisionData.Empty);
		}
		else
		{
			float bottom = base.Bottom;
			bounds = level.Bounds;
			if (bottom > (float)bounds.Bottom && Speed.Y > 0f)
			{
				bounds = level.Bounds;
				base.Bottom = bounds.Bottom;
				onCollideV(CollisionData.Empty);
			}
		}
		foreach (SeekerCollider component in base.Scene.Tracker.GetComponents<SeekerCollider>())
		{
			component.Check(this);
		}
		if (State.State == 3 && Speed.X > 0f)
		{
			bounceHitbox.Width = 16f;
			bounceHitbox.Position.X = -10f;
		}
		else if (State.State == 3 && Speed.Y < 0f)
		{
			bounceHitbox.Width = 16f;
			bounceHitbox.Position.X = -6f;
		}
		else
		{
			bounceHitbox.Width = 12f;
			bounceHitbox.Position.X = -6f;
		}
		foreach (Entity entity3 in base.Scene.Tracker.GetEntities<SeekerBarrier>())
		{
			entity3.Collidable = false;
		}
	}

	private void TurnFacing(float dir, string gotoSprite = null)
	{
		if (dir != 0f)
		{
			facing = Math.Sign(dir);
		}
		if (spriteFacing != facing)
		{
			if (State.State == 5)
			{
				sprite.Play("skid");
			}
			else if (State.State == 3 || State.State == 2)
			{
				sprite.Play("flipMouth");
			}
			else
			{
				sprite.Play("flipEyes");
			}
			nextSprite = gotoSprite;
		}
		else if (gotoSprite != null)
		{
			sprite.Play(gotoSprite);
		}
	}

	private void SnapFacing(float dir)
	{
		if (dir != 0f)
		{
			spriteFacing = (facing = Math.Sign(dir));
		}
	}

	private void OnHoldable(Holdable holdable)
	{
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		if (State.State != 6 && holdable.Dangerous(theo))
		{
			holdable.HitSeeker(this);
			State.State = 4;
			Speed = (base.Center - holdable.Entity.Center).SafeNormalize(120f);
			scaleWiggler.Start();
		}
		else if ((State.State == 3 || State.State == 5) && holdable.IsHeld)
		{
			holdable.Swat(theo, Math.Sign(Speed.X));
			State.State = 4;
			Speed = (base.Center - holdable.Entity.Center).SafeNormalize(120f);
			scaleWiggler.Start();
		}
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position += shaker.Value;
		Vector2 scale = sprite.Scale;
		Sprite obj = sprite;
		obj.Scale *= 1f - 0.3f * scaleWiggler.Value;
		sprite.Scale.X *= spriteFacing;
		base.Render();
		Position = position;
		sprite.Scale = scale;
	}

	public override void DebugRender(Camera camera)
	{
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		Collider collider = base.Collider;
		base.Collider = attackHitbox;
		attackHitbox.Render(camera, Color.Red);
		base.Collider = bounceHitbox;
		bounceHitbox.Render(camera, Color.Aqua);
		base.Collider = collider;
	}

	private void SlammedIntoWall(CollisionData data)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0221: Unknown result type (might be due to invalid IL or missing references)
		//IL_020f: Unknown result type (might be due to invalid IL or missing references)
		float direction;
		float num;
		if (data.Direction.X > 0f)
		{
			direction = (float)Math.PI;
			num = base.Right;
		}
		else
		{
			direction = 0f;
			num = base.Left;
		}
		SceneAs<Level>().Particles.Emit(P_HitWall, 12, new Vector2(num, base.Y), Vector2.UnitY * 4f, direction);
		if (data.Hit is DashSwitch)
		{
			(data.Hit as DashSwitch).OnDashCollide(null, Vector2.UnitX * (float)Math.Sign(Speed.X));
		}
		base.Collider = breakWallsHitbox;
		foreach (TempleCrackedBlock entity in base.Scene.Tracker.GetEntities<TempleCrackedBlock>())
		{
			if (CollideCheck(entity, Position + Vector2.UnitX * (float)Math.Sign(Speed.X)))
			{
				entity.Break(base.Center);
			}
		}
		base.Collider = physicsHitbox;
		SceneAs<Level>().DirectionalShake(Vector2.UnitX * (float)Math.Sign(Speed.X));
		Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
		Speed.X = (float)Math.Sign(Speed.X) * -100f;
		Speed.Y *= 0.4f;
		sprite.Scale.X = 0.6f;
		sprite.Scale.Y = 1.4f;
		shaker.ShakeFor(0.5f, removeOnFinish: false);
		scaleWiggler.Start();
		State.State = 4;
		if (data.Hit is SeekerBarrier)
		{
			(data.Hit as SeekerBarrier).OnReflectSeeker();
			Audio.Play("event:/game/05_mirror_temple/seeker_hit_lightwall", Position);
		}
		else
		{
			Audio.Play("event:/game/05_mirror_temple/seeker_hit_normal", Position);
		}
	}

	private void OnCollideH(CollisionData data)
	{
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		if (State.State == 3 && data.Hit != null)
		{
			int num = Math.Sign(Speed.X);
			if ((!CollideCheck<Solid>(Position + new Vector2((float)num, 4f)) && !MoveVExact(4)) || (!CollideCheck<Solid>(Position + new Vector2((float)num, -4f)) && !MoveVExact(-4)))
			{
				return;
			}
		}
		if ((State.State == 3 || State.State == 5) && Math.Abs(Speed.X) >= 100f)
		{
			SlammedIntoWall(data);
		}
		else
		{
			Speed.X *= -0.2f;
		}
	}

	private void OnCollideV(CollisionData data)
	{
		if (State.State == 3)
		{
			Speed.Y *= -0.6f;
		}
		else
		{
			Speed.Y *= -0.2f;
		}
	}

	private void CreateTrail()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		Vector2 scale = sprite.Scale;
		Sprite obj = sprite;
		obj.Scale *= 1f - 0.3f * scaleWiggler.Value;
		sprite.Scale.X *= spriteFacing;
		TrailManager.Add(this, TrailColor, 0.5f);
		sprite.Scale = scale;
	}

	private int IdleUpdate()
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		if (canSeePlayer)
		{
			return 2;
		}
		Vector2 val = Vector2.Zero;
		if (spotted && Vector2.DistanceSquared(base.Center, FollowTarget) > 64f)
		{
			float speedMagnitude = GetSpeedMagnitude(50f);
			val = ((!lastPathFound) ? (FollowTarget - base.Center).SafeNormalize(speedMagnitude) : GetPathSpeed(speedMagnitude));
		}
		if (val == Vector2.Zero)
		{
			val.X = idleSineX.Value * 6f;
			val.Y = idleSineY.Value * 6f;
		}
		Speed = Calc.Approach(Speed, val, 200f * Engine.DeltaTime);
		if (Speed.LengthSquared() > 400f)
		{
			TurnFacing(Speed.X);
		}
		if (spriteFacing == facing)
		{
			sprite.Play("idle");
		}
		return 0;
	}

	private IEnumerator IdleCoroutine()
	{
		if (patrolPoints != null && patrolPoints.Length != 0 && spotted)
		{
			while (Vector2.DistanceSquared(base.Center, FollowTarget) > 64f)
			{
				yield return null;
			}
			yield return 0.3f;
			State.State = 1;
		}
	}

	private Vector2 GetPathSpeed(float magnitude)
	{
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		if (pathIndex >= path.Count)
		{
			return Vector2.Zero;
		}
		if (Vector2.DistanceSquared(base.Center, path[pathIndex]) < 36f)
		{
			pathIndex++;
			return GetPathSpeed(magnitude);
		}
		return (path[pathIndex] - base.Center).SafeNormalize(magnitude);
	}

	private float GetSpeedMagnitude(float baseMagnitude)
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity != null)
		{
			if (Vector2.DistanceSquared(base.Center, entity.Center) > 12544f)
			{
				return baseMagnitude * 3f;
			}
			return baseMagnitude * 1.5f;
		}
		return baseMagnitude;
	}

	private void PatrolBegin()
	{
		State.State = ChoosePatrolTarget();
		patrolWaitTimer = 0f;
	}

	private int PatrolUpdate()
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		if (canSeePlayer)
		{
			return 2;
		}
		if (patrolWaitTimer > 0f)
		{
			patrolWaitTimer -= Engine.DeltaTime;
			if (patrolWaitTimer <= 0f)
			{
				return ChoosePatrolTarget();
			}
		}
		else if (Vector2.DistanceSquared(base.Center, lastSpottedAt) < 144f)
		{
			patrolWaitTimer = 0.4f;
		}
		float speedMagnitude = GetSpeedMagnitude(25f);
		Speed = Calc.Approach(target: (!lastPathFound) ? (FollowTarget - base.Center).SafeNormalize(speedMagnitude) : GetPathSpeed(speedMagnitude), val: Speed, maxMove: 600f * Engine.DeltaTime);
		if (Speed.LengthSquared() > 100f)
		{
			TurnFacing(Speed.X);
		}
		if (spriteFacing == facing)
		{
			sprite.Play("search");
		}
		return 1;
	}

	private int ChoosePatrolTarget()
	{
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0176: Unknown result type (might be due to invalid IL or missing references)
		//IL_017b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0182: Unknown result type (might be due to invalid IL or missing references)
		//IL_0187: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_012c: Unknown result type (might be due to invalid IL or missing references)
		//IL_012e: Unknown result type (might be due to invalid IL or missing references)
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity == null)
		{
			return 0;
		}
		for (int i = 0; i < 3; i++)
		{
			patrolChoices[i].Distance = 0f;
		}
		int num = 0;
		Vector2[] array = patrolPoints;
		foreach (Vector2 val in array)
		{
			if (Vector2.DistanceSquared(base.Center, val) < 576f)
			{
				continue;
			}
			float num2 = Vector2.DistanceSquared(val, entity.Center);
			for (int k = 0; k < 3; k++)
			{
				if (num2 < patrolChoices[k].Distance || patrolChoices[k].Distance <= 0f)
				{
					num++;
					for (int num3 = 2; num3 > k; num3--)
					{
						patrolChoices[num3].Distance = patrolChoices[num3 - 1].Distance;
						patrolChoices[num3].Point = patrolChoices[num3 - 1].Point;
					}
					patrolChoices[k].Distance = num2;
					patrolChoices[k].Point = val;
					break;
				}
			}
		}
		if (num <= 0)
		{
			return 0;
		}
		lastSpottedAt = patrolChoices[random.Next(Math.Min(3, num))].Point;
		lastPathTo = lastSpottedAt;
		pathIndex = 0;
		lastPathFound = SceneAs<Level>().Pathfinder.Find(ref path, base.Center, FollowTarget);
		return 1;
	}

	private void SpottedBegin()
	{
		aggroSfx.Play("event:/game/05_mirror_temple/seeker_aggro");
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity != null)
		{
			TurnFacing(entity.X - base.X, "spot");
		}
		spottedLosePlayerTimer = 0.6f;
		spottedTurnDelay = 1f;
	}

	private int SpottedUpdate()
	{
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_019b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_012b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0151: Unknown result type (might be due to invalid IL or missing references)
		//IL_0156: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_0165: Unknown result type (might be due to invalid IL or missing references)
		//IL_016a: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		if (!canSeePlayer)
		{
			spottedLosePlayerTimer -= Engine.DeltaTime;
			if (spottedLosePlayerTimer < 0f)
			{
				return 0;
			}
		}
		else
		{
			spottedLosePlayerTimer = 0.6f;
		}
		float speedMagnitude = GetSpeedMagnitude(60f);
		Vector2 val = ((!lastPathFound) ? (FollowTarget - base.Center).SafeNormalize(speedMagnitude) : GetPathSpeed(speedMagnitude));
		if (Vector2.DistanceSquared(base.Center, FollowTarget) < 2500f && base.Y < FollowTarget.Y)
		{
			float num = val.Angle();
			if (base.Y < FollowTarget.Y - 2f)
			{
				num = Calc.AngleLerp(num, (float)Math.PI / 2f, 0.5f);
			}
			else if (base.Y > FollowTarget.Y + 2f)
			{
				num = Calc.AngleLerp(num, -(float)Math.PI / 2f, 0.5f);
			}
			val = Calc.AngleToVector(num, 60f);
			Vector2 val2 = Vector2.UnitX * (float)Math.Sign(base.X - lastSpottedAt.X) * 48f;
			if (Math.Abs(base.X - lastSpottedAt.X) < 36f && !CollideCheck<Solid>(Position + val2) && !CollideCheck<Solid>(lastSpottedAt + val2))
			{
				val.X = Math.Sign(base.X - lastSpottedAt.X) * 60;
			}
		}
		Speed = Calc.Approach(Speed, val, 600f * Engine.DeltaTime);
		spottedTurnDelay -= Engine.DeltaTime;
		if (spottedTurnDelay <= 0f)
		{
			TurnFacing(Speed.X, "spotted");
		}
		return 2;
	}

	private IEnumerator SpottedCoroutine()
	{
		yield return 0.2f;
		while (!CanAttack())
		{
			yield return null;
		}
		State.State = 3;
	}

	private bool CanAttack()
	{
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		if (Math.Abs(base.Y - lastSpottedAt.Y) > 24f)
		{
			return false;
		}
		if (Math.Abs(base.X - lastSpottedAt.X) < 16f)
		{
			return false;
		}
		Vector2 val = (FollowTarget - base.Center).SafeNormalize();
		if (Vector2.Dot(-Vector2.UnitY, val) > 0.5f || Vector2.Dot(Vector2.UnitY, val) > 0.5f)
		{
			return false;
		}
		if (CollideCheck<Solid>(Position + Vector2.UnitX * (float)Math.Sign(lastSpottedAt.X - base.X) * 24f))
		{
			return false;
		}
		return true;
	}

	private void AttackBegin()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play("event:/game/05_mirror_temple/seeker_dash", Position);
		attackWindUp = true;
		attackSpeed = -60f;
		Speed = (FollowTarget - base.Center).SafeNormalize(-60f);
	}

	private int AttackUpdate()
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		if (!attackWindUp)
		{
			Vector2 val = (FollowTarget - base.Center).SafeNormalize();
			if (Vector2.Dot(Speed.SafeNormalize(), val) < 0.4f)
			{
				return 5;
			}
			attackSpeed = Calc.Approach(attackSpeed, 260f, 300f * Engine.DeltaTime);
			Speed = Speed.RotateTowards(val.Angle(), 0.61086524f * Engine.DeltaTime).SafeNormalize(attackSpeed);
			if (base.Scene.OnInterval(0.04f))
			{
				Vector2 val2 = (-Speed).SafeNormalize();
				SceneAs<Level>().Particles.Emit(P_Attack, 2, Position + val2 * 4f, Vector2.One * 4f, val2.Angle());
			}
			if (base.Scene.OnInterval(0.06f))
			{
				CreateTrail();
			}
		}
		return 3;
	}

	private IEnumerator AttackCoroutine()
	{
		TurnFacing(lastSpottedAt.X - base.X, "windUp");
		yield return 0.3f;
		attackWindUp = false;
		attackSpeed = 180f;
		Speed = (lastSpottedAt - Vector2.UnitY * 2f - base.Center).SafeNormalize(180f);
		SnapFacing(Speed.X);
	}

	private int StunnedUpdate()
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		Speed = Calc.Approach(Speed, Vector2.Zero, 150f * Engine.DeltaTime);
		return 4;
	}

	private IEnumerator StunnedCoroutine()
	{
		yield return 0.8f;
		State.State = 0;
	}

	private void SkiddingBegin()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play("event:/game/05_mirror_temple/seeker_dash_turn", Position);
		strongSkid = false;
		TurnFacing(-facing);
	}

	private int SkiddingUpdate()
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		Speed = Calc.Approach(Speed, Vector2.Zero, (strongSkid ? 400f : 200f) * Engine.DeltaTime);
		if (Speed.LengthSquared() < 400f)
		{
			if (canSeePlayer)
			{
				return 2;
			}
			return 0;
		}
		return 5;
	}

	private IEnumerator SkiddingCoroutine()
	{
		yield return 0.08f;
		strongSkid = true;
	}

	private void SkiddingEnd()
	{
		spriteFacing = facing;
	}

	private void RegenerateBegin()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play("event:/game/general/thing_booped", Position);
		boopedSfx.Play("event:/game/05_mirror_temple/seeker_booped");
		sprite.Play("takeHit");
		Collidable = false;
		State.Locked = true;
		Light.StartRadius = 16f;
		Light.EndRadius = 32f;
	}

	private void RegenerateEnd()
	{
		reviveSfx.Play("event:/game/05_mirror_temple/seeker_revive");
		Collidable = true;
		Light.StartRadius = 32f;
		Light.EndRadius = 64f;
	}

	private int RegenerateUpdate()
	{
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		Speed.X = Calc.Approach(Speed.X, 0f, 150f * Engine.DeltaTime);
		Speed = Calc.Approach(Speed, Vector2.Zero, 150f * Engine.DeltaTime);
		return 6;
	}

	private IEnumerator RegenerateCoroutine()
	{
		yield return 1f;
		shaker.On = true;
		yield return 0.2f;
		sprite.Play("pulse");
		yield return 0.5f;
		sprite.Play("recover");
		RecoverBlast.Spawn(Position);
		yield return 0.15f;
		base.Collider = pushRadius;
		Player player = CollideFirst<Player>();
		if (player != null && !base.Scene.CollideCheck<Solid>(Position, player.Center))
		{
			player.ExplodeLaunch(Position);
		}
		TheoCrystal theoCrystal = CollideFirst<TheoCrystal>();
		if (theoCrystal != null && !base.Scene.CollideCheck<Solid>(Position, theoCrystal.Center))
		{
			theoCrystal.ExplodeLaunch(Position);
		}
		foreach (TempleCrackedBlock entity in base.Scene.Tracker.GetEntities<TempleCrackedBlock>())
		{
			if (CollideCheck(entity))
			{
				entity.Break(Position);
			}
		}
		foreach (TouchSwitch entity2 in base.Scene.Tracker.GetEntities<TouchSwitch>())
		{
			if (CollideCheck(entity2))
			{
				entity2.TurnOn();
			}
		}
		base.Collider = physicsHitbox;
		Level level = SceneAs<Level>();
		level.Displacement.AddBurst(Position, 0.4f, 12f, 36f, 0.5f);
		level.Displacement.AddBurst(Position, 0.4f, 24f, 48f, 0.5f);
		level.Displacement.AddBurst(Position, 0.4f, 36f, 60f, 0.5f);
		for (float num = 0f; num < (float)Math.PI * 2f; num += 0.17453292f)
		{
			Vector2 position = base.Center + Calc.AngleToVector(num + Calc.Random.Range(-(float)Math.PI / 90f, (float)Math.PI / 90f), Calc.Random.Range(12, 18));
			level.Particles.Emit(P_Regen, position, num);
		}
		shaker.On = false;
		State.Locked = false;
		State.State = 7;
	}

	private IEnumerator ReturnedCoroutine()
	{
		yield return 0.3f;
		State.State = 0;
	}
}
