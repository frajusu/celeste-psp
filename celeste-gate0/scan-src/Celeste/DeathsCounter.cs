using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class DeathsCounter : Component
{
	private const int IconWidth = 60;

	public Vector2 Position;

	public bool CenteredX;

	public bool CanWiggle = true;

	public float Alpha = 1f;

	public float Scale = 1f;

	public float Stroke = 2f;

	public Color Color = Color.White;

	private int amount;

	private int minDigits;

	private Wiggler wiggler;

	private Wiggler iconWiggler;

	private float flashTimer;

	private string sAmount;

	private MTexture icon;

	private MTexture x;

	public int Amount
	{
		get
		{
			return amount;
		}
		set
		{
			if (amount != value)
			{
				amount = value;
				UpdateString();
				if (CanWiggle)
				{
					wiggler.Start();
					flashTimer = 0.5f;
				}
			}
		}
	}

	public int MinDigits
	{
		get
		{
			return minDigits;
		}
		set
		{
			if (minDigits != value)
			{
				minDigits = value;
				UpdateString();
			}
		}
	}

	public Vector2 RenderPosition => (((base.Entity != null) ? base.Entity.Position : Vector2.Zero) + Position).RoundVec();

	public DeathsCounter(AreaMode mode, bool centeredX, int amount, int minDigits = 0)
		: base(active: true, visible: true)
	{
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		CenteredX = centeredX;
		this.amount = amount;
		this.minDigits = minDigits;
		UpdateString();
		wiggler = Wiggler.Create(0.5f, 3f);
		wiggler.StartZero = true;
		wiggler.UseRawDeltaTime = true;
		iconWiggler = Wiggler.Create(0.5f, 3f);
		iconWiggler.UseRawDeltaTime = true;
		SetMode(mode);
		x = GFX.Gui["x"];
	}

	private void UpdateString()
	{
		if (minDigits > 0)
		{
			sAmount = amount.ToString("D" + minDigits);
		}
		else
		{
			sAmount = amount.ToString();
		}
	}

	public void SetMode(AreaMode mode)
	{
		switch (mode)
		{
		case AreaMode.Normal:
			icon = GFX.Gui["collectables/skullBlue"];
			break;
		case AreaMode.BSide:
			icon = GFX.Gui["collectables/skullRed"];
			break;
		default:
			icon = GFX.Gui["collectables/skullGold"];
			break;
		}
		iconWiggler.Start();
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
		if (iconWiggler.Active)
		{
			iconWiggler.Update();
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
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_013b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_014b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0150: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_017e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0189: Unknown result type (might be due to invalid IL or missing references)
		//IL_018e: Unknown result type (might be due to invalid IL or missing references)
		//IL_019d: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = RenderPosition;
		float num = ActiveFont.Measure(sAmount).X;
		float num2 = 62f + (float)x.Width + 2f + num;
		Color val2 = Color;
		Color val3 = Color.Black;
		if (flashTimer > 0f && base.Scene != null && base.Scene.BetweenRawInterval(0.05f))
		{
			val2 = StrawberriesCounter.FlashColor;
		}
		if (Alpha < 1f)
		{
			val2 *= Alpha;
			val3 *= Alpha;
		}
		if (CenteredX)
		{
			val -= Vector2.UnitX * (num2 / 2f) * Scale;
		}
		icon.DrawCentered(val + new Vector2(30f, 0f) * Scale, Color.White * Alpha, Scale * (1f + iconWiggler.Value * 0.2f));
		x.DrawCentered(val + new Vector2(62f + (float)(x.Width / 2), 2f) * Scale, val2, Scale);
		ActiveFont.DrawOutline(sAmount, val + new Vector2(num2 - num / 2f, (0f - wiggler.Value) * 18f) * Scale, new Vector2(0.5f, 0.5f), Vector2.One * Scale, val2, Stroke, val3);
	}
}
