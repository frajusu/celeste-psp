using System;
using System.Collections;
using System.Collections.Generic;
using FMOD.Studio;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class OuiAssistMode : Oui
{
	private class Page
	{
		public FancyText.Text Text;

		public float Ease;

		public float Direction;
	}

	public OuiFileSelectSlot FileSlot;

	private float fade;

	private List<Page> pages = new List<Page>();

	private int pageIndex;

	private int questionIndex = 1;

	private float questionEase;

	private Wiggler wiggler;

	private float dot;

	private FancyText.Text questionText;

	private Color iconColor = Calc.HexToColor("44adf7");

	private float leftArrowEase;

	private float rightArrowEase;

	private EventInstance mainSfx;

	private const float textScale = 0.8f;

	public OuiAssistMode()
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		Visible = false;
		Add(wiggler = Wiggler.Create(0.4f, 4f));
	}

	public override IEnumerator Enter(Oui from)
	{
		Focused = false;
		Visible = true;
		pageIndex = 0;
		questionIndex = 1;
		questionEase = 0f;
		dot = 0f;
		questionText = FancyText.Parse(Dialog.Get("ASSIST_ASK"), 1600, -1, 1f, Color.White);
		if (!FileSlot.AssistModeEnabled)
		{
			for (int i = 0; Dialog.Has("ASSIST_MODE_" + i); i++)
			{
				Page page = new Page();
				page.Text = FancyText.Parse(Dialog.Get("ASSIST_MODE_" + i), 2000, -1, 1f, Color.White * 0.9f);
				page.Ease = 0f;
				pages.Add(page);
			}
			pages[0].Ease = 1f;
			mainSfx = Audio.Play("event:/ui/main/assist_info_whistle");
		}
		else
		{
			questionEase = 1f;
		}
		while (fade < 1f)
		{
			fade += Engine.DeltaTime * 4f;
			yield return null;
		}
		Focused = true;
		Add(new Coroutine(InputRoutine()));
	}

	public override IEnumerator Leave(Oui next)
	{
		Focused = false;
		while (fade > 0f)
		{
			fade -= Engine.DeltaTime * 4f;
			yield return null;
		}
		if (mainSfx != null)
		{
			mainSfx.release();
		}
		pages.Clear();
		Visible = false;
	}

	private IEnumerator InputRoutine()
	{
		while (true)
		{
			if (Input.MenuCancel.Pressed)
			{
				Focused = false;
				base.Overworld.Goto<OuiFileSelect>();
				Audio.Play("event:/ui/main/button_back");
				Audio.SetParameter(mainSfx, "assist_progress", 6f);
				yield break;
			}
			int was = pageIndex;
			if ((Input.MenuConfirm.Pressed || Input.MenuRight.Pressed) && pageIndex < pages.Count)
			{
				pageIndex++;
				Audio.Play("event:/ui/main/rollover_down");
				Audio.SetParameter(mainSfx, "assist_progress", pageIndex);
			}
			else if (Input.MenuLeft.Pressed && pageIndex > 0)
			{
				Audio.Play("event:/ui/main/rollover_up");
				pageIndex--;
			}
			if (was != pageIndex)
			{
				if (was < pages.Count)
				{
					pages[was].Direction = Math.Sign(was - pageIndex);
					while ((pages[was].Ease = Calc.Approach(pages[was].Ease, 0f, Engine.DeltaTime * 8f)) != 0f)
					{
						yield return null;
					}
				}
				else
				{
					while ((questionEase = Calc.Approach(questionEase, 0f, Engine.DeltaTime * 8f)) != 0f)
					{
						yield return null;
					}
				}
				if (pageIndex < pages.Count)
				{
					pages[pageIndex].Direction = Math.Sign(pageIndex - was);
					while ((pages[pageIndex].Ease = Calc.Approach(pages[pageIndex].Ease, 1f, Engine.DeltaTime * 8f)) != 1f)
					{
						yield return null;
					}
				}
				else
				{
					while ((questionEase = Calc.Approach(questionEase, 1f, Engine.DeltaTime * 8f)) != 1f)
					{
						yield return null;
					}
				}
			}
			if (pageIndex >= pages.Count)
			{
				if (Input.MenuConfirm.Pressed)
				{
					break;
				}
				if (Input.MenuUp.Pressed && questionIndex > 0)
				{
					Audio.Play("event:/ui/main/rollover_up");
					questionIndex--;
					wiggler.Start();
				}
				else if (Input.MenuDown.Pressed && questionIndex < 1)
				{
					Audio.Play("event:/ui/main/rollover_down");
					questionIndex++;
					wiggler.Start();
				}
			}
			yield return null;
		}
		FileSlot.AssistModeEnabled = questionIndex == 0;
		if (FileSlot.AssistModeEnabled)
		{
			FileSlot.VariantModeEnabled = false;
		}
		FileSlot.CreateButtons();
		Focused = false;
		base.Overworld.Goto<OuiFileSelect>();
		Audio.Play((questionIndex == 0) ? "event:/ui/main/assist_button_yes" : "event:/ui/main/assist_button_no");
		Audio.SetParameter(mainSfx, "assist_progress", (questionIndex == 0) ? 4 : 5);
	}

	public override void Update()
	{
		dot = Calc.Approach(dot, pageIndex, Engine.DeltaTime * 8f);
		leftArrowEase = Calc.Approach(leftArrowEase, (pageIndex > 0) ? 1 : 0, Engine.DeltaTime * 4f);
		rightArrowEase = Calc.Approach(rightArrowEase, (pageIndex < pages.Count) ? 1 : 0, Engine.DeltaTime * 4f);
		base.Update();
	}

	public override void Render()
	{
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0148: Unknown result type (might be due to invalid IL or missing references)
		//IL_0154: Unknown result type (might be due to invalid IL or missing references)
		//IL_0159: Unknown result type (might be due to invalid IL or missing references)
		//IL_017d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0492: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_04b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_020a: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0319: Unknown result type (might be due to invalid IL or missing references)
		//IL_031e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0323: Unknown result type (might be due to invalid IL or missing references)
		//IL_032d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0364: Unknown result type (might be due to invalid IL or missing references)
		//IL_0387: Unknown result type (might be due to invalid IL or missing references)
		//IL_038c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0392: Unknown result type (might be due to invalid IL or missing references)
		//IL_039e: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03de: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0403: Unknown result type (might be due to invalid IL or missing references)
		//IL_041c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0442: Unknown result type (might be due to invalid IL or missing references)
		//IL_0447: Unknown result type (might be due to invalid IL or missing references)
		//IL_044d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0458: Unknown result type (might be due to invalid IL or missing references)
		//IL_0235: Unknown result type (might be due to invalid IL or missing references)
		//IL_023a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0249: Unknown result type (might be due to invalid IL or missing references)
		//IL_024e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0258: Unknown result type (might be due to invalid IL or missing references)
		//IL_0267: Unknown result type (might be due to invalid IL or missing references)
		//IL_0271: Unknown result type (might be due to invalid IL or missing references)
		//IL_0278: Unknown result type (might be due to invalid IL or missing references)
		//IL_0283: Unknown result type (might be due to invalid IL or missing references)
		if (!Visible)
		{
			return;
		}
		Draw.Rect(-10f, -10f, 1940f, 1100f, Color.Black * fade * 0.9f);
		Vector2 position = default(Vector2);
		for (int i = 0; i < pages.Count; i++)
		{
			Page page = pages[i];
			float num = Ease.CubeOut(page.Ease);
			if (num > 0f)
			{
				position = new Vector2(960f, 620f);
				position.X += page.Direction * (1f - num) * 256f;
				page.Text.DrawJustifyPerLine(position, new Vector2(0.5f, 0f), Vector2.One * 0.8f, num * fade);
			}
		}
		if (questionEase > 0f)
		{
			float num2 = Ease.CubeOut(questionEase);
			float num3 = wiggler.Value * 8f;
			Vector2 val = default(Vector2);
			val = new Vector2(960f + (1f - num2) * 256f, 620f);
			float lineHeight = ActiveFont.LineHeight;
			questionText.DrawJustifyPerLine(val, new Vector2(0.5f, 0f), Vector2.One, num2 * fade);
			ActiveFont.DrawOutline(Dialog.Clean("ASSIST_YES"), val + new Vector2(((questionIndex == 0) ? num3 : 0f) * 1.2f * num2, lineHeight * 1.4f + 10f), new Vector2(0.5f, 0f), Vector2.One * 0.8f, SelectionColor(questionIndex == 0), 2f, Color.Black * num2 * fade);
			ActiveFont.DrawOutline(Dialog.Clean("ASSIST_NO"), val + new Vector2(((questionIndex == 1) ? num3 : 0f) * 1.2f * num2, lineHeight * 2.2f + 20f), new Vector2(0.5f, 0f), Vector2.One * 0.8f, SelectionColor(questionIndex == 1), 2f, Color.Black * num2 * fade);
		}
		if (pages.Count > 0)
		{
			int num4 = pages.Count + 1;
			MTexture mTexture = GFX.Gui["dot"];
			int num5 = mTexture.Width * num4;
			Vector2 val2 = default(Vector2);
			val2 = new Vector2(960f, 960f - 40f * Ease.CubeOut(fade));
			for (int j = 0; j < num4; j++)
			{
				mTexture.DrawCentered(val2 + new Vector2((float)(-num5 / 2) + (float)mTexture.Width * ((float)j + 0.5f), 0f), Color.White * 0.25f);
			}
			float num6 = 1f + Calc.YoYo(dot % 1f) * 4f;
			mTexture.DrawCentered(val2 + new Vector2((float)(-num5 / 2) + (float)mTexture.Width * (dot + 0.5f), 0f), iconColor, new Vector2(num6, 1f));
			GFX.Gui["dotarrow"].DrawCentered(val2 + new Vector2((float)(-num5 / 2 - 50), 32f * (1f - Ease.CubeOut(leftArrowEase))), iconColor * leftArrowEase, new Vector2(-1f, 1f));
			GFX.Gui["dotarrow"].DrawCentered(val2 + new Vector2((float)(num5 / 2 + 50), 32f * (1f - Ease.CubeOut(rightArrowEase))), iconColor * rightArrowEase);
		}
		GFX.Gui["assistmode"].DrawJustified(new Vector2(960f, 540f + 64f * Ease.CubeOut(fade)), new Vector2(0.5f, 1f), iconColor * fade);
	}

	private Color SelectionColor(bool selected)
	{
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		if (selected)
		{
			return ((Settings.Instance.DisableFlashes || base.Scene.BetweenInterval(0.1f)) ? TextMenu.HighlightColorA : TextMenu.HighlightColorB) * fade;
		}
		return Color.White * fade;
	}
}
