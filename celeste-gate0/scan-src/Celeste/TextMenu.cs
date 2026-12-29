using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Input;
using Monocle;

namespace Celeste;

public class TextMenu : Entity
{
	public enum InnerContentMode
	{
		OneColumn,
		TwoColumn
	}

	public abstract class Item
	{
		public bool Selectable;

		public bool Visible = true;

		public bool Disabled;

		public bool IncludeWidthInMeasurement = true;

		public bool AboveAll;

		public TextMenu Container;

		public Wiggler SelectWiggler;

		public Wiggler ValueWiggler;

		public Action OnEnter;

		public Action OnLeave;

		public Action OnPressed;

		public Action OnAltPressed;

		public Action OnUpdate;

		public bool Hoverable
		{
			get
			{
				if (Selectable && Visible)
				{
					return !Disabled;
				}
				return false;
			}
		}

		public float Width => LeftWidth() + RightWidth();

		public Item Enter(Action onEnter)
		{
			OnEnter = onEnter;
			return this;
		}

		public Item Leave(Action onLeave)
		{
			OnLeave = onLeave;
			return this;
		}

		public Item Pressed(Action onPressed)
		{
			OnPressed = onPressed;
			return this;
		}

		public Item AltPressed(Action onPressed)
		{
			OnAltPressed = onPressed;
			return this;
		}

		public virtual void ConfirmPressed()
		{
		}

		public virtual void LeftPressed()
		{
		}

		public virtual void RightPressed()
		{
		}

		public virtual void Added()
		{
		}

		public virtual void Update()
		{
		}

		public virtual float LeftWidth()
		{
			return 0f;
		}

		public virtual float RightWidth()
		{
			return 0f;
		}

		public virtual float Height()
		{
			return 0f;
		}

		public virtual void Render(Vector2 position, bool highlighted)
		{
		}
	}

	public class Header : Item
	{
		public const float Scale = 2f;

		public string Title;

		public Header(string title)
		{
			Title = title;
			Selectable = false;
			IncludeWidthInMeasurement = false;
		}

		public override float LeftWidth()
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			return ActiveFont.Measure(Title).X * 2f;
		}

		public override float Height()
		{
			return ActiveFont.LineHeight * 2f;
		}

		public override void Render(Vector2 position, bool highlighted)
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0016: Unknown result type (might be due to invalid IL or missing references)
			//IL_001b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0039: Unknown result type (might be due to invalid IL or missing references)
			//IL_003e: Unknown result type (might be due to invalid IL or missing references)
			//IL_004d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0052: Unknown result type (might be due to invalid IL or missing references)
			//IL_005c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0061: Unknown result type (might be due to invalid IL or missing references)
			//IL_0067: Unknown result type (might be due to invalid IL or missing references)
			//IL_0071: Unknown result type (might be due to invalid IL or missing references)
			//IL_0077: Unknown result type (might be due to invalid IL or missing references)
			//IL_0081: Unknown result type (might be due to invalid IL or missing references)
			float alpha = Container.Alpha;
			Color strokeColor = Color.Black * (alpha * alpha * alpha);
			ActiveFont.DrawEdgeOutline(Title, position + new Vector2(Container.Width * 0.5f, 0f), new Vector2(0.5f, 0.5f), Vector2.One * 2f, Color.Gray * alpha, 4f, Color.DarkSlateBlue * alpha, 2f, strokeColor);
		}
	}

	public class SubHeader : Item
	{
		public const float Scale = 0.6f;

		public string Title;

		public bool TopPadding = true;

		public SubHeader(string title, bool topPadding = true)
		{
			Title = title;
			Selectable = false;
			TopPadding = topPadding;
		}

		public override float LeftWidth()
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			return ActiveFont.Measure(Title).X * 0.6f;
		}

		public override float Height()
		{
			return ((Title.Length > 0) ? (ActiveFont.LineHeight * 0.6f) : 0f) + (float)(TopPadding ? 48 : 0);
		}

		public override void Render(Vector2 position, bool highlighted)
		{
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002c: Unknown result type (might be due to invalid IL or missing references)
			//IL_003b: Unknown result type (might be due to invalid IL or missing references)
			//IL_006b: Unknown result type (might be due to invalid IL or missing references)
			//IL_005d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0070: Unknown result type (might be due to invalid IL or missing references)
			//IL_0075: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00af: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
			if (Title.Length > 0)
			{
				float alpha = Container.Alpha;
				Color strokeColor = Color.Black * (alpha * alpha * alpha);
				int num = (TopPadding ? 32 : 0);
				Vector2 position2 = position + ((Container.InnerContent == InnerContentMode.TwoColumn) ? new Vector2(0f, (float)num) : new Vector2(Container.Width * 0.5f, (float)num));
				Vector2 justify = default(Vector2);
				justify = new Vector2((Container.InnerContent == InnerContentMode.TwoColumn) ? 0f : 0.5f, 0.5f);
				ActiveFont.DrawOutline(Title, position2, justify, Vector2.One * 0.6f, Color.Gray * alpha, 2f, strokeColor);
			}
		}
	}

	public class Option<T> : Item
	{
		public string Label;

		public int Index;

		public Action<T> OnValueChange;

		public int PreviousIndex;

		public List<Tuple<string, T>> Values = new List<Tuple<string, T>>();

		private float sine;

		private int lastDir;

		public Option(string label)
		{
			Label = label;
			Selectable = true;
		}

		public Option<T> Add(string label, T value, bool selected = false)
		{
			Values.Add(new Tuple<string, T>(label, value));
			if (selected)
			{
				PreviousIndex = (Index = Values.Count - 1);
			}
			return this;
		}

		public Option<T> Change(Action<T> action)
		{
			OnValueChange = action;
			return this;
		}

		public override void Added()
		{
			Container.InnerContent = InnerContentMode.TwoColumn;
		}

		public override void LeftPressed()
		{
			if (Index > 0)
			{
				Audio.Play("event:/ui/main/button_toggle_off");
				PreviousIndex = Index;
				Index--;
				lastDir = -1;
				ValueWiggler.Start();
				if (OnValueChange != null)
				{
					OnValueChange(Values[Index].Item2);
				}
			}
		}

		public override void RightPressed()
		{
			if (Index < Values.Count - 1)
			{
				Audio.Play("event:/ui/main/button_toggle_on");
				PreviousIndex = Index;
				Index++;
				lastDir = 1;
				ValueWiggler.Start();
				if (OnValueChange != null)
				{
					OnValueChange(Values[Index].Item2);
				}
			}
		}

		public override void ConfirmPressed()
		{
			if (Values.Count == 2)
			{
				if (Index == 0)
				{
					Audio.Play("event:/ui/main/button_toggle_on");
				}
				else
				{
					Audio.Play("event:/ui/main/button_toggle_off");
				}
				PreviousIndex = Index;
				Index = 1 - Index;
				lastDir = ((Index == 1) ? 1 : (-1));
				ValueWiggler.Start();
				if (OnValueChange != null)
				{
					OnValueChange(Values[Index].Item2);
				}
			}
		}

		public override void Update()
		{
			sine += Engine.RawDeltaTime;
		}

		public override float LeftWidth()
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			return ActiveFont.Measure(Label).X + 32f;
		}

		public override float RightWidth()
		{
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			float num = 0f;
			foreach (Tuple<string, T> value in Values)
			{
				num = Math.Max(num, ActiveFont.Measure(value.Item1).X);
			}
			return num + 120f;
		}

		public override float Height()
		{
			return ActiveFont.LineHeight;
		}

		public override void Render(Vector2 position, bool highlighted)
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0016: Unknown result type (might be due to invalid IL or missing references)
			//IL_001b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0041: Unknown result type (might be due to invalid IL or missing references)
			//IL_0046: Unknown result type (might be due to invalid IL or missing references)
			//IL_004d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0058: Unknown result type (might be due to invalid IL or missing references)
			//IL_005d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0062: Unknown result type (might be due to invalid IL or missing references)
			//IL_0068: Unknown result type (might be due to invalid IL or missing references)
			//IL_0034: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_009c: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
			//IL_0103: Unknown result type (might be due to invalid IL or missing references)
			//IL_003a: Unknown result type (might be due to invalid IL or missing references)
			//IL_012b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0130: Unknown result type (might be due to invalid IL or missing references)
			//IL_014e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0141: Unknown result type (might be due to invalid IL or missing references)
			//IL_0147: Unknown result type (might be due to invalid IL or missing references)
			//IL_014f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0151: Unknown result type (might be due to invalid IL or missing references)
			//IL_018d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0192: Unknown result type (might be due to invalid IL or missing references)
			//IL_01a2: Unknown result type (might be due to invalid IL or missing references)
			//IL_019b: Unknown result type (might be due to invalid IL or missing references)
			//IL_01a4: Unknown result type (might be due to invalid IL or missing references)
			//IL_01a9: Unknown result type (might be due to invalid IL or missing references)
			//IL_01b0: Unknown result type (might be due to invalid IL or missing references)
			//IL_01bc: Unknown result type (might be due to invalid IL or missing references)
			//IL_01c1: Unknown result type (might be due to invalid IL or missing references)
			//IL_01c6: Unknown result type (might be due to invalid IL or missing references)
			//IL_01cd: Unknown result type (might be due to invalid IL or missing references)
			//IL_01fb: Unknown result type (might be due to invalid IL or missing references)
			//IL_01ee: Unknown result type (might be due to invalid IL or missing references)
			//IL_01f4: Unknown result type (might be due to invalid IL or missing references)
			//IL_01fc: Unknown result type (might be due to invalid IL or missing references)
			//IL_01fe: Unknown result type (might be due to invalid IL or missing references)
			//IL_0237: Unknown result type (might be due to invalid IL or missing references)
			//IL_023c: Unknown result type (might be due to invalid IL or missing references)
			//IL_024c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0245: Unknown result type (might be due to invalid IL or missing references)
			//IL_024e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0253: Unknown result type (might be due to invalid IL or missing references)
			//IL_025a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0266: Unknown result type (might be due to invalid IL or missing references)
			//IL_026b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0270: Unknown result type (might be due to invalid IL or missing references)
			//IL_0277: Unknown result type (might be due to invalid IL or missing references)
			float alpha = Container.Alpha;
			Color strokeColor = Color.Black * (alpha * alpha * alpha);
			Color val = (Disabled ? Color.DarkSlateGray : ((highlighted ? Container.HighlightColor : Color.White) * alpha));
			ActiveFont.DrawOutline(Label, position, new Vector2(0f, 0.5f), Vector2.One, val, 2f, strokeColor);
			if (Values.Count > 0)
			{
				float num = RightWidth();
				ActiveFont.DrawOutline(Values[Index].Item1, position + new Vector2(Container.Width - num * 0.5f + (float)lastDir * ValueWiggler.Value * 8f, 0f), new Vector2(0.5f, 0.5f), Vector2.One * 0.8f, val, 2f, strokeColor);
				Vector2 val2 = Vector2.UnitX * (highlighted ? ((float)Math.Sin(sine * 4f) * 4f) : 0f);
				bool flag = Index > 0;
				Color color = (flag ? val : (Color.DarkSlateGray * alpha));
				Vector2 position2 = position + new Vector2(Container.Width - num + 40f + ((lastDir < 0) ? ((0f - ValueWiggler.Value) * 8f) : 0f), 0f) - (flag ? val2 : Vector2.Zero);
				ActiveFont.DrawOutline("<", position2, new Vector2(0.5f, 0.5f), Vector2.One, color, 2f, strokeColor);
				bool flag2 = Index < Values.Count - 1;
				Color color2 = (flag2 ? val : (Color.DarkSlateGray * alpha));
				Vector2 position3 = position + new Vector2(Container.Width - 40f + ((lastDir > 0) ? (ValueWiggler.Value * 8f) : 0f), 0f) + (flag2 ? val2 : Vector2.Zero);
				ActiveFont.DrawOutline(">", position3, new Vector2(0.5f, 0.5f), Vector2.One, color2, 2f, strokeColor);
			}
		}
	}

	public class Slider : Option<int>
	{
		public Slider(string label, Func<int, string> values, int min, int max, int value = -1)
			: base(label)
		{
			for (int i = min; i <= max; i++)
			{
				Add(values(i), i, value == i);
			}
		}
	}

	public class OnOff : Option<bool>
	{
		public OnOff(string label, bool on)
			: base(label)
		{
			Add(Dialog.Clean("options_off"), value: false, !on);
			Add(Dialog.Clean("options_on"), value: true, on);
		}
	}

	public class Setting : Item
	{
		public string ConfirmSfx = "event:/ui/main/button_select";

		public string Label;

		public List<object> Values = new List<object>();

		public Binding Binding;

		public bool BindingController;

		private int bindingHash;

		public Setting(string label, string value = "")
		{
			Label = label;
			Values.Add(value);
			Selectable = true;
		}

		public Setting(string label, Binding binding, bool controllerMode)
			: this(label)
		{
			Binding = binding;
			BindingController = controllerMode;
			bindingHash = 0;
		}

		public void Set(List<Keys> keys)
		{
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_0031: Unknown result type (might be due to invalid IL or missing references)
			//IL_0050: Unknown result type (might be due to invalid IL or missing references)
			//IL_0055: Unknown result type (might be due to invalid IL or missing references)
			Values.Clear();
			int i = 0;
			for (int num = Math.Min(Input.MaxBindings, keys.Count); i < num; i++)
			{
				if ((int)keys[i] == 0)
				{
					continue;
				}
				MTexture mTexture = Input.GuiKey(keys[i], null);
				if (mTexture != null)
				{
					Values.Add(mTexture);
					continue;
				}
				Keys val = keys[i];
				string text = ((object)val).ToString();
				string text2 = "";
				for (int j = 0; j < text.Length; j++)
				{
					if (j > 0 && char.IsUpper(text[j]))
					{
						text2 += " ";
					}
					text2 += text[j];
				}
				Values.Add(text2);
			}
		}

		public void Set(List<Buttons> buttons)
		{
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_0045: Unknown result type (might be due to invalid IL or missing references)
			//IL_004a: Unknown result type (might be due to invalid IL or missing references)
			Values.Clear();
			int i = 0;
			for (int num = Math.Min(Input.MaxBindings, buttons.Count); i < num; i++)
			{
				MTexture mTexture = Input.GuiSingleButton(buttons[i], Input.PrefixMode.Latest, null);
				if (mTexture != null)
				{
					Values.Add(mTexture);
					continue;
				}
				Buttons val = buttons[i];
				string text = ((object)val).ToString();
				string text2 = "";
				for (int j = 0; j < text.Length; j++)
				{
					if (j > 0 && char.IsUpper(text[j]))
					{
						text2 += " ";
					}
					text2 += text[j];
				}
				Values.Add(text2);
			}
		}

		public override void Added()
		{
			Container.InnerContent = InnerContentMode.TwoColumn;
		}

		public override void ConfirmPressed()
		{
			Audio.Play(ConfirmSfx);
			base.ConfirmPressed();
		}

		public override float LeftWidth()
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			return ActiveFont.Measure(Label).X;
		}

		public override float RightWidth()
		{
			//IL_0044: Unknown result type (might be due to invalid IL or missing references)
			float num = 0f;
			foreach (object value in Values)
			{
				if (value is MTexture)
				{
					num += (float)(value as MTexture).Width;
				}
				else if (value is string)
				{
					num += ActiveFont.Measure(value as string).X * 0.7f + 16f;
				}
			}
			return num;
		}

		public override float Height()
		{
			return ActiveFont.LineHeight * 1.2f;
		}

		public override void Update()
		{
			//IL_0072: Unknown result type (might be due to invalid IL or missing references)
			//IL_0077: Unknown result type (might be due to invalid IL or missing references)
			//IL_002b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0030: Unknown result type (might be due to invalid IL or missing references)
			if (Binding == null)
			{
				return;
			}
			int num = 17;
			if (BindingController)
			{
				foreach (Buttons item in Binding.Controller)
				{
					Buttons current = item;
					num = num * 31 + ((object)current).GetHashCode();
				}
			}
			else
			{
				foreach (Keys item2 in Binding.Keyboard)
				{
					Keys current2 = item2;
					num = num * 31 + ((object)current2).GetHashCode();
				}
			}
			if (num != bindingHash)
			{
				bindingHash = num;
				if (BindingController)
				{
					Set(Binding.Controller);
				}
				else
				{
					Set(Binding.Keyboard);
				}
			}
		}

		public override void Render(Vector2 position, bool highlighted)
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0016: Unknown result type (might be due to invalid IL or missing references)
			//IL_001b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0041: Unknown result type (might be due to invalid IL or missing references)
			//IL_0046: Unknown result type (might be due to invalid IL or missing references)
			//IL_004d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0058: Unknown result type (might be due to invalid IL or missing references)
			//IL_005d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0062: Unknown result type (might be due to invalid IL or missing references)
			//IL_0068: Unknown result type (might be due to invalid IL or missing references)
			//IL_0034: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_003a: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
			//IL_010a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0122: Unknown result type (might be due to invalid IL or missing references)
			//IL_013e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0143: Unknown result type (might be due to invalid IL or missing references)
			//IL_0152: Unknown result type (might be due to invalid IL or missing references)
			//IL_0157: Unknown result type (might be due to invalid IL or missing references)
			//IL_0161: Unknown result type (might be due to invalid IL or missing references)
			//IL_0166: Unknown result type (might be due to invalid IL or missing references)
			//IL_016c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0176: Unknown result type (might be due to invalid IL or missing references)
			float alpha = Container.Alpha;
			Color strokeColor = Color.Black * (alpha * alpha * alpha);
			Color color = (Disabled ? Color.DarkSlateGray : ((highlighted ? Container.HighlightColor : Color.White) * alpha));
			ActiveFont.DrawOutline(Label, position, new Vector2(0f, 0.5f), Vector2.One, color, 2f, strokeColor);
			float num = RightWidth();
			foreach (object value in Values)
			{
				if (value is MTexture)
				{
					MTexture mTexture = value as MTexture;
					mTexture.DrawJustified(position + new Vector2(Container.Width - num, 0f), new Vector2(0f, 0.5f), Color.White * alpha);
					num -= (float)mTexture.Width;
				}
				else if (value is string)
				{
					string text = value as string;
					float num2 = ActiveFont.Measure(value as string).X * 0.7f + 16f;
					ActiveFont.DrawOutline(text, position + new Vector2(Container.Width - num + num2 * 0.5f, 0f), new Vector2(0.5f, 0.5f), Vector2.One * 0.7f, Color.LightGray * alpha, 2f, strokeColor);
					num -= num2;
				}
			}
		}
	}

	public class Button : Item
	{
		public string ConfirmSfx = "event:/ui/main/button_select";

		public string Label;

		public bool AlwaysCenter;

		public Button(string label)
		{
			Label = label;
			Selectable = true;
		}

		public override void ConfirmPressed()
		{
			if (!string.IsNullOrEmpty(ConfirmSfx))
			{
				Audio.Play(ConfirmSfx);
			}
			base.ConfirmPressed();
		}

		public override float LeftWidth()
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			return ActiveFont.Measure(Label).X;
		}

		public override float Height()
		{
			return ActiveFont.LineHeight;
		}

		public override void Render(Vector2 position, bool highlighted)
		{
			//IL_0031: Unknown result type (might be due to invalid IL or missing references)
			//IL_0036: Unknown result type (might be due to invalid IL or missing references)
			//IL_0037: Unknown result type (might be due to invalid IL or missing references)
			//IL_0041: Unknown result type (might be due to invalid IL or missing references)
			//IL_0046: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0062: Unknown result type (might be due to invalid IL or missing references)
			//IL_0083: Unknown result type (might be due to invalid IL or missing references)
			//IL_007c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0088: Unknown result type (might be due to invalid IL or missing references)
			//IL_008d: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
			float alpha = Container.Alpha;
			Color color = (Disabled ? Color.DarkSlateGray : ((highlighted ? Container.HighlightColor : Color.White) * alpha));
			Color strokeColor = Color.Black * (alpha * alpha * alpha);
			bool flag = Container.InnerContent == InnerContentMode.TwoColumn && !AlwaysCenter;
			Vector2 position2 = position + (Vector2)(flag ? Vector2.Zero : new Vector2(Container.Width * 0.5f, 0f));
			Vector2 justify = ((flag && !AlwaysCenter) ? new Vector2(0f, 0.5f) : new Vector2(0.5f, 0.5f));
			ActiveFont.DrawOutline(Label, position2, justify, Vector2.One, color, 2f, strokeColor);
		}
	}

	public class LanguageButton : Item
	{
		public string ConfirmSfx = "event:/ui/main/button_select";

		public string Label;

		public Language Language;

		public bool AlwaysCenter;

		public LanguageButton(string label, Language language)
		{
			Label = label;
			Language = language;
			Selectable = true;
		}

		public override void ConfirmPressed()
		{
			Audio.Play(ConfirmSfx);
			base.ConfirmPressed();
		}

		public override float LeftWidth()
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			return ActiveFont.Measure(Label).X;
		}

		public override float RightWidth()
		{
			return Language.Icon.Width;
		}

		public override float Height()
		{
			return ActiveFont.LineHeight;
		}

		public override void Render(Vector2 position, bool highlighted)
		{
			//IL_0031: Unknown result type (might be due to invalid IL or missing references)
			//IL_0036: Unknown result type (might be due to invalid IL or missing references)
			//IL_0037: Unknown result type (might be due to invalid IL or missing references)
			//IL_0041: Unknown result type (might be due to invalid IL or missing references)
			//IL_0046: Unknown result type (might be due to invalid IL or missing references)
			//IL_004d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0058: Unknown result type (might be due to invalid IL or missing references)
			//IL_005d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0062: Unknown result type (might be due to invalid IL or missing references)
			//IL_0068: Unknown result type (might be due to invalid IL or missing references)
			//IL_0079: Unknown result type (might be due to invalid IL or missing references)
			//IL_0091: Unknown result type (might be due to invalid IL or missing references)
			//IL_0096: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			float alpha = Container.Alpha;
			Color color = (Disabled ? Color.DarkSlateGray : ((highlighted ? Container.HighlightColor : Color.White) * alpha));
			Color strokeColor = Color.Black * (alpha * alpha * alpha);
			ActiveFont.DrawOutline(Label, position, new Vector2(0f, 0.5f), Vector2.One, color, 2f, strokeColor);
			Language.Icon.DrawJustified(position + new Vector2(Container.Width - RightWidth(), 0f), new Vector2(0f, 0.5f), Color.White, 1f);
		}
	}

	public bool Focused = true;

	public InnerContentMode InnerContent;

	private List<Item> items = new List<Item>();

	public int Selection = -1;

	public Vector2 Justify;

	public float ItemSpacing = 4f;

	public float MinWidth;

	public float Alpha = 1f;

	public Color HighlightColor = Color.White;

	public static readonly Color HighlightColorA = Calc.HexToColor("84FF54");

	public static readonly Color HighlightColorB = Calc.HexToColor("FCFF59");

	public Action OnESC;

	public Action OnCancel;

	public Action OnUpdate;

	public Action OnPause;

	public Action OnClose;

	public bool AutoScroll = true;

	public Item Current
	{
		get
		{
			if (items.Count <= 0 || Selection < 0)
			{
				return null;
			}
			return items[Selection];
		}
		set
		{
			Selection = items.IndexOf(value);
		}
	}

	public new float Width { get; private set; }

	public new float Height { get; private set; }

	public float LeftColumnWidth { get; private set; }

	public float RightColumnWidth { get; private set; }

	public float ScrollableMinSize => Engine.Height - 300;

	public int FirstPossibleSelection
	{
		get
		{
			for (int i = 0; i < items.Count; i++)
			{
				if (items[i] != null && items[i].Hoverable)
				{
					return i;
				}
			}
			return 0;
		}
	}

	public int LastPossibleSelection
	{
		get
		{
			for (int num = items.Count - 1; num >= 0; num--)
			{
				if (items[num] != null && items[num].Hoverable)
				{
					return num;
				}
			}
			return 0;
		}
	}

	public float ScrollTargetY
	{
		get
		{
			float min = (float)(Engine.Height - 150) - Height * Justify.Y;
			float max = 150f + Height * Justify.Y;
			return Calc.Clamp((float)(Engine.Height / 2) + Height * Justify.Y - GetYOffsetOf(Current), min, max);
		}
	}

	public TextMenu()
	{
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = (int)Tags.PauseUpdate | (int)Tags.HUD;
		Position = new Vector2((float)Engine.Width, (float)Engine.Height) / 2f;
		Justify = new Vector2(0.5f, 0.5f);
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		if (AutoScroll)
		{
			if (Height > ScrollableMinSize)
			{
				Position.Y = ScrollTargetY;
			}
			else
			{
				Position.Y = 540f;
			}
		}
	}

	public TextMenu Add(Item item)
	{
		items.Add(item);
		item.Container = this;
		Add(item.ValueWiggler = Wiggler.Create(0.25f, 3f));
		Add(item.SelectWiggler = Wiggler.Create(0.25f, 3f));
		item.ValueWiggler.UseRawDeltaTime = (item.SelectWiggler.UseRawDeltaTime = true);
		if (Selection == -1)
		{
			FirstSelection();
		}
		RecalculateSize();
		item.Added();
		return this;
	}

	public void Clear()
	{
		items = new List<Item>();
	}

	public int IndexOf(Item item)
	{
		return items.IndexOf(item);
	}

	public void FirstSelection()
	{
		Selection = -1;
		MoveSelection(1);
	}

	public void MoveSelection(int direction, bool wiggle = false)
	{
		int selection = Selection;
		direction = Math.Sign(direction);
		int num = 0;
		foreach (Item item in items)
		{
			if (item.Hoverable)
			{
				num++;
			}
		}
		bool flag = num > 2;
		do
		{
			Selection += direction;
			if (flag)
			{
				if (Selection < 0)
				{
					Selection = items.Count - 1;
				}
				else if (Selection >= items.Count)
				{
					Selection = 0;
				}
			}
			else if (Selection < 0 || Selection > items.Count - 1)
			{
				Selection = Calc.Clamp(Selection, 0, items.Count - 1);
				break;
			}
		}
		while (!Current.Hoverable);
		if (!Current.Hoverable)
		{
			Selection = selection;
		}
		if (Selection != selection && Current != null)
		{
			if (selection >= 0 && items[selection] != null && items[selection].OnLeave != null)
			{
				items[selection].OnLeave();
			}
			if (Current.OnEnter != null)
			{
				Current.OnEnter();
			}
			if (wiggle)
			{
				Audio.Play((direction > 0) ? "event:/ui/main/rollover_down" : "event:/ui/main/rollover_up");
				Current.SelectWiggler.Start();
			}
		}
	}

	public void RecalculateSize()
	{
		float num2 = (Height = 0f);
		float leftColumnWidth = (RightColumnWidth = num2);
		LeftColumnWidth = leftColumnWidth;
		foreach (Item item in items)
		{
			if (item.IncludeWidthInMeasurement)
			{
				LeftColumnWidth = Math.Max(LeftColumnWidth, item.LeftWidth());
			}
		}
		foreach (Item item2 in items)
		{
			if (item2.IncludeWidthInMeasurement)
			{
				RightColumnWidth = Math.Max(RightColumnWidth, item2.RightWidth());
			}
		}
		foreach (Item item3 in items)
		{
			if (item3.Visible)
			{
				Height += item3.Height() + ItemSpacing;
			}
		}
		Height -= ItemSpacing;
		Width = Math.Max(MinWidth, LeftColumnWidth + RightColumnWidth);
	}

	public float GetYOffsetOf(Item item)
	{
		if (item == null)
		{
			return 0f;
		}
		float num = 0f;
		foreach (Item item2 in items)
		{
			if (item.Visible)
			{
				num += item2.Height() + ItemSpacing;
			}
			if (item2 == item)
			{
				break;
			}
		}
		return num - item.Height() * 0.5f - ItemSpacing;
	}

	public void Close()
	{
		if (Current != null && Current.OnLeave != null)
		{
			Current.OnLeave();
		}
		if (OnClose != null)
		{
			OnClose();
		}
		RemoveSelf();
	}

	public void CloseAndRun(IEnumerator routine, Action onClose)
	{
		Focused = false;
		Visible = false;
		Add(new Coroutine(CloseAndRunRoutine(routine, onClose)));
	}

	private IEnumerator CloseAndRunRoutine(IEnumerator routine, Action onClose)
	{
		yield return routine;
		onClose?.Invoke();
		Close();
	}

	public override void Update()
	{
		//IL_01ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_020c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0211: Unknown result type (might be due to invalid IL or missing references)
		//IL_022b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0230: Unknown result type (might be due to invalid IL or missing references)
		//IL_021e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0223: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (OnUpdate != null)
		{
			OnUpdate();
		}
		if (Focused)
		{
			if (Input.MenuDown.Pressed)
			{
				if (!Input.MenuDown.Repeating || Selection != LastPossibleSelection)
				{
					MoveSelection(1, wiggle: true);
				}
			}
			else if (Input.MenuUp.Pressed && (!Input.MenuUp.Repeating || Selection != FirstPossibleSelection))
			{
				MoveSelection(-1, wiggle: true);
			}
			if (Current != null)
			{
				if (Input.MenuLeft.Pressed)
				{
					Current.LeftPressed();
				}
				if (Input.MenuRight.Pressed)
				{
					Current.RightPressed();
				}
				if (Input.MenuConfirm.Pressed)
				{
					Current.ConfirmPressed();
					if (Current.OnPressed != null)
					{
						Current.OnPressed();
					}
				}
				if (Input.MenuJournal.Pressed && Current.OnAltPressed != null)
				{
					Current.OnAltPressed();
				}
			}
			if (!Input.MenuConfirm.Pressed)
			{
				if (Input.MenuCancel.Pressed && OnCancel != null)
				{
					OnCancel();
				}
				else if (Input.ESC.Pressed && OnESC != null)
				{
					Input.ESC.ConsumeBuffer();
					OnESC();
				}
				else if (Input.Pause.Pressed && OnPause != null)
				{
					Input.Pause.ConsumeBuffer();
					OnPause();
				}
			}
		}
		foreach (Item item in items)
		{
			if (item.OnUpdate != null)
			{
				item.OnUpdate();
			}
			item.Update();
		}
		if (Settings.Instance.DisableFlashes)
		{
			HighlightColor = HighlightColorA;
		}
		else if (Engine.Scene.OnRawInterval(0.1f))
		{
			if (HighlightColor == HighlightColorA)
			{
				HighlightColor = HighlightColorB;
			}
			else
			{
				HighlightColor = HighlightColorA;
			}
		}
		if (AutoScroll)
		{
			if (Height > ScrollableMinSize)
			{
				Position.Y += (ScrollTargetY - Position.Y) * (1f - (float)Math.Pow(0.009999999776482582, Engine.RawDeltaTime));
			}
			else
			{
				Position.Y = 540f;
			}
		}
	}

	public override void Render()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_011e: Unknown result type (might be due to invalid IL or missing references)
		//IL_013f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0144: Unknown result type (might be due to invalid IL or missing references)
		RecalculateSize();
		Vector2 val = Position - Justify * new Vector2(Width, Height);
		Vector2 val2 = val;
		bool flag = false;
		foreach (Item item in items)
		{
			if (item.Visible)
			{
				float num = item.Height();
				if (!item.AboveAll)
				{
					item.Render(val2 + new Vector2(0f, num * 0.5f + item.SelectWiggler.Value * 8f), Focused && Current == item);
				}
				else
				{
					flag = true;
				}
				val2.Y += num + ItemSpacing;
			}
		}
		if (!flag)
		{
			return;
		}
		val2 = val;
		foreach (Item item2 in items)
		{
			if (item2.Visible)
			{
				float num2 = item2.Height();
				if (item2.AboveAll)
				{
					item2.Render(val2 + new Vector2(0f, num2 * 0.5f + item2.SelectWiggler.Value * 8f), Focused && Current == item2);
				}
				val2.Y += num2 + ItemSpacing;
			}
		}
	}
}
