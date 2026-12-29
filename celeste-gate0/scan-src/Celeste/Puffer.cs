using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Puffer : Actor
{
	private enum States
	{
		Idle,
		Hit,
		Gone
	}

	private const float RespawnTime = 2.5f;

	private const float RespawnMoveTime = 0.5f;

	private const float BounceSpeed = 200f;

	private const float ExplodeRadius = 40f;

	private const float DetectRadius = 32f;

	private const float StunnedAccel = 320f;

	private const float AlertedRadius = 60f;

	private const float CantExplodeTime = 0.5f;

	private Sprite sprite;

	private States state;

	private Vector2 startPosition;

	private Vector2 anchorPosition;

	private Vector2 lastSpeedPosition;

	private Vector2 lastSinePosition;

	private Circle pushRadius;

	private Circle breakWallsRadius;

	private Circle detectRadius;

	private SineWave idleSine;

	private Vector2 hitSpeed;

	private float goneTimer;

	private float cannotHitTimer;

	private Collision onCollideV;

	private Collision onCollideH;

	private float alertTimer;

	private Wiggler bounceWiggler;

	private Wiggler inflateWiggler;

	private Vector2 scale;

	private SimpleCurve returnCurve;

	private float cantExplodeTimer;

	private Vector2 lastPlayerPos;

	private float playerAliveFade;

	private Vector2 facing = Vector2.One;

	private float eyeSpin;

	public Puffer(Vector2 position, bool faceRight)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_0127: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_012e: Unknown result type (might be due to invalid IL or missing references)
		//IL_012f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_0136: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b3: Unknown result type (might be due to invalid IL or missing references)
		base.Collider = new Hitbox(12f, 10f, -6f, -5f);
		Add(new PlayerCollider(OnPlayer, new Hitbox(14f, 12f, -7f, -7f)));
		Add(sprite = GFX.SpriteBank.Create("pufferFish"));
		sprite.Play("idle");
		if (!faceRight)
		{
			facing.X = -1f;
		}
		idleSine = new SineWave(0.5f);
		idleSine.Randomize();
		Add(idleSine);
		anchorPosition = Position;
		Position += new Vector2(idleSine.Value * 3f, idleSine.ValueOverTwo * 2f);
		state = States.Idle;
		startPosition = (lastSinePosition = (lastSpeedPosition = Position));
		pushRadius = new Circle(40f);
		detectRadius = new Circle(32f);
		breakWallsRadius = new Circle(16f);
		onCollideV = OnCollideV;
		onCollideH = OnCollideH;
		scale = Vector2.One;
		bounceWiggler = Wiggler.Create(0.6f, 2.5f, delegate(float v)
		{
			sprite.Rotation = v * 20f * ((float)Math.PI / 180f);
		});
		Add(bounceWiggler);
		inflateWiggler = Wiggler.Create(0.6f, 2f);
		Add(inflateWiggler);
	}

	public Puffer(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Bool("right"))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override bool IsRiding(JumpThru jumpThru)
	{
		return false;
	}

	public override bool IsRiding(Solid solid)
	{
		return false;
	}

	protected override void OnSquish(CollisionData data)
	{
		Explode();
		GotoGone();
	}

	private void OnCollideH(CollisionData data)
	{
		hitSpeed.X *= -0.8f;
	}

	private void OnCollideV(CollisionData data)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		if (!(data.Direction.Y > 0f))
		{
			return;
		}
		for (int i = -1; i <= 1; i += 2)
		{
			for (int j = 1; j <= 2; j++)
			{
				Vector2 val = Position + Vector2.UnitX * (float)j * (float)i;
				if (!CollideCheck<Solid>(val) && !OnGround(val))
				{
					Position = val;
					return;
				}
			}
		}
		hitSpeed.Y *= -0.2f;
	}

	private void GotoIdle()
	{
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		if (state == States.Gone)
		{
			Position = startPosition;
			cantExplodeTimer = 0.5f;
			sprite.Play("recover");
			Audio.Play("event:/new_content/game/10_farewell/puffer_reform", Position);
		}
		lastSinePosition = (lastSpeedPosition = (anchorPosition = Position));
		hitSpeed = Vector2.Zero;
		idleSine.Reset();
		state = States.Idle;
	}

	private void GotoHit(Vector2 from)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		scale = new Vector2(1.2f, 0.8f);
		hitSpeed = Vector2.UnitY * 200f;
		state = States.Hit;
		bounceWiggler.Start();
		Alert(restart: true, playSfx: false);
		Audio.Play("event:/new_content/game/10_farewell/puffer_boop", Position);
	}

	private void GotoHitSpeed(Vector2 speed)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		hitSpeed = speed;
		state = States.Hit;
	}

	private void GotoGone()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_011a: Unknown result type (might be due to invalid IL or missing references)
		//IL_011f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = Position + (startPosition - Position) * 0.5f;
		Vector2 val2 = startPosition - Position;
		if (val2.LengthSquared() > 100f)
		{
			val = ((Math.Abs(Position.Y - startPosition.Y) > Math.Abs(Position.X - startPosition.X)) ? ((!(Position.X > startPosition.X)) ? (val + Vector2.UnitX * 24f) : (val + Vector2.UnitX * -24f)) : ((!(Position.Y > startPosition.Y)) ? (val + Vector2.UnitY * 24f) : (val + Vector2.UnitY * -24f)));
		}
		returnCurve = new SimpleCurve(Position, startPosition, val);
		Collidable = false;
		goneTimer = 2.5f;
		state = States.Gone;
	}

	private void Explode()
	{
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0173: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01de: Unknown result type (might be due to invalid IL or missing references)
		//IL_0206: Unknown result type (might be due to invalid IL or missing references)
		//IL_0231: Unknown result type (might be due to invalid IL or missing references)
		//IL_025c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0261: Unknown result type (might be due to invalid IL or missing references)
		//IL_0266: Unknown result type (might be due to invalid IL or missing references)
		//IL_0273: Unknown result type (might be due to invalid IL or missing references)
		Collider collider = base.Collider;
		base.Collider = pushRadius;
		Audio.Play("event:/new_content/game/10_farewell/puffer_splode", Position);
		sprite.Play("explode");
		Player player = CollideFirst<Player>();
		if (player != null && !base.Scene.CollideCheck<Solid>(Position, player.Center))
		{
			player.ExplodeLaunch(Position, snapUp: false, sidesOnly: true);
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
		foreach (FloatingDebris entity3 in base.Scene.Tracker.GetEntities<FloatingDebris>())
		{
			if (CollideCheck(entity3))
			{
				entity3.OnExplode(Position);
			}
		}
		base.Collider = collider;
		Level level = SceneAs<Level>();
		level.Shake();
		level.Displacement.AddBurst(Position, 0.4f, 12f, 36f, 0.5f);
		level.Displacement.AddBurst(Position, 0.4f, 24f, 48f, 0.5f);
		level.Displacement.AddBurst(Position, 0.4f, 36f, 60f, 0.5f);
		for (float num = 0f; num < (float)Math.PI * 2f; num += 0.17453292f)
		{
			Vector2 position = base.Center + Calc.AngleToVector(num + Calc.Random.Range(-(float)Math.PI / 90f, (float)Math.PI / 90f), Calc.Random.Range(12, 18));
			level.Particles.Emit(Seeker.P_Regen, position, num);
		}
	}

	public override void Render()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_046c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0472: Unknown result type (might be due to invalid IL or missing references)
		//IL_0477: Unknown result type (might be due to invalid IL or missing references)
		//IL_047c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0382: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_019b: Unknown result type (might be due to invalid IL or missing references)
		//IL_019e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0165: Unknown result type (might be due to invalid IL or missing references)
		//IL_0188: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03db: Unknown result type (might be due to invalid IL or missing references)
		//IL_03dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0400: Unknown result type (might be due to invalid IL or missing references)
		//IL_0402: Unknown result type (might be due to invalid IL or missing references)
		//IL_0410: Unknown result type (might be due to invalid IL or missing references)
		//IL_0437: Unknown result type (might be due to invalid IL or missing references)
		//IL_043c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0441: Unknown result type (might be due to invalid IL or missing references)
		//IL_0443: Unknown result type (might be due to invalid IL or missing references)
		//IL_044a: Unknown result type (might be due to invalid IL or missing references)
		//IL_045b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0220: Unknown result type (might be due to invalid IL or missing references)
		//IL_0225: Unknown result type (might be due to invalid IL or missing references)
		//IL_0228: Unknown result type (might be due to invalid IL or missing references)
		//IL_022d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0234: Unknown result type (might be due to invalid IL or missing references)
		//IL_0239: Unknown result type (might be due to invalid IL or missing references)
		//IL_023e: Unknown result type (might be due to invalid IL or missing references)
		//IL_028f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0291: Unknown result type (might be due to invalid IL or missing references)
		//IL_0293: Unknown result type (might be due to invalid IL or missing references)
		//IL_029a: Unknown result type (might be due to invalid IL or missing references)
		//IL_029f: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_02de: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0302: Unknown result type (might be due to invalid IL or missing references)
		//IL_02eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_033f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0341: Unknown result type (might be due to invalid IL or missing references)
		//IL_0348: Unknown result type (might be due to invalid IL or missing references)
		//IL_0317: Unknown result type (might be due to invalid IL or missing references)
		//IL_0319: Unknown result type (might be due to invalid IL or missing references)
		//IL_031b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0322: Unknown result type (might be due to invalid IL or missing references)
		//IL_0327: Unknown result type (might be due to invalid IL or missing references)
		//IL_032c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0333: Unknown result type (might be due to invalid IL or missing references)
		sprite.Scale = scale * (1f + inflateWiggler.Value * 0.4f);
		Sprite obj = sprite;
		obj.Scale *= facing;
		bool flag = false;
		if (sprite.CurrentAnimationID != "hidden" && sprite.CurrentAnimationID != "explode" && sprite.CurrentAnimationID != "recover")
		{
			flag = true;
		}
		else if (sprite.CurrentAnimationID == "explode" && sprite.CurrentAnimationFrame <= 1)
		{
			flag = true;
		}
		else if (sprite.CurrentAnimationID == "recover" && sprite.CurrentAnimationFrame >= 4)
		{
			flag = true;
		}
		if (flag)
		{
			sprite.DrawSimpleOutline();
		}
		float num = playerAliveFade;
		Vector2 val = Position - lastPlayerPos;
		float num2 = num * Calc.ClampedMap(val.Length(), 128f, 96f);
		if (num2 > 0f && state != States.Gone)
		{
			bool flag2 = false;
			Vector2 val2 = lastPlayerPos;
			if (val2.Y < base.Y)
			{
				val2.Y = base.Y - (val2.Y - base.Y) * 0.5f;
				val2.X += val2.X - base.X;
				flag2 = true;
			}
			float radiansB = (val2 - Position).Angle();
			for (int i = 0; i < 28; i++)
			{
				float num3 = (float)Math.Sin(base.Scene.TimeActive * 0.5f) * 0.02f;
				float num4 = Calc.Map((float)i / 28f + num3, 0f, 1f, -(float)Math.PI / 30f, 3.2463126f);
				num4 += bounceWiggler.Value * 20f * ((float)Math.PI / 180f);
				Vector2 val3 = Calc.AngleToVector(num4, 1f);
				Vector2 val4 = Position + val3 * 32f;
				float t = Calc.ClampedMap(Calc.AbsAngleDiff(num4, radiansB), (float)Math.PI / 2f, 0.17453292f);
				t = Ease.CubeOut(t) * 0.8f * num2;
				if (!(t > 0f))
				{
					continue;
				}
				if (i == 0 || i == 27)
				{
					Draw.Line(val4, val4 - val3 * 10f, Color.White * t);
					continue;
				}
				Vector2 val5 = val3 * (float)Math.Sin(base.Scene.TimeActive * 2f + (float)i * 0.6f);
				if (i % 2 == 0)
				{
					val5 *= -1f;
				}
				val4 += val5;
				if (!flag2 && Calc.AbsAngleDiff(num4, radiansB) <= 0.17453292f)
				{
					Draw.Line(val4, val4 - val3 * 3f, Color.White * t);
				}
				else
				{
					Draw.Point(val4, Color.White * t);
				}
			}
		}
		base.Render();
		if (sprite.CurrentAnimationID == "alerted")
		{
			Vector2 val6 = Position + new Vector2(3f, (float)((facing.X < 0f) ? (-5) : (-4))) * sprite.Scale;
			Vector2 to = lastPlayerPos + new Vector2(0f, -4f);
			Vector2 val7 = Calc.AngleToVector(Calc.Angle(val6, to) + eyeSpin * ((float)Math.PI * 2f) * 2f, 1f);
			Vector2 val8 = val6 + new Vector2((float)Math.Round(val7.X), (float)Math.Round(Calc.ClampedMap(val7.Y, -1f, 1f, -1f, 2f)));
			Draw.Rect(val8.X, val8.Y, 1f, 1f, Color.Black);
		}
		Sprite obj2 = sprite;
		obj2.Scale /= facing;
	}

	public override void Update()
	{
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0108: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0133: Unknown result type (might be due to invalid IL or missing references)
		//IL_0270: Unknown result type (might be due to invalid IL or missing references)
		//IL_0275: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_030c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0311: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_0189: Unknown result type (might be due to invalid IL or missing references)
		//IL_018e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0193: Unknown result type (might be due to invalid IL or missing references)
		//IL_0195: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0152: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_015c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0337: Unknown result type (might be due to invalid IL or missing references)
		//IL_033c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0452: Unknown result type (might be due to invalid IL or missing references)
		//IL_0457: Unknown result type (might be due to invalid IL or missing references)
		//IL_0417: Unknown result type (might be due to invalid IL or missing references)
		//IL_020b: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ac: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		eyeSpin = Calc.Approach(eyeSpin, 0f, Engine.DeltaTime * 1.5f);
		scale = Calc.Approach(scale, Vector2.One, 1f * Engine.DeltaTime);
		if (cannotHitTimer > 0f)
		{
			cannotHitTimer -= Engine.DeltaTime;
		}
		if (state != States.Gone && cantExplodeTimer > 0f)
		{
			cantExplodeTimer -= Engine.DeltaTime;
		}
		if (alertTimer > 0f)
		{
			alertTimer -= Engine.DeltaTime;
		}
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity == null)
		{
			playerAliveFade = Calc.Approach(playerAliveFade, 0f, 1f * Engine.DeltaTime);
		}
		else
		{
			playerAliveFade = Calc.Approach(playerAliveFade, 1f, 1f * Engine.DeltaTime);
			lastPlayerPos = entity.Center;
		}
		switch (state)
		{
		case States.Idle:
		{
			if (Position != lastSinePosition)
			{
				anchorPosition += Position - lastSinePosition;
			}
			Vector2 val = anchorPosition + new Vector2(idleSine.Value * 3f, idleSine.ValueOverTwo * 2f);
			MoveToX(val.X);
			MoveToY(val.Y);
			lastSinePosition = Position;
			if (ProximityExplodeCheck())
			{
				Explode();
				GotoGone();
				break;
			}
			if (AlertedCheck())
			{
				Alert(restart: false, playSfx: true);
			}
			else if (sprite.CurrentAnimationID == "alerted" && alertTimer <= 0f)
			{
				Audio.Play("event:/new_content/game/10_farewell/puffer_shrink", Position);
				sprite.Play("unalert");
			}
			{
				foreach (PufferCollider component in base.Scene.Tracker.GetComponents<PufferCollider>())
				{
					component.Check(this);
				}
				break;
			}
		}
		case States.Hit:
		{
			lastSpeedPosition = Position;
			MoveH(hitSpeed.X * Engine.DeltaTime, onCollideH);
			MoveV(hitSpeed.Y * Engine.DeltaTime, OnCollideV);
			anchorPosition = Position;
			hitSpeed.X = Calc.Approach(hitSpeed.X, 0f, 150f * Engine.DeltaTime);
			hitSpeed = Calc.Approach(hitSpeed, Vector2.Zero, 320f * Engine.DeltaTime);
			if (ProximityExplodeCheck())
			{
				Explode();
				GotoGone();
				break;
			}
			float top = base.Top;
			Rectangle bounds = SceneAs<Level>().Bounds;
			if (top >= (float)(bounds.Bottom + 5))
			{
				sprite.Play("hidden");
				GotoGone();
				break;
			}
			foreach (PufferCollider component2 in base.Scene.Tracker.GetComponents<PufferCollider>())
			{
				component2.Check(this);
			}
			if (hitSpeed == Vector2.Zero)
			{
				ZeroRemainderX();
				ZeroRemainderY();
				GotoIdle();
			}
			break;
		}
		case States.Gone:
		{
			float num = goneTimer;
			goneTimer -= Engine.DeltaTime;
			if (goneTimer <= 0.5f)
			{
				if (num > 0.5f && returnCurve.GetLengthParametric(8) > 8f)
				{
					Audio.Play("event:/new_content/game/10_farewell/puffer_return", Position);
				}
				Position = returnCurve.GetPoint(Ease.CubeInOut(Calc.ClampedMap(goneTimer, 0.5f, 0f)));
			}
			if (goneTimer <= 0f)
			{
				Visible = (Collidable = true);
				GotoIdle();
			}
			break;
		}
		}
	}

	public bool HitSpring(Spring spring)
	{
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0100: Unknown result type (might be due to invalid IL or missing references)
		switch (spring.Orientation)
		{
		default:
			if (hitSpeed.Y >= 0f)
			{
				GotoHitSpeed(224f * -Vector2.UnitY);
				MoveTowardsX(spring.CenterX, 4f);
				bounceWiggler.Start();
				Alert(restart: true, playSfx: false);
				return true;
			}
			return false;
		case Spring.Orientations.WallLeft:
			if (hitSpeed.X <= 60f)
			{
				facing.X = 1f;
				GotoHitSpeed(280f * Vector2.UnitX);
				MoveTowardsY(spring.CenterY, 4f);
				bounceWiggler.Start();
				Alert(restart: true, playSfx: false);
				return true;
			}
			return false;
		case Spring.Orientations.WallRight:
			if (hitSpeed.X >= -60f)
			{
				facing.X = -1f;
				GotoHitSpeed(280f * -Vector2.UnitX);
				MoveTowardsY(spring.CenterY, 4f);
				bounceWiggler.Start();
				Alert(restart: true, playSfx: false);
				return true;
			}
			return false;
		}
	}

	private bool ProximityExplodeCheck()
	{
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		if (cantExplodeTimer > 0f)
		{
			return false;
		}
		bool result = false;
		Collider collider = base.Collider;
		base.Collider = detectRadius;
		Player player;
		if ((player = CollideFirst<Player>()) != null && player.CenterY >= base.Y + collider.Bottom - 4f && !base.Scene.CollideCheck<Solid>(Position, player.Center))
		{
			result = true;
		}
		base.Collider = collider;
		return result;
	}

	private bool AlertedCheck()
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity != null)
		{
			Vector2 val = entity.Center - base.Center;
			return val.Length() < 60f;
		}
		return false;
	}

	private void Alert(bool restart, bool playSfx)
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		if (sprite.CurrentAnimationID == "idle")
		{
			if (playSfx)
			{
				Audio.Play("event:/new_content/game/10_farewell/puffer_expand", Position);
			}
			sprite.Play("alert");
			inflateWiggler.Start();
		}
		else if (restart && playSfx)
		{
			Audio.Play("event:/new_content/game/10_farewell/puffer_expand", Position);
		}
		alertTimer = 2f;
	}

	private void OnPlayer(Player player)
	{
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		if (state == States.Gone || !(cantExplodeTimer <= 0f))
		{
			return;
		}
		if (cannotHitTimer <= 0f)
		{
			if (player.Bottom > lastSpeedPosition.Y + 3f)
			{
				Explode();
				GotoGone();
			}
			else
			{
				player.Bounce(base.Top);
				GotoHit(player.Center);
				MoveToX(anchorPosition.X);
				idleSine.Reset();
				anchorPosition = (lastSinePosition = Position);
				eyeSpin = 1f;
			}
		}
		cannotHitTimer = 0.1f;
	}
}
