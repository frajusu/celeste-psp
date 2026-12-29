using System.Collections;
using System.IO;
using System.Xml;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class LevelExit : Scene
{
	public enum Mode
	{
		SaveAndQuit,
		GiveUp,
		Restart,
		GoldenBerryRestart,
		Completed,
		CompletedInterlude
	}

	private Mode mode;

	private Session session;

	private float timer;

	private XmlElement completeXml;

	private Atlas completeAtlas;

	private bool completeLoaded;

	private HiresSnow snow;

	private OverworldLoader overworldLoader;

	public string GoldenStrawberryEntryLevel;

	private const float MinTimeForCompleteScreen = 3.3f;

	public LevelExit(Mode mode, Session session, HiresSnow snow = null)
	{
		Add(new HudRenderer());
		this.session = session;
		this.mode = mode;
		this.snow = snow;
	}

	public override void Begin()
	{
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		base.Begin();
		if (mode != Mode.GoldenBerryRestart)
		{
			SaveLoadIcon.Show(this);
		}
		bool flag = snow == null;
		if (flag)
		{
			snow = new HiresSnow();
		}
		else
		{
			// Port (PSP) RAM: when Snow survives a level -> LevelExit -> OverworldLoader handoff,
			// its AttachAlphaTo still points to the old Level's ScreenWipe, whose Scene points to
			// the whole old Level (Player, Decals, pause menu closures...). Detach it here.
			snow.AttachAlphaTo = null;
			snow.Alpha = 1f;
		}
		if (mode == Mode.Completed)
		{
			snow.Direction = new Vector2(0f, 16f);
			if (flag)
			{
				snow.Reset();
			}
			RunThread.Start(LoadCompleteThread, "COMPLETE_LEVEL");
			if (session.Area.Mode != 0)
			{
				Audio.SetMusic("event:/music/menu/complete_bside");
			}
			else if (session.Area.ID == 7)
			{
				Audio.SetMusic("event:/music/menu/complete_summit");
			}
			else
			{
				Audio.SetMusic("event:/music/menu/complete_area");
			}
			Audio.SetAmbience(null);
		}
		if (mode == Mode.GiveUp)
		{
			overworldLoader = new OverworldLoader(Overworld.StartMode.AreaQuit, snow);
		}
		else if (mode == Mode.SaveAndQuit)
		{
			overworldLoader = new OverworldLoader(Overworld.StartMode.MainMenu, snow);
		}
		else if (mode == Mode.CompletedInterlude)
		{
			overworldLoader = new OverworldLoader(Overworld.StartMode.AreaComplete, snow);
		}
		Entity entity;
		Add(entity = new Entity());
		entity.Add(new Coroutine(Routine()));
		if (mode != Mode.Restart && mode != Mode.GoldenBerryRestart)
		{
			Add(snow);
			if (flag)
			{
				new FadeWipe(this, wipeIn: true);
			}
		}
		Stats.Store();
		base.RendererList.UpdateLists();
	}

	private void LoadCompleteThread()
	{
		completeXml = AreaData.Get(session).CompleteScreenXml;
		if (completeXml != null && completeXml.HasAttr("atlas"))
		{
			string path = Path.Combine("Graphics", "Atlases", completeXml.Attr("atlas"));
			completeAtlas = Atlas.FromAtlas(path, Atlas.AtlasDataFormat.PackerNoAtlas);
		}
		completeLoaded = true;
	}

	private IEnumerator Routine()
	{
		if (mode != Mode.GoldenBerryRestart)
		{
			UserIO.SaveHandler(file: true, settings: true);
			while (UserIO.Saving)
			{
				yield return null;
			}
			if (mode == Mode.Completed)
			{
				while (!completeLoaded)
				{
					yield return null;
				}
			}
			while (SaveLoadIcon.OnScreen)
			{
				yield return null;
			}
		}
		if (mode == Mode.Completed)
		{
			while (timer < 3.3f)
			{
				yield return null;
			}
			Audio.SetMusicParam("end", 1f);
			Engine.Scene = new AreaComplete(this.session, completeXml, completeAtlas, snow);
		}
		else if (mode == Mode.GiveUp || mode == Mode.SaveAndQuit || mode == Mode.CompletedInterlude)
		{
			Engine.Scene = overworldLoader;
		}
		else
		{
			if (mode != Mode.Restart && mode != Mode.GoldenBerryRestart)
			{
				yield break;
			}
			Session session;
			if (mode == Mode.GoldenBerryRestart)
			{
				if ((this.session.Audio.Music.Event == "event:/music/lvl7/main" || this.session.Audio.Music.Event == "event:/music/lvl7/final_ascent") && this.session.Audio.Music.Progress > 0)
				{
					Audio.SetMusic(null);
				}
				session = this.session.Restart(GoldenStrawberryEntryLevel);
			}
			else
			{
				session = this.session.Restart();
			}
			LevelLoader levelLoader = new LevelLoader(session);
			if (mode == Mode.GoldenBerryRestart)
			{
				levelLoader.PlayerIntroTypeOverride = Player.IntroTypes.Respawn;
			}
			Engine.Scene = levelLoader;
		}
	}

	public override void Update()
	{
		timer += Engine.DeltaTime;
		base.Update();
	}
}
