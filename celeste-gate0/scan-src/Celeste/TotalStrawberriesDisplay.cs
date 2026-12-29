using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class TotalStrawberriesDisplay : Entity
{
	private const float NumberUpdateDelay = 0.4f;

	private const float ComboUpdateDelay = 0.3f;

	private const float AfterUpdateDelay = 2f;

	private const float LerpInSpeed = 1.2f;

	private const float LerpOutSpeed = 2f;

	public static readonly Color FlashColor = Calc.HexToColor("FF5E76");

	private MTexture bg;

	public float DrawLerp;

	private float strawberriesUpdateTimer;

	private float strawberriesWaitTimer;

	private StrawberriesCounter strawberries;

	public TotalStrawberriesDisplay()
	{
		base.Y = 96f;
		base.Depth = -101;
		base.Tag = (int)Tags.HUD | (int)Tags.Global | (int)Tags.PauseUpdate | (int)Tags.TransitionUpdate;
		bg = GFX.Gui["strawberryCountBG"];
		Add(strawberries = new StrawberriesCounter(centeredX: false, SaveData.Instance.TotalStrawberries));
	}

	public override void Update()
	{
		base.Update();
		Level level = base.Scene as Level;
		if (SaveData.Instance.TotalStrawberries > strawberries.Amount && strawberriesUpdateTimer <= 0f)
		{
			strawberriesUpdateTimer = 0.4f;
		}
		if (SaveData.Instance.TotalStrawberries > strawberries.Amount || strawberriesUpdateTimer > 0f || strawberriesWaitTimer > 0f || (level.Paused && level.PauseMainMenuOpen))
		{
			DrawLerp = Calc.Approach(DrawLerp, 1f, 1.2f * Engine.RawDeltaTime);
		}
		else
		{
			DrawLerp = Calc.Approach(DrawLerp, 0f, 2f * Engine.RawDeltaTime);
		}
		if (strawberriesWaitTimer > 0f)
		{
			strawberriesWaitTimer -= Engine.RawDeltaTime;
		}
		if (strawberriesUpdateTimer > 0f && DrawLerp == 1f)
		{
			strawberriesUpdateTimer -= Engine.RawDeltaTime;
			if (strawberriesUpdateTimer <= 0f)
			{
				if (strawberries.Amount < SaveData.Instance.TotalStrawberries)
				{
					strawberries.Amount++;
				}
				strawberriesWaitTimer = 2f;
				if (strawberries.Amount < SaveData.Instance.TotalStrawberries)
				{
					strawberriesUpdateTimer = 0.3f;
				}
			}
		}
		if (Visible)
		{
			float num = 96f;
			if (!level.TimerHidden)
			{
				if (Settings.Instance.SpeedrunClock == SpeedrunType.Chapter)
				{
					num += 58f;
				}
				else if (Settings.Instance.SpeedrunClock == SpeedrunType.File)
				{
					num += 78f;
				}
			}
			base.Y = Calc.Approach(base.Y, num, Engine.DeltaTime * 800f);
		}
		Visible = DrawLerp > 0f;
	}

	public override void Render()
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		Vector2 vec = Vector2.Lerp(new Vector2((float)(-bg.Width), base.Y), new Vector2(32f, base.Y), Ease.CubeOut(DrawLerp));
		vec = vec.RoundVec();
		bg.DrawJustified(vec + new Vector2(-96f, 12f), new Vector2(0f, 0.5f));
		strawberries.Position = vec + new Vector2(0f, 0f - base.Y);
		strawberries.Render();
	}
}
