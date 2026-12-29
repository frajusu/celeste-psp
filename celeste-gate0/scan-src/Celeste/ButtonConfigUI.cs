using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Input;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class ButtonConfigUI : TextMenu
{
	private bool remapping;

	private float remappingEase;

	private Binding remappingBinding;

	private string remappingText;

	private float inputDelay;

	private float timeout;

	private bool closing;

	private float closingDelay;

	private bool waitingForController;

	private bool resetHeld;

	private float resetTime;

	private float resetDelay;

	private List<Buttons> all = new List<Buttons>
	{
		(Buttons)4096,
		(Buttons)8192,
		(Buttons)16384,
		(Buttons)32768,
		(Buttons)256,
		(Buttons)512,
		(Buttons)8388608,
		(Buttons)4194304
	};

	public static readonly string StadiaControllerDisclaimer = "No endorsement or affiliation is intended between Stadia and the manufacturers\nof non-Stadia controllers or consoles. STADIA, the Stadia beacon, Google, and related\nmarks and logos are trademarks of Google LLC. All other trademarks are the\nproperty of their respective owners.";

	public ButtonConfigUI()
	{
		Add(new Header(Dialog.Clean("BTN_CONFIG_TITLE")));
		Add(new InputMappingInfo(controllerMode: true));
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
			OnPressed = delegate
			{
				resetHeld = true;
				resetTime = 0f;
				resetDelay = 0f;
			},
			ConfirmSfx = "event:/ui/main/button_lowkey"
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
		Add(new Setting(txt, binding, controllerMode: true).Pressed(delegate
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
		if (Input.GuiInputController())
		{
			remapping = true;
			remappingBinding = binding;
			timeout = 5f;
			Focused = false;
		}
	}

	private void AddRemap(Buttons btn)
	{
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Expected I4, but got Unknown
		while (remappingBinding.Controller.Count >= Input.MaxBindings)
		{
			remappingBinding.Controller.RemoveAt(0);
		}
		remapping = false;
		inputDelay = 0.25f;
		if (!remappingBinding.Add((Buttons[])(object)new Buttons[1] { (Buttons)(int)btn }))
		{
			Audio.Play("event:/ui/main/button_invalid");
		}
		Input.Initialize();
	}

	private void Clear(Binding binding)
	{
		if (!binding.ClearGamepad())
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
				Settings.Instance.SetDefaultButtonControls(reset: true);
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
		Focused = !closing && inputDelay <= 0f && !waitingForController && !remapping;
		if (!closing)
		{
			if (!MInput.GamePads[Input.Gamepad].Attached)
			{
				waitingForController = true;
			}
			else if (waitingForController)
			{
				waitingForController = false;
			}
			if (Input.MenuCancel.Pressed && !remapping)
			{
				OnCancel();
			}
		}
		if (inputDelay > 0f && !remapping)
		{
			inputDelay -= Engine.RawDeltaTime;
		}
		remappingEase = Calc.Approach(remappingEase, remapping ? 1 : 0, Engine.RawDeltaTime * 4f);
		if (remappingEase >= 0.25f && remapping)
		{
			if (Input.ESC.Pressed || timeout <= 0f || !Input.GuiInputController())
			{
				remapping = false;
				Focused = true;
			}
			else
			{
				MInput.GamePadData gamePadData = MInput.GamePads[Input.Gamepad];
				float num = 0.25f;
				if (gamePadData.LeftStickLeftPressed(num))
				{
					AddRemap((Buttons)2097152);
				}
				else if (gamePadData.LeftStickRightPressed(num))
				{
					AddRemap((Buttons)1073741824);
				}
				else if (gamePadData.LeftStickUpPressed(num))
				{
					AddRemap((Buttons)268435456);
				}
				else if (gamePadData.LeftStickDownPressed(num))
				{
					AddRemap((Buttons)536870912);
				}
				else if (gamePadData.RightStickLeftPressed(num))
				{
					AddRemap((Buttons)134217728);
				}
				else if (gamePadData.RightStickRightPressed(num))
				{
					AddRemap((Buttons)67108864);
				}
				else if (gamePadData.RightStickDownPressed(num))
				{
					AddRemap((Buttons)33554432);
				}
				else if (gamePadData.RightStickUpPressed(num))
				{
					AddRemap((Buttons)16777216);
				}
				else if (gamePadData.LeftTriggerPressed(num))
				{
					AddRemap((Buttons)8388608);
				}
				else if (gamePadData.RightTriggerPressed(num))
				{
					AddRemap((Buttons)4194304);
				}
				else if (gamePadData.Pressed((Buttons)4))
				{
					AddRemap((Buttons)4);
				}
				else if (gamePadData.Pressed((Buttons)8))
				{
					AddRemap((Buttons)8);
				}
				else if (gamePadData.Pressed((Buttons)1))
				{
					AddRemap((Buttons)1);
				}
				else if (gamePadData.Pressed((Buttons)2))
				{
					AddRemap((Buttons)2);
				}
				else if (gamePadData.Pressed((Buttons)4096))
				{
					AddRemap((Buttons)4096);
				}
				else if (gamePadData.Pressed((Buttons)8192))
				{
					AddRemap((Buttons)8192);
				}
				else if (gamePadData.Pressed((Buttons)16384))
				{
					AddRemap((Buttons)16384);
				}
				else if (gamePadData.Pressed((Buttons)32768))
				{
					AddRemap((Buttons)32768);
				}
				else if (gamePadData.Pressed((Buttons)16))
				{
					AddRemap((Buttons)16);
				}
				else if (gamePadData.Pressed((Buttons)32))
				{
					AddRemap((Buttons)32);
				}
				else if (gamePadData.Pressed((Buttons)256))
				{
					AddRemap((Buttons)256);
				}
				else if (gamePadData.Pressed((Buttons)512))
				{
					AddRemap((Buttons)512);
				}
				else if (gamePadData.Pressed((Buttons)64))
				{
					AddRemap((Buttons)64);
				}
				else if (gamePadData.Pressed((Buttons)128))
				{
					AddRemap((Buttons)128);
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
		//IL_0177: Unknown result type (might be due to invalid IL or missing references)
		//IL_0182: Unknown result type (might be due to invalid IL or missing references)
		//IL_0187: Unknown result type (might be due to invalid IL or missing references)
		//IL_018c: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00df: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0108: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_0123: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_014b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0160: Unknown result type (might be due to invalid IL or missing references)
		//IL_0224: Unknown result type (might be due to invalid IL or missing references)
		//IL_022e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0234: Unknown result type (might be due to invalid IL or missing references)
		//IL_025d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0267: Unknown result type (might be due to invalid IL or missing references)
		//IL_026d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0284: Unknown result type (might be due to invalid IL or missing references)
		//IL_028a: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(-10f, -10f, 1940f, 1100f, Color.Black * Ease.CubeOut(Alpha));
		Vector2 val = new Vector2(1920f, 1080f) * 0.5f;
		if (MInput.GamePads[Input.Gamepad].Attached)
		{
			base.Render();
			if (remappingEase > 0f)
			{
				Draw.Rect(-10f, -10f, 1940f, 1100f, Color.Black * 0.95f * Ease.CubeInOut(remappingEase));
				ActiveFont.Draw(Dialog.Get("BTN_CONFIG_CHANGING"), val + new Vector2(0f, -8f), new Vector2(0.5f, 1f), Vector2.One * 0.7f, Color.LightGray * Ease.CubeIn(remappingEase));
				ActiveFont.Draw(remappingText, val + new Vector2(0f, 8f), new Vector2(0.5f, 0f), Vector2.One * 2f, Color.White * Ease.CubeIn(remappingEase));
			}
		}
		else
		{
			ActiveFont.Draw(Dialog.Clean("BTN_CONFIG_NOCONTROLLER"), val, new Vector2(0.5f, 0.5f), Vector2.One, Color.White * Ease.CubeOut(Alpha));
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
