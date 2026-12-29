using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class SummitGem : Entity
{
	private class BgFlash : Entity
	{
		private float alpha = 1f;

		public BgFlash()
		{
			base.Depth = 10100;
			base.Tag = Tags.Persistent;
		}

		public override void Update()
		{
			base.Update();
			alpha = Calc.Approach(alpha, 0f, Engine.DeltaTime * 0.5f);
			if (alpha <= 0f)
			{
				RemoveSelf();
			}
		}

		public override void Render()
		{
			//IL_0010: Unknown result type (might be due to invalid IL or missing references)
			//IL_0015: Unknown result type (might be due to invalid IL or missing references)
			//IL_0016: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0038: Unknown result type (might be due to invalid IL or missing references)
			//IL_0043: Unknown result type (might be due to invalid IL or missing references)
			Vector2 position = (base.Scene as Level).Camera.Position;
			Draw.Rect(position.X - 10f, position.Y - 10f, 340f, 200f, Color.Black * alpha);
		}
	}

	public static ParticleType P_Shatter;

	public static readonly Color[] GemColors = (Color[])(object)new Color[6]
	{
		Calc.HexToColor("9ee9ff"),
		Calc.HexToColor("54baff"),
		Calc.HexToColor("90ff2d"),
		Calc.HexToColor("ffd300"),
		Calc.HexToColor("ff609d"),
		Calc.HexToColor("c5e1ba")
	};

	public int GemID;

	public EntityID GID;

	private Sprite sprite;

	private Wiggler scaleWiggler;

	private Vector2 moveWiggleDir;

	private Wiggler moveWiggler;

	private float bounceSfxDelay;

	public SummitGem(EntityData data, Vector2 position, EntityID gid)
		: base(data.Position + position)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		GID = gid;
		GemID = data.Int("gem");
		base.Collider = new Hitbox(12f, 12f, -6f, -6f);
		Add(sprite = new Sprite(GFX.Game, "collectables/summitgems/" + GemID + "/gem"));
		sprite.AddLoop("idle", "", 0.08f);
		sprite.Play("idle");
		sprite.CenterOrigin();
		if (SaveData.Instance.SummitGems != null && SaveData.Instance.SummitGems[GemID])
		{
			sprite.Color = Color.White * 0.5f;
		}
		Add(scaleWiggler = Wiggler.Create(0.5f, 4f, delegate(float f)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			sprite.Scale = Vector2.One * (1f + f * 0.3f);
		}));
		moveWiggler = Wiggler.Create(0.8f, 2f);
		moveWiggler.StartZero = true;
		Add(moveWiggler);
		Add(new PlayerCollider(OnPlayer));
	}

	private void OnPlayer(Player player)
	{
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		Level level = base.Scene as Level;
		if (player.DashAttacking)
		{
			Add(new Coroutine(SmashRoutine(player, level)));
			return;
		}
		player.PointBounce(base.Center);
		moveWiggler.Start();
		scaleWiggler.Start();
		moveWiggleDir = (base.Center - player.Center).SafeNormalize(Vector2.UnitY);
		Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
		if (bounceSfxDelay <= 0f)
		{
			Audio.Play("event:/game/general/crystalheart_bounce", Position);
			bounceSfxDelay = 0.1f;
		}
	}

	private IEnumerator SmashRoutine(Player player, Level level)
	{
		Visible = false;
		Collidable = false;
		player.Stamina = 110f;
		SoundEmitter.Play("event:/game/07_summit/gem_get", this);
		Session session = (base.Scene as Level).Session;
		session.DoNotLoad.Add(GID);
		session.SummitGems[GemID] = true;
		SaveData.Instance.RegisterSummitGem(GemID);
		level.Shake();
		Celeste.Freeze(0.1f);
		P_Shatter.Color = GemColors[GemID];
		float num = player.Speed.Angle();
		level.ParticlesFG.Emit(P_Shatter, 5, Position, Vector2.One * 4f, num - (float)Math.PI / 2f);
		level.ParticlesFG.Emit(P_Shatter, 5, Position, Vector2.One * 4f, num + (float)Math.PI / 2f);
		SlashFx.Burst(Position, num);
		for (int i = 0; i < 10; i++)
		{
			base.Scene.Add(new AbsorbOrb(Position, player));
		}
		level.Flash(Color.White, drawPlayerOver: true);
		base.Scene.Add(new BgFlash());
		Engine.TimeRate = 0.5f;
		while (Engine.TimeRate < 1f)
		{
			Engine.TimeRate += Engine.RawDeltaTime * 0.5f;
			yield return null;
		}
		RemoveSelf();
	}

	public override void Update()
	{
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		bounceSfxDelay -= Engine.DeltaTime;
		sprite.Position = moveWiggleDir * moveWiggler.Value * -8f;
	}
}
