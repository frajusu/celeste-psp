using System;
using System.Collections;
using System.Globalization;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class WaveDashPage00 : WaveDashPage
{
	private Color taskbarColor = Calc.HexToColor("d9d3b1");

	private string time;

	private Vector2 pptIcon;

	private Vector2 cursor;

	private bool selected;

	public WaveDashPage00()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		AutoProgress = true;
		ClearColor = Calc.HexToColor("118475");
		time = DateTime.Now.ToString("h:mm tt", CultureInfo.CreateSpecificCulture("en-US"));
		pptIcon = new Vector2(600f, 500f);
		cursor = new Vector2(1000f, 700f);
	}

	public override IEnumerator Routine()
	{
		yield return 1f;
		yield return MoveCursor(cursor + new Vector2(0f, -80f), 0.3f);
		yield return 0.2f;
		yield return MoveCursor(pptIcon, 0.8f);
		yield return 0.7f;
		selected = true;
		Audio.Play("event:/new_content/game/10_farewell/ppt_doubleclick");
		yield return 0.1f;
		selected = false;
		yield return 0.1f;
		selected = true;
		yield return 0.08f;
		selected = false;
		yield return 0.5f;
		Presentation.ScaleInPoint = pptIcon;
	}

	private IEnumerator MoveCursor(Vector2 to, float time)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		Vector2 from = cursor;
		for (float t = 0f; t < 1f; t += Engine.DeltaTime / time)
		{
			cursor = from + (to - from) * Ease.SineOut(t);
			yield return null;
		}
	}

	public override void Update()
	{
	}

	public override void Render()
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		DrawIcon(new Vector2(160f, 120f), "desktop/mymountain_icon", Dialog.Clean("WAVEDASH_DESKTOP_MYPC"));
		DrawIcon(new Vector2(160f, 320f), "desktop/recyclebin_icon", Dialog.Clean("WAVEDASH_DESKTOP_RECYCLEBIN"));
		DrawIcon(pptIcon, "desktop/wavedashing_icon", Dialog.Clean("WAVEDASH_DESKTOP_POWERPOINT"));
		DrawTaskbar();
		Presentation.Gfx["desktop/cursor"].DrawCentered(cursor);
	}

	public void DrawTaskbar()
	{
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0112: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_012b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0131: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0154: Unknown result type (might be due to invalid IL or missing references)
		//IL_0159: Unknown result type (might be due to invalid IL or missing references)
		//IL_0168: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0174: Unknown result type (might be due to invalid IL or missing references)
		//IL_0179: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01da: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(0f, (float)base.Height - 80f, base.Width, 80f, taskbarColor);
		Draw.Rect(0f, (float)base.Height - 80f, base.Width, 4f, Color.White * 0.5f);
		MTexture mTexture = Presentation.Gfx["desktop/startberry"];
		float num = 64f;
		float num2 = num / (float)mTexture.Height * 0.7f;
		string text = Dialog.Clean("WAVEDASH_DESKTOP_STARTBUTTON");
		float num3 = 0.6f;
		float width = (float)mTexture.Width * num2 + ActiveFont.Measure(text).X * num3 + 32f;
		Vector2 val = default(Vector2);
		val = new Vector2(8f, (float)base.Height - 80f + 8f);
		Draw.Rect(val.X, val.Y, width, num, Color.White * 0.5f);
		mTexture.DrawJustified(val + new Vector2(8f, num / 2f), new Vector2(0f, 0.5f), Color.White, Vector2.One * num2);
		ActiveFont.Draw(text, val + new Vector2((float)mTexture.Width * num2 + 16f, num / 2f), new Vector2(0f, 0.5f), Vector2.One * num3, Color.Black * 0.8f);
		ActiveFont.Draw(time, new Vector2((float)base.Width - 24f, (float)base.Height - 40f), new Vector2(1f, 0.5f), Vector2.One * 0.6f, Color.Black * 0.8f);
	}

	private void DrawIcon(Vector2 position, string icon, string text)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0101: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_0120: Unknown result type (might be due to invalid IL or missing references)
		//IL_0125: Unknown result type (might be due to invalid IL or missing references)
		//IL_012f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0145: Unknown result type (might be due to invalid IL or missing references)
		//IL_013e: Unknown result type (might be due to invalid IL or missing references)
		bool flag = cursor.X > position.X - 64f && cursor.Y > position.Y - 64f && cursor.X < position.X + 64f && cursor.Y < position.Y + 80f;
		if (selected && flag)
		{
			Draw.Rect(position.X - 80f, position.Y - 80f, 160f, 200f, Color.White * 0.25f);
		}
		if (flag)
		{
			DrawDottedRect(position.X - 80f, position.Y - 80f, 160f, 200f);
		}
		MTexture mTexture = Presentation.Gfx[icon];
		float scale = 128f / (float)mTexture.Height;
		mTexture.DrawCentered(position, Color.White, scale);
		ActiveFont.Draw(text, position + new Vector2(0f, 80f), new Vector2(0.5f, 0f), Vector2.One * 0.6f, (selected && flag) ? Color.Black : Color.White);
	}

	private void DrawDottedRect(float x, float y, float w, float h)
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		float num = 4f;
		Draw.Rect(x, y, w, num, Color.White);
		Draw.Rect(x + w - num, y, num, h, Color.White);
		Draw.Rect(x, y, num, h, Color.White);
		Draw.Rect(x, y + h - num, w, num, Color.White);
		if (!selected)
		{
			for (float num2 = 4f; num2 < w; num2 += num * 2f)
			{
				Draw.Rect(x + num2, y, num, num, ClearColor);
				Draw.Rect(x + w - num2, y + h - num, num, num, ClearColor);
			}
			for (float num3 = 4f; num3 < h; num3 += num * 2f)
			{
				Draw.Rect(x, y + num3, num, num, ClearColor);
				Draw.Rect(x + w - num, y + h - num3, num, num, ClearColor);
			}
		}
	}
}
