using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Bumper : Entity
{
	public static ParticleType P_Ambience;

	public static ParticleType P_Launch;

	public static ParticleType P_FireAmbience;

	public static ParticleType P_FireHit;

	private const float RespawnTime = 0.6f;

	private const float MoveCycleTime = 1.8181819f;

	private const float SineCycleFreq = 0.44f;

	private Sprite sprite;

	private Sprite spriteEvil;

	private VertexLight light;

	private BloomPoint bloom;

	private Vector2? node;

	private bool goBack;

	private Vector2 anchor;

	private SineWave sine;

	private float respawnTimer;

	private bool fireMode;

	private Wiggler hitWiggler;

	private Vector2 hitDir;

	public Bumper(Vector2 position, Vector2? node)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		base.Collider = new Circle(12f);
		Add(new PlayerCollider(OnPlayer));
		Add(sine = new SineWave(0.44f).Randomize());
		Add(sprite = GFX.SpriteBank.Create("bumper"));
		Add(spriteEvil = GFX.SpriteBank.Create("bumper_evil"));
		spriteEvil.Visible = false;
		Add(light = new VertexLight(Color.Teal, 1f, 16, 32));
		Add(bloom = new BloomPoint(0.5f, 16f));
		this.node = node;
		anchor = Position;
		if (node.HasValue)
		{
			Vector2 start = Position;
			Vector2 end = node.Value;
			Tween tween = Tween.Create(Tween.TweenMode.Looping, Ease.CubeInOut, 1.8181819f, start: true);
			tween.OnUpdate = delegate(Tween t)
			{
				//IL_0037: Unknown result type (might be due to invalid IL or missing references)
				//IL_003d: Unknown result type (might be due to invalid IL or missing references)
				//IL_0048: Unknown result type (might be due to invalid IL or missing references)
				//IL_004d: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Unknown result type (might be due to invalid IL or missing references)
				//IL_001a: Unknown result type (might be due to invalid IL or missing references)
				//IL_0025: Unknown result type (might be due to invalid IL or missing references)
				//IL_002a: Unknown result type (might be due to invalid IL or missing references)
				if (goBack)
				{
					anchor = Vector2.Lerp(end, start, t.Eased);
				}
				else
				{
					anchor = Vector2.Lerp(start, end, t.Eased);
				}
			};
			tween.OnComplete = delegate
			{
				goBack = !goBack;
			};
			Add(tween);
		}
		UpdatePosition();
		Add(hitWiggler = Wiggler.Create(1.2f, 2f, delegate
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_0026: Unknown result type (might be due to invalid IL or missing references)
			spriteEvil.Position = hitDir * hitWiggler.Value * 8f;
		}));
		Add(new CoreModeListener(OnChangeMode));
	}

	public Bumper(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.FirstNodeNullable(offset))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_000e: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		base.Added(scene);
		fireMode = SceneAs<Level>().CoreMode == Session.CoreModes.Hot;
		spriteEvil.Visible = fireMode;
		sprite.Visible = !fireMode;
	}

	private void OnChangeMode(Session.CoreModes coreMode)
	{
		fireMode = coreMode == Session.CoreModes.Hot;
		spriteEvil.Visible = fireMode;
		sprite.Visible = !fireMode;
	}

	private void UpdatePosition()
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		Position = anchor + new Vector2(sine.Value * 3f, sine.ValueOverTwo * 2f);
	}

	public override void Update()
	{
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (respawnTimer > 0f)
		{
			respawnTimer -= Engine.DeltaTime;
			if (respawnTimer <= 0f)
			{
				light.Visible = true;
				bloom.Visible = true;
				sprite.Play("on");
				spriteEvil.Play("on");
				if (!fireMode)
				{
					Audio.Play("event:/game/06_reflection/pinballbumper_reset", Position);
				}
			}
		}
		else if (base.Scene.OnInterval(0.05f))
		{
			float num = Calc.Random.NextAngle();
			ParticleType type = (fireMode ? P_FireAmbience : P_Ambience);
			float direction = (fireMode ? (-(float)Math.PI / 2f) : num);
			float length = (fireMode ? 12 : 8);
			SceneAs<Level>().Particles.Emit(type, 1, base.Center + Calc.AngleToVector(num, length), Vector2.One * 2f, direction);
		}
		UpdatePosition();
	}

	private void OnPlayer(Player player)
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		//IL_011c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_017b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01af: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d3: Unknown result type (might be due to invalid IL or missing references)
		if (fireMode)
		{
			if (!SaveData.Instance.Assists.Invincible)
			{
				Vector2 val = (player.Center - base.Center).SafeNormalize();
				hitDir = -val;
				hitWiggler.Start();
				Audio.Play("event:/game/09_core/hotpinball_activate", Position);
				respawnTimer = 0.6f;
				player.Die(val);
				SceneAs<Level>().Particles.Emit(P_FireHit, 12, base.Center + val * 12f, Vector2.One * 3f, val.Angle());
			}
		}
		else if (respawnTimer <= 0f)
		{
			if ((base.Scene as Level).Session.Area.ID == 9)
			{
				Audio.Play("event:/game/09_core/pinballbumper_hit", Position);
			}
			else
			{
				Audio.Play("event:/game/06_reflection/pinballbumper_hit", Position);
			}
			respawnTimer = 0.6f;
			Vector2 val2 = player.ExplodeLaunch(Position, snapUp: false);
			sprite.Play("hit", restart: true);
			spriteEvil.Play("hit", restart: true);
			light.Visible = false;
			bloom.Visible = false;
			SceneAs<Level>().DirectionalShake(val2, 0.15f);
			SceneAs<Level>().Displacement.AddBurst(base.Center, 0.3f, 8f, 32f, 0.8f);
			SceneAs<Level>().Particles.Emit(P_Launch, 12, base.Center + val2 * 12f, Vector2.One * 3f, val2.Angle());
		}
	}
}
