using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class DisconnectedControllerUI
{
	private float fade;

	private bool closing;

	public DisconnectedControllerUI()
	{
		Celeste.DisconnectUI = this;
		Engine.OverloadGameLoop = Update;
	}

	private void OnClose()
	{
		Celeste.DisconnectUI = null;
		Engine.OverloadGameLoop = null;
	}

	public void Update()
	{
		bool disabled = MInput.Disabled;
		MInput.Disabled = false;
		fade = Calc.Approach(fade, (!closing) ? 1 : 0, Engine.DeltaTime * 8f);
		if (!closing)
		{
			int gamepadIndex = -1;
			if (Input.AnyGamepadConfirmPressed(out gamepadIndex))
			{
				Input.Gamepad = gamepadIndex;
				closing = true;
			}
		}
		else if (fade <= 0f)
		{
			OnClose();
		}
		MInput.Disabled = disabled;
	}

	public void Render()
	{
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.LinearClamp, DepthStencilState.Default, RasterizerState.CullNone, (Effect)null, Engine.ScreenMatrix);
		Draw.Rect(-10f, -10f, 1940f, 1100f, Color.Black * fade * 0.8f);
		ActiveFont.DrawOutline(Dialog.Clean("XB1_RECONNECT_CONTROLLER"), Celeste.TargetCenter, new Vector2(0.5f, 0.5f), Vector2.One, Color.White * fade, 2f, Color.Black * fade * fade);
		Input.GuiButton(Input.MenuConfirm).DrawCentered(Celeste.TargetCenter + new Vector2(0f, 128f), Color.White * fade);
		Draw.SpriteBatch.End();
	}

	private static bool IsGamepadConnected()
	{
		int gamepad = Input.Gamepad;
		return MInput.GamePads[gamepad].Attached;
	}

	private static bool RequiresGamepad()
	{
		if (Engine.Scene == null || Engine.Scene is GameLoader || Engine.Scene is OverworldLoader)
		{
			return false;
		}
		if (Engine.Scene is Overworld overworld && overworld.Current is OuiTitleScreen)
		{
			return false;
		}
		return true;
	}

	public static void CheckGamepadDisconnect()
	{
		if (Celeste.DisconnectUI == null && RequiresGamepad() && !IsGamepadConnected())
		{
			new DisconnectedControllerUI();
		}
	}
}
