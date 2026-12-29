using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class DreamBlock : Solid
{
	private struct DreamParticle
	{
		public Vector2 Position;

		public int Layer;

		public Color Color;

		public float TimeOffset;
	}

	private static readonly Color activeBackColor = Color.Black;

	private static readonly Color disabledBackColor = Calc.HexToColor("1f2e2d");

	private static readonly Color activeLineColor = Color.White;

	private static readonly Color disabledLineColor = Calc.HexToColor("6a8480");

	private bool playerHasDreamDash;

	private Vector2? node;

	private LightOcclude occlude;

	private MTexture[] particleTextures;

	private DreamParticle[] particles;

	private float whiteFill;

	private float whiteHeight = 1f;

	private Vector2 shake;

	private float animTimer;

	private Shaker shaker;

	private bool fastMoving;

	private bool oneUse;

	private float wobbleFrom = Calc.Random.NextFloat((float)Math.PI * 2f);

	private float wobbleTo = Calc.Random.NextFloat((float)Math.PI * 2f);

	private float wobbleEase;

	public DreamBlock(Vector2 position, float width, float height, Vector2? node, bool fastMoving, bool oneUse, bool below)
		: base(position, width, height, safe: true)
	{
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = -11000;
		this.node = node;
		this.fastMoving = fastMoving;
		this.oneUse = oneUse;
		if (below)
		{
			base.Depth = 5000;
		}
		SurfaceSoundIndex = 11;
		particleTextures = new MTexture[4]
		{
			GFX.Game["objects/dreamblock/particles"].GetSubtexture(14, 0, 7, 7),
			GFX.Game["objects/dreamblock/particles"].GetSubtexture(7, 0, 7, 7),
			GFX.Game["objects/dreamblock/particles"].GetSubtexture(0, 0, 7, 7),
			GFX.Game["objects/dreamblock/particles"].GetSubtexture(7, 0, 7, 7)
		};
	}

	public DreamBlock(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height, data.FirstNodeNullable(offset), data.Bool("fastMoving"), data.Bool("oneUse"), data.Bool("below"))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_001c: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		playerHasDreamDash = SceneAs<Level>().Session.Inventory.DreamDash;
		if (playerHasDreamDash && node.HasValue)
		{
			Vector2 start = Position;
			Vector2 end = node.Value;
			float num = Vector2.Distance(start, end) / 12f;
			if (fastMoving)
			{
				num /= 3f;
			}
			Tween tween = Tween.Create(Tween.TweenMode.YoyoLooping, Ease.SineInOut, num, start: true);
			tween.OnUpdate = delegate(Tween t)
			{
				//IL_0037: Unknown result type (might be due to invalid IL or missing references)
				//IL_003d: Unknown result type (might be due to invalid IL or missing references)
				//IL_0048: Unknown result type (might be due to invalid IL or missing references)
				//IL_0014: Unknown result type (might be due to invalid IL or missing references)
				//IL_001a: Unknown result type (might be due to invalid IL or missing references)
				//IL_0025: Unknown result type (might be due to invalid IL or missing references)
				if (Collidable)
				{
					MoveTo(Vector2.Lerp(start, end, t.Eased));
				}
				else
				{
					MoveToNaive(Vector2.Lerp(start, end, t.Eased));
				}
			};
			Add(tween);
		}
		if (!playerHasDreamDash)
		{
			Add(occlude = new LightOcclude());
		}
		Setup();
	}

	public void Setup()
	{
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_014b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0168: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_017c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0181: Unknown result type (might be due to invalid IL or missing references)
		//IL_0186: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c1: Unknown result type (might be due to invalid IL or missing references)
		// Port (PSP): decorative interior particles reduced from 0.7 to 0.25 per tile and
		// culled against the camera in Render (big blocks drew hundreds of quads per frame).
		particles = new DreamParticle[(int)(base.Width / 8f * (base.Height / 8f) * 0.25f)];
		for (int i = 0; i < particles.Length; i++)
		{
			particles[i].Position = new Vector2(Calc.Random.NextFloat(base.Width), Calc.Random.NextFloat(base.Height));
			particles[i].Layer = Calc.Random.Choose(0, 1, 1, 2, 2, 2);
			particles[i].TimeOffset = Calc.Random.NextFloat();
			particles[i].Color = Color.LightGray * (0.5f + (float)particles[i].Layer / 2f * 0.5f);
			if (playerHasDreamDash)
			{
				switch (particles[i].Layer)
				{
				case 0:
					particles[i].Color = Calc.Random.Choose<Color>(Calc.HexToColor("FFEF11"), Calc.HexToColor("FF00D0"), Calc.HexToColor("08a310"));
					break;
				case 1:
					particles[i].Color = Calc.Random.Choose<Color>(Calc.HexToColor("5fcde4"), Calc.HexToColor("7fb25e"), Calc.HexToColor("E0564C"));
					break;
				case 2:
					particles[i].Color = Calc.Random.Choose<Color>(Calc.HexToColor("5b6ee1"), Calc.HexToColor("CC3B3B"), Calc.HexToColor("7daa64"));
					break;
				}
			}
		}
	}

	public void OnPlayerExit(Player player)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		Dust.Burst(player.Position, player.Speed.Angle(), 16);
		Vector2 val = Vector2.Zero;
		if (CollideCheck(player, Position + Vector2.UnitX * 4f))
		{
			val = Vector2.UnitX;
		}
		else if (CollideCheck(player, Position - Vector2.UnitX * 4f))
		{
			val = -Vector2.UnitX;
		}
		else if (CollideCheck(player, Position + Vector2.UnitY * 4f))
		{
			val = Vector2.UnitY;
		}
		else if (CollideCheck(player, Position - Vector2.UnitY * 4f))
		{
			val = -Vector2.UnitY;
		}
		_ = val != Vector2.Zero;
		if (oneUse)
		{
			OneUseDestroy();
		}
	}

	private void OneUseDestroy()
	{
		Collidable = (Visible = false);
		DisableStaticMovers();
		RemoveSelf();
	}

	public override void Update()
	{
		base.Update();
		if (playerHasDreamDash)
		{
			animTimer += 6f * Engine.DeltaTime;
			wobbleEase += Engine.DeltaTime * 2f;
			if (wobbleEase > 1f)
			{
				wobbleEase = 0f;
				wobbleFrom = wobbleTo;
				wobbleTo = Calc.Random.NextFloat((float)Math.PI * 2f);
			}
			SurfaceSoundIndex = 12;
		}
	}

	public bool BlockedCheck()
	{
		TheoCrystal theoCrystal = CollideFirst<TheoCrystal>();
		if (theoCrystal != null && !TryActorWiggleUp(theoCrystal))
		{
			return true;
		}
		Player player = CollideFirst<Player>();
		if (player != null && !TryActorWiggleUp(player))
		{
			return true;
		}
		return false;
	}

	private bool TryActorWiggleUp(Entity actor)
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		bool collidable = Collidable;
		Collidable = true;
		for (int i = 1; i <= 4; i++)
		{
			if (!actor.CollideCheck<Solid>(actor.Position - Vector2.UnitY * (float)i))
			{
				actor.Position -= Vector2.UnitY * (float)i;
				Collidable = collidable;
				return true;
			}
		}
		Collidable = collidable;
		return false;
	}

	public override void Render()
	{
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_0259: Unknown result type (might be due to invalid IL or missing references)
		//IL_026a: Unknown result type (might be due to invalid IL or missing references)
		//IL_026f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0275: Unknown result type (might be due to invalid IL or missing references)
		//IL_028d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0292: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_031a: Unknown result type (might be due to invalid IL or missing references)
		//IL_031f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0325: Unknown result type (might be due to invalid IL or missing references)
		//IL_033d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0342: Unknown result type (might be due to invalid IL or missing references)
		//IL_0353: Unknown result type (might be due to invalid IL or missing references)
		//IL_036b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0370: Unknown result type (might be due to invalid IL or missing references)
		//IL_0376: Unknown result type (might be due to invalid IL or missing references)
		//IL_0387: Unknown result type (might be due to invalid IL or missing references)
		//IL_038c: Unknown result type (might be due to invalid IL or missing references)
		//IL_039c: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0242: Unknown result type (might be due to invalid IL or missing references)
		//IL_024d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0182: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0197: Unknown result type (might be due to invalid IL or missing references)
		//IL_03db: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_041c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0415: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0427: Unknown result type (might be due to invalid IL or missing references)
		//IL_0445: Unknown result type (might be due to invalid IL or missing references)
		//IL_044a: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01db: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0468: Unknown result type (might be due to invalid IL or missing references)
		//IL_0461: Unknown result type (might be due to invalid IL or missing references)
		//IL_0473: Unknown result type (might be due to invalid IL or missing references)
		//IL_049e: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_04c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_04ba: Unknown result type (might be due to invalid IL or missing references)
		Camera camera = SceneAs<Level>().Camera;
		if (base.Right < camera.Left || base.Left > camera.Right || base.Bottom < camera.Top || base.Top > camera.Bottom)
		{
			return;
		}
		Draw.Rect(shake.X + base.X, shake.Y + base.Y, base.Width, base.Height, playerHasDreamDash ? activeBackColor : disabledBackColor);
		Vector2 position = SceneAs<Level>().Camera.Position;
		for (int i = 0; i < particles.Length; i++)
		{
			int layer = particles[i].Layer;
			Vector2 position2 = particles[i].Position;
			position2 += position * (0.3f + 0.25f * (float)layer);
			position2 = PutInside(position2);
			if (position2.X + shake.X < position.X - 32f || position2.X + shake.X > position.X + 352f ||
				position2.Y + shake.Y < position.Y - 32f || position2.Y + shake.Y > position.Y + 212f)
			{
				continue;
			}
			Color color = particles[i].Color;
			MTexture mTexture;
			switch (layer)
			{
			case 0:
			{
				int num2 = (int)((particles[i].TimeOffset * 4f + animTimer) % 4f);
				mTexture = particleTextures[3 - num2];
				break;
			}
			case 1:
			{
				int num = (int)((particles[i].TimeOffset * 2f + animTimer) % 2f);
				mTexture = particleTextures[1 + num];
				break;
			}
			default:
				mTexture = particleTextures[2];
				break;
			}
			if (position2.X >= base.X + 2f && position2.Y >= base.Y + 2f && position2.X < base.Right - 2f && position2.Y < base.Bottom - 2f)
			{
				mTexture.DrawCentered(position2 + shake, color);
			}
		}
		if (whiteFill > 0f)
		{
			Draw.Rect(base.X + shake.X, base.Y + shake.Y, base.Width, base.Height * whiteHeight, Color.White * whiteFill);
		}
		WobbleLine(shake + new Vector2(base.X, base.Y), shake + new Vector2(base.X + base.Width, base.Y), 0f);
		WobbleLine(shake + new Vector2(base.X + base.Width, base.Y), shake + new Vector2(base.X + base.Width, base.Y + base.Height), 0.7f);
		WobbleLine(shake + new Vector2(base.X + base.Width, base.Y + base.Height), shake + new Vector2(base.X, base.Y + base.Height), 1.5f);
		WobbleLine(shake + new Vector2(base.X, base.Y + base.Height), shake + new Vector2(base.X, base.Y), 2.5f);
		Draw.Rect(shake + new Vector2(base.X, base.Y), 2f, 2f, playerHasDreamDash ? activeLineColor : disabledLineColor);
		Draw.Rect(shake + new Vector2(base.X + base.Width - 2f, base.Y), 2f, 2f, playerHasDreamDash ? activeLineColor : disabledLineColor);
		Draw.Rect(shake + new Vector2(base.X, base.Y + base.Height - 2f), 2f, 2f, playerHasDreamDash ? activeLineColor : disabledLineColor);
		Draw.Rect(shake + new Vector2(base.X + base.Width - 2f, base.Y + base.Height - 2f), 2f, 2f, playerHasDreamDash ? activeLineColor : disabledLineColor);
	}

	private Vector2 PutInside(Vector2 pos)
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		while (pos.X < base.X)
		{
			pos.X += base.Width;
		}
		while (pos.X > base.X + base.Width)
		{
			pos.X -= base.Width;
		}
		while (pos.Y < base.Y)
		{
			pos.Y += base.Height;
		}
		while (pos.Y > base.Y + base.Height)
		{
			pos.Y -= base.Height;
		}
		return pos;
	}

	private void WobbleLine(Vector2 from, Vector2 to, float offset)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		//IL_010a: Unknown result type (might be due to invalid IL or missing references)
		//IL_010f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		//IL_011c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		//IL_012e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0133: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_0136: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		//IL_013e: Unknown result type (might be due to invalid IL or missing references)
		//IL_013f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0144: Unknown result type (might be due to invalid IL or missing references)
		//IL_014b: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0152: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_015c: Unknown result type (might be due to invalid IL or missing references)
		//IL_015e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_0169: Unknown result type (might be due to invalid IL or missing references)
		//IL_016e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0175: Unknown result type (might be due to invalid IL or missing references)
		//IL_0177: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = to - from;
		float num = val.Length();
		Vector2 val2 = Vector2.Normalize(to - from);
		Vector2 val3 = default(Vector2);
		val3 = new Vector2(val2.Y, 0f - val2.X);
		Color val4 = (playerHasDreamDash ? activeLineColor : disabledLineColor);
		Color val5 = (playerHasDreamDash ? activeBackColor : disabledBackColor);
		if (whiteFill > 0f)
		{
			val4 = Color.Lerp(val4, Color.White, whiteFill);
			val5 = Color.Lerp(val5, Color.White, whiteFill);
		}
		float num2 = 0f;
		int num3 = 16;
		for (int i = 2; (float)i < num - 2f; i += num3)
		{
			float num4 = Lerp(LineAmplitude(wobbleFrom + offset, i), LineAmplitude(wobbleTo + offset, i), wobbleEase);
			if ((float)(i + num3) >= num)
			{
				num4 = 0f;
			}
			float num5 = Math.Min(num3, num - 2f - (float)i);
			Vector2 val6 = from + val2 * (float)i + val3 * num2;
			Vector2 val7 = from + val2 * ((float)i + num5) + val3 * num4;
			Draw.Line(val6 - val3, val7 - val3, val5);
			Draw.Line(val6 - val3 * 2f, val7 - val3 * 2f, val5);
			Draw.Line(val6, val7, val4);
			num2 = num4;
		}
	}

	private float LineAmplitude(float seed, float index)
	{
		// Port (PSP): float trig (the double Math.Sin pair ran for every 16-px segment of all
		// four wobbling borders of every visible DreamBlock, every frame).
		float inner = MathHelper.Sin(seed * 2f + index / 32f) * 6.2831855f;
		return (MathHelper.Sin(seed + index / 16f + inner) + 1f) * 1.5f;
	}

	private float Lerp(float a, float b, float percent)
	{
		return a + (b - a) * percent;
	}

	public IEnumerator Activate()
	{
		Level level = SceneAs<Level>();
		yield return 1f;
		Input.Rumble(RumbleStrength.Light, RumbleLength.Long);
		Add(shaker = new Shaker(on: true, delegate(Vector2 t)
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			shake = t;
		}));
		shaker.Interval = 0.02f;
		shaker.On = true;
		for (float p2 = 0f; p2 < 1f; p2 += Engine.DeltaTime)
		{
			whiteFill = Ease.CubeIn(p2);
			yield return null;
		}
		shaker.On = false;
		yield return 0.5f;
		ActivateNoRoutine();
		whiteHeight = 1f;
		whiteFill = 1f;
		for (float p2 = 1f; p2 > 0f; p2 -= Engine.DeltaTime * 0.5f)
		{
			whiteHeight = p2;
			if (level.OnInterval(0.1f))
			{
				for (int i = 0; (float)i < base.Width; i += 4)
				{
					level.ParticlesFG.Emit(Strawberry.P_WingsBurst, new Vector2(base.X + (float)i, base.Y + base.Height * whiteHeight + 1f));
				}
			}
			if (level.OnInterval(0.1f))
			{
				level.Shake();
			}
			Input.Rumble(RumbleStrength.Strong, RumbleLength.Short);
			yield return null;
		}
		while (whiteFill > 0f)
		{
			whiteFill -= Engine.DeltaTime * 3f;
			yield return null;
		}
	}

	public void ActivateNoRoutine()
	{
		if (!playerHasDreamDash)
		{
			playerHasDreamDash = true;
			Setup();
			Remove(occlude);
		}
		whiteHeight = 0f;
		whiteFill = 0f;
		if (shaker != null)
		{
			shaker.On = false;
		}
	}

	public void FootstepRipple(Vector2 position)
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		if (playerHasDreamDash)
		{
			DisplacementRenderer.Burst burst = (base.Scene as Level).Displacement.AddBurst(position, 0.5f, 0f, 40f);
			burst.WorldClipCollider = base.Collider;
			burst.WorldClipPadding = 1;
		}
	}
}
