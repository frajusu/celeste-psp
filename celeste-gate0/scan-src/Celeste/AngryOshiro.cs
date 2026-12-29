using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class AngryOshiro : Entity
{
	private const int StChase = 0;

	private const int StChargeUp = 1;

	private const int StAttack = 2;

	private const int StDummy = 3;

	private const int StWaiting = 4;

	private const int StHurt = 5;

	private const float HitboxBackRange = 4f;

	public Sprite Sprite;

	private Sprite lightning;

	private bool lightningVisible;

	private VertexLight light;

	private Level level;

	private SineWave sine;

	private float cameraXOffset;

	private StateMachine state;

	private int attackIndex;

	private float targetAnxiety;

	private float anxietySpeed;

	private bool easeBackFromRightEdge;

	private bool fromCutscene;

	private bool doRespawnAnim;

	private bool leaving;

	private Shaker shaker;

	private PlayerCollider bounceCollider;

	private Vector2 colliderTargetPosition;

	private bool canControlTimeRate = true;

	private SoundSource prechargeSfx;

	private SoundSource chargeSfx;

	private bool hasEnteredSfx;

	private const float minCameraOffsetX = -48f;

	private const float yApproachTargetSpeed = 100f;

	private float yApproachSpeed = 100f;

	private static readonly float[] ChaseWaitTimes = new float[5] { 1f, 2f, 3f, 2f, 3f };

	private float attackSpeed;

	private const float HurtXSpeed = 100f;

	private const float HurtYSpeed = 200f;

	private float TargetY
	{
		get
		{
			//IL_0020: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_0036: Unknown result type (might be due to invalid IL or missing references)
			//IL_003b: Unknown result type (might be due to invalid IL or missing references)
			Player entity = level.Tracker.GetEntity<Player>();
			if (entity != null)
			{
				float centerY = entity.CenterY;
				Rectangle bounds = level.Bounds;
				float num = bounds.Top + 8;
				bounds = level.Bounds;
				return MathHelper.Clamp(centerY, num, (float)(bounds.Bottom - 8));
			}
			return base.Y;
		}
	}

	public bool DummyMode => state.State == 3;

	public AngryOshiro(Vector2 position, bool fromCutscene)
		: base(position)
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_030c: Unknown result type (might be due to invalid IL or missing references)
		Add(Sprite = GFX.SpriteBank.Create("oshiro_boss"));
		Sprite.Play("idle");
		Add(lightning = GFX.SpriteBank.Create("oshiro_boss_lightning"));
		lightning.Visible = false;
		lightning.OnFinish = delegate
		{
			lightningVisible = false;
		};
		base.Collider = new Circle(14f);
		base.Collider.Position = (colliderTargetPosition = new Vector2(3f, 4f));
		Add(sine = new SineWave(0.5f));
		Add(bounceCollider = new PlayerCollider(OnPlayerBounce, new Hitbox(28f, 6f, -11f, -11f)));
		Add(new PlayerCollider(OnPlayer));
		base.Depth = -12500;
		Visible = false;
		Add(light = new VertexLight(Color.White, 1f, 32, 64));
		Add(shaker = new Shaker(on: false));
		state = new StateMachine();
		state.SetCallbacks(0, ChaseUpdate, ChaseCoroutine, ChaseBegin);
		state.SetCallbacks(1, ChargeUpUpdate, ChargeUpCoroutine, null, ChargeUpEnd);
		state.SetCallbacks(2, AttackUpdate, AttackCoroutine, AttackBegin, AttackEnd);
		state.SetCallbacks(3, null);
		state.SetCallbacks(4, WaitingUpdate);
		state.SetCallbacks(5, HurtUpdate, null, HurtBegin);
		Add(state);
		if (fromCutscene)
		{
			yApproachSpeed = 0f;
		}
		this.fromCutscene = fromCutscene;
		Add(new TransitionListener
		{
			OnOutBegin = delegate
			{
				//IL_000c: Unknown result type (might be due to invalid IL or missing references)
				//IL_0011: Unknown result type (might be due to invalid IL or missing references)
				float x = base.X;
				Rectangle bounds = level.Bounds;
				if (x > (float)bounds.Left + Sprite.Width / 2f)
				{
					Visible = false;
				}
				else
				{
					easeBackFromRightEdge = true;
				}
			},
			OnOut = delegate
			{
				lightning.Update();
				if (easeBackFromRightEdge)
				{
					base.X -= 128f * Engine.RawDeltaTime;
				}
			}
		});
		Add(prechargeSfx = new SoundSource());
		Add(chargeSfx = new SoundSource());
		Distort.AnxietyOrigin = new Vector2(1f, 0.5f);
	}

	public AngryOshiro(EntityData data, Vector2 offset)
		: this(data.Position + offset, fromCutscene: false)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		base.Added(scene);
		level = SceneAs<Level>();
		if (level.Session.GetFlag("oshiroEnding") || (!level.Session.GetFlag("oshiro_resort_roof") && level.Session.Level.Equals("roof00")))
		{
			RemoveSelf();
		}
		if (state.State != 3 && !fromCutscene)
		{
			state.State = 4;
		}
		if (!fromCutscene)
		{
			base.Y = TargetY;
			cameraXOffset = -48f;
		}
		else
		{
			cameraXOffset = base.X - level.Camera.Left;
		}
	}

	private void OnPlayer(Player player)
	{
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		if (state.State != 5 && (base.CenterX < player.CenterX + 4f || Sprite.CurrentAnimationID != "respawn"))
		{
			player.Die((player.Center - base.Center).SafeNormalize(Vector2.UnitX));
		}
	}

	private void OnPlayerBounce(Player player)
	{
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		if (state.State == 2 && player.Bottom <= base.Top + 6f)
		{
			Audio.Play("event:/game/general/thing_booped", Position);
			Celeste.Freeze(0.2f);
			player.Bounce(base.Top + 2f);
			state.State = 5;
			prechargeSfx.Stop();
			chargeSfx.Stop();
		}
	}

	public override void Update()
	{
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		Sprite.Scale.X = Calc.Approach(Sprite.Scale.X, 1f, 0.6f * Engine.DeltaTime);
		Sprite.Scale.Y = Calc.Approach(Sprite.Scale.Y, 1f, 0.6f * Engine.DeltaTime);
		if (!doRespawnAnim)
		{
			float x = base.X;
			Rectangle bounds = level.Bounds;
			Visible = x > (float)bounds.Left - base.Width / 2f;
		}
		yApproachSpeed = Calc.Approach(yApproachSpeed, 100f, 300f * Engine.DeltaTime);
		if (state.State != 3 && canControlTimeRate)
		{
			if (state.State == 2 && attackSpeed > 200f)
			{
				Player entity = base.Scene.Tracker.GetEntity<Player>();
				if (entity != null && !entity.Dead && base.CenterX < entity.CenterX + 4f)
				{
					Engine.TimeRate = MathHelper.Lerp(Calc.ClampedMap(entity.CenterX - base.CenterX, 30f, 80f, 0.5f), 1f, Calc.ClampedMap(Math.Abs(entity.CenterY - base.CenterY), 32f, 48f));
				}
				else
				{
					Engine.TimeRate = 1f;
				}
			}
			else
			{
				Engine.TimeRate = 1f;
			}
			Distort.GameRate = Calc.Approach(Distort.GameRate, Calc.Map(Engine.TimeRate, 0.5f, 1f), Engine.DeltaTime * 8f);
			Distort.Anxiety = Calc.Approach(Distort.Anxiety, targetAnxiety, anxietySpeed * Engine.DeltaTime);
		}
		else
		{
			Distort.GameRate = 1f;
			Distort.Anxiety = 0f;
		}
	}

	public void StopControllingTime()
	{
		canControlTimeRate = false;
	}

	public override void Render()
	{
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		if (lightningVisible)
		{
			lightning.RenderPosition = new Vector2(level.Camera.Left - 2f, base.Top + 16f);
			lightning.Render();
		}
		Sprite.Position = shaker.Value * 2f;
		base.Render();
	}

	public void Leave()
	{
		leaving = true;
	}

	public void Squish()
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		Sprite.Scale = new Vector2(1.3f, 0.5f);
		shaker.ShakeFor(0.5f, removeOnFinish: false);
	}

	private void ChaseBegin()
	{
		Sprite.Play("idle");
	}

	private int ChaseUpdate()
	{
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		if (!hasEnteredSfx && cameraXOffset >= -16f && !doRespawnAnim)
		{
			Audio.Play("event:/char/oshiro/boss_enter_screen", Position);
			hasEnteredSfx = true;
		}
		if (doRespawnAnim && cameraXOffset >= 0f)
		{
			base.Collider.Position.X = -48f;
			Visible = true;
			Sprite.Play("respawn");
			doRespawnAnim = false;
			if (base.Scene.Tracker.GetEntity<Player>() != null)
			{
				Audio.Play("event:/char/oshiro/boss_reform", Position);
			}
		}
		cameraXOffset = Calc.Approach(cameraXOffset, 20f, 80f * Engine.DeltaTime);
		base.X = level.Camera.Left + cameraXOffset;
		base.Collider.Position.X = Calc.Approach(base.Collider.Position.X, colliderTargetPosition.X, Engine.DeltaTime * 128f);
		Collidable = Visible;
		if (level.Tracker.GetEntity<Player>() != null && Sprite.CurrentAnimationID != "respawn")
		{
			base.CenterY = Calc.Approach(base.CenterY, TargetY, yApproachSpeed * Engine.DeltaTime);
		}
		return 0;
	}

	private IEnumerator ChaseCoroutine()
	{
		if (level.Session.Area.Mode != 0)
		{
			yield return 1f;
		}
		else
		{
			yield return ChaseWaitTimes[attackIndex];
			attackIndex++;
			attackIndex %= ChaseWaitTimes.Length;
		}
		prechargeSfx.Play("event:/char/oshiro/boss_precharge");
		Sprite.Play("charge");
		yield return 0.7f;
		if (base.Scene.Tracker.GetEntity<Player>() != null)
		{
			Alarm.Set(this, 0.216f, delegate
			{
				chargeSfx.Play("event:/char/oshiro/boss_charge");
			});
			state.State = 1;
		}
		else
		{
			Sprite.Play("idle");
		}
	}

	private int ChargeUpUpdate()
	{
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		if (level.OnInterval(0.05f))
		{
			Sprite.Position = Calc.Random.ShakeVector();
		}
		cameraXOffset = Calc.Approach(cameraXOffset, 0f, 40f * Engine.DeltaTime);
		base.X = level.Camera.Left + cameraXOffset;
		Player entity = level.Tracker.GetEntity<Player>();
		if (entity != null)
		{
			float centerY = base.CenterY;
			float centerY2 = entity.CenterY;
			Rectangle bounds = level.Bounds;
			float num = bounds.Top + 8;
			bounds = level.Bounds;
			base.CenterY = Calc.Approach(centerY, MathHelper.Clamp(centerY2, num, (float)(bounds.Bottom - 8)), 30f * Engine.DeltaTime);
		}
		return 1;
	}

	private void ChargeUpEnd()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		Sprite.Position = Vector2.Zero;
	}

	private IEnumerator ChargeUpCoroutine()
	{
		Celeste.Freeze(0.05f);
		Distort.Anxiety = 0.3f;
		Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
		lightningVisible = true;
		lightning.Play("once", restart: true);
		yield return 0.3f;
		if (base.Scene.Tracker.GetEntity<Player>() != null)
		{
			state.State = 2;
		}
		else
		{
			state.State = 0;
		}
	}

	private void AttackBegin()
	{
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		attackSpeed = 0f;
		targetAnxiety = 0.3f;
		anxietySpeed = 4f;
		level.DirectionalShake(Vector2.UnitX);
	}

	private void AttackEnd()
	{
		targetAnxiety = 0f;
		anxietySpeed = 0.5f;
	}

	private int AttackUpdate()
	{
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		base.X += attackSpeed * Engine.DeltaTime;
		attackSpeed = Calc.Approach(attackSpeed, 500f, 2000f * Engine.DeltaTime);
		if (base.X >= level.Camera.Right + 48f)
		{
			if (leaving)
			{
				RemoveSelf();
				return 2;
			}
			base.X = level.Camera.Left + -48f;
			cameraXOffset = -48f;
			doRespawnAnim = true;
			Visible = false;
			return 0;
		}
		Input.Rumble(RumbleStrength.Light, RumbleLength.Short);
		if (base.Scene.OnInterval(0.05f))
		{
			TrailManager.Add(this, Color.Red * 0.6f, 0.5f);
		}
		return 2;
	}

	private IEnumerator AttackCoroutine()
	{
		yield return 0.1f;
		targetAnxiety = 0f;
		anxietySpeed = 0.5f;
	}

	public void EnterDummyMode()
	{
		state.State = 3;
	}

	public void LeaveDummyMode()
	{
		state.State = 0;
	}

	private int WaitingUpdate()
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity != null && entity.Speed != Vector2.Zero)
		{
			float x = entity.X;
			Rectangle bounds = level.Bounds;
			if (x > (float)(bounds.Left + 48))
			{
				return 0;
			}
		}
		return 4;
	}

	private void HurtBegin()
	{
		Sprite.Play("hurt", restart: true);
	}

	private int HurtUpdate()
	{
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		base.X += 100f * Engine.DeltaTime;
		base.Y += 200f * Engine.DeltaTime;
		float top = base.Top;
		Rectangle bounds = level.Bounds;
		if (top > (float)(bounds.Bottom + 20))
		{
			if (leaving)
			{
				RemoveSelf();
				return 5;
			}
			base.X = level.Camera.Left + -48f;
			cameraXOffset = -48f;
			doRespawnAnim = true;
			Visible = false;
			return 0;
		}
		return 5;
	}
}
