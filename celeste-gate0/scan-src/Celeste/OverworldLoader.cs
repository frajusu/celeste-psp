using System;
using System.Collections;
using System.Threading;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class OverworldLoader : Scene
{
	public Overworld.StartMode StartMode;

	public HiresSnow Snow;

	private bool loaded;

	private bool fadeIn;

	private Overworld overworld;

	private Postcard postcard;

	private bool showVariantPostcard;

	private bool showUnlockCSidePostcard;

	private Thread activeThread;

	public OverworldLoader(Overworld.StartMode startMode, HiresSnow snow = null)
	{
		StartMode = startMode;
		Snow = ((snow == null) ? new HiresSnow() : snow);
		fadeIn = snow == null;
	}

	public override void Begin()
	{
		// Port (PSP) RAM: the previous Level scene is already dead here (the scene being replaced
		// is the small LevelExit/OverworldLoader). Collect it before building the new Overworld so
		// its freed chunks are reused by the new allocations instead of staying trapped below them.
		System.GC.Collect();
		Microsoft.Xna.Framework.Native.mgrt_core_trim_memory();
		VirtualTexture.nowMs = System.Environment.TickCount;
		VirtualContent.UnloadIdleTextures(VirtualTexture.nowMs, 0);
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		Add(new HudRenderer());
		Add(Snow);
		Console.WriteLine("OVRLOADER BEGIN");
		if (fadeIn)
		{
			ScreenWipe.WipeColor = Color.Black;
			new FadeWipe(this, wipeIn: true);
		}
		base.RendererList.UpdateLists();
		Session session = null;
		if (SaveData.Instance != null)
		{
			session = SaveData.Instance.CurrentSession;
		}
		Entity entity = new Entity();
		entity.Add(new Coroutine(Routine(session)));
		Add(entity);
		activeThread = Thread.CurrentThread;
		activeThread.Priority = ThreadPriority.Lowest;
		RunThread.Start(LoadThread, "OVERWORLD_LOADER", highPriority: true);
		Console.WriteLine("OVRLOADER BEGIN: LOADTHREAD RETURNED loaded=" + loaded);
	}

	private void LoadThread()
	{
		Console.WriteLine("OVRLOADER LOADTHREAD");
		if (!MTN.Loaded)
		{
			MTN.Load();
		}
		if (!MTN.DataLoaded)
		{
			MTN.LoadData();
		}
		Console.WriteLine("OVRLOADER: postcards");
		CheckVariantsPostcardAtLaunch();
		Console.WriteLine("OVRLOADER: new Overworld");
		overworld = new Overworld(this);
		Console.WriteLine("OVRLOADER: Overworld created");
		overworld.Entities.UpdateLists();
		loaded = true;
		activeThread.Priority = ThreadPriority.Normal;
		Console.WriteLine("OVRLOADER LOADTHREAD DONE");
	}

	private IEnumerator Routine(Session session)
	{
		if ((StartMode == Overworld.StartMode.AreaComplete || StartMode == Overworld.StartMode.AreaQuit) && session != null)
		{
			if (session.UnlockedCSide)
			{
				showUnlockCSidePostcard = true;
			}
			if (!Settings.Instance.VariantsUnlocked && SaveData.Instance != null && SaveData.Instance.TotalHeartGems >= 24)
			{
				showVariantPostcard = true;
			}
		}
		if (showUnlockCSidePostcard)
		{
			yield return 3f;
			Add(postcard = new Postcard(Dialog.Get("POSTCARD_CSIDES"), "event:/ui/main/postcard_csides_in", "event:/ui/main/postcard_csides_out"));
			yield return postcard.DisplayRoutine();
		}
		while (!loaded)
		{
			yield return null;
		}
		Console.WriteLine("OVRLOADER ROUTINE: -> overworld");
		// Port (PSP): RAM cleanup before showing the Overworld on the main thread: drop the
		// parsed MapData of chapters (reloaded on demand), collect the transient MTN/ObjModel
		// garbage and release idle flat textures of the level/menus.
		if (AreaData.Areas != null)
		{
			for (int ai = 0; ai < AreaData.Areas.Count; ai++)
			{
				AreaData ad = AreaData.Areas[ai];
				if (ad == null || ad.Mode == null)
				{
					continue;
				}
				for (int mi = 0; mi < ad.Mode.Length; mi++)
				{
					ModeProperties mp = ad.Mode[mi];
					if (mp != null && mp.MapData != null)
					{
						mp.MapData.Unload();
					}
				}
			}
		}
		DreamWipe.Unload();
		// Port (PSP) VRAM: drop the level's render targets before the Overworld allocates its own.
		// Level.End() already does this, but Save and Quit can reach here first; Unload() clears
		// the list so a second call is a no-op and the next Level.Begin() recreates them.
		GameplayBuffers.Unload();
		GC.Collect();
		Microsoft.Xna.Framework.Native.mgrt_core_trim_memory();
		VirtualTexture.nowMs = Environment.TickCount;
		VirtualContent.UnloadIdleTextures(VirtualTexture.nowMs, 0);
		Microsoft.Xna.Framework.Native.mgrt_mem_report("overworld_loaded");
		if (showVariantPostcard)
		{
			yield return 3f;
			Settings.Instance.VariantsUnlocked = true;
			Add(postcard = new Postcard(Dialog.Get("POSTCARD_VARIANTS"), "event:/new_content/ui/postcard_variants_in", "event:/new_content/ui/postcard_variants_out"));
			yield return postcard.DisplayRoutine();
			UserIO.SaveHandler(file: false, settings: true);
			while (UserIO.Saving)
			{
				yield return null;
			}
			while (SaveLoadIcon.Instance != null)
			{
				yield return null;
			}
		}
		Engine.Scene = overworld;
	}

	public override void BeforeRender()
	{
		base.BeforeRender();
		if (postcard != null)
		{
			postcard.BeforeRender();
		}
	}

	private void CheckVariantsPostcardAtLaunch()
	{
		Console.WriteLine("  CHK: start mode=" + (int)StartMode + " variants=" + Settings.Instance.VariantsUnlocked + " last=" + (Settings.LastVersion ?? "null") + " heap=" + TitleContainer.HeapEnd());
		if (StartMode != 0 || Settings.Instance.VariantsUnlocked || (Settings.LastVersion != null && !(new Version(Settings.LastVersion) <= new Version(1, 2, 4, 2))) || !UserIO.Open(UserIO.Mode.Read))
		{
			Console.WriteLine("  CHK: early return");
			return;
		}
		Console.WriteLine("  CHK: scanning slots");
		for (int i = 0; i < 3; i++)
		{
			Console.WriteLine("  CHK: slot " + i);
			if (!UserIO.Exists(SaveData.GetFilename(i)))
			{
				continue;
			}
			Console.WriteLine("  CHK: loading slot " + i);
			SaveData saveData = UserIO.Load<SaveData>(SaveData.GetFilename(i));
			if (saveData != null)
			{
				saveData.AfterInitialize();
				if (saveData.TotalHeartGems >= 24)
				{
					showVariantPostcard = true;
					break;
				}
			}
		}
		Console.WriteLine("  CHK: closing");
		UserIO.Close();
		SaveData.Instance = null;
		Console.WriteLine("  CHK: done");
	}
}
