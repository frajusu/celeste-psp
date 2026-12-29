using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class TouchSwitch : Entity
{
	public static ParticleType P_Fire;

	public static ParticleType P_FireWhite;

	public Switch Switch;

	private SoundSource touchSfx;

	private MTexture border = GFX.Game["objects/touchswitch/container"];

	private Sprite icon = new Sprite(GFX.Game, "objects/touchswitch/icon");

	private Color inactiveColor = Calc.HexToColor("5fcde4");

	private Color activeColor = Color.White;

	private Color finishColor = Calc.HexToColor("f141df");

	private float ease;

	private Wiggler wiggler;

	private Vector2 pulse = Vector2.One;

	private float timer;

	private BloomPoint bloom;

	private Level level => (Level)base.Scene;

	public TouchSwitch(Vector2 position)
		: base(position)
	{
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0165: Unknown result type (might be due to invalid IL or missing references)
		//IL_016a: Unknown result type (might be due to invalid IL or missing references)
		//IL_026c: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = 2000;
		Add(Switch = new Switch(groundReset: false));
		Add(new PlayerCollider(OnPlayer, null, new Hitbox(30f, 30f, -15f, -15f)));
		Add(icon);
		Add(bloom = new BloomPoint(0f, 16f));
		bloom.Alpha = 0f;
		icon.Add("idle", "", 0f, default(int));
		icon.Add("spin", "", 0.1f, new Chooser<string>("spin", 1f), 0, 1, 2, 3, 4, 5);
		icon.Play("spin");
		icon.Color = inactiveColor;
		icon.CenterOrigin();
		base.Collider = new Hitbox(16f, 16f, -8f, -8f);
		Add(new HoldableCollider(OnHoldable, new Hitbox(20f, 20f, -10f, -10f)));
		Add(new SeekerCollider(OnSeeker, new Hitbox(24f, 24f, -12f, -12f)));
		Switch.OnActivate = delegate
		{
			//IL_0030: Unknown result type (might be due to invalid IL or missing references)
			//IL_003b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0040: Unknown result type (might be due to invalid IL or missing references)
			wiggler.Start();
			// Port (PSP): decorative 32-particle burst removed (the switch already flashes and
			// plays its sound; on the PSP the leftover fire particles cost frames during the chase).
			icon.Rate = 4f;
		};
		Switch.OnFinish = delegate
		{
			ease = 0f;
		};
		Switch.OnStartFinished = delegate
		{
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			//IL_002e: Unknown result type (might be due to invalid IL or missing references)
			icon.Rate = 0.1f;
			icon.Play("idle");
			icon.Color = finishColor;
			ease = 1f;
		};
		Add(wiggler = Wiggler.Create(0.5f, 4f, delegate(float v)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			pulse = Vector2.One * (1f + v * 0.25f);
		}));
		Add(new VertexLight(Color.White, 0.8f, 16, 32));
		Add(touchSfx = new SoundSource());
	}

	public TouchSwitch(EntityData data, Vector2 offset)
		: this(data.Position + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public void TurnOn()
	{
		if (!Switch.Activated)
		{
			touchSfx.Play("event:/game/general/touchswitch_any");
			if (Switch.Activate())
			{
				SoundEmitter.Play("event:/game/general/touchswitch_last_oneshot");
				Add(new SoundSource("event:/game/general/touchswitch_last_cutoff"));
			}
		}
	}

	private void OnPlayer(Player player)
	{
		TurnOn();
	}

	private void OnHoldable(Holdable h)
	{
		TurnOn();
	}

	private void OnSeeker(Seeker seeker)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		if (SceneAs<Level>().InsideCamera(Position, 10f))
		{
			TurnOn();
		}
	}

	public override void Update()
	{
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_0200: Unknown result type (might be due to invalid IL or missing references)
		//IL_0187: Unknown result type (might be due to invalid IL or missing references)
		timer += Engine.DeltaTime * 8f;
		ease = Calc.Approach(ease, (Switch.Finished || Switch.Activated) ? 1f : 0f, Engine.DeltaTime * 2f);
		icon.Color = Color.Lerp(inactiveColor, Switch.Finished ? finishColor : activeColor, ease);
		Sprite sprite = icon;
		sprite.Color *= 0.5f + ((float)Math.Sin(timer) + 1f) / 2f * (1f - ease) * 0.5f + 0.5f * ease;
		bloom.Alpha = ease;
		if (Switch.Finished)
		{
			if (icon.Rate > 0.1f)
			{
				icon.Rate -= 2f * Engine.DeltaTime;
				if (icon.Rate <= 0.1f)
				{
					icon.Rate = 0.1f;
					wiggler.Start();
					icon.Play("idle");
					level.Displacement.AddBurst(Position, 0.6f, 4f, 28f, 0.2f);
				}
			}
			// Port (PSP): the perpetual decorative P_Fire emission of finished switches is
			// removed: while the Old Site switches stayed pressed it kept ~100+ particles alive
			// forever (frame time ramped with the particle count during the chase room).
		}
		base.Update();
	}

	public override void Render()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		border.DrawCentered(Position + new Vector2(0f, -1f), Color.Black);
		border.DrawCentered(Position, icon.Color, pulse);
		base.Render();
	}
}
