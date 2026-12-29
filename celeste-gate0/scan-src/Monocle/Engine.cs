using System;
using System.Diagnostics;
using System.IO;
using System.Reflection;
using System.Runtime;
using Celeste;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Microsoft.Xna.Framework.Input;

namespace Monocle;

public class Engine : Game
{
	public string Title;

	public Version Version;

	public static Action OverloadGameLoop;

	private static int viewPadding = 0;

	private static bool resizing;

	public static float TimeRate = 1f;

	public static float TimeRateB = 1f;

	public static float FreezeTimer;

	public static bool DashAssistFreeze;

	public static bool DashAssistFreezePress;

	public static int FPS;

	// Port (PSP): per-frame timings / "PROF" logs are off by default: the C-side "mgrt: pace" and
	// "mgrt: HITCH" lines keep the frame data, and the managed logging garbage (strings, Type,
	// GetType/text writes) no longer feeds the GC during play.
	public static bool PspLog;

	private TimeSpan counterElapsed = TimeSpan.Zero;

	private int fpsCounter;

	private static string AssemblyDirectory = "";

	public static Color ClearColor;

	public static bool ExitOnEscapeKeypress;

	private Scene scene;

	private Scene nextScene;

	public static Matrix ScreenMatrix;

	public static Engine Instance { get; private set; }

	public static GraphicsDeviceManager Graphics { get; private set; }

	public static Commands Commands { get; private set; }

	public static Pooler Pooler { get; private set; }

	public static int Width { get; private set; }

	public static int Height { get; private set; }

	public static int ViewWidth { get; private set; }

	public static int ViewHeight { get; private set; }

	public static int ViewPadding
	{
		get
		{
			return viewPadding;
		}
		set
		{
			viewPadding = value;
			Instance.UpdateView();
		}
	}

	public static float DeltaTime { get; private set; }

	public static float RawDeltaTime { get; private set; }

	public static ulong FrameCounter { get; private set; }

	public static string ContentDirectory => Path.Combine(AssemblyDirectory, ((Game)Instance).Content.RootDirectory);

	public static Scene Scene
	{
		get
		{
			return Instance.scene;
		}
		set
		{
			Instance.nextScene = value;
		}
	}

	public static Viewport Viewport { get; private set; }

	public Engine(int width, int height, int windowWidth, int windowHeight, string windowTitle, bool fullscreen, bool vsync)
	{
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Expected O, but got Unknown
		Instance = this;
		string title = (base.Window.Title = windowTitle);
		Title = title;
		Width = width;
		Height = height;
		ClearColor = Color.Black;
		base.InactiveSleepTime = new TimeSpan(0L);
		Graphics = new GraphicsDeviceManager((Game)(object)this);
		Graphics.DeviceReset += OnGraphicsReset;
		Graphics.DeviceCreated += OnGraphicsCreate;
		Graphics.SynchronizeWithVerticalRetrace = vsync;
		Graphics.PreferMultiSampling = false;
		Graphics.GraphicsProfile = (GraphicsProfile)1;
		Graphics.PreferredBackBufferFormat = (SurfaceFormat)0;
		Graphics.PreferredDepthStencilFormat = (DepthFormat)3;
		base.Window.AllowUserResizing = true;
		base.Window.ClientSizeChanged += OnClientSizeChanged;
		if (fullscreen)
		{
			Graphics.PreferredBackBufferWidth = GraphicsAdapter.DefaultAdapter.CurrentDisplayMode.Width;
			Graphics.PreferredBackBufferHeight = GraphicsAdapter.DefaultAdapter.CurrentDisplayMode.Height;
			Graphics.IsFullScreen = true;
		}
		else
		{
			Graphics.PreferredBackBufferWidth = windowWidth;
			Graphics.PreferredBackBufferHeight = windowHeight;
			Graphics.IsFullScreen = false;
		}
		base.Content.RootDirectory = "Content";
		base.IsMouseVisible = false;
		ExitOnEscapeKeypress = true;
		GCSettings.LatencyMode = GCLatencyMode.SustainedLowLatency;
		// Port (PSP): at low fps a 500 ms cap let a single presented frame run up to 30 fixed
		// updates (Update x30 on top of Draw), which fed back into 300-500 ms frames on the
		// Old Site chase. 60 ms caps the catch-up at 3 updates per drawn frame.
		base.MaxElapsedTime = TimeSpan.FromMilliseconds(60.0);
	}

	protected virtual void OnClientSizeChanged(object sender, EventArgs e)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		if (base.Window.ClientBounds.Width > 0 && base.Window.ClientBounds.Height > 0 && !resizing)
		{
			resizing = true;
			Graphics.PreferredBackBufferWidth = base.Window.ClientBounds.Width;
			Graphics.PreferredBackBufferHeight = base.Window.ClientBounds.Height;
			UpdateView();
			resizing = false;
		}
	}

	protected virtual void OnGraphicsReset(object sender, EventArgs e)
	{
		UpdateView();
		if (scene != null)
		{
			scene.HandleGraphicsReset();
		}
		if (nextScene != null && nextScene != scene)
		{
			nextScene.HandleGraphicsReset();
		}
	}

	protected virtual void OnGraphicsCreate(object sender, EventArgs e)
	{
		UpdateView();
		if (scene != null)
		{
			scene.HandleGraphicsCreate();
		}
		if (nextScene != null && nextScene != scene)
		{
			nextScene.HandleGraphicsCreate();
		}
	}

	protected override void OnActivated(object sender, EventArgs args)
	{
		base.OnActivated(sender, args);
		if (scene != null)
		{
			scene.GainFocus();
		}
	}

	protected override void OnDeactivated(object sender, EventArgs args)
	{
		base.OnDeactivated(sender, args);
		if (scene != null)
		{
			scene.LoseFocus();
		}
	}

	protected override void Initialize()
	{
		base.Initialize();
		MInput.Initialize();
		Tracker.Initialize();
		Pooler = new Pooler();
		Commands = new Commands();
	}

	protected override void LoadContent()
	{
		base.LoadContent();
		VirtualContent.Reload();
		Monocle.Draw.Initialize(base.GraphicsDevice);
	}

	protected override void UnloadContent()
	{
		base.UnloadContent();
		VirtualContent.Unload();
	}

	public static long DgBeforeUs, DgClearUs, DgSceneUs, DgAfterUs, DgBaseDrawUs;

	// Port (PSP) profiling: per-window aggregates of the update/draw phases (microseconds) and
	// per-key timers (RendererList, Level/Hud/Gameplay phases) printed to log.txt every 300
	// updates together with the native frame pacing line, so a play session leaves the ms of
	// every phase recorded. Keys are fixed strings cached by the caller (no per-frame alloc).
	private static int __profN;
	private static readonly string[] __profName = new string[128];
	private static readonly long[] __profSum = new long[128];
	private static readonly long[] __profMax = new long[128];
	private static readonly int[] __profCnt = new int[128];
	private static int __pUpdN, __pDrwN;
	private static long __pUpdSum, __pUpdMax, __pScnSum, __pScnMax, __pTrSum, __pTrMax, __pBaseUpdSum, __pBaseUpdMax;
	private static long __pDrwSum, __pDrwMax, __pCoreSum, __pCoreMax, __pBeforeSum, __pBeforeMax, __pClearSum, __pClearMax;
	private static long __pSceneSum, __pSceneMax, __pAfterSum, __pAfterMax, __pBaseDrawSum, __pBaseDrawMax, __pCmdSum, __pCmdMax;
	private static long __pWinStart;

	public static void Prof(string key, long us)
	{
		if (!PspLog) return;
		for (int i = 0; i < __profN; i++)
		{
			if (__profName[i] == key)
			{
				__profSum[i] += us;
				__profCnt[i]++;
				if (us > __profMax[i])
				{
					__profMax[i] = us;
				}
				return;
			}
		}
		if (__profN < __profName.Length)
		{
			__profName[__profN] = key;
			__profSum[__profN] = us;
			__profMax[__profN] = us;
			__profCnt[__profN] = 1;
			__profN++;
		}
	}

	private static long ProfAvg(long sum, int n)
	{
		return n > 0 ? sum / n : 0L;
	}

	private static void ProfDump()
	{
		if (!PspLog)
		{
			__pUpdN = 0;
			return;
		}
		long now = PspLog ? Stopwatch.GetTimestamp() : 0L;
		long win = __pWinStart != 0 ? now - __pWinStart : 0L;
		string sc = ((Scene != null) ? Scene.GetType().Name : "null");
		int ent = ((Scene != null) ? Scene.Entities.Count : 0);
		Console.WriteLine("PROF C# win=" + (win / 1000) + "ms ent=" + ent + " updN=" + __pUpdN + " drwN=" + __pDrwN +
			" upd=" + ProfAvg(__pUpdSum, __pUpdN) + "/" + __pUpdMax +
			" scnUpd=" + ProfAvg(__pScnSum, __pUpdN) + "/" + __pScnMax +
			" tr=" + ProfAvg(__pTrSum, __pUpdN) + "/" + __pTrMax +
			" baseUpd=" + ProfAvg(__pBaseUpdSum, __pUpdN) + "/" + __pBaseUpdMax +
			" | drw=" + ProfAvg(__pDrwSum, __pDrwN) + "/" + __pDrwMax +
			" core=" + ProfAvg(__pCoreSum, __pDrwN) + "/" + __pCoreMax +
			" before=" + ProfAvg(__pBeforeSum, __pDrwN) + "/" + __pBeforeMax +
			" clear=" + ProfAvg(__pClearSum, __pDrwN) + "/" + __pClearMax +
			" scnRnd=" + ProfAvg(__pSceneSum, __pDrwN) + "/" + __pSceneMax +
			" after=" + ProfAvg(__pAfterSum, __pDrwN) + "/" + __pAfterMax +
			" baseRnd=" + ProfAvg(__pBaseDrawSum, __pDrwN) + "/" + __pBaseDrawMax +
			" cmd=" + ProfAvg(__pCmdSum, __pDrwN) + "/" + __pCmdMax +
			" sc=" + sc);
		for (int i = 0; i < __profN; i++)
		{
			Console.WriteLine("PROF K " + __profName[i] + " n=" + __profCnt[i] + " avg=" + ProfAvg(__profSum[i], __profCnt[i]) + " max=" + __profMax[i] + " us");
		}
		__profN = 0;
		__pUpdN = 0;
		__pDrwN = 0;
		__pUpdSum = (__pUpdMax = (__pScnSum = (__pScnMax = (__pTrSum = (__pTrMax = (__pBaseUpdSum = (__pBaseUpdMax = 0L)))))));
		__pDrwSum = (__pDrwMax = (__pCoreSum = (__pCoreMax = (__pBeforeSum = (__pBeforeMax = (__pClearSum = (__pClearMax = 0L)))))));
		__pSceneSum = (__pSceneMax = (__pAfterSum = (__pAfterMax = (__pBaseDrawSum = (__pBaseDrawMax = (__pCmdSum = (__pCmdMax = 0L)))))));
		__pWinStart = now;
	}

	// Port (PSP): input is sampled once per presented frame (Game.Tick calls OnBeginFrame before
	// its fixed-update loop). At low fps each frame runs several catch-up updates; reading the
	// pad/keyboard (20+ native calls) on every one of them cost ~0.4 ms per tick and the sampled
	// state is the same for the whole frame anyway (press edges fire on the first update only).
	protected override void OnBeginFrame()
	{
		MInput.Sample();
	}
	protected override void Update(GameTime gameTime)
	{
		if (!__pspLogInit)
		{
			__pspLogInit = true;
			PspLog = Microsoft.Xna.Framework.Native.mgrt_feature_enabled(6) != 0;
		}
		long __t0 = PspLog ? Stopwatch.GetTimestamp() : 0L;
		long __scnUs = 0;
		long __xUs = 0;
		RawDeltaTime = (float)gameTime.ElapsedGameTime.TotalSeconds;
		DeltaTime = RawDeltaTime * TimeRate * TimeRateB;
		FrameCounter++;
		MInput.UpdateVirtualInputs();
		if (ExitOnEscapeKeypress && MInput.Keyboard.Pressed((Keys)27))
		{
			base.Exit();
			return;
		}
		if (OverloadGameLoop != null)
		{
			OverloadGameLoop();
			base.Update(gameTime);
			return;
		}
		if (DashAssistFreeze)
		{
			if (Input.Dash.Check || !DashAssistFreezePress)
			{
				if (Input.Dash.Check)
				{
					DashAssistFreezePress = true;
				}
				if (scene != null)
				{
					scene.Tracker.GetEntity<PlayerDashAssist>()?.Update();
					if (scene is Level)
					{
						(scene as Level).UpdateTime();
					}
					scene.Entities.UpdateLists();
				}
			}
			else
			{
				DashAssistFreeze = false;
			}
		}
		if (!DashAssistFreeze)
		{
			if (FreezeTimer > 0f)
			{
				FreezeTimer = Math.Max(FreezeTimer - RawDeltaTime, 0f);
			}
			else if (scene != null)
			{
				long __s0 = PspLog ? Stopwatch.GetTimestamp() : 0L;
				scene.BeforeUpdate();
				long __s1 = PspLog ? Stopwatch.GetTimestamp() : 0L;
				scene.Update();
				long __s2 = PspLog ? Stopwatch.GetTimestamp() : 0L;
				scene.AfterUpdate();
				long __s3 = PspLog ? Stopwatch.GetTimestamp() : 0L;
				__scnUs = __s3 - __s0;
				Prof("UpdBef", __s1 - __s0);
				Prof("UpdMid", __s2 - __s1);
				Prof("UpdAft", __s3 - __s2);
			}
		}
		if (Commands.Open)
		{
			Commands.UpdateOpen();
		}
		else if (Commands.Enabled)
		{
			Commands.UpdateClosed();
		}
		if (scene != nextScene)
		{
			long __x0 = PspLog ? Stopwatch.GetTimestamp() : 0L;
			Scene from = scene;
			Console.WriteLine("ENGINE SCENE -> " + ((nextScene != null) ? nextScene.GetType().Name : "null"));
			if (scene != null)
			{
				scene.End();
			}
			// Port (PSP) RAM: pooled entities of the finished scene can retain its Level/Player.
			Pooler.Clear();
			scene = nextScene;
			OnSceneTransition(from, nextScene);
			if (scene != null)
			{
				scene.Begin();
				Console.WriteLine("ENGINE SCENE BEGUN " + scene.GetType().Name);
			}
			__xUs = (PspLog ? Stopwatch.GetTimestamp() : 0L) - __x0;
		}
		long __b0 = PspLog ? Stopwatch.GetTimestamp() : 0L;
		base.Update(gameTime);
		long __b1 = PspLog ? Stopwatch.GetTimestamp() : 0L;
		long __tot = __b1 - __t0;
		__pUpdN++;
		__pUpdSum += __tot;
		if (__tot > __pUpdMax) __pUpdMax = __tot;
		__pScnSum += __scnUs;
		if (__scnUs > __pScnMax) __pScnMax = __scnUs;
		__pTrSum += __xUs;
		if (__xUs > __pTrMax) __pTrMax = __xUs;
		__pBaseUpdSum += __b1 - __b0;
		if (__b1 - __b0 > __pBaseUpdMax) __pBaseUpdMax = __b1 - __b0;
		__frmUpdUs += __tot;
		if (PspLog && __tot >= 10000)
		{
			Console.WriteLine("ENG UPD f=" + FrameCounter + " us=" + __tot + " scnUs=" + __scnUs + " xUs=" + __xUs + " scene=" + ((scene != null) ? scene.GetType().Name : "null"));
		}
		// Port (PSP): next fixed update of this same frame must not see this tick's press edges.
		MInput.AdvancePrevious();
	}

	private static int __texSweep;
	private static long __frmUpdUs;

	private static int __memReportN;
	private static bool __pspLogInit;
	protected override void Draw(GameTime gameTime)
	{
		// Port (PSP): release flat textures idle for >8 s (VirtualContent.UnloadIdleTextures).
		VirtualTexture.nowMs = Environment.TickCount;
		// Port (PSP) Fase 0: periodic RAM report (heap, malloc arena, textures, GC live types, 3D, audio).
		if (++__memReportN >= 600)
		{
			__memReportN = 0;
			// Port (PSP): periodic RAM report only with profiling enabled (proflog); it writes
			// several log lines (Memory Stick open/write/close) and caused a 10 s hitch.
			if (PspLog)
			{
				Microsoft.Xna.Framework.Native.mgrt_mem_report("10s");
			}
		}
		if (++__texSweep >= 120)
		{
			__texSweep = 0;
			int __idleN = VirtualContent.UnloadIdleTextures(VirtualTexture.nowMs, 4000);
			if (__idleN > 0)
			{
				Console.WriteLine("TEXIDLE unloaded=" + __idleN);
			}
		}
		if (PspLog && (FrameCounter <= 3 || FrameCounter % 300 == 1))
		{
			Console.WriteLine("ENGINE DRAW frame=" + FrameCounter + " dt=" + DeltaTime + " raw=" + RawDeltaTime + " scene=" + ((scene != null) ? scene.GetType().Name : "null"));
		}
		long __t0 = PspLog ? Stopwatch.GetTimestamp() : 0L;
		RenderCore();
		long __t1 = PspLog ? Stopwatch.GetTimestamp() : 0L;
		base.Draw(gameTime);
		long __t2 = PspLog ? Stopwatch.GetTimestamp() : 0L;
		if (Commands.Open)
		{
			Commands.Render();
		}
		long __t3 = PspLog ? Stopwatch.GetTimestamp() : 0L;
		// Port (PSP): per-frame Update/Draw CPU split for the native `pace` line.
		if (PspLog) { Native.mgrt_core_note_frame_times(__frmUpdUs, __t3 - __t0); }
		__frmUpdUs = 0L;
		if (PspLog && __t3 - __t0 >= 10000)
		{
			Console.WriteLine("ENG DRW f=" + FrameCounter + " us=" + (__t3 - __t0) + " core=" + (__t1 - __t0) + " before=" + DgBeforeUs + " clear=" + DgClearUs + " scn=" + DgSceneUs + " after=" + DgAfterUs + " base=" + (__t2 - __t1) + " sc=" + ((scene != null) ? scene.GetType().Name : "null"));
		}
		__pDrwN++;
		__pDrwSum += __t3 - __t0;
		if (__t3 - __t0 > __pDrwMax) __pDrwMax = __t3 - __t0;
		__pCoreSum += __t1 - __t0;
		if (__t1 - __t0 > __pCoreMax) __pCoreMax = __t1 - __t0;
		__pBeforeSum += DgBeforeUs;
		if (DgBeforeUs > __pBeforeMax) __pBeforeMax = DgBeforeUs;
		__pClearSum += DgClearUs;
		if (DgClearUs > __pClearMax) __pClearMax = DgClearUs;
		__pSceneSum += DgSceneUs;
		if (DgSceneUs > __pSceneMax) __pSceneMax = DgSceneUs;
		__pAfterSum += DgAfterUs;
		if (DgAfterUs > __pAfterMax) __pAfterMax = DgAfterUs;
		__pBaseDrawSum += __t2 - __t1;
		if (__t2 - __t1 > __pBaseDrawMax) __pBaseDrawMax = __t2 - __t1;
		__pCmdSum += __t3 - __t2;
		if (__t3 - __t2 > __pCmdMax) __pCmdMax = __t3 - __t2;
		if (__pUpdN >= 300)
		{
			ProfDump();
		}
		fpsCounter++;
		counterElapsed += gameTime.ElapsedGameTime;
		if (counterElapsed >= TimeSpan.FromSeconds(1.0))
		{
			FPS = fpsCounter;
			fpsCounter = 0;
			counterElapsed -= TimeSpan.FromSeconds(1.0);
		}
	}

	protected virtual void RenderCore()
	{
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		long __t0 = PspLog ? Stopwatch.GetTimestamp() : 0L;
		if (scene != null)
		{
			scene.BeforeRender();
		}
		long __t1 = PspLog ? Stopwatch.GetTimestamp() : 0L;
		base.GraphicsDevice.SetRenderTarget((RenderTarget2D)null);
		base.GraphicsDevice.Viewport = Viewport;
		base.GraphicsDevice.Clear(ClearColor);
		long __t2 = PspLog ? Stopwatch.GetTimestamp() : 0L;
		if (scene != null)
		{
			scene.Render();
			long __t3 = PspLog ? Stopwatch.GetTimestamp() : 0L;
			scene.AfterRender();
			DgSceneUs = __t3 - __t2;
			DgAfterUs = (PspLog ? Stopwatch.GetTimestamp() : 0L) - __t3;
		}
		else
		{
			DgSceneUs = 0;
			DgAfterUs = 0;
		}
		DgBeforeUs = __t1 - __t0;
		DgClearUs = __t2 - __t1;
	}

	protected override void OnExiting(object sender, EventArgs args)
	{
		base.OnExiting(sender, args);
		MInput.Shutdown();
	}

	public void RunWithLogging()
	{
		try
		{
			base.Run();
		}
		catch (Exception ex)
		{
			Console.WriteLine(ex.ToString());
			ErrorLog.Write(ex);
			ErrorLog.Open();
		}
	}

	protected virtual void OnSceneTransition(Scene from, Scene to)
	{
		// Port (PSP): no explicit GC.Collect/WaitForPendingFinalizers here; on the PSP runtime the
		// collector runs by allocation threshold, and forcing it on every scene change caused
		// 70-110 ms hitches right in the middle of the transitions.
		TimeRate = 1f;
		DashAssistFreeze = false;
	}

	public static void SetWindowed(int width, int height)
	{
		if (width > 0 && height > 0)
		{
			resizing = true;
			Graphics.PreferredBackBufferWidth = width;
			Graphics.PreferredBackBufferHeight = height;
			Graphics.IsFullScreen = false;
			Graphics.ApplyChanges();
			Console.WriteLine("WINDOW-" + width + "x" + height);
			resizing = false;
		}
	}

	public static void SetFullscreen()
	{
		resizing = true;
		Graphics.PreferredBackBufferWidth = Graphics.GraphicsDevice.Adapter.CurrentDisplayMode.Width;
		Graphics.PreferredBackBufferHeight = Graphics.GraphicsDevice.Adapter.CurrentDisplayMode.Height;
		Graphics.IsFullScreen = true;
		Graphics.ApplyChanges();
		Console.WriteLine("FULLSCREEN");
		resizing = false;
	}

	private void UpdateView()
	{
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		float num = base.GraphicsDevice.PresentationParameters.BackBufferWidth;
		float num2 = base.GraphicsDevice.PresentationParameters.BackBufferHeight;
		if (num / (float)Width > num2 / (float)Height)
		{
			ViewWidth = (int)(num2 / (float)Height * (float)Width);
			ViewHeight = (int)num2;
		}
		else
		{
			ViewWidth = (int)num;
			ViewHeight = (int)(num / (float)Width * (float)Height);
		}
		float num3 = (float)ViewHeight / (float)ViewWidth;
		ViewWidth -= ViewPadding * 2;
		ViewHeight -= (int)(num3 * (float)ViewPadding * 2f);
		ScreenMatrix = Matrix.CreateScale((float)ViewWidth / (float)Width);
		Viewport viewport = default(Viewport);
		viewport.X = (int)(num / 2f - (float)(ViewWidth / 2));
		viewport.Y = (int)(num2 / 2f - (float)(ViewHeight / 2));
		viewport.Width = ViewWidth;
		viewport.Height = ViewHeight;
		viewport.MinDepth = 0f;
		viewport.MaxDepth = 1f;
		Viewport = viewport;
	}
}
