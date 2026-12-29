using System;
using System.Collections;
using System.Collections.Generic;
using System.Reflection;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Overworld : Scene, IOverlayHandler
{
	public enum StartMode
	{
		Titlescreen,
		ReturnFromOptions,
		AreaComplete,
		AreaQuit,
		ReturnFromPico8,
		MainMenu
	}

	private class InputEntity : Entity
	{
		public Overworld Overworld;

		private Wiggler confirmWiggle;

		private Wiggler cancelWiggle;

		private float confirmWiggleDelay;

		private float cancelWiggleDelay;

		public InputEntity(Overworld overworld)
		{
			Overworld = overworld;
			base.Tag = Tags.HUD;
			base.Depth = -100000;
			Add(confirmWiggle = Wiggler.Create(0.4f, 4f));
			Add(cancelWiggle = Wiggler.Create(0.4f, 4f));
		}

		public override void Update()
		{
			if (Input.MenuConfirm.Pressed && confirmWiggleDelay <= 0f)
			{
				confirmWiggle.Start();
				confirmWiggleDelay = 0.5f;
			}
			if (Input.MenuCancel.Pressed && cancelWiggleDelay <= 0f)
			{
				cancelWiggle.Start();
				cancelWiggleDelay = 0.5f;
			}
			confirmWiggleDelay -= Engine.DeltaTime;
			cancelWiggleDelay -= Engine.DeltaTime;
			base.Update();
		}

		public override void Render()
		{
			//IL_0092: Unknown result type (might be due to invalid IL or missing references)
			//IL_00da: Unknown result type (might be due to invalid IL or missing references)
			float inputEase = Overworld.inputEase;
			if (inputEase > 0f)
			{
				float num = 0.5f;
				int num2 = 32;
				string label = Dialog.Clean("ui_cancel");
				string label2 = Dialog.Clean("ui_confirm");
				float num3 = ButtonUI.Width(label, Input.MenuCancel);
				float num4 = ButtonUI.Width(label2, Input.MenuConfirm);
				Vector2 position = default(Vector2);
				position = new Vector2(1880f, 1024f);
				position.X += (40f + (num4 + num3) * num + (float)num2) * (1f - Ease.CubeOut(inputEase));
				ButtonUI.Render(position, label, Input.MenuCancel, num, 1f, cancelWiggle.Value * 0.05f);
				if (Overworld.ShowConfirmUI)
				{
					position.X -= num * num3 + (float)num2;
					ButtonUI.Render(position, label2, Input.MenuConfirm, num, 1f, confirmWiggle.Value * 0.05f);
				}
			}
		}
	}

	public List<Oui> UIs = new List<Oui>();

	public Oui Current;

	public Oui Last;

	public Oui Next;

	public bool EnteringPico8;

	public bool ShowInputUI = true;

	public bool ShowConfirmUI = true;

	private float inputEase;

	public MountainRenderer Mountain;

	public HiresSnow Snow;

	private Snow3D Snow3D;

	public Maddy3D Maddy;

	private Entity routineEntity;

	private bool transitioning;

	private int lastArea = -1;

	public Overlay Overlay { get; set; }

	public Overworld(OverworldLoader loader)
	{
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_016e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0173: Unknown result type (might be due to invalid IL or missing references)
		Console.WriteLine("OVERWORLD ctor: MountainRenderer");
		Add(Mountain = new MountainRenderer());
		Console.WriteLine("OVERWORLD ctor: MountainRenderer OK");
		Add(new HudRenderer());
		Add(routineEntity = new Entity());
		Add(new InputEntity(this));
		Snow = loader.Snow;
		if (Snow == null)
		{
			Snow = new HiresSnow();
		}
		Add(Snow);
		base.RendererList.UpdateLists();
		Console.WriteLine("OVERWORLD ctor: Snow3D");
		Add(Snow3D = new Snow3D(Mountain.Model));
		Console.WriteLine("OVERWORLD ctor: MoonParticle3D");
		Add(new MoonParticle3D(Mountain.Model, new Vector3(0f, 31f, 0f)));
		Console.WriteLine("OVERWORLD ctor: Maddy3D");
		Add(Maddy = new Maddy3D(Mountain));
		Console.WriteLine("OVERWORLD ctor: ReloadMenus");
		ReloadMenus(loader.StartMode);
		Console.WriteLine("OVERWORLD ctor: done menus");
		Mountain.OnEaseEnd = delegate
		{
			if (Mountain.Area >= 0 && (!Maddy.Show || lastArea != Mountain.Area))
			{
				Maddy.Running(Mountain.Area < 7);
				Maddy.Wiggler.Start();
			}
			lastArea = Mountain.Area;
		};
		lastArea = Mountain.Area;
		if (Mountain.Area < 0)
		{
			Maddy.Hide();
		}
		else
		{
			Maddy.Position = AreaData.Areas[Mountain.Area].MountainCursor;
		}
		Settings.Instance.ApplyVolumes();
	}

	public override void Begin()
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		long __t0 = System.Diagnostics.Stopwatch.GetTimestamp();
		base.Begin();
		long __t1 = System.Diagnostics.Stopwatch.GetTimestamp();
		SetNormalMusic();
		ScreenWipe.WipeColor = Color.Black;
		new FadeWipe(this, wipeIn: true);
		long __t2 = System.Diagnostics.Stopwatch.GetTimestamp();
		base.RendererList.UpdateLists();
		if (!EnteringPico8)
		{
			base.RendererList.MoveToFront(Snow);
			base.RendererList.UpdateLists();
		}
		EnteringPico8 = false;
		long __t3 = System.Diagnostics.Stopwatch.GetTimestamp();
		ReloadMountainStuff();
		long __t4 = System.Diagnostics.Stopwatch.GetTimestamp();
		if (__t4 - __t0 >= 3000)
		{
			Console.WriteLine("OVR BEGIN us=" + (__t4 - __t0) + " base=" + (__t1 - __t0) + " music=" + (__t2 - __t1) + " rl=" + (__t3 - __t2) + " mtn=" + (__t4 - __t3));
		}
	}

	public override void End()
	{
		if (!EnteringPico8)
		{
			Mountain.Dispose();
			// Port (PSP): the 3D mountain models take ~14 MB of heap and are only used by the
			// overworld; free them while a level is loaded (OverworldLoader reloads them if the
			// player comes back).
			MTN.UnloadData();
		}
		base.End();
	}

	public void ReloadMenus(StartMode startMode = StartMode.Titlescreen)
	{
		foreach (Oui uI in UIs)
		{
			Remove(uI);
		}
		UIs.Clear();
		// Port adaptation: no reflection (Assembly.GetTypes + Activator); explicit screen list.
		List<Oui> screens = new List<Oui>();
		Console.WriteLine("  OUI OuiTitleScreen"); screens.Add(new OuiTitleScreen());
		Console.WriteLine("  OUI OuiMainMenu"); screens.Add(new OuiMainMenu());
		Console.WriteLine("  OUI OuiFileSelect"); screens.Add(new OuiFileSelect());
		Console.WriteLine("  OUI OuiChapterSelect"); screens.Add(new OuiChapterSelect());
		Console.WriteLine("  OUI OuiChapterPanel"); screens.Add(new OuiChapterPanel());
		Console.WriteLine("  OUI OuiJournal"); screens.Add(new OuiJournal());
		Console.WriteLine("  OUI OuiOptions"); screens.Add(new OuiOptions());
		Console.WriteLine("  OUI OuiAssistMode"); screens.Add(new OuiAssistMode());
		Console.WriteLine("  OUI OuiFileNaming"); screens.Add(new OuiFileNaming());
		Console.WriteLine("  OUI OuiCredits"); screens.Add(new OuiCredits());
		Console.WriteLine("  OUI all created");
		foreach (Oui oui in screens)
		{
			oui.Visible = false;
			Add(oui);
			UIs.Add(oui);
			if (oui.IsStart(this, startMode))
			{
				oui.Visible = true;
				Last = (Current = oui);
			}
		}
		Console.WriteLine("  OUI done");
	}

	public void SetNormalMusic()
	{
		Audio.SetMusic("event:/music/menu/level_select");
		Audio.SetAmbience("event:/env/amb/worldmap");
	}

	public void ReloadMountainStuff()
	{
		if (MTN.Disabled)
		{
			return;
		}
		long __t0 = System.Diagnostics.Stopwatch.GetTimestamp();
		MTN.MountainBird.ReassignVertices();
		long __t1 = System.Diagnostics.Stopwatch.GetTimestamp();
		MTN.MountainMoon.ReassignVertices();
		long __t2 = System.Diagnostics.Stopwatch.GetTimestamp();
		MTN.MountainTerrain.ReassignVertices();
		long __t3 = System.Diagnostics.Stopwatch.GetTimestamp();
		MTN.MountainBuildings.ReassignVertices();
		long __t4 = System.Diagnostics.Stopwatch.GetTimestamp();
		MTN.MountainCoreWall.ReassignVertices();
		long __t5 = System.Diagnostics.Stopwatch.GetTimestamp();
		Mountain.Model.DisposeBillboardBuffers();
		Mountain.Model.ResetBillboardBuffers();
		long __t6 = System.Diagnostics.Stopwatch.GetTimestamp();
		if (__t6 - __t0 >= 3000)
		{
			Console.WriteLine("OVR RELOADMTN us=" + (__t6 - __t0) + " bird=" + (__t1 - __t0) + " moon=" + (__t2 - __t1) + " terr=" + (__t3 - __t2) + " bld=" + (__t4 - __t3) + " core=" + (__t5 - __t4) + " bb=" + (__t6 - __t5));
		}
	}

	public override void HandleGraphicsReset()
	{
		ReloadMountainStuff();
		base.HandleGraphicsReset();
	}

	public override void Update()
	{
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		if (Mountain.Area >= 0 && !Mountain.Animating)
		{
			Vector3 mountainCursor = AreaData.Areas[Mountain.Area].MountainCursor;
			if (mountainCursor != Vector3.Zero)
			{
				Maddy.Position = mountainCursor + new Vector3(0f, (float)Math.Sin(TimeActive * 2f) * 0.02f, 0f);
			}
		}
		if (Overlay != null)
		{
			if (Overlay.XboxOverlay)
			{
				Mountain.Update(this);
				Snow3D.Update();
			}
			Overlay.Update();
			base.Entities.UpdateLists();
			if (Snow != null)
			{
				Snow.Update(this);
			}
		}
		else
		{
			if (!transitioning || !ShowInputUI)
			{
				inputEase = Calc.Approach(inputEase, (ShowInputUI && !Input.GuiInputController()) ? 1 : 0, Engine.DeltaTime * 4f);
			}
			base.Update();
		}
		if (SaveData.Instance != null && SaveData.Instance.LastArea.ID == 10 && 10 <= SaveData.Instance.UnlockedAreas && !IsCurrent<OuiMainMenu>())
		{
			Audio.SetMusicParam("moon", 1f);
		}
		else
		{
			Audio.SetMusicParam("moon", 0f);
		}
		float num = 1f;
		bool flag = false;
		foreach (Renderer renderer in base.RendererList.Renderers)
		{
			if (renderer is ScreenWipe)
			{
				flag = true;
				num = (renderer as ScreenWipe).Duration;
			}
		}
		bool flag2 = (Current is OuiTitleScreen && Next == null) || Next is OuiTitleScreen;
		if (Snow != null)
		{
			Snow.ParticleAlpha = Calc.Approach(Snow.ParticleAlpha, (flag2 || flag || (Overlay != null && !Overlay.XboxOverlay)) ? 1 : 0, Engine.DeltaTime / num);
		}
	}

	public T Goto<T>() where T : Oui
	{
		T uI = GetUI<T>();
		if (uI != null)
		{
			routineEntity.Add(new Coroutine(GotoRoutine(uI)));
		}
		return uI;
	}

	public bool IsCurrent<T>() where T : Oui
	{
		if (Current != null)
		{
			return Current is T;
		}
		return Last is T;
	}

	public T GetUI<T>() where T : Oui
	{
		Oui oui = null;
		foreach (Oui uI in UIs)
		{
			if (uI is T)
			{
				oui = uI;
			}
		}
		return oui as T;
	}

	private IEnumerator GotoRoutine(Oui next)
	{
		while (Current == null)
		{
			yield return null;
		}
		transitioning = true;
		Next = next;
		Last = Current;
		Current = null;
		Last.Focused = false;
		yield return Last.Leave(next);
		if (next.Scene != null)
		{
			yield return next.Enter(Last);
			next.Focused = true;
			Current = next;
			transitioning = false;
		}
		Next = null;
	}
}
