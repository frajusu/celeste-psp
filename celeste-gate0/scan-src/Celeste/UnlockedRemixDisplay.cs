using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class UnlockedRemixDisplay : Entity
{
	private const float DisplayDuration = 4f;

	private const float LerpInSpeed = 1.2f;

	private const float LerpOutSpeed = 2f;

	private const float IconSize = 128f;

	private const float Spacing = 20f;

	private string text;

	private float drawLerp;

	private MTexture bg;

	private MTexture icon;

	private float rotation;

	private bool unlockedRemix;

	private TotalStrawberriesDisplay strawberries;

	private Wiggler wiggler;

	private bool hasCassetteAlready;

	public UnlockedRemixDisplay()
	{
		base.Tag = (int)Tags.HUD | (int)Tags.Global | (int)Tags.PauseUpdate | (int)Tags.TransitionUpdate;
		bg = GFX.Gui["strawberryCountBG"];
		icon = GFX.Gui["collectables/cassette"];
		text = Dialog.Clean("ui_remix_unlocked");
		Visible = false;
		base.Y = 96f;
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		hasCassetteAlready = SaveData.Instance.Areas[AreaData.Get(base.Scene).ID].Cassette;
		unlockedRemix = (scene as Level).Session.Cassette;
	}

	public override void Update()
	{
		base.Update();
		if (!unlockedRemix && (base.Scene as Level).Session.Cassette)
		{
			unlockedRemix = true;
			Add(new Coroutine(DisplayRoutine()));
		}
		if (Visible)
		{
			float num = 96f;
			if (Settings.Instance.SpeedrunClock == SpeedrunType.Chapter)
			{
				num += 58f;
			}
			else if (Settings.Instance.SpeedrunClock == SpeedrunType.File)
			{
				num += 78f;
			}
			if (strawberries.Visible)
			{
				num += 96f;
			}
			base.Y = Calc.Approach(base.Y, num, Engine.DeltaTime * 800f);
		}
	}

	private IEnumerator DisplayRoutine()
	{
		strawberries = base.Scene.Entities.FindFirst<TotalStrawberriesDisplay>();
		Visible = true;
		while ((drawLerp += Engine.DeltaTime * 1.2f) < 1f)
		{
			yield return null;
		}
		Add(wiggler = Wiggler.Create(0.8f, 4f, delegate(float f)
		{
			rotation = f * 0.1f;
		}, start: true));
		drawLerp = 1f;
		yield return 4f;
		while ((drawLerp -= Engine.DeltaTime * 2f) > 0f)
		{
			yield return null;
		}
		Visible = false;
		RemoveSelf();
	}

	public override void Render()
	{
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_010f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_0123: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_0152: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0170: Unknown result type (might be due to invalid IL or missing references)
		//IL_017a: Unknown result type (might be due to invalid IL or missing references)
		float num = 0f;
		num = ((!hasCassetteAlready) ? (ActiveFont.Measure(text).X + 128f + 80f) : 188f);
		Vector2 val = Vector2.Lerp(new Vector2(0f - num, base.Y), new Vector2(0f, base.Y), Ease.CubeOut(drawLerp));
		bg.DrawJustified(val + new Vector2(num, 0f), new Vector2(1f, 0.5f));
		Draw.Rect(val.X, val.Y - (float)(bg.Height / 2), num - (float)bg.Width + 1f, bg.Height, Color.Black);
		float num2 = 128f / (float)icon.Width;
		icon.DrawJustified(val + new Vector2(20f + (float)icon.Width * num2 * 0.5f, 0f), new Vector2(0.5f, 0.5f), Color.White, num2, rotation);
		if (!hasCassetteAlready)
		{
			ActiveFont.DrawOutline(text, val + new Vector2(168f, 0f), new Vector2(0f, 0.6f), Vector2.One, Color.White, 2f, Color.Black);
		}
	}
}
