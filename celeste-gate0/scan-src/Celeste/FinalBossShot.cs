using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Pooled]
[Tracked(false)]
public class FinalBossShot : Entity
{
	public enum ShotPatterns
	{
		Single,
		Double,
		Triple
	}

	public static ParticleType P_Trail;

	private const float MoveSpeed = 100f;

	private const float CantKillTime = 0.15f;

	private const float AppearTime = 0.1f;

	private FinalBoss boss;

	private Level level;

	private Vector2 speed;

	private float particleDir;

	private Vector2 anchor;

	private Vector2 perp;

	private Player target;

	private Vector2 targetPt;

	private float angleOffset;

	private bool dead;

	private float cantKillTimer;

	private float appearTimer;

	private bool hasBeenInCamera;

	private SineWave sine;

	private float sineMult;

	private Sprite sprite;

	public FinalBossShot()
		: base(Vector2.Zero)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		Add(sprite = GFX.SpriteBank.Create("badeline_projectile"));
		base.Collider = new Hitbox(4f, 4f, -2f, -2f);
		Add(new PlayerCollider(OnPlayer));
		base.Depth = -1000000;
		Add(sine = new SineWave(1.4f));
	}

	public FinalBossShot Init(FinalBoss boss, Player target, float angleOffset = 0f)
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		this.boss = boss;
		anchor = (Position = boss.Center);
		this.target = target;
		this.angleOffset = angleOffset;
		dead = (hasBeenInCamera = false);
		cantKillTimer = 0.15f;
		appearTimer = 0.1f;
		sine.Reset();
		sineMult = 0f;
		sprite.Play("charge", restart: true);
		InitSpeed();
		return this;
	}

	public FinalBossShot Init(FinalBoss boss, Vector2 target)
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		this.boss = boss;
		anchor = (Position = boss.Center);
		this.target = null;
		angleOffset = 0f;
		targetPt = target;
		dead = (hasBeenInCamera = false);
		cantKillTimer = 0.15f;
		appearTimer = 0.1f;
		sine.Reset();
		sineMult = 0f;
		sprite.Play("charge", restart: true);
		InitSpeed();
		return this;
	}

	private void InitSpeed()
	{
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		if (target != null)
		{
			speed = (target.Center - base.Center).SafeNormalize(100f);
		}
		else
		{
			speed = (targetPt - base.Center).SafeNormalize(100f);
		}
		if (angleOffset != 0f)
		{
			speed = speed.Rotate(angleOffset);
		}
		perp = speed.Perpendicular().SafeNormalize();
		particleDir = (-speed).Angle();
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		level = SceneAs<Level>();
		if (boss.Moving)
		{
			RemoveSelf();
		}
	}

	public override void Removed(Scene scene)
	{
		base.Removed(scene);
		level = null;
	}

	public override void Update()
	{
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_0145: Unknown result type (might be due to invalid IL or missing references)
		//IL_014a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0154: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (appearTimer > 0f)
		{
			Position = (anchor = boss.ShotOrigin);
			appearTimer -= Engine.DeltaTime;
			return;
		}
		if (cantKillTimer > 0f)
		{
			cantKillTimer -= Engine.DeltaTime;
		}
		anchor += speed * Engine.DeltaTime;
		Position = anchor + perp * sineMult * sine.Value * 3f;
		sineMult = Calc.Approach(sineMult, 1f, 2f * Engine.DeltaTime);
		if (!dead)
		{
			bool flag = level.IsInCamera(Position, 8f);
			if (flag && !hasBeenInCamera)
			{
				hasBeenInCamera = true;
			}
			else if (!flag && hasBeenInCamera)
			{
				Destroy();
			}
			if (base.Scene.OnInterval(0.04f))
			{
				level.ParticlesFG.Emit(P_Trail, 1, base.Center, Vector2.One * 2f, particleDir);
			}
		}
	}

	public override void Render()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00db: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		Color color = sprite.Color;
		Vector2 position = sprite.Position;
		sprite.Color = Color.Black;
		sprite.Position = position + new Vector2(-1f, 0f);
		sprite.Render();
		sprite.Position = position + new Vector2(1f, 0f);
		sprite.Render();
		sprite.Position = position + new Vector2(0f, -1f);
		sprite.Render();
		sprite.Position = position + new Vector2(0f, 1f);
		sprite.Render();
		sprite.Color = color;
		sprite.Position = position;
		base.Render();
	}

	public void Destroy()
	{
		dead = true;
		RemoveSelf();
	}

	private void OnPlayer(Player player)
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		if (!dead)
		{
			if (cantKillTimer > 0f)
			{
				Destroy();
			}
			else
			{
				player.Die((player.Center - Position).SafeNormalize());
			}
		}
	}
}
