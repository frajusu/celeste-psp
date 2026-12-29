using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class FakeHeart : Entity
{
	private const float RespawnTime = 3f;

	private Sprite sprite;

	private ParticleType shineParticle;

	public Wiggler ScaleWiggler;

	private Wiggler moveWiggler;

	private Vector2 moveWiggleDir;

	private BloomPoint bloom;

	private VertexLight light;

	private HoldableCollider crystalCollider;

	private float timer;

	private float bounceSfxDelay;

	private float respawnTimer;

	public FakeHeart(Vector2 position)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		Add(crystalCollider = new HoldableCollider(OnHoldable));
		Add(new MirrorReflection());
	}

	public FakeHeart(EntityData data, Vector2 offset)
		: this(data.Position + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Awake(Scene scene)
	{
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_011d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_012a: Unknown result type (might be due to invalid IL or missing references)
		//IL_012c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0136: Unknown result type (might be due to invalid IL or missing references)
		//IL_013b: Unknown result type (might be due to invalid IL or missing references)
		//IL_013f: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		AreaMode areaMode = Calc.Random.Choose(AreaMode.Normal, AreaMode.BSide, AreaMode.CSide);
		Add(sprite = GFX.SpriteBank.Create("heartgem" + (int)areaMode));
		sprite.Play("spin");
		sprite.OnLoop = delegate(string anim)
		{
			//IL_001b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0042: Unknown result type (might be due to invalid IL or missing references)
			if (Visible && anim == "spin")
			{
				Audio.Play("event:/game/general/crystalheart_pulse", Position);
				ScaleWiggler.Start();
				(base.Scene as Level).Displacement.AddBurst(Position, 0.35f, 8f, 48f, 0.25f);
			}
		};
		base.Collider = new Hitbox(16f, 16f, -8f, -8f);
		Add(new PlayerCollider(OnPlayer));
		Add(ScaleWiggler = Wiggler.Create(0.5f, 4f, delegate(float f)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			sprite.Scale = Vector2.One * (1f + f * 0.25f);
		}));
		Add(bloom = new BloomPoint(0.75f, 16f));
		Color val;
		switch (areaMode)
		{
		case AreaMode.Normal:
			val = Color.Aqua;
			shineParticle = HeartGem.P_BlueShine;
			break;
		case AreaMode.BSide:
			val = Color.Red;
			shineParticle = HeartGem.P_RedShine;
			break;
		default:
			val = Color.Gold;
			shineParticle = HeartGem.P_GoldShine;
			break;
		}
		val = Color.Lerp(val, Color.White, 0.5f);
		Add(light = new VertexLight(val, 1f, 32, 64));
		moveWiggler = Wiggler.Create(0.8f, 2f);
		moveWiggler.StartZero = true;
		Add(moveWiggler);
	}

	public override void Update()
	{
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		bounceSfxDelay -= Engine.DeltaTime;
		timer += Engine.DeltaTime;
		sprite.Position = Vector2.UnitY * (float)Math.Sin(timer * 2f) * 2f + moveWiggleDir * moveWiggler.Value * -8f;
		if (respawnTimer > 0f)
		{
			respawnTimer -= Engine.DeltaTime;
			if (respawnTimer <= 0f)
			{
				Collidable = (Visible = true);
				ScaleWiggler.Start();
			}
		}
		base.Update();
		if (Visible && base.Scene.OnInterval(0.1f))
		{
			SceneAs<Level>().Particles.Emit(shineParticle, 1, base.Center, Vector2.One * 8f);
		}
	}

	public void OnHoldable(Holdable h)
	{
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (Visible && h.Dangerous(crystalCollider))
		{
			Collect(entity, h.GetSpeed().Angle());
		}
	}

	public void OnPlayer(Player player)
	{
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		if (!Visible || (base.Scene as Level).Frozen)
		{
			return;
		}
		if (player.DashAttacking)
		{
			Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
			Collect(player, player.Speed.Angle());
			return;
		}
		if (bounceSfxDelay <= 0f)
		{
			Audio.Play("event:/game/general/crystalheart_bounce", Position);
			bounceSfxDelay = 0.1f;
		}
		player.PointBounce(base.Center);
		moveWiggler.Start();
		ScaleWiggler.Start();
		moveWiggleDir = (base.Center - player.Center).SafeNormalize(Vector2.UnitY);
		Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
	}

	private void Collect(Player player, float angle)
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		if (Collidable)
		{
			Collidable = (Visible = false);
			respawnTimer = 3f;
			Celeste.Freeze(0.05f);
			SceneAs<Level>().Shake();
			SlashFx.Burst(Position, angle);
			player?.RefillDash();
		}
	}
}
