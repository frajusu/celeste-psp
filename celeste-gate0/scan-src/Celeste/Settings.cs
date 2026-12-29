using System;
using System.Runtime.CompilerServices;
using System.Xml;
using System.Xml.Serialization;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Input;
using Monocle;

namespace Celeste;

[Serializable]
public class Settings
{
	public static Settings Instance;

	public static bool Existed;

	public static string LastVersion;

	public const string EnglishLanguage = "english";

	public string Version;

	public string DefaultFileName = "";

	public bool Fullscreen;

	public int WindowScale = 6;

	public int ViewportPadding;

	public bool VSync = true;

	public bool DisableFlashes;

	public ScreenshakeAmount ScreenShake = ScreenshakeAmount.Half;

	public RumbleAmount Rumble = RumbleAmount.On;

	public GrabModes GrabMode;

	public CrouchDashModes CrouchDashMode;

	public int MusicVolume = 10;

	public int SFXVolume = 10;

	public SpeedrunType SpeedrunClock;

	public int LastSaveFile;

	public string Language = "english";

	public bool Pico8OnMainMenu;

	public bool SetViewportOnce;

	public bool VariantsUnlocked;

	public Binding Left = new Binding();

	public Binding Right = new Binding();

	public Binding Down = new Binding();

	public Binding Up = new Binding();

	public Binding MenuLeft = new Binding();

	public Binding MenuRight = new Binding();

	public Binding MenuDown = new Binding();

	public Binding MenuUp = new Binding();

	public Binding Grab = new Binding();

	public Binding Jump = new Binding();

	public Binding Dash = new Binding();

	public Binding Talk = new Binding();

	public Binding Pause = new Binding();

	public Binding Confirm = new Binding();

	public Binding Cancel = new Binding();

	public Binding Journal = new Binding();

	public Binding QuickRestart = new Binding();

	public Binding DemoDash = new Binding();

	public Binding RightMoveOnly = new Binding();

	public Binding LeftMoveOnly = new Binding();

	public Binding UpMoveOnly = new Binding();

	public Binding DownMoveOnly = new Binding();

	public Binding RightDashOnly = new Binding();

	public Binding LeftDashOnly = new Binding();

	public Binding UpDashOnly = new Binding();

	public Binding DownDashOnly = new Binding();

	public bool LaunchWithFMODLiveUpdate;

	public bool LaunchInDebugMode;

	public const string Filename = "settings";

	[XmlAnyElement("LaunchInDebugModeComment")]
	public XmlComment DebugModeComment
	{
		get
		{
			return new XmlDocument().CreateComment("\n\t\tLaunchWithFMODLiveUpdate:\n\t\t\tThis Enables FMOD Studio Live Update so you can interact with the sounds in real time.\n\t\t\tNote this will also require access to the private network.\n\t\t\n\t\tLaunchInDebugMode:\n\t\t\tDebug Mode can destroy save files, crash the game, and do other unwanted behaviour.\n\t\t\tIt is not documented. Use at own risk.\n\t");
		}
		set
		{
		}
	}

	public int MaxScale => Math.Min(((Game)Engine.Instance).GraphicsDevice.Adapter.CurrentDisplayMode.Width / 320, ((Game)Engine.Instance).GraphicsDevice.Adapter.CurrentDisplayMode.Height / 180);

	public Settings()
	{
		if (Celeste.PlayMode != Celeste.PlayModes.Debug)
		{
			Fullscreen = true;
		}
	}

	public void AfterLoad()
	{
		Binding.SetExclusive(MenuLeft, MenuRight, MenuUp, MenuDown, Confirm, Cancel, Journal, Pause);
		MusicVolume = Calc.Clamp(MusicVolume, 0, 10);
		SFXVolume = Calc.Clamp(SFXVolume, 0, 10);
		WindowScale = Math.Min(WindowScale, MaxScale);
		WindowScale = Calc.Clamp(WindowScale, 3, 10);
		SetDefaultKeyboardControls(reset: false);
		SetDefaultButtonControls(reset: false);
		if (LaunchInDebugMode)
		{
			Celeste.PlayMode = Celeste.PlayModes.Debug;
		}
		LastVersion = (Existed ? Instance.Version : Celeste.Instance.Version.ToString());
		Instance.Version = Celeste.Instance.Version.ToString();
	}

	public void SetDefaultKeyboardControls(bool reset)
	{
		if (reset || Left.Keyboard.Count <= 0)
		{
			Left.Keyboard.Clear();
			Left.Add((Keys[])(object)new Keys[1] { (Keys)37 });
		}
		if (reset || Right.Keyboard.Count <= 0)
		{
			Right.Keyboard.Clear();
			Right.Add((Keys[])(object)new Keys[1] { (Keys)39 });
		}
		if (reset || Down.Keyboard.Count <= 0)
		{
			Down.Keyboard.Clear();
			Down.Add((Keys[])(object)new Keys[1] { (Keys)40 });
		}
		if (reset || Up.Keyboard.Count <= 0)
		{
			Up.Keyboard.Clear();
			Up.Add((Keys[])(object)new Keys[1] { (Keys)38 });
		}
		if (reset || MenuLeft.Keyboard.Count <= 0)
		{
			MenuLeft.Keyboard.Clear();
			MenuLeft.Add((Keys[])(object)new Keys[1] { (Keys)37 });
		}
		if (reset || MenuRight.Keyboard.Count <= 0)
		{
			MenuRight.Keyboard.Clear();
			MenuRight.Add((Keys[])(object)new Keys[1] { (Keys)39 });
		}
		if (reset || MenuDown.Keyboard.Count <= 0)
		{
			MenuDown.Keyboard.Clear();
			MenuDown.Add((Keys[])(object)new Keys[1] { (Keys)40 });
		}
		if (reset || MenuUp.Keyboard.Count <= 0)
		{
			MenuUp.Keyboard.Clear();
			MenuUp.Add((Keys[])(object)new Keys[1] { (Keys)38 });
		}
		if (reset || Grab.Keyboard.Count <= 0)
		{
			Grab.Keyboard.Clear();
			// Port (PSP): the decompiler lost the InitializeArray data (all Keys.None)
			Grab.Keyboard.Add((Keys)160);
			Grab.Keyboard.Add((Keys)161);
			Grab.Keyboard.Add((Keys)90);
		}
		if (reset || Jump.Keyboard.Count <= 0)
		{
			Jump.Keyboard.Clear();
			Jump.Add((Keys[])(object)new Keys[1] { (Keys)67 });
		}
		if (reset || Dash.Keyboard.Count <= 0)
		{
			Dash.Keyboard.Clear();
			Dash.Add((Keys[])(object)new Keys[1] { (Keys)88 });
		}
		if (reset || Talk.Keyboard.Count <= 0)
		{
			Talk.Keyboard.Clear();
			Talk.Add((Keys[])(object)new Keys[1] { (Keys)88 });
		}
		if (reset || Pause.Keyboard.Count <= 0)
		{
			Pause.Keyboard.Clear();
			Pause.Add((Keys[])(object)new Keys[1] { (Keys)13 });
		}
		if (reset || Confirm.Keyboard.Count <= 0)
		{
			Confirm.Keyboard.Clear();
			Confirm.Add((Keys[])(object)new Keys[1] { (Keys)67 });
		}
		if (reset || Cancel.Keyboard.Count <= 0)
		{
			Cancel.Keyboard.Clear();
			Cancel.Add((Keys[])(object)new Keys[2]
			{
				(Keys)88,
				(Keys)8
			});
		}
		if (reset || Journal.Keyboard.Count <= 0)
		{
			Journal.Keyboard.Clear();
			Journal.Add((Keys[])(object)new Keys[1] { (Keys)9 });
		}
		if (reset || QuickRestart.Keyboard.Count <= 0)
		{
			QuickRestart.Keyboard.Clear();
			QuickRestart.Add((Keys[])(object)new Keys[1] { (Keys)82 });
		}
		if (reset)
		{
			DemoDash.Keyboard.Clear();
			LeftMoveOnly.Keyboard.Clear();
			RightMoveOnly.Keyboard.Clear();
			UpMoveOnly.Keyboard.Clear();
			DownMoveOnly.Keyboard.Clear();
			LeftDashOnly.Keyboard.Clear();
			RightDashOnly.Keyboard.Clear();
			UpDashOnly.Keyboard.Clear();
			DownDashOnly.Keyboard.Clear();
		}
	}

	public void SetDefaultButtonControls(bool reset)
	{
		if (reset || Left.Controller.Count <= 0)
		{
			Left.Controller.Clear();
			Left.Add((Buttons[])(object)new Buttons[2]
			{
				(Buttons)2097152,
				(Buttons)4
			});
		}
		if (reset || Right.Controller.Count <= 0)
		{
			Right.Controller.Clear();
			Right.Add((Buttons[])(object)new Buttons[2]
			{
				(Buttons)1073741824,
				(Buttons)8
			});
		}
		if (reset || Down.Controller.Count <= 0)
		{
			Down.Controller.Clear();
			Down.Add((Buttons[])(object)new Buttons[2]
			{
				(Buttons)536870912,
				(Buttons)2
			});
		}
		if (reset || Up.Controller.Count <= 0)
		{
			Up.Controller.Clear();
			Up.Add((Buttons[])(object)new Buttons[2]
			{
				(Buttons)268435456,
				(Buttons)1
			});
		}
		if (reset || MenuLeft.Controller.Count <= 0)
		{
			MenuLeft.Controller.Clear();
			MenuLeft.Add((Buttons[])(object)new Buttons[2]
			{
				(Buttons)2097152,
				(Buttons)4
			});
		}
		if (reset || MenuRight.Controller.Count <= 0)
		{
			MenuRight.Controller.Clear();
			MenuRight.Add((Buttons[])(object)new Buttons[2]
			{
				(Buttons)1073741824,
				(Buttons)8
			});
		}
		if (reset || MenuDown.Controller.Count <= 0)
		{
			MenuDown.Controller.Clear();
			MenuDown.Add((Buttons[])(object)new Buttons[2]
			{
				(Buttons)536870912,
				(Buttons)2
			});
		}
		if (reset || MenuUp.Controller.Count <= 0)
		{
			MenuUp.Controller.Clear();
			MenuUp.Add((Buttons[])(object)new Buttons[2]
			{
				(Buttons)268435456,
				(Buttons)1
			});
		}
		if (reset || Grab.Controller.Count <= 0)
		{
			Grab.Controller.Clear();
			// Port (PSP): the decompiler lost the InitializeArray data (all Buttons.None, which
			// matched every pad state: the player was grabbing permanently). The original
			// bindings: the shoulders and the triggers; on the PSP, L and R.
			Grab.Controller.Add(Buttons.LeftShoulder);
			Grab.Controller.Add(Buttons.RightShoulder);
			Grab.Controller.Add(Buttons.LeftTrigger);
			Grab.Controller.Add(Buttons.RightTrigger);
		}
		if (reset || Jump.Controller.Count <= 0)
		{
			Jump.Controller.Clear();
			Jump.Add((Buttons[])(object)new Buttons[2]
			{
				(Buttons)4096,
				(Buttons)32768
			});
		}
		if (reset || Dash.Controller.Count <= 0)
		{
			Dash.Controller.Clear();
			Dash.Add((Buttons[])(object)new Buttons[2]
			{
				(Buttons)16384,
				(Buttons)8192
			});
		}
		if (reset || Talk.Controller.Count <= 0)
		{
			Talk.Controller.Clear();
			Talk.Add((Buttons[])(object)new Buttons[1] { (Buttons)8192 });
		}
		if (reset || Pause.Controller.Count <= 0)
		{
			Pause.Controller.Clear();
			Pause.Add((Buttons[])(object)new Buttons[1] { (Buttons)16 });
		}
		if (reset || Confirm.Controller.Count <= 0)
		{
			Confirm.Controller.Clear();
			Confirm.Add((Buttons[])(object)new Buttons[1] { (Buttons)4096 });
		}
		if (reset || Cancel.Controller.Count <= 0)
		{
			Cancel.Controller.Clear();
			Cancel.Add((Buttons[])(object)new Buttons[2]
			{
				(Buttons)8192,
				(Buttons)16384
			});
		}
		if (reset || Journal.Controller.Count <= 0)
		{
			Journal.Controller.Clear();
			Journal.Add((Buttons[])(object)new Buttons[1] { (Buttons)8388608 });
		}
		if (reset || QuickRestart.Controller.Count <= 0)
		{
			QuickRestart.Controller.Clear();
		}
		if (reset)
		{
			DemoDash.Controller.Clear();
			LeftMoveOnly.Controller.Clear();
			RightMoveOnly.Controller.Clear();
			UpMoveOnly.Controller.Clear();
			DownMoveOnly.Controller.Clear();
			LeftDashOnly.Controller.Clear();
			RightDashOnly.Controller.Clear();
			UpDashOnly.Controller.Clear();
			DownDashOnly.Controller.Clear();
		}
	}

	public void ApplyVolumes()
	{
		ApplySFXVolume();
		ApplyMusicVolume();
	}

	public void ApplySFXVolume()
	{
		Audio.SfxVolume = (float)SFXVolume / 10f;
	}

	public void ApplyMusicVolume()
	{
		Audio.MusicVolume = (float)MusicVolume / 10f;
	}

	public void ApplyScreen()
	{
		if (Fullscreen)
		{
			Engine.ViewPadding = ViewportPadding;
			Engine.SetFullscreen();
		}
		else
		{
			Engine.ViewPadding = 0;
			Engine.SetWindowed(320 * WindowScale, 180 * WindowScale);
		}
	}

	public void ApplyLanguage()
	{
		if (!Dialog.Languages.ContainsKey(Language))
		{
			Language = "english";
		}
		Dialog.Language = Dialog.Languages[Language];
		Fonts.Load(Dialog.Languages[Language].FontFace);
	}

	public static void Initialize()
	{
		if (UserIO.Open(UserIO.Mode.Read))
		{
			Instance = UserIO.Load<Settings>("settings");
			UserIO.Close();
		}
		Existed = Instance != null;
		if (Instance == null)
		{
			Instance = new Settings();
		}
	}

	public static void Reload()
	{
		Initialize();
		Instance.AfterLoad();
		Instance.ApplyVolumes();
		Instance.ApplyScreen();
		Instance.ApplyLanguage();
		if (Engine.Scene is Overworld)
		{
			(Engine.Scene as Overworld).GetUI<OuiMainMenu>()?.CreateButtons();
		}
	}
}
