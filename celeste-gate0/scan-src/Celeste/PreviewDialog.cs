using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Input;
using Monocle;

namespace Celeste;

public class PreviewDialog : Scene
{
	private class Renderer : HiresRenderer
	{
		public PreviewDialog previewer;

		public Renderer(PreviewDialog previewer)
		{
			this.previewer = previewer;
		}

		public override void RenderContent(Scene scene)
		{
			HiresRenderer.BeginRender();
			previewer.RenderContent();
			HiresRenderer.EndRender();
		}
	}

	private Language language;

	private List<string> list = new List<string>();

	private Vector2 listScroll = new Vector2(64f, 64f);

	private const float scale = 0.6f;

	private string current;

	private List<object> elements = new List<object>();

	private Vector2 textboxScroll = new Vector2(0f, 0f);

	private float delay;

	public Vector2 Mouse => Vector2.Transform(new Vector2((float)MInput.Mouse.CurrentState.X, (float)MInput.Mouse.CurrentState.Y), Matrix.Invert(Engine.ScreenMatrix));

	public PreviewDialog(Language language = null, float listScroll = 64f, float textboxScroll = 0f, string dialog = null)
	{
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		this.listScroll.Y = listScroll;
		this.textboxScroll.Y = textboxScroll;
		if (language != null)
		{
			SetLanguage(language);
		}
		if (dialog != null)
		{
			SetCurrent(dialog);
		}
		Add(new Renderer(this));
	}

	public override void End()
	{
		base.End();
		UnsetLanguage();
	}

	public override void Update()
	{
		//IL_01fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_0328: Unknown result type (might be due to invalid IL or missing references)
		//IL_032d: Unknown result type (might be due to invalid IL or missing references)
		if (!((Game)Engine.Instance).IsActive)
		{
			delay = 0.1f;
			return;
		}
		if (delay > 0f)
		{
			delay -= Engine.DeltaTime;
			return;
		}
		if (current != null)
		{
			float num = 1f;
			foreach (object element in elements)
			{
				if (element is Textbox textbox)
				{
					textbox.RenderOffset = textboxScroll + Vector2.UnitY * num;
					num += 300f;
					if (textbox.Scene != null)
					{
						textbox.Update();
					}
				}
				else
				{
					num += (float)(language.FontSize.LineHeight + 50);
				}
			}
			textboxScroll.Y += (float)MInput.Mouse.WheelDelta * Engine.DeltaTime * ActiveFont.LineHeight;
			textboxScroll.Y -= Input.Aim.Value.Y * Engine.DeltaTime * ActiveFont.LineHeight * 20f;
			textboxScroll.Y = Calc.Clamp(textboxScroll.Y, 716f - num, 64f);
			if (MInput.Keyboard.Pressed((Keys)27) || Input.MenuConfirm.Pressed)
			{
				ClearTextboxes();
			}
			else if (MInput.Keyboard.Pressed((Keys)32))
			{
				string item = current;
				ClearTextboxes();
				int num2 = list.IndexOf(item) + 1;
				if (num2 < list.Count)
				{
					SetCurrent(list[num2]);
				}
			}
		}
		else
		{
			listScroll.Y += (float)MInput.Mouse.WheelDelta * Engine.DeltaTime * ActiveFont.LineHeight;
			listScroll.Y -= Input.Aim.Value.Y * Engine.DeltaTime * ActiveFont.LineHeight * 20f;
			listScroll.Y = Calc.Clamp(listScroll.Y, 1016f - (float)list.Count * ActiveFont.LineHeight * 0.6f, 64f);
			if (language != null)
			{
				if (MInput.Mouse.PressedLeftButton)
				{
					for (int i = 0; i < list.Count; i++)
					{
						if (MouseOverOption(i))
						{
							SetCurrent(list[i]);
							break;
						}
					}
				}
				if (MInput.Keyboard.Pressed((Keys)27) || Input.MenuConfirm.Pressed)
				{
					listScroll = new Vector2(64f, 64f);
					UnsetLanguage();
				}
			}
			else if (MInput.Mouse.PressedLeftButton)
			{
				int num3 = 0;
				foreach (KeyValuePair<string, Language> language in Dialog.Languages)
				{
					if (MouseOverOption(num3))
					{
						SetLanguage(language.Value);
						listScroll = new Vector2(64f, 64f);
						break;
					}
					num3++;
				}
			}
		}
		if (MInput.Keyboard.Pressed((Keys)113))
		{
			Celeste.ReloadPortraits();
			Engine.Scene = new PreviewDialog(this.language, listScroll.Y, textboxScroll.Y, current);
		}
		if (MInput.Keyboard.Pressed((Keys)112) && this.language != null)
		{
			Celeste.ReloadDialog();
			Engine.Scene = new PreviewDialog(Dialog.Languages[this.language.Id], listScroll.Y, textboxScroll.Y, current);
		}
	}

	private void ClearTextboxes()
	{
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		foreach (object element in elements)
		{
			if (element is Textbox)
			{
				Remove(element as Textbox);
			}
		}
		current = null;
		textboxScroll = Vector2.Zero;
	}

	private void SetCurrent(string id)
	{
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0100: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		current = id;
		elements.Clear();
		Textbox textbox = null;
		int num = 0;
		while (true)
		{
			Textbox textbox2 = new Textbox(id, language);
			if (!textbox2.SkipToPage(num))
			{
				break;
			}
			if (textbox != null)
			{
				for (int i = textbox.Start + 1; i <= textbox2.Start && i < textbox.Nodes.Count; i++)
				{
					if (textbox.Nodes[i] is FancyText.Trigger trigger)
					{
						elements.Add((trigger.Silent ? "Silent " : "") + "Trigger [" + trigger.Index + "] " + trigger.Label);
					}
				}
			}
			Add(textbox2);
			elements.Add(textbox2);
			textbox2.RenderOffset = textboxScroll + Vector2.UnitY * (float)(1 + num * 300);
			textbox = textbox2;
			num++;
		}
	}

	private void SetLanguage(Language lan)
	{
		Fonts.Load(lan.FontFace);
		language = lan;
		list.Clear();
		bool flag = false;
		foreach (KeyValuePair<string, string> item in language.Dialog)
		{
			if (!flag && item.Key.StartsWith("CH0", StringComparison.OrdinalIgnoreCase))
			{
				flag = true;
			}
			if (flag && !item.Key.StartsWith("poem_", StringComparison.OrdinalIgnoreCase) && !item.Key.StartsWith("journal_", StringComparison.OrdinalIgnoreCase))
			{
				list.Add(item.Key);
			}
		}
	}

	private void UnsetLanguage()
	{
		if (language != null && language.Id != Settings.Instance.Language && language.FontFace != Dialog.Languages["english"].FontFace)
		{
			Fonts.Unload(language.FontFace);
		}
		language = null;
	}

	private void RenderContent()
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0310: Unknown result type (might be due to invalid IL or missing references)
		//IL_0315: Unknown result type (might be due to invalid IL or missing references)
		//IL_031a: Unknown result type (might be due to invalid IL or missing references)
		//IL_031f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0329: Unknown result type (might be due to invalid IL or missing references)
		//IL_0125: Unknown result type (might be due to invalid IL or missing references)
		//IL_0145: Unknown result type (might be due to invalid IL or missing references)
		//IL_014a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0159: Unknown result type (might be due to invalid IL or missing references)
		//IL_015e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0168: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0177: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_033f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0338: Unknown result type (might be due to invalid IL or missing references)
		//IL_0369: Unknown result type (might be due to invalid IL or missing references)
		//IL_037a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0394: Unknown result type (might be due to invalid IL or missing references)
		//IL_039f: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_0259: Unknown result type (might be due to invalid IL or missing references)
		//IL_0272: Unknown result type (might be due to invalid IL or missing references)
		//IL_0277: Unknown result type (might be due to invalid IL or missing references)
		//IL_027c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0281: Unknown result type (might be due to invalid IL or missing references)
		//IL_028b: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_029a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ed: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(0f, 0f, 960f, 1080f, Color.DarkSlateGray * 0.25f);
		if (current != null)
		{
			int num = 1;
			int num2 = 0;
			foreach (object element in elements)
			{
				if (element is Textbox textbox)
				{
					if (textbox.Opened && language.Font.Sizes.Count > 0)
					{
						textbox.Render();
						language.Font.DrawOutline(language.FontFaceSize, "#" + num, textbox.RenderOffset + new Vector2(32f, 64f), Vector2.Zero, Vector2.One * 0.5f, Color.White, 2f, Color.Black);
						num++;
						num2 += 300;
					}
				}
				else
				{
					language.Font.DrawOutline(language.FontFaceSize, element.ToString(), textboxScroll + new Vector2(128f, (float)(num2 + 50 + language.FontSize.LineHeight)), new Vector2(0f, 0.5f), Vector2.One * 0.5f, Color.White, 2f, Color.Black);
					num2 += language.FontSize.LineHeight + 50;
				}
			}
			ActiveFont.DrawOutline(current, new Vector2(1888f, 32f), new Vector2(1f, 0f), Vector2.One * 0.5f, Color.Red, 2f, Color.Black);
		}
		else if (language != null)
		{
			int num3 = 0;
			foreach (string item in list)
			{
				if (language.Font.Sizes.Count > 0)
				{
					language.Font.Draw(language.FontFaceSize, item, listScroll + new Vector2(0f, (float)num3 * ActiveFont.LineHeight * 0.6f), Vector2.Zero, Vector2.One * 0.6f, MouseOverOption(num3) ? Color.White : Color.Gray);
				}
				num3++;
			}
		}
		else
		{
			int num4 = 0;
			foreach (KeyValuePair<string, Language> language in Dialog.Languages)
			{
				ActiveFont.Draw(language.Value.Id, listScroll + new Vector2(0f, (float)num4 * ActiveFont.LineHeight * 0.6f), Vector2.Zero, Vector2.One * 0.6f, MouseOverOption(num4) ? Color.White : Color.Gray);
				num4++;
			}
		}
		Draw.Rect(Mouse.X - 12f, Mouse.Y - 4f, 24f, 8f, Color.Red);
		Draw.Rect(Mouse.X - 4f, Mouse.Y - 12f, 8f, 24f, Color.Red);
	}

	private bool MouseOverOption(int i)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		if (Mouse.X > listScroll.X && Mouse.Y > listScroll.Y + (float)i * ActiveFont.LineHeight * 0.6f && MInput.Mouse.X < 960f)
		{
			return Mouse.Y < listScroll.Y + (float)(i + 1) * ActiveFont.LineHeight * 0.6f;
		}
		return false;
	}
}
