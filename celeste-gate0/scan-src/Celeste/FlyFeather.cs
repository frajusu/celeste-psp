using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class FlyFeather : Entity
{
	public static ParticleType P_Collect;

	public static ParticleType P_Boost;

	public static ParticleType P_Flying;

	public static ParticleType P_Respawn;

	private const float RespawnTime = 3f;

	private Sprite sprite;

	private Image outline;

	private Wiggler wiggler;

	private BloomPoint bloom;

	private VertexLight light;

	private Level level;

	private SineWave sine;

	private bool shielded;

	private bool singleUse;

	private Wiggler shieldRadiusWiggle;

	private Wiggler moveWiggle;

	private Vector2 moveWiggleDir;

	private float respawnTimer;

	public FlyFeather(Vector2 position, bool shielded, bool singleUse)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		this.shielded = shielded;
		this.singleUse = singleUse;
		base.Collider = new Hitbox(20f, 20f, -10f, -10f);
		Add(new PlayerCollider(OnPlayer));
		Add(sprite = GFX.SpriteBank.Create("flyFeather"));
		Add(wiggler = Wiggler.Create(1f, 4f, delegate(float v)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			sprite.Scale = Vector2.One * (1f + v * 0.2f);
		}));
		Add(bloom = new BloomPoint(0.5f, 20f));
		Add(light = new VertexLight(Color.White, 1f, 16, 48));
		Add(sine = new SineWave(0.6f).Randomize());
		Add(outline = new Image(GFX.Game["objects/flyFeather/outline"]));
		outline.CenterOrigin();
		outline.Visible = false;
		shieldRadiusWiggle = Wiggler.Create(0.5f, 4f);
		Add(shieldRadiusWiggle);
		moveWiggle = Wiggler.Create(0.8f, 2f);
		moveWiggle.StartZero = true;
		Add(moveWiggle);
		UpdateY();
	}

	public FlyFeather(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Bool("shielded"), data.Bool("singleUse"))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		base.Added(scene);
		level = SceneAs<Level>();
	}

	public override void Update()
	{
		base.Update();
		if (respawnTimer > 0f)
		{
			respawnTimer -= Engine.DeltaTime;
			if (respawnTimer <= 0f)
			{
				Respawn();
			}
		}
		UpdateY();
		light.Alpha = Calc.Approach(light.Alpha, sprite.Visible ? 1f : 0f, 4f * Engine.DeltaTime);
		bloom.Alpha = light.Alpha * 0.8f;
	}

	public override void Render()
	{
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		base.Render();
		if (shielded && sprite.Visible)
		{
			Draw.Circle(Position + sprite.Position, 10f - shieldRadiusWiggle.Value * 2f, Color.White, 3);
		}
	}

	private void Respawn()
	{
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		if (!Collidable)
		{
			outline.Visible = false;
			Collidable = true;
			sprite.Visible = true;
			wiggler.Start();
			Audio.Play("event:/game/06_reflection/feather_reappear", Position);
			level.ParticlesFG.Emit(P_Respawn, 16, Position, Vector2.One * 2f);
		}
	}

	private void UpdateY()
	{
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		sprite.X = 0f;
		Sprite obj = sprite;
		float y = (bloom.Y = sine.Value * 2f);
		obj.Y = y;
		Sprite obj2 = sprite;
		obj2.Position += moveWiggleDir * moveWiggle.Value * -8f;
	}

	private void OnPlayer(Player player)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		Vector2 speed = player.Speed;
		if (shielded && !player.DashAttacking)
		{
			player.PointBounce(base.Center);
			moveWiggle.Start();
			shieldRadiusWiggle.Start();
			moveWiggleDir = (base.Center - player.Center).SafeNormalize(Vector2.UnitY);
			Audio.Play("event:/game/06_reflection/feather_bubble_bounce", Position);
			Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
			return;
		}
		bool flag = player.StateMachine.State == 19;
		if (player.StartStarFly())
		{
			if (!flag)
			{
				Audio.Play(shielded ? "event:/game/06_reflection/feather_bubble_get" : "event:/game/06_reflection/feather_get", Position);
			}
			else
			{
				Audio.Play(shielded ? "event:/game/06_reflection/feather_bubble_renew" : "event:/game/06_reflection/feather_renew", Position);
			}
			Collidable = false;
			Add(new Coroutine(CollectRoutine(player, speed)));
			if (!singleUse)
			{
				outline.Visible = true;
				respawnTimer = 3f;
			}
		}
	}

	private IEnumerator CollectRoutine(Player player, Vector2 playerSpeed)
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		level.Shake();
		sprite.Visible = false;
		yield return 0.05f;
		float direction = ((!(playerSpeed != Vector2.Zero)) ? (Position - player.Center).Angle() : playerSpeed.Angle());
		level.ParticlesFG.Emit(P_Collect, 10, Position, Vector2.One * 6f);
		SlashFx.Burst(Position, direction);
	}
}
