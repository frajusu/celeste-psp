using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class BadelineOldsite : Entity
{
	public static ParticleType P_Vanish;

	public static readonly Color HairColor = Calc.HexToColor("9B3FB5");

	public PlayerSprite Sprite;

	public PlayerHair Hair;

	private LightOcclude occlude;

	private bool ignorePlayerAnim;

	private int index;

	private Player player;

	private bool following;

	private float followBehindTime;

	private float followBehindIndexDelay;

	public bool Hovering;

	private float hoveringTimer;

	private Dictionary<string, SoundSource> loopingSounds = new Dictionary<string, SoundSource>();

	private List<SoundSource> inactiveLoopingSounds = new List<SoundSource>();

	public BadelineOldsite(Vector2 position, int index)
		: base(position)
	{
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		this.index = index;
		base.Depth = -1;
		base.Collider = new Hitbox(6f, 6f, -3f, -7f);
		Collidable = false;
		Sprite = new PlayerSprite(PlayerSpriteMode.Badeline);
		Sprite.Play("fallSlow", restart: true);
		Hair = new PlayerHair(Sprite);
		Hair.Color = Color.Lerp(HairColor, Color.White, (float)index / 6f);
		Hair.Border = Color.Black;
		Add(Hair);
		Add(Sprite);
		Visible = false;
		followBehindTime = 1.55f;
		followBehindIndexDelay = 0.4f * (float)index;
		Add(new PlayerCollider(OnPlayer));
	}

	public BadelineOldsite(EntityData data, Vector2 offset, int index)
		: this(data.Position + offset, index)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		base.Added(scene);
		Session session = SceneAs<Level>().Session;
		if (session.GetLevelFlag("11") && session.Area.Mode == AreaMode.Normal)
		{
			RemoveSelf();
		}
		else if (!session.GetLevelFlag("3") && session.Area.Mode == AreaMode.Normal)
		{
			RemoveSelf();
		}
		else if (!session.GetFlag("evil_maddy_intro") && session.Level == "3" && session.Area.Mode == AreaMode.Normal)
		{
			Hovering = false;
			Visible = true;
			Hair.Visible = false;
			Sprite.Play("pretendDead");
			if (session.Area.Mode == AreaMode.Normal)
			{
				session.Audio.Music.Event = null;
				session.Audio.Apply();
			}
			base.Scene.Add(new CS02_BadelineIntro(this));
		}
		else
		{
			Add(new Coroutine(StartChasingRoutine(base.Scene as Level)));
		}
	}

	public IEnumerator StartChasingRoutine(Level level)
	{
		Hovering = true;
		while ((player = base.Scene.Tracker.GetEntity<Player>()) == null || player.JustRespawned)
		{
			yield return null;
		}
		Vector2 to = player.Position;
		yield return followBehindIndexDelay;
		if (!Visible)
		{
			PopIntoExistance(0.5f);
		}
		Sprite.Play("fallSlow");
		Hair.Visible = true;
		Hovering = false;
		if (level.Session.Area.Mode == AreaMode.Normal)
		{
			level.Session.Audio.Music.Event = "event:/music/lvl2/chase";
			level.Session.Audio.Apply();
		}
		yield return TweenToPlayer(to);
		Collidable = true;
		following = true;
		Add(occlude = new LightOcclude());
		if (level.Session.Level == "2")
		{
			Add(new Coroutine(StopChasing()));
		}
	}

	private IEnumerator TweenToPlayer(Vector2 to)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play("event:/char/badeline/level_entry", Position, "chaser_count", index);
		Vector2 from = Position;
		Tween tween = Tween.Create(Tween.TweenMode.Oneshot, Ease.CubeIn, followBehindTime - 0.1f, start: true);
		tween.OnUpdate = delegate(Tween t)
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			Position = Vector2.Lerp(from, to, t.Eased);
			if (to.X != from.X)
			{
				Sprite.Scale.X = Math.Abs(Sprite.Scale.X) * (float)Math.Sign(to.X - from.X);
			}
			Trail();
		};
		Add(tween);
		yield return tween.Duration;
	}

	private IEnumerator StopChasing()
	{
		Level level = SceneAs<Level>();
		int boundsRight = level.Bounds.X + 148;
		int boundsBottom = level.Bounds.Y + 168 + 184;
		while (base.X != (float)boundsRight || base.Y != (float)boundsBottom)
		{
			yield return null;
			if (base.X > (float)boundsRight)
			{
				base.X = boundsRight;
			}
			if (base.Y > (float)boundsBottom)
			{
				base.Y = boundsBottom;
			}
		}
		following = false;
		ignorePlayerAnim = true;
		Sprite.Play("laugh");
		Sprite.Scale.X = 1f;
		yield return 1f;
		Audio.Play("event:/char/badeline/disappear", Position);
		level.Displacement.AddBurst(base.Center, 0.5f, 24f, 96f, 0.4f);
		level.Particles.Emit(P_Vanish, 12, base.Center, Vector2.One * 6f);
		RemoveSelf();
	}

	public override void Update()
	{
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		Player.ChaserState chaseState;
		if (player != null && player.Dead)
		{
			Sprite.Play("laugh");
			Sprite.X = MathHelper.Sin(hoveringTimer) * 4f;
			Hovering = true;
			hoveringTimer += Engine.DeltaTime * 2f;
			base.Depth = -12500;
			foreach (KeyValuePair<string, SoundSource> loopingSound in loopingSounds)
			{
				loopingSound.Value.Stop();
			}
			Trail();
		}
		else if (following && player.GetChasePosition(base.Scene.TimeActive, followBehindTime + followBehindIndexDelay, out chaseState))
		{
			Position = Calc.Approach(Position, chaseState.Position, 500f * Engine.DeltaTime);
			if (!ignorePlayerAnim && chaseState.Animation != Sprite.CurrentAnimationID && chaseState.Animation != null && Sprite.Has(chaseState.Animation))
			{
				Sprite.Play(chaseState.Animation, restart: true);
			}
			if (!ignorePlayerAnim)
			{
				Sprite.Scale.X = Math.Abs(Sprite.Scale.X) * (float)chaseState.Facing;
			}
			for (int i = 0; i < chaseState.Sounds; i++)
			{
				if (chaseState[i].Action == Player.ChaserStateSound.Actions.Oneshot)
				{
					Audio.Play(chaseState[i].Event, Position, chaseState[i].Parameter, chaseState[i].ParameterValue, "chaser_count", index);
				}
				else if (chaseState[i].Action == Player.ChaserStateSound.Actions.Loop && !loopingSounds.ContainsKey(chaseState[i].Event))
				{
					SoundSource soundSource;
					if (inactiveLoopingSounds.Count > 0)
					{
						soundSource = inactiveLoopingSounds[0];
						inactiveLoopingSounds.RemoveAt(0);
					}
					else
					{
						Add(soundSource = new SoundSource());
					}
					soundSource.Play(chaseState[i].Event, "chaser_count", index);
					loopingSounds.Add(chaseState[i].Event, soundSource);
				}
				else if (chaseState[i].Action == Player.ChaserStateSound.Actions.Stop)
				{
					SoundSource value = null;
					if (loopingSounds.TryGetValue(chaseState[i].Event, out value))
					{
						value.Stop();
						loopingSounds.Remove(chaseState[i].Event);
						inactiveLoopingSounds.Add(value);
					}
				}
			}
			base.Depth = chaseState.Depth;
			Trail();
		}
		if (Sprite.Scale.X != 0f)
		{
			Hair.Facing = (Facings)Math.Sign(Sprite.Scale.X);
		}
		if (Hovering)
		{
			hoveringTimer += Engine.DeltaTime;
			Sprite.Y = MathHelper.Sin(hoveringTimer * 2f) * 4f;
		}
		else
		{
			Sprite.Y = Calc.Approach(Sprite.Y, 0f, Engine.DeltaTime * 4f);
		}
		if (occlude != null)
		{
			occlude.Visible = !CollideCheck<Solid>();
		}
		base.Update();
	}

	private void Trail()
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		if (base.Scene.OnInterval(0.1f))
		{
			TrailManager.Add(this, Player.NormalHairColor);
		}
	}

	private void OnPlayer(Player player)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		player.Die((player.Position - Position).SafeNormalize());
	}

	private void Die()
	{
		RemoveSelf();
	}

	private void PopIntoExistance(float duration)
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		Visible = true;
		Sprite.Scale = Vector2.Zero;
		Sprite.Color = Color.Transparent;
		Hair.Visible = true;
		Hair.Alpha = 0f;
		Tween tween = Tween.Create(Tween.TweenMode.Oneshot, Ease.CubeIn, duration, start: true);
		tween.OnUpdate = delegate(Tween t)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_0011: Unknown result type (might be due to invalid IL or missing references)
			//IL_0016: Unknown result type (might be due to invalid IL or missing references)
			//IL_0021: Unknown result type (might be due to invalid IL or missing references)
			//IL_002c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0031: Unknown result type (might be due to invalid IL or missing references)
			Sprite.Scale = Vector2.One * t.Eased;
			Sprite.Color = Color.White * t.Eased;
			Hair.Alpha = t.Eased;
		};
		Add(tween);
	}

	private bool OnGround(int dist = 1)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 1; i <= dist; i++)
		{
			if (CollideCheck<Solid>(Position + new Vector2(0f, (float)i)))
			{
				return true;
			}
		}
		return false;
	}
}
