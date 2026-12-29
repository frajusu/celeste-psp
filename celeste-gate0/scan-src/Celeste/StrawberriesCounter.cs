using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class StrawberriesCounter : Component
{
	public static readonly Color FlashColor = Calc.HexToColor("FF5E76");

	private const int IconWidth = 60;

	public bool Golden;

	public Vector2 Position;

	public bool CenteredX;

	public bool CanWiggle = true;

	public float Scale = 1f;

	public float Stroke = 2f;

	public float Rotation;

	public Color Color = Color.White;

	public Color OutOfColor = Color.LightGray;

	public bool OverworldSfx;

	private int amount;

	private int outOf = -1;

	private Wiggler wiggler;

	private float flashTimer;

	private string sAmount;

	private string sOutOf;

	private MTexture x;

	private bool showOutOf;

	public int Amount
	{
		get
		{
			return amount;
		}
		set
		{
			if (amount == value)
			{
				return;
			}
			amount = value;
			UpdateStrings();
			if (CanWiggle)
			{
				if (OverworldSfx)
				{
					Audio.Play(Golden ? "event:/ui/postgame/goldberry_count" : "event:/ui/postgame/strawberry_count");
				}
				else
				{
					Audio.Play("event:/ui/game/increment_strawberry");
				}
				wiggler.Start();
				flashTimer = 0.5f;
			}
		}
	}

	public int OutOf
	{
		get
		{
			return outOf;
		}
		set
		{
			outOf = value;
			UpdateStrings();
		}
	}

	public bool ShowOutOf
	{
		get
		{
			return showOutOf;
		}
		set
		{
			if (showOutOf != value)
			{
				showOutOf = value;
				UpdateStrings();
			}
		}
	}

	public float FullHeight => Math.Max(ActiveFont.LineHeight, GFX.Gui["collectables/strawberry"].Height);

	public Vector2 RenderPosition => (((base.Entity != null) ? base.Entity.Position : Vector2.Zero) + Position).RoundVec();

	public StrawberriesCounter(bool centeredX, int amount, int outOf = 0, bool showOutOf = false)
		: base(active: true, visible: true)
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		CenteredX = centeredX;
		this.amount = amount;
		this.outOf = outOf;
		this.showOutOf = showOutOf;
		UpdateStrings();
		wiggler = Wiggler.Create(0.5f, 3f);
		wiggler.StartZero = true;
		wiggler.UseRawDeltaTime = true;
		x = GFX.Gui["x"];
	}

	private void UpdateStrings()
	{
		sAmount = amount.ToString();
		if (outOf > -1)
		{
			sOutOf = "/" + outOf;
		}
		else
		{
			sOutOf = "";
		}
	}

	public void Wiggle()
	{
		wiggler.Start();
		flashTimer = 0.5f;
	}

	public override void Update()
	{
		base.Update();
		if (wiggler.Active)
		{
			wiggler.Update();
		}
		if (flashTimer > 0f)
		{
			flashTimer -= Engine.RawDeltaTime;
		}
	}

	public override void Render()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0101: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_0108: Unknown result type (might be due to invalid IL or missing references)
		//IL_0112: Unknown result type (might be due to invalid IL or missing references)
		//IL_011d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		//IL_0127: Unknown result type (might be due to invalid IL or missing references)
		//IL_013d: Unknown result type (might be due to invalid IL or missing references)
		//IL_013e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_0167: Unknown result type (might be due to invalid IL or missing references)
		//IL_016c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_017d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0182: Unknown result type (might be due to invalid IL or missing references)
		//IL_0187: Unknown result type (might be due to invalid IL or missing references)
		//IL_019a: Unknown result type (might be due to invalid IL or missing references)
		//IL_019b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0200: Unknown result type (might be due to invalid IL or missing references)
		//IL_0205: Unknown result type (might be due to invalid IL or missing references)
		//IL_020d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0225: Unknown result type (might be due to invalid IL or missing references)
		//IL_0226: Unknown result type (might be due to invalid IL or missing references)
		//IL_0232: Unknown result type (might be due to invalid IL or missing references)
		//IL_023d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0242: Unknown result type (might be due to invalid IL or missing references)
		//IL_0251: Unknown result type (might be due to invalid IL or missing references)
		//IL_0256: Unknown result type (might be due to invalid IL or missing references)
		//IL_0261: Unknown result type (might be due to invalid IL or missing references)
		//IL_0267: Unknown result type (might be due to invalid IL or missing references)
		//IL_0272: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = RenderPosition;
		Vector2 val2 = Calc.AngleToVector(Rotation, 1f);
		Vector2 val3 = default(Vector2);
		val3 = new Vector2(0f - val2.Y, val2.X);
		string text = (showOutOf ? sOutOf : "");
		float num = ActiveFont.Measure(sAmount).X;
		float num2 = ActiveFont.Measure(text).X;
		float num3 = 62f + (float)x.Width + 2f + num + num2;
		Color color = Color;
		if (flashTimer > 0f && base.Scene != null && base.Scene.BetweenRawInterval(0.05f))
		{
			color = FlashColor;
		}
		if (CenteredX)
		{
			val -= val2 * (num3 / 2f) * Scale;
		}
		string id = (Golden ? "collectables/goldberry" : "collectables/strawberry");
		GFX.Gui[id].DrawCentered(val + val2 * 60f * 0.5f * Scale, Color.White, Scale);
		x.DrawCentered(val + val2 * (62f + (float)x.Width * 0.5f) * Scale + val3 * 2f * Scale, color, Scale);
		ActiveFont.DrawOutline(sAmount, val + val2 * (num3 - num2 - num * 0.5f) * Scale + val3 * (wiggler.Value * 18f) * Scale, new Vector2(0.5f, 0.5f), Vector2.One * Scale, color, Stroke, Color.Black);
		if (text != "")
		{
			ActiveFont.DrawOutline(text, val + val2 * (num3 - num2 / 2f) * Scale, new Vector2(0.5f, 0.5f), Vector2.One * Scale, OutOfColor, Stroke, Color.Black);
		}
	}
}
