using System.Collections;
using System.Collections.Generic;
using Celeste.Pico8;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class OuiMainMenu : Oui
{
	private static readonly Vector2 TargetPosition = new Vector2(160f, 160f);

	private static readonly Vector2 TweenFrom = new Vector2(-500f, 160f);

	private static readonly Color UnselectedColor = Color.White;

	private static readonly Color SelectedColorA = TextMenu.HighlightColorA;

	private static readonly Color SelectedColorB = TextMenu.HighlightColorB;

	private const float IconWidth = 64f;

	private const float IconSpacing = 20f;

	private float ease;

	private MainMenuClimb climbButton;

	private List<MenuButton> buttons;

	private bool startOnOptions;

	private bool mountainStartFront;

	public Color SelectionColor
	{
		get
		{
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			//IL_001e: Unknown result type (might be due to invalid IL or missing references)
			if (!Settings.Instance.DisableFlashes && !base.Scene.BetweenInterval(0.1f))
			{
				return SelectedColorB;
			}
			return SelectedColorA;
		}
	}

	public OuiMainMenu()
	{
		buttons = new List<MenuButton>();
	}

	public override void Added(Scene scene)
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		Position = TweenFrom;
		CreateButtons();
	}

	public void CreateButtons()
	{
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_011d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		//IL_014a: Unknown result type (might be due to invalid IL or missing references)
		//IL_014b: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_0173: Unknown result type (might be due to invalid IL or missing references)
		//IL_017f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0184: Unknown result type (might be due to invalid IL or missing references)
		//IL_0189: Unknown result type (might be due to invalid IL or missing references)
		//IL_0195: Unknown result type (might be due to invalid IL or missing references)
		//IL_0196: Unknown result type (might be due to invalid IL or missing references)
		//IL_0197: Unknown result type (might be due to invalid IL or missing references)
		//IL_0198: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01da: Unknown result type (might be due to invalid IL or missing references)
		//IL_01df: Unknown result type (might be due to invalid IL or missing references)
		//IL_01eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_0213: Unknown result type (might be due to invalid IL or missing references)
		//IL_0214: Unknown result type (might be due to invalid IL or missing references)
		//IL_0220: Unknown result type (might be due to invalid IL or missing references)
		//IL_0225: Unknown result type (might be due to invalid IL or missing references)
		//IL_022a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0236: Unknown result type (might be due to invalid IL or missing references)
		//IL_0237: Unknown result type (might be due to invalid IL or missing references)
		//IL_0238: Unknown result type (might be due to invalid IL or missing references)
		//IL_0239: Unknown result type (might be due to invalid IL or missing references)
		//IL_025e: Unknown result type (might be due to invalid IL or missing references)
		//IL_025f: Unknown result type (might be due to invalid IL or missing references)
		//IL_026b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0270: Unknown result type (might be due to invalid IL or missing references)
		//IL_0275: Unknown result type (might be due to invalid IL or missing references)
		//IL_0329: Unknown result type (might be due to invalid IL or missing references)
		//IL_032e: Unknown result type (might be due to invalid IL or missing references)
		foreach (MenuButton button in buttons)
		{
			button.RemoveSelf();
		}
		buttons.Clear();
		Vector2 val = default(Vector2);
		val = new Vector2(320f, 160f);
		Vector2 val2 = default(Vector2);
		val2 = new Vector2(-640f, 0f);
		climbButton = new MainMenuClimb(this, val, val + val2, OnBegin);
		if (!startOnOptions)
		{
			climbButton.StartSelected();
		}
		buttons.Add(climbButton);
		val += Vector2.UnitY * climbButton.ButtonHeight;
		val.X -= 140f;
		if (Celeste.PlayMode == Celeste.PlayModes.Debug)
		{
			MainMenuSmallButton mainMenuSmallButton = new MainMenuSmallButton("menu_debug", "menu/options", this, val, val + val2, OnDebug);
			buttons.Add(mainMenuSmallButton);
			val += Vector2.UnitY * mainMenuSmallButton.ButtonHeight;
		}
		if (Settings.Instance.Pico8OnMainMenu || Celeste.PlayMode == Celeste.PlayModes.Debug || Celeste.PlayMode == Celeste.PlayModes.Event)
		{
			MainMenuSmallButton mainMenuSmallButton2 = new MainMenuSmallButton("menu_pico8", "menu/pico8", this, val, val + val2, OnPico8);
			buttons.Add(mainMenuSmallButton2);
			val += Vector2.UnitY * mainMenuSmallButton2.ButtonHeight;
		}
		MainMenuSmallButton mainMenuSmallButton3 = new MainMenuSmallButton("menu_options", "menu/options", this, val, val + val2, OnOptions);
		if (startOnOptions)
		{
			mainMenuSmallButton3.StartSelected();
		}
		buttons.Add(mainMenuSmallButton3);
		val += Vector2.UnitY * mainMenuSmallButton3.ButtonHeight;
		MainMenuSmallButton mainMenuSmallButton4 = new MainMenuSmallButton("menu_credits", "menu/credits", this, val, val + val2, OnCredits);
		buttons.Add(mainMenuSmallButton4);
		val += Vector2.UnitY * mainMenuSmallButton4.ButtonHeight;
		MainMenuSmallButton mainMenuSmallButton5 = new MainMenuSmallButton("menu_exit", "menu/exit", this, val, val + val2, OnExit);
		buttons.Add(mainMenuSmallButton5);
		val += Vector2.UnitY * mainMenuSmallButton5.ButtonHeight;
		for (int i = 0; i < buttons.Count; i++)
		{
			if (i > 0)
			{
				buttons[i].UpButton = buttons[i - 1];
			}
			if (i < buttons.Count - 1)
			{
				buttons[i].DownButton = buttons[i + 1];
			}
			base.Scene.Add(buttons[i]);
		}
		if (!Visible || !Focused)
		{
			return;
		}
		foreach (MenuButton button2 in buttons)
		{
			button2.Position = button2.TargetPosition;
		}
	}

	public override void Removed(Scene scene)
	{
		foreach (MenuButton button in buttons)
		{
			scene.Remove(button);
		}
		base.Removed(scene);
	}

	public override bool IsStart(Overworld overworld, Overworld.StartMode start)
	{
		switch (start)
		{
		case Overworld.StartMode.ReturnFromOptions:
			startOnOptions = true;
			Add(new Coroutine(Enter(null)));
			return true;
		case Overworld.StartMode.MainMenu:
			mountainStartFront = true;
			Add(new Coroutine(Enter(null)));
			return true;
		default:
			if (start != Overworld.StartMode.ReturnFromOptions)
			{
				return start == Overworld.StartMode.ReturnFromPico8;
			}
			return true;
		}
	}

	public override IEnumerator Enter(Oui from)
	{
		if (from is OuiTitleScreen || from is OuiFileSelect)
		{
			Audio.Play("event:/ui/main/whoosh_list_in");
			yield return 0.1f;
		}
		if (from is OuiTitleScreen)
		{
			MenuButton.ClearSelection(base.Scene);
			climbButton.StartSelected();
		}
		Visible = true;
		if (mountainStartFront)
		{
			base.Overworld.Mountain.SnapCamera(-1, new MountainCamera(new Vector3(0f, 6f, 12f), MountainRenderer.RotateLookAt));
		}
		base.Overworld.Mountain.GotoRotationMode();
		base.Overworld.Maddy.Hide();
		foreach (MenuButton button in buttons)
		{
			button.TweenIn(0.2f);
		}
		yield return 0.2f;
		Focused = true;
		mountainStartFront = false;
		yield return null;
	}

	public override IEnumerator Leave(Oui next)
	{
		Focused = false;
		Tween tween = Tween.Create(Tween.TweenMode.Oneshot, Ease.CubeInOut, 0.2f, start: true);
		tween.OnUpdate = delegate(Tween t)
		{
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			//IL_0028: Unknown result type (might be due to invalid IL or missing references)
			ease = 1f - t.Eased;
			Position = Vector2.Lerp(TargetPosition, TweenFrom, t.Eased);
		};
		Add(tween);
		bool keepClimb = climbButton.Selected && !(next is OuiTitleScreen);
		foreach (MenuButton button in buttons)
		{
			if (!(button == climbButton && keepClimb))
			{
				button.TweenOut(0.2f);
			}
		}
		yield return 0.2f;
		if (keepClimb)
		{
			Add(new Coroutine(SlideClimbOutLate()));
		}
		else
		{
			Visible = false;
		}
	}

	private IEnumerator SlideClimbOutLate()
	{
		yield return 0.2f;
		climbButton.TweenOut(0.2f);
		yield return 0.2f;
		Visible = false;
	}

	public override void Update()
	{
		if (base.Selected && Focused && Input.MenuCancel.Pressed)
		{
			Focused = false;
			Audio.Play("event:/ui/main/whoosh_list_out");
			Audio.Play("event:/ui/main/button_back");
			base.Overworld.Goto<OuiTitleScreen>();
		}
		base.Update();
	}

	public override void Render()
	{
		foreach (MenuButton button in buttons)
		{
			if (button.Scene == base.Scene)
			{
				button.Render();
			}
		}
	}

	private void OnDebug()
	{
		Audio.Play("event:/ui/main/whoosh_list_out");
		Audio.Play("event:/ui/main/button_select");
		SaveData.InitializeDebugMode();
		base.Overworld.Goto<OuiChapterSelect>();
	}

	private void OnBegin()
	{
		Audio.Play("event:/ui/main/whoosh_list_out");
		Audio.Play("event:/ui/main/button_climb");
		if (Celeste.PlayMode == Celeste.PlayModes.Event)
		{
			SaveData.InitializeDebugMode(loadExisting: false);
			base.Overworld.Goto<OuiChapterSelect>();
		}
		else
		{
			base.Overworld.Goto<OuiFileSelect>();
		}
	}

	private void OnPico8()
	{
		Audio.Play("event:/ui/main/button_select");
		Focused = false;
		new FadeWipe(base.Scene, wipeIn: false, delegate
		{
			Focused = true;
			base.Overworld.EnteringPico8 = true;
			SaveData.Instance = null;
			SaveData.NoFileAssistChecks();
			Engine.Scene = new Emulator(base.Overworld);
		});
	}

	private void OnOptions()
	{
		Audio.Play("event:/ui/main/button_select");
		Audio.Play("event:/ui/main/whoosh_large_in");
		base.Overworld.Goto<OuiOptions>();
	}

	private void OnCredits()
	{
		Audio.Play("event:/ui/main/button_select");
		Audio.Play("event:/ui/main/whoosh_large_in");
		base.Overworld.Goto<OuiCredits>();
	}

	private void OnExit()
	{
		Audio.Play("event:/ui/main/button_select");
		Focused = false;
		new FadeWipe(base.Scene, wipeIn: false, delegate
		{
			Engine.Scene = new Scene();
			((Game)Engine.Instance).Exit();
		});
	}
}
