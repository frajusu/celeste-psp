using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class LightningBreakerBox : Solid
{
	public static ParticleType P_Smash;

	public static ParticleType P_Sparks;

	private Sprite sprite;

	private SineWave sine;

	private Vector2 start;

	private float sink;

	private int health = 2;

	private bool flag;

	private float shakeCounter;

	private string music;

	private int musicProgress = -1;

	private bool musicStoreInSession;

	private Vector2 bounceDir;

	private Wiggler bounce;

	private Shaker shaker;

	private bool makeSparks;

	private bool smashParticles;

	private Coroutine pulseRoutine;

	private SoundSource firstHitSfx;

	private bool spikesLeft;

	private bool spikesRight;

	private bool spikesUp;

	private bool spikesDown;

	public LightningBreakerBox(Vector2 position, bool flipX)
		: base(position, 32f, 32f, safe: true)
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		SurfaceSoundIndex = 9;
		start = Position;
		sprite = GFX.SpriteBank.Create("breakerBox");
		Sprite obj = sprite;
		obj.OnLastFrame = (Action<string>)Delegate.Combine(obj.OnLastFrame, (Action<string>)delegate(string anim)
		{
			if (anim == "break")
			{
				Visible = false;
			}
			else if (anim == "open")
			{
				makeSparks = true;
			}
		});
		sprite.Position = new Vector2(base.Width, base.Height) / 2f;
		sprite.FlipX = flipX;
		Add(sprite);
		sine = new SineWave(0.5f);
		Add(sine);
		bounce = Wiggler.Create(1f, 0.5f);
		bounce.StartZero = false;
		Add(bounce);
		Add(shaker = new Shaker(on: false));
		OnDashCollide = Dashed;
	}

	public LightningBreakerBox(EntityData e, Vector2 levelOffset)
		: this(e.Position + levelOffset, e.Bool("flipX"))
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		flag = e.Bool("flag");
		music = e.Attr("music", null);
		musicProgress = e.Int("music_progress", -1);
		musicStoreInSession = e.Bool("music_session");
	}

	public override void Awake(Scene scene)
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		spikesUp = CollideCheck<Spikes>(Position - Vector2.UnitY);
		spikesDown = CollideCheck<Spikes>(Position + Vector2.UnitY);
		spikesLeft = CollideCheck<Spikes>(Position - Vector2.UnitX);
		spikesRight = CollideCheck<Spikes>(Position + Vector2.UnitX);
	}

	public DashCollisionResults Dashed(Player player, Vector2 dir)
	{
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_0142: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		if (!SaveData.Instance.Assists.Invincible)
		{
			if (dir == Vector2.UnitX && spikesLeft)
			{
				return DashCollisionResults.NormalCollision;
			}
			if (dir == -Vector2.UnitX && spikesRight)
			{
				return DashCollisionResults.NormalCollision;
			}
			if (dir == Vector2.UnitY && spikesUp)
			{
				return DashCollisionResults.NormalCollision;
			}
			if (dir == -Vector2.UnitY && spikesDown)
			{
				return DashCollisionResults.NormalCollision;
			}
		}
		(base.Scene as Level).DirectionalShake(dir);
		sprite.Scale = new Vector2(1f + Math.Abs(dir.Y) * 0.4f - Math.Abs(dir.X) * 0.4f, 1f + Math.Abs(dir.X) * 0.4f - Math.Abs(dir.Y) * 0.4f);
		health--;
		if (health > 0)
		{
			Add(firstHitSfx = new SoundSource("event:/new_content/game/10_farewell/fusebox_hit_1"));
			Celeste.Freeze(0.1f);
			shakeCounter = 0.2f;
			shaker.On = true;
			bounceDir = dir;
			bounce.Start();
			smashParticles = true;
			Pulse();
			Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
		}
		else
		{
			if (firstHitSfx != null)
			{
				firstHitSfx.Stop();
			}
			Audio.Play("event:/new_content/game/10_farewell/fusebox_hit_2", Position);
			Celeste.Freeze(0.2f);
			player.RefillDash();
			Break();
			Input.Rumble(RumbleStrength.Strong, RumbleLength.Long);
			SmashParticles(dir.Perpendicular());
			SmashParticles(-dir.Perpendicular());
		}
		return DashCollisionResults.Rebound;
	}

	private void SmashParticles(Vector2 dir)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0195: Unknown result type (might be due to invalid IL or missing references)
		//IL_0196: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_013a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0144: Unknown result type (might be due to invalid IL or missing references)
		//IL_0149: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_014f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0160: Unknown result type (might be due to invalid IL or missing references)
		//IL_016a: Unknown result type (might be due to invalid IL or missing references)
		//IL_016f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0116: Unknown result type (might be due to invalid IL or missing references)
		//IL_011b: Unknown result type (might be due to invalid IL or missing references)
		float direction;
		Vector2 position;
		Vector2 positionRange;
		int num;
		if (dir == Vector2.UnitX)
		{
			direction = 0f;
			position = base.CenterRight - Vector2.UnitX * 12f;
			positionRange = Vector2.UnitY * (base.Height - 6f) * 0.5f;
			num = (int)(base.Height / 8f) * 4;
		}
		else if (dir == -Vector2.UnitX)
		{
			direction = (float)Math.PI;
			position = base.CenterLeft + Vector2.UnitX * 12f;
			positionRange = Vector2.UnitY * (base.Height - 6f) * 0.5f;
			num = (int)(base.Height / 8f) * 4;
		}
		else if (dir == Vector2.UnitY)
		{
			direction = (float)Math.PI / 2f;
			position = base.BottomCenter - Vector2.UnitY * 12f;
			positionRange = Vector2.UnitX * (base.Width - 6f) * 0.5f;
			num = (int)(base.Width / 8f) * 4;
		}
		else
		{
			direction = -(float)Math.PI / 2f;
			position = base.TopCenter + Vector2.UnitY * 12f;
			positionRange = Vector2.UnitX * (base.Width - 6f) * 0.5f;
			num = (int)(base.Width / 8f) * 4;
		}
		num += 2;
		SceneAs<Level>().Particles.Emit(P_Smash, num, position, positionRange, direction);
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		if (flag && (base.Scene as Level).Session.GetFlag("disable_lightning"))
		{
			RemoveSelf();
		}
	}

	public override void Update()
	{
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0225: Unknown result type (might be due to invalid IL or missing references)
		//IL_022a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_0106: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0145: Unknown result type (might be due to invalid IL or missing references)
		//IL_0152: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_0161: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0179: Unknown result type (might be due to invalid IL or missing references)
		//IL_0195: Unknown result type (might be due to invalid IL or missing references)
		//IL_019a: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b0: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (makeSparks && base.Scene.OnInterval(0.03f))
		{
			SceneAs<Level>().ParticlesFG.Emit(P_Sparks, 1, base.Center, Vector2.One * 12f);
		}
		if (shakeCounter > 0f)
		{
			shakeCounter -= Engine.DeltaTime;
			if (shakeCounter <= 0f)
			{
				shaker.On = false;
				sprite.Scale = Vector2.One * 1.2f;
				sprite.Play("open");
			}
		}
		if (Collidable)
		{
			bool flag = HasPlayerRider();
			sink = Calc.Approach(sink, flag ? 1 : 0, 2f * Engine.DeltaTime);
			sine.Rate = MathHelper.Lerp(1f, 0.5f, sink);
			Vector2 val = start;
			val.Y += sink * 6f + sine.Value * MathHelper.Lerp(4f, 2f, sink);
			val += bounce.Value * bounceDir * 12f;
			MoveToX(val.X);
			MoveToY(val.Y);
			if (smashParticles)
			{
				smashParticles = false;
				SmashParticles(bounceDir.Perpendicular());
				SmashParticles(-bounceDir.Perpendicular());
			}
		}
		sprite.Scale.X = Calc.Approach(sprite.Scale.X, 1f, Engine.DeltaTime * 4f);
		sprite.Scale.Y = Calc.Approach(sprite.Scale.Y, 1f, Engine.DeltaTime * 4f);
		LiftSpeed = Vector2.Zero;
	}

	public override void Render()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = sprite.Position;
		Sprite obj = sprite;
		obj.Position += shaker.Value;
		base.Render();
		sprite.Position = position;
	}

	private void Pulse()
	{
		pulseRoutine = new Coroutine(Lightning.PulseRoutine(SceneAs<Level>()));
		Add(pulseRoutine);
	}

	private void Break()
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		Session session = (base.Scene as Level).Session;
		RumbleTrigger.ManuallyTrigger(base.Center.X, 1.2f);
		base.Tag = Tags.Persistent;
		shakeCounter = 0f;
		shaker.On = false;
		sprite.Play("break");
		Collidable = false;
		DestroyStaticMovers();
		if (flag)
		{
			session.SetFlag("disable_lightning");
		}
		if (musicStoreInSession)
		{
			if (!string.IsNullOrEmpty(music))
			{
				session.Audio.Music.Event = SFX.EventnameByHandle(music);
			}
			if (musicProgress >= 0)
			{
				session.Audio.Music.SetProgress(musicProgress);
			}
			session.Audio.Apply();
		}
		else
		{
			if (!string.IsNullOrEmpty(music))
			{
				Audio.SetMusic(SFX.EventnameByHandle(music), startPlaying: false);
			}
			if (musicProgress >= 0)
			{
				Audio.SetMusicParam("progress", musicProgress);
			}
			if (!string.IsNullOrEmpty(music) && Audio.CurrentMusicEventInstance != null)
			{
				Audio.CurrentMusicEventInstance.start();
			}
		}
		if (pulseRoutine != null)
		{
			pulseRoutine.Active = false;
		}
		Add(new Coroutine(Lightning.RemoveRoutine(SceneAs<Level>(), base.RemoveSelf)));
	}
}
