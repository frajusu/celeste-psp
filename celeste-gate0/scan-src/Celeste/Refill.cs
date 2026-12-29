using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Refill : Entity
{
	public static ParticleType P_Shatter;

	public static ParticleType P_Regen;

	public static ParticleType P_Glow;

	public static ParticleType P_ShatterTwo;

	public static ParticleType P_RegenTwo;

	public static ParticleType P_GlowTwo;

	private Sprite sprite;

	private Sprite flash;

	private Image outline;

	private Wiggler wiggler;

	private BloomPoint bloom;

	private VertexLight light;

	private Level level;

	private SineWave sine;

	private bool twoDashes;

	private bool oneUse;

	private ParticleType p_shatter;

	private ParticleType p_regen;

	private ParticleType p_glow;

	private float respawnTimer;

	public Refill(Vector2 position, bool twoDashes, bool oneUse)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f7: Unknown result type (might be due to invalid IL or missing references)
		base.Collider = new Hitbox(16f, 16f, -8f, -8f);
		Add(new PlayerCollider(OnPlayer));
		this.twoDashes = twoDashes;
		this.oneUse = oneUse;
		string text;
		if (twoDashes)
		{
			text = "objects/refillTwo/";
			p_shatter = P_ShatterTwo;
			p_regen = P_RegenTwo;
			p_glow = P_GlowTwo;
		}
		else
		{
			text = "objects/refill/";
			p_shatter = P_Shatter;
			p_regen = P_Regen;
			p_glow = P_Glow;
		}
		Add(outline = new Image(GFX.Game[text + "outline"]));
		outline.CenterOrigin();
		outline.Visible = false;
		Add(sprite = new Sprite(GFX.Game, text + "idle"));
		sprite.AddLoop("idle", "", 0.1f);
		sprite.Play("idle");
		sprite.CenterOrigin();
		Add(flash = new Sprite(GFX.Game, text + "flash"));
		flash.Add("flash", "", 0.05f);
		flash.OnFinish = delegate
		{
			flash.Visible = false;
		};
		flash.CenterOrigin();
		Add(wiggler = Wiggler.Create(1f, 4f, delegate(float v)
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_001e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			//IL_002b: Unknown result type (might be due to invalid IL or missing references)
			sprite.Scale = (flash.Scale = Vector2.One * (1f + v * 0.2f));
		}));
		Add(new MirrorReflection());
		Add(bloom = new BloomPoint(0.8f, 16f));
		Add(light = new VertexLight(Color.White, 1f, 16, 48));
		Add(sine = new SineWave(0.6f));
		sine.Randomize();
		UpdateY();
		base.Depth = -100;
	}

	public Refill(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Bool("twoDash"), data.Bool("oneUse"))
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
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (respawnTimer > 0f)
		{
			respawnTimer -= Engine.DeltaTime;
			if (respawnTimer <= 0f)
			{
				Respawn();
			}
		}
		else if (base.Scene.OnInterval(0.1f))
		{
			level.ParticlesFG.Emit(p_glow, 1, Position, Vector2.One * 5f);
		}
		UpdateY();
		light.Alpha = Calc.Approach(light.Alpha, sprite.Visible ? 1f : 0f, 4f * Engine.DeltaTime);
		bloom.Alpha = light.Alpha * 0.8f;
		if (base.Scene.OnInterval(2f) && sprite.Visible)
		{
			flash.Play("flash", restart: true);
			flash.Visible = true;
		}
	}

	private void Respawn()
	{
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		if (!Collidable)
		{
			Collidable = true;
			sprite.Visible = true;
			outline.Visible = false;
			base.Depth = -100;
			wiggler.Start();
			Audio.Play(twoDashes ? "event:/new_content/game/10_farewell/pinkdiamond_return" : "event:/game/general/diamond_return", Position);
			level.ParticlesFG.Emit(p_regen, 16, Position, Vector2.One * 2f);
		}
	}

	private void UpdateY()
	{
		Sprite obj = flash;
		Sprite obj2 = sprite;
		float num2 = (bloom.Y = sine.Value * 2f);
		float y = (obj2.Y = num2);
		obj.Y = y;
	}

	public override void Render()
	{
		if (sprite.Visible)
		{
			sprite.DrawOutline();
		}
		base.Render();
	}

	private void OnPlayer(Player player)
	{
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		if (player.UseRefill(twoDashes))
		{
			Audio.Play(twoDashes ? "event:/new_content/game/10_farewell/pinkdiamond_touch" : "event:/game/general/diamond_touch", Position);
			Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
			Collidable = false;
			Add(new Coroutine(RefillRoutine(player)));
			respawnTimer = 2.5f;
		}
	}

	private IEnumerator RefillRoutine(Player player)
	{
		Celeste.Freeze(0.05f);
		yield return null;
		level.Shake();
		Sprite obj = sprite;
		Sprite obj2 = flash;
		bool visible = false;
		obj2.Visible = false;
		obj.Visible = visible;
		if (!oneUse)
		{
			outline.Visible = true;
		}
		base.Depth = 8999;
		yield return 0.05f;
		float num = player.Speed.Angle();
		level.ParticlesFG.Emit(p_shatter, 5, Position, Vector2.One * 4f, num - (float)Math.PI / 2f);
		level.ParticlesFG.Emit(p_shatter, 5, Position, Vector2.One * 4f, num + (float)Math.PI / 2f);
		SlashFx.Burst(Position, num);
		if (oneUse)
		{
			RemoveSelf();
		}
	}
}
