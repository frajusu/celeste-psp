using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Input;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class KeyboardConfigUI : TextMenu
{
	private bool remapping;

	private float remappingEase;

	private Binding remappingBinding;

	private string remappingText;

	private float inputDelay;

	private float timeout;

	private bool closing;

	private float closingDelay;

	private bool resetHeld;

	private float resetTime;

	private float resetDelay;

	public KeyboardConfigUI()
	{
		Add(new Header(Dialog.Clean("KEY_CONFIG_TITLE")));
		Add(new InputMappingInfo(controllerMode: false));
		Add(new SubHeader(Dialog.Clean("KEY_CONFIG_GAMEPLAY")));
		AddMap("LEFT", Settings.Instance.Left);
		AddMap("RIGHT", Settings.Instance.Right);
		AddMap("UP", Settings.Instance.Up);
		AddMap("DOWN", Settings.Instance.Down);
		AddMap("JUMP", Settings.Instance.Jump);
		AddMap("DASH", Settings.Instance.Dash);
		AddMap("GRAB", Settings.Instance.Grab);
		AddMap("TALK", Settings.Instance.Talk);
		Add(new SubHeader(Dialog.Clean("KEY_CONFIG_MENUS")));
		Add(new SubHeader(Dialog.Clean("KEY_CONFIG_MENU_NOTICE"), topPadding: false));
		AddMap("LEFT", Settings.Instance.MenuLeft);
		AddMap("RIGHT", Settings.Instance.MenuRight);
		AddMap("UP", Settings.Instance.MenuUp);
		AddMap("DOWN", Settings.Instance.MenuDown);
		AddMap("CONFIRM", Settings.Instance.Confirm);
		AddMap("CANCEL", Settings.Instance.Cancel);
		AddMap("JOURNAL", Settings.Instance.Journal);
		AddMap("PAUSE", Settings.Instance.Pause);
		Add(new SubHeader(""));
		Add(new Button(Dialog.Clean("KEY_CONFIG_RESET"))
		{
			IncludeWidthInMeasurement = false,
			AlwaysCenter = true,
			ConfirmSfx = "event:/ui/main/button_lowkey",
			OnPressed = delegate
			{
				resetHeld = true;
				resetTime = 0f;
				resetDelay = 0f;
			}
		});
		Add(new SubHeader(Dialog.Clean("KEY_CONFIG_ADVANCED")));
		AddMap("QUICKRESTART", Settings.Instance.QuickRestart);
		AddMap("DEMO", Settings.Instance.DemoDash);
		Add(new SubHeader(Dialog.Clean("KEY_CONFIG_MOVE_ONLY")));
		AddMap("LEFT", Settings.Instance.LeftMoveOnly);
		AddMap("RIGHT", Settings.Instance.RightMoveOnly);
		AddMap("UP", Settings.Instance.UpMoveOnly);
		AddMap("DOWN", Settings.Instance.DownMoveOnly);
		Add(new SubHeader(Dialog.Clean("KEY_CONFIG_DASH_ONLY")));
		AddMap("LEFT", Settings.Instance.LeftDashOnly);
		AddMap("RIGHT", Settings.Instance.RightDashOnly);
		AddMap("UP", Settings.Instance.UpDashOnly);
		AddMap("DOWN", Settings.Instance.DownDashOnly);
		OnESC = (OnCancel = delegate
		{
			MenuOptions.UpdateCrouchDashModeVisibility();
			Focused = false;
			closing = true;
		});
		MinWidth = 600f;
		Position.Y = base.ScrollTargetY;
		Alpha = 0f;
	}

	private void AddMap(string label, Binding binding)
	{
		string txt = Dialog.Clean("KEY_CONFIG_" + label);
		Add(new Setting(txt, binding, controllerMode: false).Pressed(delegate
		{
			remappingText = txt;
			Remap(binding);
		}).AltPressed(delegate
		{
			Clear(binding);
		}));
	}

	private void Remap(Binding binding)
	{
		remapping = true;
		remappingBinding = binding;
		timeout = 5f;
		Focused = false;
	}

	private void AddRemap(Keys key)
	{
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Expected I4, but got Unknown
		while (remappingBinding.Keyboard.Count >= Input.MaxBindings)
		{
			remappingBinding.Keyboard.RemoveAt(0);
		}
		remapping = false;
		inputDelay = 0.25f;
		if (!remappingBinding.Add((Keys[])(object)new Keys[1] { (Keys)(int)key }))
		{
			Audio.Play("event:/ui/main/button_invalid");
		}
		Input.Initialize();
	}

	private void Clear(Binding binding)
	{
		if (!binding.ClearKeyboard())
		{
			Audio.Play("event:/ui/main/button_invalid");
		}
	}

	public override void Update()
	{
		if (resetHeld)
		{
			resetDelay += Engine.DeltaTime;
			resetTime += Engine.DeltaTime;
			if (resetTime > 1.5f)
			{
				resetDelay = 0f;
				resetHeld = false;
				Settings.Instance.SetDefaultKeyboardControls(reset: true);
				Input.Initialize();
				Audio.Play("event:/ui/main/button_select");
			}
			if (!Input.MenuConfirm.Check && resetDelay > 0.3f)
			{
				Audio.Play("event:/ui/main/button_invalid");
				resetHeld = false;
			}
			if (resetHeld)
			{
				return;
			}
		}
		base.Update();
		Focused = !closing && inputDelay <= 0f && !remapping;
		if (!closing && Input.MenuCancel.Pressed && !remapping)
		{
			OnCancel();
		}
		if (inputDelay > 0f && !remapping)
		{
			inputDelay -= Engine.RawDeltaTime;
		}
		remappingEase = Calc.Approach(remappingEase, remapping ? 1 : 0, Engine.RawDeltaTime * 4f);
		if (remappingEase >= 0.25f && remapping)
		{
			if (Input.ESC.Pressed || timeout <= 0f)
			{
				remapping = false;
				Focused = true;
			}
			else
			{
				Keys[] pressedKeys = MInput.Keyboard.CurrentState.GetPressedKeys();
				if (pressedKeys != null && pressedKeys.Length != 0 && MInput.Keyboard.Pressed(pressedKeys[pressedKeys.Length - 1]))
				{
					AddRemap(pressedKeys[pressedKeys.Length - 1]);
				}
			}
			timeout -= Engine.RawDeltaTime;
		}
		closingDelay -= Engine.RawDeltaTime;
		Alpha = Calc.Approach(Alpha, (!closing || !(closingDelay <= 0f)) ? 1 : 0, Engine.RawDeltaTime * 8f);
		if (closing && Alpha <= 0f)
		{
			Close();
		}
	}

	public override void Render()
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		//IL_0127: Unknown result type (might be due to invalid IL or missing references)
		//IL_0131: Unknown result type (might be due to invalid IL or missing references)
		//IL_0136: Unknown result type (might be due to invalid IL or missing references)
		//IL_014b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01de: Unknown result type (might be due to invalid IL or missing references)
		//IL_0207: Unknown result type (might be due to invalid IL or missing references)
		//IL_0211: Unknown result type (might be due to invalid IL or missing references)
		//IL_0217: Unknown result type (might be due to invalid IL or missing references)
		//IL_022e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0234: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(-10f, -10f, 1940f, 1100f, Color.Black * Ease.CubeOut(Alpha));
		Vector2 val = new Vector2(1920f, 1080f) * 0.5f;
		base.Render();
		if (remappingEase > 0f)
		{
			Draw.Rect(-10f, -10f, 1940f, 1100f, Color.Black * 0.95f * Ease.CubeInOut(remappingEase));
			ActiveFont.Draw(Dialog.Get("KEY_CONFIG_CHANGING"), val + new Vector2(0f, -8f), new Vector2(0.5f, 1f), Vector2.One * 0.7f, Color.LightGray * Ease.CubeIn(remappingEase));
			ActiveFont.Draw(remappingText, val + new Vector2(0f, 8f), new Vector2(0.5f, 0f), Vector2.One * 2f, Color.White * Ease.CubeIn(remappingEase));
		}
		if (resetHeld)
		{
			float num = Ease.CubeInOut(Calc.Min(1f, resetDelay / 0.2f));
			float num2 = Ease.SineOut(Calc.Min(1f, resetTime / 1.5f));
			Draw.Rect(-10f, -10f, 1940f, 1100f, Color.Black * 0.95f * num);
			float num3 = 480f;
			float x = (1920f - num3) / 2f;
			Draw.Rect(x, 530f, num3, 20f, Color.White * 0.25f * num);
			Draw.Rect(x, 530f, num3 * num2, 20f, Color.White * num);
		}
	}
}
