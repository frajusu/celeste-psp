using System;
using System.Collections;
using System.Collections.Generic;
using Celeste.Editor;
using FMOD.Studio;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Microsoft.Xna.Framework.Input;
using Monocle;

namespace Celeste;

public class Level : Scene, IOverlayHandler
{
	public enum CameraLockModes
	{
		None,
		BoostSequence,
		FinalBoss,
		FinalBossNoY,
		Lava
	}

	private enum ConditionBlockModes
	{
		Key,
		Button,
		Strawberry
	}

	public bool Completed;

	public bool NewLevel;

	public bool TimerStarted;

	public bool TimerStopped;

	public bool TimerHidden;

	public Session Session;

	public Vector2? StartPosition;

	public bool DarkRoom;

	public Player.IntroTypes LastIntroType;

	public bool InCredits;

	public bool AllowHudHide = true;

	public VirtualMap<char> SolidsData;

	public VirtualMap<char> BgData;

	public float NextTransitionDuration = 0.65f;

	public const float DefaultTransitionDuration = 0.65f;

	public ScreenWipe Wipe;

	private Coroutine transition;

	private Coroutine saving;

	public FormationBackdrop FormationBackdrop;

	public SolidTiles SolidTiles;

	public BackgroundTiles BgTiles;

	public Color BackgroundColor = Color.Black;

	public BackdropRenderer Background;

	public BackdropRenderer Foreground;

	public GameplayRenderer GameplayRenderer;

	public HudRenderer HudRenderer;

	public LightingRenderer Lighting;

	public DisplacementRenderer Displacement;

	public BloomRenderer Bloom;

	public TileGrid FgTilesLightMask;

	public ParticleSystem Particles;

	public ParticleSystem ParticlesBG;

	public ParticleSystem ParticlesFG;

	public HiresSnow HiresSnow;

	public TotalStrawberriesDisplay strawberriesDisplay;

	private WindController windController;

	public const float CameraOffsetXInterval = 48f;

	public const float CameraOffsetYInterval = 32f;

	public Camera Camera;

	public CameraLockModes CameraLockMode;

	public Vector2 CameraOffset;

	public float CameraUpwardMaxY;

	private Vector2 shakeDirection;

	private int lastDirectionalShake;

	private float shakeTimer;

	private Vector2 cameraPreShake;

	public float ScreenPadding;

	private float flash;

	private Color flashColor = Color.White;

	private bool doFlash;

	private bool flashDrawPlayer;

	private float glitchTimer;

	private float glitchSeed;

	public float Zoom = 1f;

	public float ZoomTarget = 1f;

	public Vector2 ZoomFocusPoint;

	private string lastColorGrade;

	private float colorGradeEase;

	private float colorGradeEaseSpeed = 1f;

	public Vector2 Wind;

	public float WindSine;

	public float WindSineTimer;

	public bool Frozen;

	public bool PauseLock;

	public bool CanRetry = true;

	public bool PauseMainMenuOpen;

	private bool wasPaused;

	private float wasPausedTimer;

	private float unpauseTimer;

	public bool SaveQuitDisabled;

	public bool InCutscene;

	public bool SkippingCutscene;

	private Coroutine skipCoroutine;

	private Action<Level> onCutsceneSkip;

	private bool onCutsceneSkipFadeIn;

	private bool onCutsceneSkipResetZoom;

	private bool endingChapterAfterCutscene;

	public static EventInstance DialogSnapshot;

	private static EventInstance PauseSnapshot;

	private static EventInstance AssistSpeedSnapshot;

	private static int AssistSpeedSnapshotValue = -1;

	public Pathfinder Pathfinder;

	public PlayerDeadBody RetryPlayerCorpse;

	public float BaseLightingAlpha;

	private bool updateHair = true;

	public bool InSpace;

	public bool HasCassetteBlocks;

	public float CassetteBlockTempo;

	public int CassetteBlockBeats;

	public Random HiccupRandom;

	public bool Raining;

	private Session.CoreModes coreMode;

	public Vector2 LevelOffset
	{
		get
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_0010: Unknown result type (might be due to invalid IL or missing references)
			//IL_0015: Unknown result type (might be due to invalid IL or missing references)
			//IL_001e: Unknown result type (might be due to invalid IL or missing references)
			Rectangle bounds = Bounds;
			float num = bounds.Left;
			bounds = Bounds;
			return new Vector2(num, (float)bounds.Top);
		}
	}

	public Point LevelSolidOffset
	{
		get
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_0011: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_002d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0038: Unknown result type (might be due to invalid IL or missing references)
			Rectangle bounds = Bounds;
			int num = bounds.Left / 8 - TileBounds.X;
			bounds = Bounds;
			return new Point(num, bounds.Top / 8 - TileBounds.Y);
		}
	}

	public Rectangle TileBounds => Session.MapData.TileBounds;

	public bool Transitioning => transition != null;

	public Vector2 ShakeVector { get; private set; }

	public float VisualWind => Wind.X + WindSine;

	public bool FrozenOrPaused
	{
		get
		{
			if (!Frozen)
			{
				return Paused;
			}
			return true;
		}
	}

	public bool CanPause
	{
		get
		{
			Player entity = base.Tracker.GetEntity<Player>();
			if (entity != null && !entity.Dead && !wasPaused && !Paused && !PauseLock && !SkippingCutscene && !Transitioning && Wipe == null && !UserIO.Saving)
			{
				if (entity.LastBooster != null && entity.LastBooster.Ch9HubTransition)
				{
					return !entity.LastBooster.BoostingPlayer;
				}
				return true;
			}
			return false;
		}
	}

	public Overlay Overlay { get; set; }

	public bool ShowHud
	{
		get
		{
			if (Completed)
			{
				return false;
			}
			if (Paused)
			{
				return true;
			}
			if (base.Tracker.GetEntity<Textbox>() == null && base.Tracker.GetEntity<MiniTextbox>() == null && !Frozen)
			{
				return !InCutscene;
			}
			return false;
		}
	}

	private bool ShouldCreateCassetteManager
	{
		get
		{
			if (Session.Area.Mode == AreaMode.Normal)
			{
				return !Session.Cassette;
			}
			return true;
		}
	}

	public Vector2 DefaultSpawnPoint
	{
		get
		{
			//IL_0002: Unknown result type (might be due to invalid IL or missing references)
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0011: Unknown result type (might be due to invalid IL or missing references)
			//IL_0016: Unknown result type (might be due to invalid IL or missing references)
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			Rectangle bounds = Bounds;
			float num = bounds.Left;
			bounds = Bounds;
			return GetSpawnPoint(new Vector2(num, (float)bounds.Bottom));
		}
	}

	public Rectangle Bounds => Session.LevelData.Bounds;

	public Rectangle? PreviousBounds { get; private set; }

	public Session.CoreModes CoreMode
	{
		get
		{
			return coreMode;
		}
		set
		{
			if (coreMode == value)
			{
				return;
			}
			coreMode = value;
			Session.SetFlag("cold", coreMode == Session.CoreModes.Cold);
			Audio.SetParameter(Audio.CurrentAmbienceEventInstance, "room_state", (coreMode != Session.CoreModes.Hot) ? 1 : 0);
			if (Audio.CurrentMusic == "event:/music/lvl9/main")
			{
				Session.Audio.Music.Layer(1, coreMode == Session.CoreModes.Hot);
				Session.Audio.Music.Layer(2, coreMode == Session.CoreModes.Cold);
				Session.Audio.Apply();
			}
			foreach (CoreModeListener component in base.Tracker.GetComponents<CoreModeListener>())
			{
				if (component.OnChange != null)
				{
					component.OnChange(value);
				}
			}
		}
	}

	public override void Begin()
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		ScreenWipe.WipeColor = Color.Black;
		GameplayBuffers.Create();
		Distort.WaterAlpha = 1f;
		Distort.WaterSineDirection = 1f;
		Audio.MusicUnderwater = false;
		Audio.EndSnapshot(DialogSnapshot);
		base.Begin();
	}

	public override void End()
	{
		base.End();
		Foreground.Ended(this);
		Background.Ended(this);
		EndPauseEffects();
		Audio.BusStopAll("bus:/gameplay_sfx");
		Audio.MusicUnderwater = false;
		Audio.SetAmbience(null);
		Audio.SetAltMusic(null);
		Audio.EndSnapshot(DialogSnapshot);
		Audio.ReleaseSnapshot(AssistSpeedSnapshot);
		AssistSpeedSnapshot = null;
		AssistSpeedSnapshotValue = -1;
		GameplayBuffers.Unload();
		ClutterBlockGenerator.Dispose();
		Engine.TimeRateB = 1f;
	}

	public void LoadLevel(Player.IntroTypes playerIntro, bool isFromLoader = false)
	{
		//IL_03b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0417: Unknown result type (might be due to invalid IL or missing references)
		//IL_3c4b: Unknown result type (might be due to invalid IL or missing references)
		//IL_3c4f: Unknown result type (might be due to invalid IL or missing references)
		//IL_3c54: Unknown result type (might be due to invalid IL or missing references)
		//IL_3c5b: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f15: Unknown result type (might be due to invalid IL or missing references)
		//IL_20c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c4a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f79: Unknown result type (might be due to invalid IL or missing references)
		//IL_2bd0: Unknown result type (might be due to invalid IL or missing references)
		//IL_2bd4: Unknown result type (might be due to invalid IL or missing references)
		//IL_2bd9: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e75: Unknown result type (might be due to invalid IL or missing references)
		//IL_2cbe: Unknown result type (might be due to invalid IL or missing references)
		//IL_2481: Unknown result type (might be due to invalid IL or missing references)
		//IL_27ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_253c: Unknown result type (might be due to invalid IL or missing references)
		//IL_2266: Unknown result type (might be due to invalid IL or missing references)
		//IL_3055: Unknown result type (might be due to invalid IL or missing references)
		//IL_24d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_2326: Unknown result type (might be due to invalid IL or missing references)
		//IL_2802: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e9d: Unknown result type (might be due to invalid IL or missing references)
		//IL_22b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_2951: Unknown result type (might be due to invalid IL or missing references)
		//IL_288e: Unknown result type (might be due to invalid IL or missing references)
		//IL_2ff1: Unknown result type (might be due to invalid IL or missing references)
		//IL_2fdd: Unknown result type (might be due to invalid IL or missing references)
		//IL_2bf0: Unknown result type (might be due to invalid IL or missing references)
		//IL_2163: Unknown result type (might be due to invalid IL or missing references)
		//IL_2168: Unknown result type (might be due to invalid IL or missing references)
		//IL_216a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2177: Unknown result type (might be due to invalid IL or missing references)
		//IL_217c: Unknown result type (might be due to invalid IL or missing references)
		//IL_217e: Unknown result type (might be due to invalid IL or missing references)
		//IL_2183: Unknown result type (might be due to invalid IL or missing references)
		//IL_21ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_21ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_21af: Unknown result type (might be due to invalid IL or missing references)
		//IL_21b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_21bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_21c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_2924: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e39: Unknown result type (might be due to invalid IL or missing references)
		//IL_2762: Unknown result type (might be due to invalid IL or missing references)
		//IL_2910: Unknown result type (might be due to invalid IL or missing references)
		//IL_22ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_257b: Unknown result type (might be due to invalid IL or missing references)
		//IL_1ee3: Unknown result type (might be due to invalid IL or missing references)
		//IL_2527: Unknown result type (might be due to invalid IL or missing references)
		//IL_2776: Unknown result type (might be due to invalid IL or missing references)
		//IL_206e: Unknown result type (might be due to invalid IL or missing references)
		//IL_2fa1: Unknown result type (might be due to invalid IL or missing references)
		//IL_2a6e: Unknown result type (might be due to invalid IL or missing references)
		//IL_2b55: Unknown result type (might be due to invalid IL or missing references)
		//IL_24ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_2110: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c82: Unknown result type (might be due to invalid IL or missing references)
		//IL_20d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_20e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_3019: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f8d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2dd5: Unknown result type (might be due to invalid IL or missing references)
		//IL_2b2d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2551: Unknown result type (might be due to invalid IL or missing references)
		//IL_2b91: Unknown result type (might be due to invalid IL or missing references)
		//IL_27da: Unknown result type (might be due to invalid IL or missing references)
		//IL_246d: Unknown result type (might be due to invalid IL or missing references)
		//IL_307d: Unknown result type (might be due to invalid IL or missing references)
		//IL_1ebb: Unknown result type (might be due to invalid IL or missing references)
		//IL_279e: Unknown result type (might be due to invalid IL or missing references)
		//IL_24fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_223e: Unknown result type (might be due to invalid IL or missing references)
		//IL_287a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2445: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e4d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2816: Unknown result type (might be due to invalid IL or missing references)
		//IL_3bf2: Unknown result type (might be due to invalid IL or missing references)
		//IL_3aac: Unknown result type (might be due to invalid IL or missing references)
		//IL_39de: Unknown result type (might be due to invalid IL or missing references)
		//IL_2dc1: Unknown result type (might be due to invalid IL or missing references)
		//IL_2b7d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c96: Unknown result type (might be due to invalid IL or missing references)
		//IL_2312: Unknown result type (might be due to invalid IL or missing references)
		//IL_2b19: Unknown result type (might be due to invalid IL or missing references)
		//IL_22a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_2ed9: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e25: Unknown result type (might be due to invalid IL or missing references)
		//IL_227a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2512: Unknown result type (might be due to invalid IL or missing references)
		//IL_2eb1: Unknown result type (might be due to invalid IL or missing references)
		//IL_3041: Unknown result type (might be due to invalid IL or missing references)
		//IL_28fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_22fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_2fb5: Unknown result type (might be due to invalid IL or missing references)
		//IL_283e: Unknown result type (might be due to invalid IL or missing references)
		//IL_2fc9: Unknown result type (might be due to invalid IL or missing references)
		//IL_2a82: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e89: Unknown result type (might be due to invalid IL or missing references)
		//IL_2866: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c36: Unknown result type (might be due to invalid IL or missing references)
		//IL_2b41: Unknown result type (might be due to invalid IL or missing references)
		//IL_28a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_27c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_3091: Unknown result type (might be due to invalid IL or missing references)
		//IL_3096: Unknown result type (might be due to invalid IL or missing references)
		//IL_3098: Unknown result type (might be due to invalid IL or missing references)
		//IL_2b05: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f01: Unknown result type (might be due to invalid IL or missing references)
		//IL_2b69: Unknown result type (might be due to invalid IL or missing references)
		//IL_2de9: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e11: Unknown result type (might be due to invalid IL or missing references)
		//IL_228e: Unknown result type (might be due to invalid IL or missing references)
		//IL_24bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_20fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_25ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_302d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2124: Unknown result type (might be due to invalid IL or missing references)
		//IL_2059: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c04: Unknown result type (might be due to invalid IL or missing references)
		//IL_2459: Unknown result type (might be due to invalid IL or missing references)
		//IL_2083: Unknown result type (might be due to invalid IL or missing references)
		//IL_222a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2566: Unknown result type (might be due to invalid IL or missing references)
		//IL_2966: Unknown result type (might be due to invalid IL or missing references)
		//IL_2ec5: Unknown result type (might be due to invalid IL or missing references)
		//IL_2e61: Unknown result type (might be due to invalid IL or missing references)
		//IL_293a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2af1: Unknown result type (might be due to invalid IL or missing references)
		//IL_1ecf: Unknown result type (might be due to invalid IL or missing references)
		//IL_297c: Unknown result type (might be due to invalid IL or missing references)
		//IL_2caa: Unknown result type (might be due to invalid IL or missing references)
		//IL_30db: Unknown result type (might be due to invalid IL or missing references)
		//IL_30e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_30e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_30e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_2990: Unknown result type (might be due to invalid IL or missing references)
		//IL_2eed: Unknown result type (might be due to invalid IL or missing references)
		//IL_1ea7: Unknown result type (might be due to invalid IL or missing references)
		//IL_2150: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f51: Unknown result type (might be due to invalid IL or missing references)
		//IL_2021: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c16: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c1a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c1f: Unknown result type (might be due to invalid IL or missing references)
		//IL_3069: Unknown result type (might be due to invalid IL or missing references)
		//IL_2045: Unknown result type (might be due to invalid IL or missing references)
		//IL_213a: Unknown result type (might be due to invalid IL or missing references)
		//IL_233a: Unknown result type (might be due to invalid IL or missing references)
		//IL_3afe: Unknown result type (might be due to invalid IL or missing references)
		//IL_3bac: Unknown result type (might be due to invalid IL or missing references)
		//IL_3bbd: Unknown result type (might be due to invalid IL or missing references)
		//IL_3a98: Unknown result type (might be due to invalid IL or missing references)
		//IL_3b4e: Unknown result type (might be due to invalid IL or missing references)
		//IL_3c03: Unknown result type (might be due to invalid IL or missing references)
		//IL_3a2e: Unknown result type (might be due to invalid IL or missing references)
		//IL_3ae8: Unknown result type (might be due to invalid IL or missing references)
		//IL_3b26: Unknown result type (might be due to invalid IL or missing references)
		//IL_3b9b: Unknown result type (might be due to invalid IL or missing references)
		//IL_3b76: Unknown result type (might be due to invalid IL or missing references)
		//IL_3b3a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2252: Unknown result type (might be due to invalid IL or missing references)
		//IL_1e6d: Unknown result type (might be due to invalid IL or missing references)
		//IL_1e80: Unknown result type (might be due to invalid IL or missing references)
		//IL_1e85: Unknown result type (might be due to invalid IL or missing references)
		//IL_1e87: Unknown result type (might be due to invalid IL or missing references)
		//IL_1e8e: Unknown result type (might be due to invalid IL or missing references)
		//IL_1e93: Unknown result type (might be due to invalid IL or missing references)
		//IL_2add: Unknown result type (might be due to invalid IL or missing references)
		//IL_234e: Unknown result type (might be due to invalid IL or missing references)
		//IL_2852: Unknown result type (might be due to invalid IL or missing references)
		//IL_24e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_2638: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c62: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c66: Unknown result type (might be due to invalid IL or missing references)
		//IL_2c6b: Unknown result type (might be due to invalid IL or missing references)
		//IL_2dad: Unknown result type (might be due to invalid IL or missing references)
		//IL_22d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_2098: Unknown result type (might be due to invalid IL or missing references)
		//IL_3005: Unknown result type (might be due to invalid IL or missing references)
		//IL_21f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_21f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_21fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_2201: Unknown result type (might be due to invalid IL or missing references)
		//IL_2204: Unknown result type (might be due to invalid IL or missing references)
		//IL_2208: Unknown result type (might be due to invalid IL or missing references)
		//IL_2431: Unknown result type (might be due to invalid IL or missing references)
		//IL_20ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_2ab9: Unknown result type (might be due to invalid IL or missing references)
		//IL_27b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_25fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_2ba3: Unknown result type (might be due to invalid IL or missing references)
		//IL_2ba7: Unknown result type (might be due to invalid IL or missing references)
		//IL_2bac: Unknown result type (might be due to invalid IL or missing references)
		//IL_1fe9: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f3d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f29: Unknown result type (might be due to invalid IL or missing references)
		//IL_2f65: Unknown result type (might be due to invalid IL or missing references)
		//IL_282a: Unknown result type (might be due to invalid IL or missing references)
		//IL_2495: Unknown result type (might be due to invalid IL or missing references)
		//IL_30f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_278a: Unknown result type (might be due to invalid IL or missing references)
		//IL_241d: Unknown result type (might be due to invalid IL or missing references)
		//IL_2dfd: Unknown result type (might be due to invalid IL or missing references)
		//IL_2409: Unknown result type (might be due to invalid IL or missing references)
		//IL_2385: Unknown result type (might be due to invalid IL or missing references)
		//IL_39b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_3ad4: Unknown result type (might be due to invalid IL or missing references)
		//IL_3b8a: Unknown result type (might be due to invalid IL or missing references)
		//IL_3a06: Unknown result type (might be due to invalid IL or missing references)
		//IL_3a84: Unknown result type (might be due to invalid IL or missing references)
		//IL_39ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_3bce: Unknown result type (might be due to invalid IL or missing references)
		//IL_3b12: Unknown result type (might be due to invalid IL or missing references)
		//IL_3b62: Unknown result type (might be due to invalid IL or missing references)
		//IL_3be1: Unknown result type (might be due to invalid IL or missing references)
		//IL_39f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_3a70: Unknown result type (might be due to invalid IL or missing references)
		//IL_3ac0: Unknown result type (might be due to invalid IL or missing references)
		//IL_3a1a: Unknown result type (might be due to invalid IL or missing references)
		//IL_3ca8: Unknown result type (might be due to invalid IL or missing references)
		//IL_3cac: Unknown result type (might be due to invalid IL or missing references)
		//IL_3cb1: Unknown result type (might be due to invalid IL or missing references)
		//IL_3cb8: Unknown result type (might be due to invalid IL or missing references)
		//IL_28e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_2aa5: Unknown result type (might be due to invalid IL or missing references)
		//IL_2689: Unknown result type (might be due to invalid IL or missing references)
		//IL_2372: Unknown result type (might be due to invalid IL or missing references)
		//IL_2610: Unknown result type (might be due to invalid IL or missing references)
		//IL_26ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_1f19: Unknown result type (might be due to invalid IL or missing references)
		//IL_3118: Unknown result type (might be due to invalid IL or missing references)
		//IL_269d: Unknown result type (might be due to invalid IL or missing references)
		//IL_3138: Unknown result type (might be due to invalid IL or missing references)
		//IL_2a5a: Unknown result type (might be due to invalid IL or missing references)
		//IL_274c: Unknown result type (might be due to invalid IL or missing references)
		//IL_318d: Unknown result type (might be due to invalid IL or missing references)
		//IL_316d: Unknown result type (might be due to invalid IL or missing references)
		//IL_31ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_3f6b: Unknown result type (might be due to invalid IL or missing references)
		//IL_3f78: Unknown result type (might be due to invalid IL or missing references)
		//IL_3d6c: Unknown result type (might be due to invalid IL or missing references)
		//IL_3d4f: Unknown result type (might be due to invalid IL or missing references)
		//IL_3d54: Unknown result type (might be due to invalid IL or missing references)
		//IL_31cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_3d9e: Unknown result type (might be due to invalid IL or missing references)
		//IL_3de1: Unknown result type (might be due to invalid IL or missing references)
		//IL_3de6: Unknown result type (might be due to invalid IL or missing references)
		//IL_1fd3: Unknown result type (might be due to invalid IL or missing references)
		//IL_31ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_320f: Unknown result type (might be due to invalid IL or missing references)
		//IL_322f: Unknown result type (might be due to invalid IL or missing references)
		//IL_324f: Unknown result type (might be due to invalid IL or missing references)
		//IL_3fc0: Unknown result type (might be due to invalid IL or missing references)
		//IL_3fc6: Unknown result type (might be due to invalid IL or missing references)
		//IL_3fcb: Unknown result type (might be due to invalid IL or missing references)
		//IL_3e5f: Unknown result type (might be due to invalid IL or missing references)
		//IL_3e6a: Unknown result type (might be due to invalid IL or missing references)
		//IL_3e6f: Unknown result type (might be due to invalid IL or missing references)
		//IL_3e74: Unknown result type (might be due to invalid IL or missing references)
		//IL_326f: Unknown result type (might be due to invalid IL or missing references)
		//IL_328f: Unknown result type (might be due to invalid IL or missing references)
		//IL_32af: Unknown result type (might be due to invalid IL or missing references)
		//IL_32cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_32ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_3311: Unknown result type (might be due to invalid IL or missing references)
		//IL_3333: Unknown result type (might be due to invalid IL or missing references)
		//IL_3355: Unknown result type (might be due to invalid IL or missing references)
		//IL_3377: Unknown result type (might be due to invalid IL or missing references)
		//IL_3399: Unknown result type (might be due to invalid IL or missing references)
		//IL_33bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_33dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_3400: Unknown result type (might be due to invalid IL or missing references)
		//IL_3422: Unknown result type (might be due to invalid IL or missing references)
		//IL_3441: Unknown result type (might be due to invalid IL or missing references)
		//IL_3460: Unknown result type (might be due to invalid IL or missing references)
		//IL_347f: Unknown result type (might be due to invalid IL or missing references)
		//IL_349e: Unknown result type (might be due to invalid IL or missing references)
		TimerHidden = false;
		TimerStopped = false;
		LastIntroType = playerIntro;
		Background.Fade = 0f;
		CanRetry = true;
		ScreenPadding = 0f;
		Displacement.Enabled = true;
		PauseLock = false;
		Frozen = false;
		CameraLockMode = CameraLockModes.None;
		RetryPlayerCorpse = null;
		FormationBackdrop.Display = false;
		SaveQuitDisabled = false;
		lastColorGrade = Session.ColorGrade;
		colorGradeEase = 0f;
		colorGradeEaseSpeed = 1f;
		HasCassetteBlocks = false;
		CassetteBlockTempo = 1f;
		CassetteBlockBeats = 2;
		Raining = false;
		bool flag = false;
		bool flag2 = false;
		if (HiccupRandom == null)
		{
			HiccupRandom = new Random(Session.Area.ID * 77 + (int)Session.Area.Mode * 999);
		}

		base.Entities.FindFirst<LightningRenderer>()?.Reset();

		Calc.PushRandom(Session.LevelData.LoadSeed);

		_ = Session.MapData;

		LevelData levelData = Session.LevelData;

		Vector2 val = default(Vector2);
		val = new Vector2((float)levelData.Bounds.Left, (float)levelData.Bounds.Top);
		bool flag3 = playerIntro != Player.IntroTypes.Fall || levelData.Name == "0";
		DarkRoom = levelData.Dark && !Session.GetFlag("ignore_darkness_" + levelData.Name);

		Zoom = 1f;
		if (Session.Audio == null)
		{
			Session.Audio = AreaData.Get(Session).Mode[(int)Session.Area.Mode].AudioState.Clone();
		}

		if (!levelData.DelayAltMusic)
		{
			Audio.SetAltMusic(SFX.EventnameByHandle(levelData.AltMusic));
		}

		if (levelData.Music.Length > 0)
		{
			Session.Audio.Music.Event = SFX.EventnameByHandle(levelData.Music);
		}

		float[] ml = levelData.MusicLayers;
		if (ml == null)
		{
			ml = new float[4];
			levelData.MusicLayers = ml;
		}
		bool ignoreLayers = AreaData.GetMode(Session.Area).IgnoreLevelAudioLayerData;
		if (!ignoreLayers)
		{
			Session.Audio.Music.Layer(1, ml[0]);
			Session.Audio.Music.Layer(2, ml[1]);
			Session.Audio.Music.Layer(3, ml[2]);
			Session.Audio.Music.Layer(4, ml[3]);
		}

		if (levelData.MusicProgress >= 0)
		{
			Session.Audio.Music.Progress = levelData.MusicProgress;
		}

		Session.Audio.Music.Layer(6, levelData.MusicWhispers);

		if (levelData.Ambience.Length > 0)
		{
			Session.Audio.Ambience.Event = SFX.EventnameByHandle(levelData.Ambience);
		}

		if (levelData.AmbienceProgress >= 0)
		{
			Session.Audio.Ambience.Progress = levelData.AmbienceProgress;
		}

		Session.Audio.Apply(isFromLoader);
		CoreMode = Session.CoreMode;
		NewLevel = !Session.LevelFlags.Contains(levelData.Name);
		if (flag3)
		{
			if (!Session.LevelFlags.Contains(levelData.Name))
			{
				Session.FurthestSeenLevel = levelData.Name;
			}
			Session.LevelFlags.Add(levelData.Name);
			Session.UpdateLevelStartDashes();
		}
		Vector2? startPosition = null;
		CameraOffset = new Vector2(48f, 32f) * levelData.CameraOffset;
		base.Entities.FindFirst<WindController>()?.RemoveSelf();
		Add(windController = new WindController(levelData.WindPattern));
		if (playerIntro != 0)
		{
			windController.SetStartPattern();
		}
		if (levelData.Underwater)
		{
			Add(new Water(val, topSurface: false, bottomSurface: false, levelData.Bounds.Width, levelData.Bounds.Height));
		}
		InSpace = levelData.Space;
		if (InSpace)
		{
			Add(new SpaceController());
		}
		if (levelData.Name == "-1" && Session.Area.ID == 0 && !SaveData.Instance.CheatMode)
		{
			Add(new UnlockEverythingThingy());
		}
		int num = 0;
		List<EntityID> list = new List<EntityID>();
		Player entity = base.Tracker.GetEntity<Player>();
		if (entity != null)
		{
			foreach (Follower follower in entity.Leader.Followers)
			{
				list.Add(follower.ParentEntityID);
			}
		}
		foreach (EntityData entity3 in levelData.Entities)
		{
			int iD = entity3.ID;
			EntityID entityID = new EntityID(levelData.Name, iD);
			if (Session.DoNotLoad.Contains(entityID) || list.Contains(entityID))
			{
				continue;
			}
			switch (entity3.Name)
			{
			case "checkpoint":
				if (flag3)
				{
					Checkpoint checkpoint = new Checkpoint(entity3, val);
					Add(checkpoint);
					startPosition = entity3.Position + val + checkpoint.SpawnOffset;
				}
				break;
			case "jumpThru":
				Add(new JumpthruPlatform(entity3, val));
				break;
			case "refill":
				Add(new Refill(entity3, val));
				break;
			case "infiniteStar":
				Add(new FlyFeather(entity3, val));
				break;
			case "strawberry":
				Add(new Strawberry(entity3, val, entityID));
				break;
			case "memorialTextController":
				if (Session.Dashes == 0 && Session.StartedFromBeginning)
				{
					Add(new Strawberry(entity3, val, entityID));
				}
				break;
			case "goldenBerry":
			{
				bool cheatMode = SaveData.Instance.CheatMode;
				bool flag4 = Session.FurthestSeenLevel == Session.Level || Session.Deaths == 0;
				bool flag5 = SaveData.Instance.UnlockedModes >= 3 || SaveData.Instance.DebugMode;
				bool completed = SaveData.Instance.Areas[Session.Area.ID].Modes[(int)Session.Area.Mode].Completed;
				if ((cheatMode || (flag5 && completed)) && flag4)
				{
					Add(new Strawberry(entity3, val, entityID));
				}
				break;
			}
			case "summitgem":
				Add(new SummitGem(entity3, val, entityID));
				break;
			case "blackGem":
				if (!Session.HeartGem || Session.Area.Mode != 0)
				{
					Add(new HeartGem(entity3, val));
				}
				break;
			case "dreamHeartGem":
				if (!Session.HeartGem)
				{
					Add(new DreamHeartGem(entity3, val));
				}
				break;
			case "spring":
				Add(new Spring(entity3, val, Spring.Orientations.Floor));
				break;
			case "wallSpringLeft":
				Add(new Spring(entity3, val, Spring.Orientations.WallLeft));
				break;
			case "wallSpringRight":
				Add(new Spring(entity3, val, Spring.Orientations.WallRight));
				break;
			case "fallingBlock":
				Add(new FallingBlock(entity3, val));
				break;
			case "zipMover":
				Add(new ZipMover(entity3, val));
				break;
			case "crumbleBlock":
				Add(new CrumblePlatform(entity3, val));
				break;
			case "dreamBlock":
				Add(new DreamBlock(entity3, val));
				break;
			case "touchSwitch":
				Add(new TouchSwitch(entity3, val));
				break;
			case "switchGate":
				Add(new SwitchGate(entity3, val));
				break;
			case "negaBlock":
				Add(new NegaBlock(entity3, val));
				break;
			case "key":
				Add(new Key(entity3, val, entityID));
				break;
			case "lockBlock":
				Add(new LockBlock(entity3, val, entityID));
				break;
			case "movingPlatform":
				Add(new MovingPlatform(entity3, val));
				break;
			case "rotatingPlatforms":
			{
				Vector2 val2 = entity3.Position + val;
				Vector2 val3 = entity3.Nodes[0] + val;
				int width = entity3.Width;
				int num2 = entity3.Int("platforms");
				bool clockwise = entity3.Bool("clockwise");
				Vector2 val4 = val2 - val3;
				float length = val4.Length();
				float num3 = (val2 - val3).Angle();
				float num4 = (float)Math.PI * 2f / (float)num2;
				for (int j = 0; j < num2; j++)
				{
					float angleRadians = num3 + num4 * (float)j;
					angleRadians = Calc.WrapAngle(angleRadians);
					Vector2 position2 = val3 + Calc.AngleToVector(angleRadians, length);
					Add(new RotatingPlatform(position2, width, val3, clockwise));
				}
				break;
			}
			case "blockField":
				Add(new BlockField(entity3, val));
				break;
			case "cloud":
				Add(new Cloud(entity3, val));
				break;
			case "booster":
				Add(new Booster(entity3, val));
				break;
			case "moveBlock":
				Add(new MoveBlock(entity3, val));
				break;
			case "light":
				Add(new PropLight(entity3, val));
				break;
			case "switchBlock":
			case "swapBlock":
				Add(new SwapBlock(entity3, val));
				break;
			case "dashSwitchH":
			case "dashSwitchV":
				Add(DashSwitch.Create(entity3, val, entityID));
				break;
			case "templeGate":
				Add(new TempleGate(entity3, val, levelData.Name));
				break;
			case "torch":
				Add(new Torch(entity3, val, entityID));
				break;
			case "templeCrackedBlock":
				Add(new TempleCrackedBlock(entityID, entity3, val));
				break;
			case "seekerBarrier":
				Add(new SeekerBarrier(entity3, val));
				break;
			case "theoCrystal":
				Add(new TheoCrystal(entity3, val));
				break;
			case "glider":
				Add(new Glider(entity3, val));
				break;
			case "theoCrystalPedestal":
				Add(new TheoCrystalPedestal(entity3, val));
				break;
			case "badelineBoost":
				Add(new BadelineBoost(entity3, val));
				break;
			case "cassette":
				if (!Session.Cassette)
				{
					Add(new Cassette(entity3, val));
				}
				break;
			case "cassetteBlock":
			{
				CassetteBlock cassetteBlock = new CassetteBlock(entity3, val, entityID);
				Add(cassetteBlock);
				HasCassetteBlocks = true;
				if (CassetteBlockTempo == 1f)
				{
					CassetteBlockTempo = cassetteBlock.Tempo;
				}
				CassetteBlockBeats = Math.Max(cassetteBlock.Index + 1, CassetteBlockBeats);
				if (!flag)
				{
					flag = true;
					if (base.Tracker.GetEntity<CassetteBlockManager>() == null && ShouldCreateCassetteManager)
					{
						Add(new CassetteBlockManager());
					}
				}
				break;
			}
			case "wallBooster":
				Add(new WallBooster(entity3, val));
				break;
			case "bounceBlock":
				Add(new BounceBlock(entity3, val));
				break;
			case "coreModeToggle":
				Add(new CoreModeToggle(entity3, val));
				break;
			case "iceBlock":
				Add(new IceBlock(entity3, val));
				break;
			case "fireBarrier":
				Add(new FireBarrier(entity3, val));
				break;
			case "eyebomb":
				Add(new Puffer(entity3, val));
				break;
			case "flingBird":
				Add(new FlingBird(entity3, val));
				break;
			case "flingBirdIntro":
				Add(new FlingBirdIntro(entity3, val));
				break;
			case "birdPath":
				Add(new BirdPath(entityID, entity3, val));
				break;
			case "lightningBlock":
				Add(new LightningBreakerBox(entity3, val));
				break;
			case "spikesUp":
				Add(new Spikes(entity3, val, Spikes.Directions.Up));
				break;
			case "spikesDown":
				Add(new Spikes(entity3, val, Spikes.Directions.Down));
				break;
			case "spikesLeft":
				Add(new Spikes(entity3, val, Spikes.Directions.Left));
				break;
			case "spikesRight":
				Add(new Spikes(entity3, val, Spikes.Directions.Right));
				break;
			case "triggerSpikesUp":
				Add(new TriggerSpikes(entity3, val, TriggerSpikes.Directions.Up));
				break;
			case "triggerSpikesDown":
				Add(new TriggerSpikes(entity3, val, TriggerSpikes.Directions.Down));
				break;
			case "triggerSpikesRight":
				Add(new TriggerSpikes(entity3, val, TriggerSpikes.Directions.Right));
				break;
			case "triggerSpikesLeft":
				Add(new TriggerSpikes(entity3, val, TriggerSpikes.Directions.Left));
				break;
			case "darkChaser":
				Add(new BadelineOldsite(entity3, val, num));
				num++;
				break;
			case "rotateSpinner":
				if (Session.Area.ID == 10)
				{
					Add(new StarRotateSpinner(entity3, val));
				}
				else if (Session.Area.ID == 3 || (Session.Area.ID == 7 && Session.Level.StartsWith("d-")))
				{
					Add(new DustRotateSpinner(entity3, val));
				}
				else
				{
					Add(new BladeRotateSpinner(entity3, val));
				}
				break;
			case "trackSpinner":
				if (Session.Area.ID == 10)
				{
					Add(new StarTrackSpinner(entity3, val));
				}
				else if (Session.Area.ID == 3 || (Session.Area.ID == 7 && Session.Level.StartsWith("d-")))
				{
					Add(new DustTrackSpinner(entity3, val));
				}
				else
				{
					Add(new BladeTrackSpinner(entity3, val));
				}
				break;
			case "spinner":
			{
				if (Session.Area.ID == 3 || (Session.Area.ID == 7 && Session.Level.StartsWith("d-")))
				{
					Add(new DustStaticSpinner(entity3, val));
					break;
				}
				CrystalColor color = CrystalColor.Blue;
				if (Session.Area.ID == 5)
				{
					color = CrystalColor.Red;
				}
				else if (Session.Area.ID == 6)
				{
					color = CrystalColor.Purple;
				}
				else if (Session.Area.ID == 10)
				{
					color = CrystalColor.Rainbow;
				}
				Add(new CrystalStaticSpinner(entity3, val, color));
				break;
			}
			case "sinkingPlatform":
				Add(new SinkingPlatform(entity3, val));
				break;
			case "friendlyGhost":
				Add(new AngryOshiro(entity3, val));
				break;
			case "seeker":
				Add(new Seeker(entity3, val));
				break;
			case "seekerStatue":
				Add(new SeekerStatue(entity3, val));
				break;
			case "slider":
				Add(new Slider(entity3, val));
				break;
			case "templeBigEyeball":
				Add(new TempleBigEyeball(entity3, val));
				break;
			case "crushBlock":
				Add(new CrushBlock(entity3, val));
				break;
			case "bigSpinner":
				Add(new Bumper(entity3, val));
				break;
			case "starJumpBlock":
				Add(new StarJumpBlock(entity3, val));
				break;
			case "floatySpaceBlock":
				Add(new FloatySpaceBlock(entity3, val));
				break;
			case "glassBlock":
				Add(new GlassBlock(entity3, val));
				break;
			case "goldenBlock":
				Add(new GoldenBlock(entity3, val));
				break;
			case "fireBall":
				Add(new FireBall(entity3, val));
				break;
			case "risingLava":
				Add(new RisingLava(entity3, val));
				break;
			case "sandwichLava":
				Add(new SandwichLava(entity3, val));
				break;
			case "killbox":
				Add(new Killbox(entity3, val));
				break;
			case "fakeHeart":
				Add(new FakeHeart(entity3, val));
				break;
			case "lightning":
				if (entity3.Bool("perLevel") || !Session.GetFlag("disable_lightning"))
				{
					Add(new Lightning(entity3, val));
					flag2 = true;
				}
				break;
			case "finalBoss":
				Add(new FinalBoss(entity3, val));
				break;
			case "finalBossFallingBlock":
				Add(FallingBlock.CreateFinalBossBlock(entity3, val));
				break;
			case "finalBossMovingBlock":
				Add(new FinalBossMovingBlock(entity3, val));
				break;
			case "fakeWall":
				Add(new FakeWall(entityID, entity3, val, FakeWall.Modes.Wall));
				break;
			case "fakeBlock":
				Add(new FakeWall(entityID, entity3, val, FakeWall.Modes.Block));
				break;
			case "dashBlock":
				Add(new DashBlock(entity3, val, entityID));
				break;
			case "invisibleBarrier":
				Add(new InvisibleBarrier(entity3, val));
				break;
			case "exitBlock":
				Add(new ExitBlock(entity3, val));
				break;
			case "conditionBlock":
			{
				ConditionBlockModes conditionBlockModes = entity3.Enum("condition", ConditionBlockModes.Key);
				EntityID none = EntityID.None;
				string[] array = entity3.Attr("conditionID").Split(':');
				none.Level = array[0];
				none.ID = Convert.ToInt32(array[1]);
				if (conditionBlockModes switch
				{
					ConditionBlockModes.Button => Session.GetFlag(DashSwitch.GetFlagName(none)), 
					ConditionBlockModes.Key => Session.DoNotLoad.Contains(none), 
					ConditionBlockModes.Strawberry => Session.Strawberries.Contains(none), 
					_ => throw new Exception("Condition type not supported!"), 
				})
				{
					Add(new ExitBlock(entity3, val));
				}
				break;
			}
			case "coverupWall":
				Add(new CoverupWall(entity3, val));
				break;
			case "crumbleWallOnRumble":
				Add(new CrumbleWallOnRumble(entity3, val, entityID));
				break;
			case "ridgeGate":
				if (GotCollectables(entity3))
				{
					Add(new RidgeGate(entity3, val));
				}
				break;
			case "tentacles":
				Add(new ReflectionTentacles(entity3, val));
				break;
			case "starClimbController":
				Add(new StarJumpController());
				break;
			case "playerSeeker":
				Add(new PlayerSeeker(entity3, val));
				break;
			case "chaserBarrier":
				Add(new ChaserBarrier(entity3, val));
				break;
			case "introCrusher":
				Add(new IntroCrusher(entity3, val));
				break;
			case "bridge":
				Add(new Bridge(entity3, val));
				break;
			case "bridgeFixed":
				Add(new BridgeFixed(entity3, val));
				break;
			case "bird":
				Add(new BirdNPC(entity3, val));
				break;
			case "introCar":
				Add(new IntroCar(entity3, val));
				break;
			case "memorial":
				Add(new Memorial(entity3, val));
				break;
			case "wire":
				Add(new Wire(entity3, val));
				break;
			case "cobweb":
				Add(new Cobweb(entity3, val));
				break;
			case "lamp":
				Add(new Lamp(val + entity3.Position, entity3.Bool("broken")));
				break;
			case "hanginglamp":
				Add(new HangingLamp(entity3, val + entity3.Position));
				break;
			case "hahaha":
				Add(new Hahaha(entity3, val));
				break;
			case "bonfire":
				Add(new Bonfire(entity3, val));
				break;
			case "payphone":
				Add(new Payphone(val + entity3.Position));
				break;
			case "colorSwitch":
				Add(new ClutterSwitch(entity3, val));
				break;
			case "clutterDoor":
				Add(new ClutterDoor(entity3, val, Session));
				break;
			case "dreammirror":
				Add(new DreamMirror(val + entity3.Position));
				break;
			case "resortmirror":
				Add(new ResortMirror(entity3, val));
				break;
			case "towerviewer":
				Add(new Lookout(entity3, val));
				break;
			case "picoconsole":
				Add(new PicoConsole(entity3, val));
				break;
			case "wavedashmachine":
				Add(new WaveDashTutorialMachine(entity3, val));
				break;
			case "yellowBlocks":
				ClutterBlockGenerator.Init(this);
				ClutterBlockGenerator.Add((int)(entity3.Position.X / 8f), (int)(entity3.Position.Y / 8f), entity3.Width / 8, entity3.Height / 8, ClutterBlock.Colors.Yellow);
				break;
			case "redBlocks":
				ClutterBlockGenerator.Init(this);
				ClutterBlockGenerator.Add((int)(entity3.Position.X / 8f), (int)(entity3.Position.Y / 8f), entity3.Width / 8, entity3.Height / 8, ClutterBlock.Colors.Red);
				break;
			case "greenBlocks":
				ClutterBlockGenerator.Init(this);
				ClutterBlockGenerator.Add((int)(entity3.Position.X / 8f), (int)(entity3.Position.Y / 8f), entity3.Width / 8, entity3.Height / 8, ClutterBlock.Colors.Green);
				break;
			case "oshirodoor":
				Add(new MrOshiroDoor(entity3, val));
				break;
			case "templeMirrorPortal":
				Add(new TempleMirrorPortal(entity3, val));
				break;
			case "reflectionHeartStatue":
				Add(new ReflectionHeartStatue(entity3, val));
				break;
			case "resortRoofEnding":
				Add(new ResortRoofEnding(entity3, val));
				break;
			case "gondola":
				Add(new Gondola(entity3, val));
				break;
			case "birdForsakenCityGem":
				Add(new ForsakenCitySatellite(entity3, val));
				break;
			case "whiteblock":
				Add(new WhiteBlock(entity3, val));
				break;
			case "plateau":
				Add(new Plateau(entity3, val));
				break;
			case "soundSource":
				Add(new SoundSourceEntity(entity3, val));
				break;
			case "templeMirror":
				Add(new TempleMirror(entity3, val));
				break;
			case "templeEye":
				Add(new TempleEye(entity3, val));
				break;
			case "clutterCabinet":
				Add(new ClutterCabinet(entity3, val));
				break;
			case "floatingDebris":
				Add(new FloatingDebris(entity3, val));
				break;
			case "foregroundDebris":
				Add(new ForegroundDebris(entity3, val));
				break;
			case "moonCreature":
				Add(new MoonCreature(entity3, val));
				break;
			case "lightbeam":
				Add(new LightBeam(entity3, val));
				break;
			case "door":
				Add(new Door(entity3, val));
				break;
			case "trapdoor":
				Add(new Trapdoor(entity3, val));
				break;
			case "resortLantern":
				Add(new ResortLantern(entity3, val));
				break;
			case "water":
				Add(new Water(entity3, val));
				break;
			case "waterfall":
				Add(new WaterFall(entity3, val));
				break;
			case "bigWaterfall":
				Add(new BigWaterfall(entity3, val));
				break;
			case "clothesline":
				Add(new Clothesline(entity3, val));
				break;
			case "cliffflag":
				Add(new CliffFlags(entity3, val));
				break;
			case "cliffside_flag":
				Add(new CliffsideWindFlag(entity3, val));
				break;
			case "flutterbird":
				Add(new FlutterBird(entity3, val));
				break;
			case "SoundTest3d":
				Add(new _3dSoundTest(entity3, val));
				break;
			case "SummitBackgroundManager":
				Add(new AscendManager(entity3, val));
				break;
			case "summitGemManager":
				Add(new SummitGemManager(entity3, val));
				break;
			case "heartGemDoor":
				Add(new HeartGemDoor(entity3, val));
				break;
			case "summitcheckpoint":
				Add(new SummitCheckpoint(entity3, val));
				break;
			case "summitcloud":
				Add(new SummitCloud(entity3, val));
				break;
			case "coreMessage":
				Add(new CoreMessage(entity3, val));
				break;
			case "playbackTutorial":
				Add(new PlayerPlayback(entity3, val));
				break;
			case "playbackBillboard":
				Add(new PlaybackBillboard(entity3, val));
				break;
			case "cutsceneNode":
				Add(new CutsceneNode(entity3, val));
				break;
			case "kevins_pc":
				Add(new KevinsPC(entity3, val));
				break;
			case "powerSourceNumber":
				Add(new PowerSourceNumber(entity3.Position + val, entity3.Int("number", 1), GotCollectables(entity3)));
				break;
			case "npc":
			{
				string text = entity3.Attr("npc").ToLower();
				Vector2 position = entity3.Position + val;
				switch (text)
				{
				case "granny_00_house":
					Add(new NPC00_Granny(position));
					break;
				case "theo_01_campfire":
					Add(new NPC01_Theo(position));
					break;
				case "theo_02_campfire":
					Add(new NPC02_Theo(position));
					break;
				case "theo_03_escaping":
					if (!Session.GetFlag("resort_theo"))
					{
						Add(new NPC03_Theo_Escaping(position));
					}
					break;
				case "theo_03_vents":
					Add(new NPC03_Theo_Vents(position));
					break;
				case "oshiro_03_lobby":
					Add(new NPC03_Oshiro_Lobby(position));
					break;
				case "oshiro_03_hallway":
					Add(new NPC03_Oshiro_Hallway1(position));
					break;
				case "oshiro_03_hallway2":
					Add(new NPC03_Oshiro_Hallway2(position));
					break;
				case "oshiro_03_bigroom":
					Add(new NPC03_Oshiro_Cluttter(entity3, val));
					break;
				case "oshiro_03_breakdown":
					Add(new NPC03_Oshiro_Breakdown(position));
					break;
				case "oshiro_03_suite":
					Add(new NPC03_Oshiro_Suite(position));
					break;
				case "oshiro_03_rooftop":
					Add(new NPC03_Oshiro_Rooftop(position));
					break;
				case "granny_04_cliffside":
					Add(new NPC04_Granny(position));
					break;
				case "theo_04_cliffside":
					Add(new NPC04_Theo(position));
					break;
				case "theo_05_entrance":
					Add(new NPC05_Theo_Entrance(position));
					break;
				case "theo_05_inmirror":
					Add(new NPC05_Theo_Mirror(position));
					break;
				case "evil_05":
					Add(new NPC05_Badeline(entity3, val));
					break;
				case "theo_06_plateau":
					Add(new NPC06_Theo_Plateau(entity3, val));
					break;
				case "granny_06_intro":
					Add(new NPC06_Granny(entity3, val));
					break;
				case "badeline_06_crying":
					Add(new NPC06_Badeline_Crying(entity3, val));
					break;
				case "granny_06_ending":
					Add(new NPC06_Granny_Ending(entity3, val));
					break;
				case "theo_06_ending":
					Add(new NPC06_Theo_Ending(entity3, val));
					break;
				case "granny_07x":
					Add(new NPC07X_Granny_Ending(entity3, val));
					break;
				case "theo_08_inside":
					Add(new NPC08_Theo(entity3, val));
					break;
				case "granny_08_inside":
					Add(new NPC08_Granny(entity3, val));
					break;
				case "granny_09_outside":
					Add(new NPC09_Granny_Outside(entity3, val));
					break;
				case "granny_09_inside":
					Add(new NPC09_Granny_Inside(entity3, val));
					break;
				case "gravestone_10":
					Add(new NPC10_Gravestone(entity3, val));
					break;
				case "granny_10_never":
					Add(new NPC07X_Granny_Ending(entity3, val, ch9EasterEgg: true));
					break;
				}
				break;
			}
			}
		}
		ClutterBlockGenerator.Generate();
		foreach (EntityData trigger in levelData.Triggers)
		{
			int entityID2 = trigger.ID + 10000000;
			EntityID entityID3 = new EntityID(levelData.Name, entityID2);
			if (Session.DoNotLoad.Contains(entityID3))
			{
				continue;
			}
			switch (trigger.Name)
			{
			case "eventTrigger":
				Add(new EventTrigger(trigger, val));
				break;
			case "musicFadeTrigger":
				Add(new MusicFadeTrigger(trigger, val));
				break;
			case "musicTrigger":
				Add(new MusicTrigger(trigger, val));
				break;
			case "altMusicTrigger":
				Add(new AltMusicTrigger(trigger, val));
				break;
			case "cameraOffsetTrigger":
				Add(new CameraOffsetTrigger(trigger, val));
				break;
			case "lightFadeTrigger":
				Add(new LightFadeTrigger(trigger, val));
				break;
			case "bloomFadeTrigger":
				Add(new BloomFadeTrigger(trigger, val));
				break;
			case "cameraTargetTrigger":
			{
				string text2 = trigger.Attr("deleteFlag");
				if (string.IsNullOrEmpty(text2) || !Session.GetFlag(text2))
				{
					Add(new CameraTargetTrigger(trigger, val));
				}
				break;
			}
			case "cameraAdvanceTargetTrigger":
				Add(new CameraAdvanceTargetTrigger(trigger, val));
				break;
			case "respawnTargetTrigger":
				Add(new RespawnTargetTrigger(trigger, val));
				break;
			case "changeRespawnTrigger":
				Add(new ChangeRespawnTrigger(trigger, val));
				break;
			case "windTrigger":
				Add(new WindTrigger(trigger, val));
				break;
			case "windAttackTrigger":
				Add(new WindAttackTrigger(trigger, val));
				break;
			case "minitextboxTrigger":
				Add(new MiniTextboxTrigger(trigger, val, entityID3));
				break;
			case "oshiroTrigger":
				Add(new OshiroTrigger(trigger, val));
				break;
			case "interactTrigger":
				Add(new InteractTrigger(trigger, val));
				break;
			case "checkpointBlockerTrigger":
				Add(new CheckpointBlockerTrigger(trigger, val));
				break;
			case "lookoutBlocker":
				Add(new LookoutBlocker(trigger, val));
				break;
			case "stopBoostTrigger":
				Add(new StopBoostTrigger(trigger, val));
				break;
			case "noRefillTrigger":
				Add(new NoRefillTrigger(trigger, val));
				break;
			case "ambienceParamTrigger":
				Add(new AmbienceParamTrigger(trigger, val));
				break;
			case "creditsTrigger":
				Add(new CreditsTrigger(trigger, val));
				break;
			case "goldenBerryCollectTrigger":
				Add(new GoldBerryCollectTrigger(trigger, val));
				break;
			case "moonGlitchBackgroundTrigger":
				Add(new MoonGlitchBackgroundTrigger(trigger, val));
				break;
			case "blackholeStrength":
				Add(new BlackholeStrengthTrigger(trigger, val));
				break;
			case "rumbleTrigger":
				Add(new RumbleTrigger(trigger, val, entityID3));
				break;
			case "birdPathTrigger":
				Add(new BirdPathTrigger(trigger, val));
				break;
			case "spawnFacingTrigger":
				Add(new SpawnFacingTrigger(trigger, val));
				break;
			case "detachFollowersTrigger":
				Add(new DetachStrawberryTrigger(trigger, val));
				break;
			}
		}
		foreach (DecalData fgDecal in levelData.FgDecals)
		{
			Add(new Decal(fgDecal.Texture, val + fgDecal.Position, fgDecal.Scale, -10500));
		}
		foreach (DecalData bgDecal in levelData.BgDecals)
		{
			Add(new Decal(bgDecal.Texture, val + bgDecal.Position, bgDecal.Scale, 9000));
		}
		if (playerIntro != 0)
		{
			if (Session.JustStarted && !Session.StartedFromBeginning && startPosition.HasValue && !StartPosition.HasValue)
			{
				StartPosition = startPosition;
			}
			if (!Session.RespawnPoint.HasValue)
			{
				if (StartPosition.HasValue)
				{
					Session.RespawnPoint = GetSpawnPoint(StartPosition.Value);
				}
				else
				{
					Session.RespawnPoint = DefaultSpawnPoint;
				}
			}
			PlayerSpriteMode spriteMode = ((!Session.Inventory.Backpack) ? PlayerSpriteMode.MadelineNoBackpack : PlayerSpriteMode.Madeline);
			Player player = new Player(Session.RespawnPoint.Value, spriteMode);
			player.IntroType = playerIntro;
			Add(player);
			base.Entities.UpdateLists();
			CameraLockModes cameraLockMode = CameraLockMode;
			CameraLockMode = CameraLockModes.None;
			Camera.Position = GetFullCameraTargetAt(player, player.Position);
			CameraLockMode = cameraLockMode;
			CameraUpwardMaxY = Camera.Y + 180f;
			foreach (EntityID key in Session.Keys)
			{
				Add(new Key(player, key));
			}
			SpotlightWipe.FocusPoint = Session.RespawnPoint.Value - Camera.Position;
			if (playerIntro != Player.IntroTypes.Respawn && playerIntro != Player.IntroTypes.Fall)
			{
				new SpotlightWipe(this, wipeIn: true);
			}
			else
			{
				DoScreenWipe(wipeIn: true);
			}
			if (isFromLoader)
			{
				base.RendererList.UpdateLists();
			}
			if (DarkRoom)
			{
				Lighting.Alpha = Session.DarkRoomAlpha;
			}
			else
			{
				Lighting.Alpha = BaseLightingAlpha + Session.LightingAlphaAdd;
			}
			Bloom.Base = AreaData.Get(Session).BloomBase + Session.BloomBaseAdd;
		}
		else
		{
			base.Entities.UpdateLists();
		}
		if (HasCassetteBlocks && ShouldCreateCassetteManager)
		{
			base.Tracker.GetEntity<CassetteBlockManager>()?.OnLevelStart();
		}
		if (!string.IsNullOrEmpty(levelData.ObjTiles))
		{
			Tileset tileset = new Tileset(GFX.Game["tilesets/scenery"], 8, 8);
			int[,] array2 = Calc.ReadCSVIntGrid(levelData.ObjTiles, Bounds.Width / 8, Bounds.Height / 8);
			for (int k = 0; k < array2.GetLength(0); k++)
			{
				for (int l = 0; l < array2.GetLength(1); l++)
				{
					if (array2[k, l] != -1)
					{
						TileInterceptor.TileCheck(this, tileset[array2[k, l]], new Vector2((float)(k * 8), (float)(l * 8)) + LevelOffset);
					}
				}
			}
		}
		LightningRenderer entity2 = base.Tracker.GetEntity<LightningRenderer>();
		if (entity2 != null)
		{
			if (flag2)
			{
				entity2.StartAmbience();
			}
			else
			{
				entity2.StopAmbience();
			}
		}
		Calc.PopRandom();
		Microsoft.Xna.Framework.Native.mgrt_mem_report("level_loaded");
	}

	public void UnloadLevel()
	{
		List<Entity> entitiesExcludingTagMask = GetEntitiesExcludingTagMask(Tags.Global);
		foreach (Entity entity in base.Tracker.GetEntities<Textbox>())
		{
			entitiesExcludingTagMask.Add(entity);
		}
		UnloadEntities(entitiesExcludingTagMask);
		base.Entities.UpdateLists();
	}

	public void Reload()
	{
		//IL_0124: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		if (!Completed)
		{
			if (Session.FirstLevel && Session.Strawberries.Count <= 0 && !Session.Cassette && !Session.HeartGem && !Session.HitCheckpoint)
			{
				Session.Time = 0L;
				Session.Deaths = 0;
				TimerStarted = false;
			}
			Session.Dashes = Session.DashesAtLevelStart;
			Glitch.Value = 0f;
			Engine.TimeRate = 1f;
			Distort.Anxiety = 0f;
			Distort.GameRate = 1f;
			Audio.SetMusicParam("fade", 1f);
			ParticlesBG.Clear();
			Particles.Clear();
			ParticlesFG.Clear();
			TrailManager.Clear();
			UnloadLevel();
			// Port (PSP): no forced collection on respawn (hitch); the GC threshold handles it.
			LoadLevel(Player.IntroTypes.Respawn);
			strawberriesDisplay.DrawLerp = 0f;
			WindController windController = base.Entities.FindFirst<WindController>();
			if (windController != null)
			{
				windController.SnapWind();
			}
			else
			{
				Wind = Vector2.Zero;
			}
		}
	}

	private bool GotCollectables(EntityData e)
	{
		bool flag = true;
		bool flag2 = true;
		List<EntityID> list = new List<EntityID>();
		if (e.Attr("strawberries").Length > 0)
		{
			string[] array = e.Attr("strawberries").Split(',');
			foreach (string obj in array)
			{
				EntityID none = EntityID.None;
				string[] array2 = obj.Split(':');
				none.Level = array2[0];
				none.ID = Convert.ToInt32(array2[1]);
				list.Add(none);
			}
		}
		foreach (EntityID item in list)
		{
			if (!Session.Strawberries.Contains(item))
			{
				flag = false;
				break;
			}
		}
		List<EntityID> list2 = new List<EntityID>();
		if (e.Attr("keys").Length > 0)
		{
			string[] array = e.Attr("keys").Split(',');
			foreach (string obj2 in array)
			{
				EntityID none2 = EntityID.None;
				string[] array3 = obj2.Split(':');
				none2.Level = array3[0];
				none2.ID = Convert.ToInt32(array3[1]);
				list2.Add(none2);
			}
		}
		foreach (EntityID item2 in list2)
		{
			if (!Session.DoNotLoad.Contains(item2))
			{
				flag2 = false;
				break;
			}
		}
		return flag2 && flag;
	}

	public void TransitionTo(LevelData next, Vector2 direction)
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		Session.CoreMode = CoreMode;
		transition = new Coroutine(TransitionRoutine(next, direction));
	}

	private IEnumerator TransitionRoutine(LevelData next, Vector2 direction)
	{
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		Player player = base.Tracker.GetEntity<Player>();
		List<Entity> toRemove = GetEntitiesExcludingTagMask((int)Tags.Persistent | (int)Tags.Global);
		List<Component> transitionOut = base.Tracker.GetComponentsCopy<TransitionListener>();
		player.CleanUpTriggers();
		foreach (SoundSource component in base.Tracker.GetComponents<SoundSource>())
		{
			if (component.DisposeOnTransition)
			{
				component.Stop();
			}
		}
		PreviousBounds = Bounds;
		Session.Level = next.Name;
		Session.FirstLevel = false;
		Session.DeathsInCurrentLevel = 0;
		LoadLevel(Player.IntroTypes.Transition);
		Audio.SetParameter(Audio.CurrentAmbienceEventInstance, "has_conveyors", (base.Tracker.GetEntities<WallBooster>().Count > 0) ? 1 : 0);
		List<Component> transitionIn = base.Tracker.GetComponentsCopy<TransitionListener>();
		transitionIn.RemoveAll((Component c) => transitionOut.Contains(c));
		// Port (PSP): no forced collection on level transitions (hitch); the GC threshold handles it.
		float cameraAt = 0f;
		Vector2 cameraFrom = Camera.Position;
		Vector2 dirPad = direction * 4f;
		if (direction == Vector2.UnitY)
		{
			dirPad = direction * 12f;
		}
		Vector2 playerTo = player.Position;
		while (direction.X != 0f)
		{
			float y = playerTo.Y;
			Rectangle bounds = Bounds;
			if (y >= (float)bounds.Bottom)
			{
				playerTo.Y -= 1f;
				continue;
			}
			break;
		}
		while (!IsInBounds(playerTo, dirPad))
		{
			playerTo += direction;
		}
		Vector2 cameraTo = GetFullCameraTargetAt(player, playerTo);
		Vector2 position = player.Position;
		player.Position = playerTo;
		foreach (Entity item in player.CollideAll<WindTrigger>())
		{
			if (!toRemove.Contains(item))
			{
				windController.SetPattern((item as WindTrigger).Pattern);
				break;
			}
		}
		windController.SetStartPattern();
		player.Position = position;
		foreach (TransitionListener item2 in transitionOut)
		{
			if (item2.OnOutBegin != null)
			{
				item2.OnOutBegin();
			}
		}
		foreach (TransitionListener item3 in transitionIn)
		{
			if (item3.OnInBegin != null)
			{
				item3.OnInBegin();
			}
		}
		float lightingStart = Lighting.Alpha;
		float lightingEnd = (DarkRoom ? Session.DarkRoomAlpha : (BaseLightingAlpha + Session.LightingAlphaAdd));
		bool lightingWait = lightingStart >= Session.DarkRoomAlpha || lightingEnd >= Session.DarkRoomAlpha;
		if (lightingEnd > lightingStart && lightingWait)
		{
			Audio.Play("event:/game/05_mirror_temple/room_lightlevel_down");
			while (Lighting.Alpha != lightingEnd)
			{
				yield return null;
				Lighting.Alpha = Calc.Approach(Lighting.Alpha, lightingEnd, 2f * Engine.DeltaTime);
			}
		}
		bool cameraFinished = false;
		while (!player.TransitionTo(playerTo, direction) || cameraAt < 1f)
		{
			yield return null;
			if (cameraFinished)
			{
				continue;
			}
			cameraAt = Calc.Approach(cameraAt, 1f, Engine.DeltaTime / NextTransitionDuration);
			if (cameraAt > 0.9f)
			{
				Camera.Position = cameraTo;
			}
			else
			{
				Camera.Position = Vector2.Lerp(cameraFrom, cameraTo, Ease.CubeOut(cameraAt));
			}
			if (!lightingWait && lightingStart < lightingEnd)
			{
				Lighting.Alpha = lightingStart + (lightingEnd - lightingStart) * cameraAt;
			}
			foreach (TransitionListener item4 in transitionOut)
			{
				if (item4.OnOut != null)
				{
					item4.OnOut(cameraAt);
				}
			}
			foreach (TransitionListener item5 in transitionIn)
			{
				if (item5.OnIn != null)
				{
					item5.OnIn(cameraAt);
				}
			}
			if (cameraAt >= 1f)
			{
				cameraFinished = true;
			}
		}
		if (lightingEnd < lightingStart && lightingWait)
		{
			Audio.Play("event:/game/05_mirror_temple/room_lightlevel_up");
			while (Lighting.Alpha != lightingEnd)
			{
				yield return null;
				Lighting.Alpha = Calc.Approach(Lighting.Alpha, lightingEnd, 2f * Engine.DeltaTime);
			}
		}
		UnloadEntities(toRemove);
		base.Entities.UpdateLists();
		Rectangle bounds2 = Bounds;
		bounds2.Inflate(16, 16);
		Particles.ClearRect(bounds2, inside: false);
		ParticlesBG.ClearRect(bounds2, inside: false);
		ParticlesFG.ClearRect(bounds2, inside: false);
		Vector2 to = player.CollideFirst<RespawnTargetTrigger>()?.Target ?? player.Position;
		Session.RespawnPoint = Session.LevelData.Spawns.ClosestTo(to);
		player.OnTransition();
		foreach (TransitionListener item6 in transitionIn)
		{
			if (item6.OnInEnd != null)
			{
				item6.OnInEnd();
			}
		}
		if (Session.LevelData.DelayAltMusic)
		{
			Audio.SetAltMusic(SFX.EventnameByHandle(Session.LevelData.AltMusic));
		}
		NextTransitionDuration = 0.65f;
		transition = null;
	}

	public void UnloadEntities(List<Entity> entities)
	{
		foreach (Entity entity in entities)
		{
			Remove(entity);
		}
	}

	public Vector2 GetSpawnPoint(Vector2 from)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		return Session.GetSpawnPoint(from);
	}

	public Vector2 GetFullCameraTargetAt(Player player, Vector2 at)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = player.Position;
		player.Position = at;
		foreach (Entity entity in base.Tracker.GetEntities<Trigger>())
		{
			if (entity is CameraTargetTrigger && player.CollideCheck(entity))
			{
				(entity as CameraTargetTrigger).OnStay(player);
			}
			else if (entity is CameraOffsetTrigger && player.CollideCheck(entity))
			{
				(entity as CameraOffsetTrigger).OnEnter(player);
			}
		}
		Vector2 cameraTarget = player.CameraTarget;
		player.Position = position;
		return cameraTarget;
	}

	public void TeleportTo(Player player, string nextLevel, Player.IntroTypes introType, Vector2? nearestSpawn = null)
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		Leader.StoreStrawberries(player.Leader);
		Vector2 position = player.Position;
		Remove(player);
		UnloadLevel();
		Session.Level = nextLevel;
		Session session = Session;
		Rectangle bounds = Bounds;
		float num = bounds.Left;
		bounds = Bounds;
		session.RespawnPoint = GetSpawnPoint(new Vector2(num, (float)bounds.Top) + (nearestSpawn.HasValue ? nearestSpawn.Value : Vector2.Zero));
		if (introType == Player.IntroTypes.Transition)
		{
			player.Position = Session.RespawnPoint.Value;
			player.Hair.MoveHairBy(player.Position - position);
			player.MuffleLanding = true;
			Add(player);
			LoadLevel(Player.IntroTypes.Transition);
			base.Entities.UpdateLists();
		}
		else
		{
			LoadLevel(introType);
			base.Entities.UpdateLists();
			player = base.Tracker.GetEntity<Player>();
		}
		Camera.Position = player.CameraTarget;
		Update();
		Leader.RestoreStrawberries(player.Leader);
	}

	public void AutoSave()
	{
		if (saving == null)
		{
			saving = new Coroutine(SavingRoutine());
		}
	}

	public bool IsAutoSaving()
	{
		return saving != null;
	}

	private IEnumerator SavingRoutine()
	{
		UserIO.SaveHandler(file: true, settings: false);
		while (UserIO.Saving)
		{
			yield return null;
		}
		saving = null;
	}

	public void UpdateTime()
	{
		if (InCredits || Session.Area.ID == 8 || TimerStopped)
		{
			return;
		}
		long ticks = TimeSpan.FromSeconds(Engine.RawDeltaTime).Ticks;
		SaveData.Instance.AddTime(Session.Area, ticks);
		if (!TimerStarted && !InCutscene)
		{
			Player entity = base.Tracker.GetEntity<Player>();
			if (entity != null && !entity.TimePaused)
			{
				TimerStarted = true;
			}
		}
		if (!Completed && TimerStarted)
		{
			Session.Time += ticks;
		}
	}

	public override void Update()
	{
		//IL_0691: Unknown result type (might be due to invalid IL or missing references)
		//IL_0590: Unknown result type (might be due to invalid IL or missing references)
		//IL_0595: Unknown result type (might be due to invalid IL or missing references)
		//IL_05cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_05f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_05fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_060a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0612: Unknown result type (might be due to invalid IL or missing references)
		//IL_062a: Unknown result type (might be due to invalid IL or missing references)
		//IL_063d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0654: Unknown result type (might be due to invalid IL or missing references)
		if (unpauseTimer > 0f)
		{
			unpauseTimer -= Engine.RawDeltaTime;
			UpdateTime();
			return;
		}
		if (Overlay != null)
		{
			Overlay.Update();
			base.Entities.UpdateLists();
			return;
		}
		int num = 10;
		if (!InCutscene && base.Tracker.GetEntity<Player>() != null && Wipe == null && !Frozen)
		{
			num = SaveData.Instance.Assists.GameSpeed;
		}
		Engine.TimeRateB = (float)num / 10f;
		if (num != 10)
		{
			if (AssistSpeedSnapshot == null || AssistSpeedSnapshotValue != num)
			{
				Audio.ReleaseSnapshot(AssistSpeedSnapshot);
				AssistSpeedSnapshot = null;
				AssistSpeedSnapshotValue = num;
				if (AssistSpeedSnapshotValue < 10)
				{
					AssistSpeedSnapshot = Audio.CreateSnapshot("snapshot:/assist_game_speed/assist_speed_" + AssistSpeedSnapshotValue * 10);
				}
				else if (AssistSpeedSnapshotValue <= 16)
				{
					AssistSpeedSnapshot = Audio.CreateSnapshot("snapshot:/variant_speed/variant_speed_" + AssistSpeedSnapshotValue * 10);
				}
			}
		}
		else if (AssistSpeedSnapshot != null)
		{
			Audio.ReleaseSnapshot(AssistSpeedSnapshot);
			AssistSpeedSnapshot = null;
			AssistSpeedSnapshotValue = -1;
		}
		if (wasPaused && !Paused)
		{
			EndPauseEffects();
		}
		if (CanPause && Input.QuickRestart.Pressed)
		{
			Input.QuickRestart.ConsumeBuffer();
			Pause(0, minimal: false, quickReset: true);
		}
		else if (CanPause && (Input.Pause.Pressed || Input.ESC.Pressed))
		{
			Input.Pause.ConsumeBuffer();
			Input.ESC.ConsumeBuffer();
			Pause();
		}
		if (wasPaused && !Paused)
		{
			wasPaused = false;
		}
		if (Paused)
		{
			wasPausedTimer = 0f;
		}
		else
		{
			wasPausedTimer += Engine.DeltaTime;
		}
		UpdateTime();
		if (saving != null)
		{
			saving.Update();
		}
		if (!Paused)
		{
			glitchTimer += Engine.DeltaTime;
			glitchSeed = Calc.Random.NextFloat();
		}
		if (SkippingCutscene)
		{
			if (skipCoroutine != null)
			{
				skipCoroutine.Update();
			}
			base.RendererList.Update();
		}
		else if (FrozenOrPaused)
		{
			bool disabled = MInput.Disabled;
			MInput.Disabled = false;
			if (!Paused)
			{
				foreach (Entity item in base[Tags.FrozenUpdate])
				{
					if (item.Active)
					{
						item.Update();
					}
				}
			}
			foreach (Entity item2 in base[Tags.PauseUpdate])
			{
				if (item2.Active)
				{
					item2.Update();
				}
			}
			MInput.Disabled = disabled;
			if (Wipe != null)
			{
				Wipe.Update(this);
			}
			if (HiresSnow != null)
			{
				HiresSnow.Update(this);
			}
			base.Entities.UpdateLists();
		}
		else if (!Transitioning)
		{
			if (RetryPlayerCorpse == null)
			{
				base.Update();
			}
			else
			{
				RetryPlayerCorpse.Update();
				base.RendererList.Update();
				foreach (Entity item3 in base[Tags.PauseUpdate])
				{
					if (item3.Active)
					{
						item3.Update();
					}
				}
			}
		}
		else
		{
			foreach (Entity item4 in base[Tags.TransitionUpdate])
			{
				item4.Update();
			}
			transition.Update();
			base.RendererList.Update();
		}
		HudRenderer.BackgroundFade = Calc.Approach(HudRenderer.BackgroundFade, Paused ? 1f : 0f, 8f * Engine.RawDeltaTime);
		if (!FrozenOrPaused)
		{
			WindSineTimer += Engine.DeltaTime;
			WindSine = (MathHelper.Sin(WindSineTimer) + 1f) * 0.5f;
		}
		// Port (PSP): indexed loops (foreach over List<T> generates try/finally in IL2C).
		List<Component> postHooks = base.Tracker.GetComponents<PostUpdateHook>();
		for (int pi = 0; pi < postHooks.Count; pi++)
		{
			PostUpdateHook component = postHooks[pi] as PostUpdateHook;
			if (component != null && component.Entity.Active)
			{
				component.OnPostUpdate();
			}
		}
		if (updateHair)
		{
			List<Component> hairs = base.Tracker.GetComponents<PlayerHair>();
			for (int hi = 0; hi < hairs.Count; hi++)
			{
				Component component2 = hairs[hi];
				if (component2.Active && component2.Entity.Active)
				{
					(component2 as PlayerHair).AfterUpdate();
				}
			}
			if (FrozenOrPaused)
			{
				updateHair = false;
			}
		}
		else if (!FrozenOrPaused)
		{
			updateHair = true;
		}
		if (shakeTimer > 0f)
		{
			if (OnRawInterval(0.04f))
			{
				int num2 = (int)Math.Ceiling(shakeTimer * 10f);
				if (shakeDirection == Vector2.Zero)
				{
					ShakeVector = new Vector2((float)(-num2 + Calc.Random.Next(num2 * 2 + 1)), (float)(-num2 + Calc.Random.Next(num2 * 2 + 1)));
				}
				else
				{
					if (lastDirectionalShake == 0)
					{
						lastDirectionalShake = 1;
					}
					else
					{
						lastDirectionalShake *= -1;
					}
					ShakeVector = -shakeDirection * (float)lastDirectionalShake * (float)num2;
				}
				if (Settings.Instance.ScreenShake == ScreenshakeAmount.Half)
				{
					float num3 = Math.Sign(ShakeVector.X);
					float num4 = Math.Sign(ShakeVector.Y);
					ShakeVector = new Vector2(num3, num4);
				}
			}
			float num5 = ((Settings.Instance.ScreenShake == ScreenshakeAmount.Half) ? 1.5f : 1f);
			shakeTimer -= Engine.RawDeltaTime * num5;
		}
		else
		{
			ShakeVector = Vector2.Zero;
		}
		if (doFlash)
		{
			flash = Calc.Approach(flash, 1f, Engine.DeltaTime * 10f);
			if (flash >= 1f)
			{
				doFlash = false;
			}
		}
		else if (flash > 0f)
		{
			flash = Calc.Approach(flash, 0f, Engine.DeltaTime * 3f);
		}
		if (lastColorGrade != Session.ColorGrade)
		{
			if (colorGradeEase >= 1f)
			{
				colorGradeEase = 0f;
				lastColorGrade = Session.ColorGrade;
			}
			else
			{
				colorGradeEase = Calc.Approach(colorGradeEase, 1f, Engine.DeltaTime * colorGradeEaseSpeed);
			}
		}
		if (Celeste.PlayMode == Celeste.PlayModes.Debug)
		{
			if (MInput.Keyboard.Pressed((Keys)9) && Engine.Scene.Tracker.GetEntity<KeyboardConfigUI>() == null && Engine.Scene.Tracker.GetEntity<ButtonConfigUI>() == null)
			{
				Engine.Scene = new MapEditor(Session.Area);
			}
			if (MInput.Keyboard.Pressed((Keys)112))
			{
				Celeste.ReloadAssets(levels: true, graphics: false, hires: false, Session.Area);
				Engine.Scene = new LevelLoader(Session);
			}
			else if (MInput.Keyboard.Pressed((Keys)113))
			{
				Celeste.ReloadAssets(levels: true, graphics: true, hires: false, Session.Area);
				Engine.Scene = new LevelLoader(Session);
			}
			else if (MInput.Keyboard.Pressed((Keys)114))
			{
				Celeste.ReloadAssets(levels: true, graphics: true, hires: true, Session.Area);
				Engine.Scene = new LevelLoader(Session);
			}
		}
	}

	public override void BeforeRender()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		cameraPreShake = Camera.Position;
		Camera camera = Camera;
		camera.Position += ShakeVector;
		Camera.Position = Camera.Position.FloorVec();
		foreach (BeforeRenderHook component in base.Tracker.GetComponents<BeforeRenderHook>())
		{
			if (component.Visible)
			{
				component.Callback();
			}
		}
		SpeedRing.DrawToBuffer(this);
		base.BeforeRender();
	}

	public override void Render()
	{
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_020b: Unknown result type (might be due to invalid IL or missing references)
		//IL_021f: Unknown result type (might be due to invalid IL or missing references)
		//IL_022e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0233: Unknown result type (might be due to invalid IL or missing references)
		//IL_0238: Unknown result type (might be due to invalid IL or missing references)
		//IL_023d: Unknown result type (might be due to invalid IL or missing references)
		//IL_024f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0256: Unknown result type (might be due to invalid IL or missing references)
		//IL_025b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0178: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_0119: Unknown result type (might be due to invalid IL or missing references)
		//IL_0272: Unknown result type (might be due to invalid IL or missing references)
		//IL_0277: Unknown result type (might be due to invalid IL or missing references)
		//IL_027e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0283: Unknown result type (might be due to invalid IL or missing references)
		//IL_0288: Unknown result type (might be due to invalid IL or missing references)
		//IL_0289: Unknown result type (might be due to invalid IL or missing references)
		//IL_028b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0290: Unknown result type (might be due to invalid IL or missing references)
		//IL_0295: Unknown result type (might be due to invalid IL or missing references)
		//IL_0296: Unknown result type (might be due to invalid IL or missing references)
		//IL_026a: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_029b: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_035c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0370: Unknown result type (might be due to invalid IL or missing references)
		//IL_043c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0441: Unknown result type (might be due to invalid IL or missing references)
		//IL_0442: Unknown result type (might be due to invalid IL or missing references)
		// Port (PSP): per-phase timings aggregated in Engine.Prof ("PROF K" lines in log.txt).
		long __p0 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		// Port (PSP): a render target's alpha is the GE's stencil channel: every quad drawn into
		// the cleared-transparent Gameplay target became opaque black where its texture is
		// transparent (black boxes around sprites when composited over the level). Without the
		// lighting and displacement passes, the entities are drawn straight over the background
		// in the Level target instead.
		((Game)Engine.Instance).GraphicsDevice.SetRenderTarget((RenderTarget2D)GameplayBuffers.Level);
		((Game)Engine.Instance).GraphicsDevice.Clear(BackgroundColor);
		long __p1 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		Background.Render(this);
		long __p2 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		GameplayRenderer.Render(this);
		long __p3 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		Foreground.Render(this);
		long __p4 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		if (Engine.DashAssistFreeze)
		{
			PlayerDashAssist entity = base.Tracker.GetEntity<PlayerDashAssist>();
			if (entity != null)
			{
				Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.Default, RasterizerState.CullNone, (Effect)null, Camera.Matrix);
				entity.Render();
				Draw.SpriteBatch.End();
			}
		}
		if (flash > 0f)
		{
			Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.Default, RasterizerState.CullNone, (Effect)null);
			Draw.Rect(-1f, -1f, 322f, 182f, flashColor * flash);
			Draw.SpriteBatch.End();
			if (flashDrawPlayer)
			{
				Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.Default, RasterizerState.CullNone, (Effect)null, Camera.Matrix);
				Player entity2 = base.Tracker.GetEntity<Player>();
				if (entity2 != null && entity2.Visible)
				{
					entity2.Render();
				}
				Draw.SpriteBatch.End();
			}
		}
		((Game)Engine.Instance).GraphicsDevice.SetRenderTarget((RenderTarget2D)null);
		((Game)Engine.Instance).GraphicsDevice.Clear(Color.Black);
		((Game)Engine.Instance).GraphicsDevice.Viewport = Engine.Viewport;
		long __p5 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		Matrix val = Matrix.CreateScale(6f) * Engine.ScreenMatrix;
		Vector2 val2 = default(Vector2);
		val2 = new Vector2(320f, 180f);
		Vector2 val3 = val2 / ZoomTarget;
		Vector2 val4 = ((ZoomTarget != 1f) ? ((ZoomFocusPoint - val3 / 2f) / (val2 - val3) * val2) : Vector2.Zero);
		MTexture orDefault = GFX.ColorGrades.GetOrDefault(lastColorGrade, GFX.ColorGrades["none"]);
		MTexture orDefault2 = GFX.ColorGrades.GetOrDefault(Session.ColorGrade, GFX.ColorGrades["none"]);
		if (colorGradeEase > 0f && orDefault != orDefault2)
		{
			ColorGrade.Set(orDefault, orDefault2, colorGradeEase);
		}
		else
		{
			ColorGrade.Set(orDefault2);
		}
		float num = Zoom * ((320f - ScreenPadding * 2f) / 320f);
		Vector2 val5 = default(Vector2);
		val5 = new Vector2(ScreenPadding, ScreenPadding * 0.5625f);
		if (SaveData.Instance.Assists.MirrorMode)
		{
			val5.X = 0f - val5.X;
			val4.X = 160f - (val4.X - 160f);
		}
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.Default, RasterizerState.CullNone, ColorGrade.Effect, val);
		Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)GameplayBuffers.Level, val4 + val5, (Rectangle?)GameplayBuffers.Level.Bounds, Color.White, 0f, val4, num, (SpriteEffects)(SaveData.Instance.Assists.MirrorMode ? 1 : 0), 0f);
		Draw.SpriteBatch.End();
		long __p6 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		if (Pathfinder != null && Pathfinder.DebugRenderEnabled)
		{
			Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.Default, RasterizerState.CullNone, (Effect)null, Camera.Matrix * val);
			Pathfinder.Render();
			Draw.SpriteBatch.End();
		}
		if (((!Paused || !PauseMainMenuOpen) && !(wasPausedTimer < 1f)) || !Input.MenuJournal.Check || !AllowHudHide)
		{
			HudRenderer.Render(this);
		}
		long __p7 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		if (Wipe != null)
		{
			Wipe.Render(this);
		}
		if (HiresSnow != null)
		{
			HiresSnow.Render(this);
		}
		long __p8 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		Engine.Prof("LvlSetup", __p1 - __p0);
		Engine.Prof("LvlBg", __p2 - __p1);
		Engine.Prof("LvlWorld", __p3 - __p2);
		Engine.Prof("LvlFg", __p4 - __p3);
		Engine.Prof("LvlPre", __p5 - __p4);
		Engine.Prof("LvlComp", __p6 - __p5);
		Engine.Prof("LvlHud", __p7 - __p6);
		Engine.Prof("LvlExtra", __p8 - __p7);
	}

	public override void AfterRender()
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		base.AfterRender();
		Camera.Position = cameraPreShake;
	}

	private void StartPauseEffects()
	{
		if (Audio.CurrentMusic == "event:/music/lvl0/bridge")
		{
			Audio.PauseMusic = true;
		}
		Audio.PauseGameplaySfx = true;
		Audio.Play("event:/ui/game/pause");
		if (PauseSnapshot == null)
		{
			PauseSnapshot = Audio.CreateSnapshot("snapshot:/pause_menu");
		}
	}

	private void EndPauseEffects()
	{
		Audio.PauseMusic = false;
		Audio.PauseGameplaySfx = false;
		Audio.ReleaseSnapshot(PauseSnapshot);
		PauseSnapshot = null;
	}

	public void Pause(int startIndex = 0, bool minimal = false, bool quickReset = false)
	{
		wasPaused = true;
		Player player = base.Tracker.GetEntity<Player>();
		if (!Paused)
		{
			StartPauseEffects();
		}
		Paused = true;
		if (quickReset)
		{
			Audio.Play("event:/ui/main/message_confirm");
			PauseMainMenuOpen = false;
			GiveUp(0, restartArea: true, minimal, showHint: false);
			return;
		}
		PauseMainMenuOpen = true;
		TextMenu menu = new TextMenu();
		if (!minimal)
		{
			menu.Add(new TextMenu.Header(Dialog.Clean("menu_pause_title")));
		}
		menu.Add(new TextMenu.Button(Dialog.Clean("menu_pause_resume")).Pressed(delegate
		{
			menu.OnCancel();
		}));
		if (InCutscene && !SkippingCutscene)
		{
			menu.Add(new TextMenu.Button(Dialog.Clean("menu_pause_skip_cutscene")).Pressed(delegate
			{
				SkipCutscene();
				Paused = false;
				PauseMainMenuOpen = false;
				menu.RemoveSelf();
			}));
		}
		if (!minimal && !InCutscene && !SkippingCutscene)
		{
			TextMenu.Item item6;
			menu.Add(item6 = new TextMenu.Button(Dialog.Clean("menu_pause_retry")).Pressed(delegate
			{
				//IL_005f: Unknown result type (might be due to invalid IL or missing references)
				if (player != null && !player.Dead)
				{
					Engine.TimeRate = 1f;
					Distort.GameRate = 1f;
					Distort.Anxiety = 0f;
					InCutscene = (SkippingCutscene = false);
					RetryPlayerCorpse = player.Die(Vector2.Zero, evenIfInvincible: true);
					foreach (LevelEndingHook component in base.Tracker.GetComponents<LevelEndingHook>())
					{
						if (component.OnEnd != null)
						{
							component.OnEnd();
						}
					}
				}
				Paused = false;
				PauseMainMenuOpen = false;
				EndPauseEffects();
				menu.RemoveSelf();
			}));
			item6.Disabled = !CanRetry || (player != null && !player.CanRetry) || Frozen || Completed;
		}
		if (!minimal && SaveData.Instance.AssistMode)
		{
			TextMenu.Item item5 = null;
			menu.Add(item5 = new TextMenu.Button(Dialog.Clean("menu_pause_assist")).Pressed(delegate
			{
				menu.RemoveSelf();
				PauseMainMenuOpen = false;
				AssistMode(menu.IndexOf(item5), minimal);
			}));
		}
		if (!minimal && SaveData.Instance.VariantMode)
		{
			TextMenu.Item item4 = null;
			menu.Add(item4 = new TextMenu.Button(Dialog.Clean("menu_pause_variant")).Pressed(delegate
			{
				menu.RemoveSelf();
				PauseMainMenuOpen = false;
				VariantMode(menu.IndexOf(item4), minimal);
			}));
		}
		TextMenu.Item item3 = null;
		menu.Add(item3 = new TextMenu.Button(Dialog.Clean("menu_pause_options")).Pressed(delegate
		{
			menu.RemoveSelf();
			PauseMainMenuOpen = false;
			Options(menu.IndexOf(item3), minimal);
		}));
		if (!minimal && Celeste.PlayMode != Celeste.PlayModes.Event)
		{
			TextMenu.Item item7 = null;
			menu.Add(item7 = new TextMenu.Button(Dialog.Clean("menu_pause_savequit")).Pressed(delegate
			{
				menu.Focused = false;
				Engine.TimeRate = 1f;
				Audio.SetMusic(null);
				Audio.BusStopAll("bus:/gameplay_sfx", immediate: true);
				Session.InArea = true;
				Session.Deaths++;
				Session.DeathsInCurrentLevel++;
				SaveData.Instance.AddDeath(Session.Area);
				DoScreenWipe(wipeIn: false, delegate
				{
					Engine.Scene = new LevelExit(LevelExit.Mode.SaveAndQuit, Session, HiresSnow);
				}, hiresSnow: true);
				foreach (LevelEndingHook component2 in base.Tracker.GetComponents<LevelEndingHook>())
				{
					if (component2.OnEnd != null)
					{
						component2.OnEnd();
					}
				}
			}));
			if (SaveQuitDisabled || (player != null && player.StateMachine.State == 18))
			{
				item7.Disabled = true;
			}
		}
		if (!minimal)
		{
			menu.Add(new TextMenu.SubHeader(""));
			TextMenu.Item item2 = null;
			menu.Add(item2 = new TextMenu.Button(Dialog.Clean("menu_pause_restartarea")).Pressed(delegate
			{
				PauseMainMenuOpen = false;
				menu.RemoveSelf();
				GiveUp(menu.IndexOf(item2), restartArea: true, minimal, showHint: true);
			}));
			(item2 as TextMenu.Button).ConfirmSfx = "event:/ui/main/message_confirm";
			if (SaveData.Instance.Areas[0].Modes[0].Completed || SaveData.Instance.DebugMode || SaveData.Instance.CheatMode)
			{
				TextMenu.Item item = null;
				menu.Add(item = new TextMenu.Button(Dialog.Clean("menu_pause_return")).Pressed(delegate
				{
					PauseMainMenuOpen = false;
					menu.RemoveSelf();
					GiveUp(menu.IndexOf(item), restartArea: false, minimal, showHint: false);
				}));
				(item as TextMenu.Button).ConfirmSfx = "event:/ui/main/message_confirm";
			}
			if (Celeste.PlayMode == Celeste.PlayModes.Event)
			{
				menu.Add(new TextMenu.Button(Dialog.Clean("menu_pause_restartdemo")).Pressed(delegate
				{
					EndPauseEffects();
					Audio.SetMusic(null);
					menu.Focused = false;
					DoScreenWipe(wipeIn: false, delegate
					{
						LevelEnter.Go(new Session(new AreaKey(0)), fromSaveData: false);
					});
				}));
			}
		}
		menu.OnESC = (menu.OnCancel = (menu.OnPause = delegate
		{
			PauseMainMenuOpen = false;
			menu.RemoveSelf();
			Paused = false;
			Audio.Play("event:/ui/game/unpause");
			unpauseTimer = 0.15f;
		}));
		if (startIndex > 0)
		{
			menu.Selection = startIndex;
		}
		Add(menu);
	}

	private void GiveUp(int returnIndex, bool restartArea, bool minimal, bool showHint)
	{
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		Paused = true;
		QuickResetHint quickHint = null;
		ReturnMapHint returnHint = null;
		if (!restartArea)
		{
			Add(returnHint = new ReturnMapHint());
		}
		TextMenu menu = new TextMenu();
		menu.AutoScroll = false;
		menu.Position = new Vector2((float)Engine.Width / 2f, (float)Engine.Height / 2f - 100f);
		menu.Add(new TextMenu.Header(Dialog.Clean(restartArea ? "menu_restart_title" : "menu_return_title")));
		menu.Add(new TextMenu.Button(Dialog.Clean(restartArea ? "menu_restart_continue" : "menu_return_continue")).Pressed(delegate
		{
			Engine.TimeRate = 1f;
			menu.Focused = false;
			Session.InArea = false;
			Audio.SetMusic(null);
			Audio.BusStopAll("bus:/gameplay_sfx", immediate: true);
			if (restartArea)
			{
				DoScreenWipe(wipeIn: false, delegate
				{
					Engine.Scene = new LevelExit(LevelExit.Mode.Restart, Session);
				});
			}
			else
			{
				DoScreenWipe(wipeIn: false, delegate
				{
					Engine.Scene = new LevelExit(LevelExit.Mode.GiveUp, Session, HiresSnow);
				}, hiresSnow: true);
			}
			foreach (LevelEndingHook component in base.Tracker.GetComponents<LevelEndingHook>())
			{
				if (component.OnEnd != null)
				{
					component.OnEnd();
				}
			}
		}));
		menu.Add(new TextMenu.Button(Dialog.Clean(restartArea ? "menu_restart_cancel" : "menu_return_cancel")).Pressed(delegate
		{
			menu.OnCancel();
		}));
		menu.OnPause = (menu.OnESC = delegate
		{
			menu.RemoveSelf();
			if (quickHint != null)
			{
				quickHint.RemoveSelf();
			}
			if (returnHint != null)
			{
				returnHint.RemoveSelf();
			}
			Paused = false;
			unpauseTimer = 0.15f;
			Audio.Play("event:/ui/game/unpause");
		});
		menu.OnCancel = delegate
		{
			Audio.Play("event:/ui/main/button_back");
			menu.RemoveSelf();
			if (quickHint != null)
			{
				quickHint.RemoveSelf();
			}
			if (returnHint != null)
			{
				returnHint.RemoveSelf();
			}
			Pause(returnIndex, minimal);
		};
		Add(menu);
	}

	private void Options(int returnIndex, bool minimal)
	{
		Paused = true;
		bool oldAllowHudHide = AllowHudHide;
		AllowHudHide = false;
		TextMenu options = MenuOptions.Create(inGame: true, PauseSnapshot);
		options.OnESC = (options.OnCancel = delegate
		{
			Audio.Play("event:/ui/main/button_back");
			AllowHudHide = oldAllowHudHide;
			options.CloseAndRun(SaveFromOptions(), delegate
			{
				Pause(returnIndex, minimal);
			});
		});
		options.OnPause = delegate
		{
			Audio.Play("event:/ui/main/button_back");
			options.CloseAndRun(SaveFromOptions(), delegate
			{
				AllowHudHide = oldAllowHudHide;
				Paused = false;
				unpauseTimer = 0.15f;
			});
		};
		Add(options);
	}

	private IEnumerator SaveFromOptions()
	{
		UserIO.SaveHandler(file: false, settings: true);
		while (UserIO.Saving)
		{
			yield return null;
		}
	}

	private void AssistMode(int returnIndex, bool minimal)
	{
		Paused = true;
		TextMenu menu = new TextMenu();
		menu.Add(new TextMenu.Header(Dialog.Clean("MENU_ASSIST_TITLE")));
		menu.Add(new TextMenu.Slider(Dialog.Clean("MENU_ASSIST_GAMESPEED"), (int i) => i * 10 + "%", 5, 10, SaveData.Instance.Assists.GameSpeed).Change(delegate(int i)
		{
			SaveData.Instance.Assists.GameSpeed = i;
			Engine.TimeRateB = (float)SaveData.Instance.Assists.GameSpeed / 10f;
		}));
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_ASSIST_INFINITE_STAMINA"), SaveData.Instance.Assists.InfiniteStamina).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.InfiniteStamina = on;
		}));
		TextMenu.Option<int> option;
		menu.Add(option = new TextMenu.Slider(Dialog.Clean("MENU_ASSIST_AIR_DASHES"), (int i) => i switch
		{
			0 => Dialog.Clean("MENU_ASSIST_AIR_DASHES_NORMAL"), 
			1 => Dialog.Clean("MENU_ASSIST_AIR_DASHES_TWO"), 
			_ => Dialog.Clean("MENU_ASSIST_AIR_DASHES_INFINITE"), 
		}, 0, 2, (int)SaveData.Instance.Assists.DashMode).Change(delegate(int on)
		{
			SaveData.Instance.Assists.DashMode = (Assists.DashModes)on;
			Player entity = base.Tracker.GetEntity<Player>();
			if (entity != null)
			{
				entity.Dashes = Math.Min(entity.Dashes, entity.MaxDashes);
			}
		}));
		if (Session.Area.ID == 0)
		{
			option.Disabled = true;
		}
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_ASSIST_DASH_ASSIST"), SaveData.Instance.Assists.DashAssist).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.DashAssist = on;
		}));
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_ASSIST_INVINCIBLE"), SaveData.Instance.Assists.Invincible).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.Invincible = on;
		}));
		menu.OnESC = (menu.OnCancel = delegate
		{
			Audio.Play("event:/ui/main/button_back");
			Pause(returnIndex, minimal);
			menu.Close();
		});
		menu.OnPause = delegate
		{
			Audio.Play("event:/ui/main/button_back");
			Paused = false;
			unpauseTimer = 0.15f;
			menu.Close();
		};
		Add(menu);
	}

	private void VariantMode(int returnIndex, bool minimal)
	{
		Paused = true;
		TextMenu menu = new TextMenu();
		menu.Add(new TextMenu.Header(Dialog.Clean("MENU_VARIANT_TITLE")));
		menu.Add(new TextMenu.SubHeader(Dialog.Clean("MENU_VARIANT_SUBTITLE")));
		TextMenu.Slider speed;
		menu.Add(speed = new TextMenu.Slider(Dialog.Clean("MENU_ASSIST_GAMESPEED"), (int i) => i * 10 + "%", 5, 16, SaveData.Instance.Assists.GameSpeed));
		speed.Change(delegate(int i)
		{
			if (i > 10)
			{
				i = ((speed.Values[speed.PreviousIndex].Item2 <= i) ? (i + 1) : (i - 1));
			}
			speed.Index = i - 5;
			SaveData.Instance.Assists.GameSpeed = i;
			Engine.TimeRateB = (float)SaveData.Instance.Assists.GameSpeed / 10f;
		});
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_VARIANT_MIRROR"), SaveData.Instance.Assists.MirrorMode).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.MirrorMode = on;
			Input.MoveX.Inverted = (Input.Aim.InvertedX = (Input.Feather.InvertedX = on));
		}));
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_VARIANT_360DASHING"), SaveData.Instance.Assists.ThreeSixtyDashing).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.ThreeSixtyDashing = on;
		}));
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_VARIANT_INVISMOTION"), SaveData.Instance.Assists.InvisibleMotion).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.InvisibleMotion = on;
		}));
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_VARIANT_NOGRABBING"), SaveData.Instance.Assists.NoGrabbing).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.NoGrabbing = on;
		}));
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_VARIANT_LOWFRICTION"), SaveData.Instance.Assists.LowFriction).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.LowFriction = on;
		}));
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_VARIANT_SUPERDASHING"), SaveData.Instance.Assists.SuperDashing).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.SuperDashing = on;
		}));
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_VARIANT_HICCUPS"), SaveData.Instance.Assists.Hiccups).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.Hiccups = on;
		}));
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_VARIANT_PLAYASBADELINE"), SaveData.Instance.Assists.PlayAsBadeline).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.PlayAsBadeline = on;
			Player entity2 = base.Tracker.GetEntity<Player>();
			if (entity2 != null)
			{
				PlayerSpriteMode mode = (SaveData.Instance.Assists.PlayAsBadeline ? PlayerSpriteMode.MadelineAsBadeline : entity2.DefaultSpriteMode);
				if (entity2.Active)
				{
					entity2.ResetSpriteNextFrame(mode);
				}
				else
				{
					entity2.ResetSprite(mode);
				}
			}
		}));
		menu.Add(new TextMenu.SubHeader(Dialog.Clean("MENU_ASSIST_SUBTITLE")));
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_ASSIST_INFINITE_STAMINA"), SaveData.Instance.Assists.InfiniteStamina).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.InfiniteStamina = on;
		}));
		TextMenu.Option<int> option;
		menu.Add(option = new TextMenu.Slider(Dialog.Clean("MENU_ASSIST_AIR_DASHES"), (int i) => i switch
		{
			0 => Dialog.Clean("MENU_ASSIST_AIR_DASHES_NORMAL"), 
			1 => Dialog.Clean("MENU_ASSIST_AIR_DASHES_TWO"), 
			_ => Dialog.Clean("MENU_ASSIST_AIR_DASHES_INFINITE"), 
		}, 0, 2, (int)SaveData.Instance.Assists.DashMode).Change(delegate(int on)
		{
			SaveData.Instance.Assists.DashMode = (Assists.DashModes)on;
			Player entity = base.Tracker.GetEntity<Player>();
			if (entity != null)
			{
				entity.Dashes = Math.Min(entity.Dashes, entity.MaxDashes);
			}
		}));
		if (Session.Area.ID == 0)
		{
			option.Disabled = true;
		}
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_ASSIST_DASH_ASSIST"), SaveData.Instance.Assists.DashAssist).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.DashAssist = on;
		}));
		menu.Add(new TextMenu.OnOff(Dialog.Clean("MENU_ASSIST_INVINCIBLE"), SaveData.Instance.Assists.Invincible).Change(delegate(bool on)
		{
			SaveData.Instance.Assists.Invincible = on;
		}));
		menu.OnESC = (menu.OnCancel = delegate
		{
			Audio.Play("event:/ui/main/button_back");
			Pause(returnIndex, minimal);
			menu.Close();
		});
		menu.OnPause = delegate
		{
			Audio.Play("event:/ui/main/button_back");
			Paused = false;
			unpauseTimer = 0.15f;
			menu.Close();
		};
		Add(menu);
	}

	public void SnapColorGrade(string next)
	{
		if (Session.ColorGrade != next)
		{
			lastColorGrade = next;
			colorGradeEase = 0f;
			colorGradeEaseSpeed = 1f;
			Session.ColorGrade = next;
		}
	}

	public void NextColorGrade(string next, float speed = 1f)
	{
		if (Session.ColorGrade != next)
		{
			colorGradeEase = 0f;
			colorGradeEaseSpeed = speed;
			Session.ColorGrade = next;
		}
	}

	public void Shake(float time = 0.3f)
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		if (Settings.Instance.ScreenShake != 0)
		{
			shakeDirection = Vector2.Zero;
			shakeTimer = Math.Max(shakeTimer, time);
		}
	}

	public void StopShake()
	{
		shakeTimer = 0f;
	}

	public void DirectionalShake(Vector2 dir, float time = 0.3f)
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		if (Settings.Instance.ScreenShake != 0)
		{
			shakeDirection = dir.SafeNormalize();
			lastDirectionalShake = 0;
			shakeTimer = Math.Max(shakeTimer, time);
		}
	}

	public void Flash(Color color, bool drawPlayerOver = false)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		if (!Settings.Instance.DisableFlashes)
		{
			doFlash = true;
			flashDrawPlayer = drawPlayerOver;
			flash = 1f;
			flashColor = color;
		}
	}

	public void ZoomSnap(Vector2 screenSpaceFocusPoint, float zoom)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		ZoomFocusPoint = screenSpaceFocusPoint;
		ZoomTarget = (Zoom = zoom);
	}

	public IEnumerator ZoomTo(Vector2 screenSpaceFocusPoint, float zoom, float duration)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		ZoomFocusPoint = screenSpaceFocusPoint;
		ZoomTarget = zoom;
		float from = Zoom;
		for (float p = 0f; p < 1f; p += Engine.DeltaTime / duration)
		{
			Zoom = MathHelper.Lerp(from, ZoomTarget, Ease.SineInOut(MathHelper.Clamp(p, 0f, 1f)));
			yield return null;
		}
		Zoom = ZoomTarget;
	}

	public IEnumerator ZoomAcross(Vector2 screenSpaceFocusPoint, float zoom, float duration)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		float fromZoom = Zoom;
		Vector2 fromFocus = ZoomFocusPoint;
		for (float p = 0f; p < 1f; p += Engine.DeltaTime / duration)
		{
			float num = Ease.SineInOut(MathHelper.Clamp(p, 0f, 1f));
			Zoom = (ZoomTarget = MathHelper.Lerp(fromZoom, zoom, num));
			ZoomFocusPoint = Vector2.Lerp(fromFocus, screenSpaceFocusPoint, num);
			yield return null;
		}
		Zoom = ZoomTarget;
		ZoomFocusPoint = screenSpaceFocusPoint;
	}

	public IEnumerator ZoomBack(float duration)
	{
		float from = Zoom;
		float to = 1f;
		for (float p = 0f; p < 1f; p += Engine.DeltaTime / duration)
		{
			Zoom = MathHelper.Lerp(from, to, Ease.SineInOut(MathHelper.Clamp(p, 0f, 1f)));
			yield return null;
		}
		ResetZoom();
	}

	public void ResetZoom()
	{
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		Zoom = 1f;
		ZoomTarget = 1f;
		ZoomFocusPoint = new Vector2(320f, 180f) / 2f;
	}

	public void DoScreenWipe(bool wipeIn, Action onComplete = null, bool hiresSnow = false)
	{
		AreaData.Get(Session).DoScreenWipe(this, wipeIn, onComplete);
		if (hiresSnow)
		{
			Add(HiresSnow = new HiresSnow());
			HiresSnow.Alpha = 0f;
			HiresSnow.AttachAlphaTo = Wipe;
		}
	}

	public bool InsideCamera(Vector2 position, float expand = 0f)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		if (position.X >= Camera.Left - expand && position.X < Camera.Right + expand && position.Y >= Camera.Top - expand)
		{
			return position.Y < Camera.Bottom + expand;
		}
		return false;
	}

	public void EnforceBounds(Player player)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0290: Unknown result type (might be due to invalid IL or missing references)
		//IL_0295: Unknown result type (might be due to invalid IL or missing references)
		//IL_029f: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01df: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0207: Unknown result type (might be due to invalid IL or missing references)
		//IL_020c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0216: Unknown result type (might be due to invalid IL or missing references)
		//IL_021b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0220: Unknown result type (might be due to invalid IL or missing references)
		//IL_0396: Unknown result type (might be due to invalid IL or missing references)
		//IL_039b: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_046e: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_03cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03de: Unknown result type (might be due to invalid IL or missing references)
		//IL_0368: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0404: Unknown result type (might be due to invalid IL or missing references)
		//IL_0409: Unknown result type (might be due to invalid IL or missing references)
		//IL_040e: Unknown result type (might be due to invalid IL or missing references)
		Rectangle bounds = Bounds;
		Rectangle val = default(Rectangle);
		val = new Rectangle((int)Camera.Left, (int)Camera.Top, 320, 180);
		if (transition != null)
		{
			return;
		}
		if (CameraLockMode == CameraLockModes.FinalBoss && player.Left < (float)val.Left)
		{
			player.Left = val.Left;
			player.OnBoundsH();
		}
		else if (player.Left < (float)bounds.Left)
		{
			if (player.Top >= (float)bounds.Top && player.Bottom < (float)bounds.Bottom && Session.MapData.CanTransitionTo(this, player.Center + Vector2.UnitX * -8f))
			{
				player.BeforeSideTransition();
				NextLevel(player.Center + Vector2.UnitX * -8f, -Vector2.UnitX);
				return;
			}
			player.Left = bounds.Left;
			player.OnBoundsH();
		}
		TheoCrystal entity = base.Tracker.GetEntity<TheoCrystal>();
		if (CameraLockMode == CameraLockModes.FinalBoss && player.Right > (float)val.Right && val.Right < bounds.Right - 4)
		{
			player.Right = val.Right;
			player.OnBoundsH();
		}
		else if (entity != null && (player.Holding == null || !player.Holding.IsHeld) && player.Right > (float)(bounds.Right - 1))
		{
			player.Right = bounds.Right - 1;
		}
		else if (player.Right > (float)bounds.Right)
		{
			if (player.Top >= (float)bounds.Top && player.Bottom < (float)bounds.Bottom && Session.MapData.CanTransitionTo(this, player.Center + Vector2.UnitX * 8f))
			{
				player.BeforeSideTransition();
				NextLevel(player.Center + Vector2.UnitX * 8f, Vector2.UnitX);
				return;
			}
			player.Right = bounds.Right;
			player.OnBoundsH();
		}
		if (CameraLockMode != 0 && player.Top < (float)val.Top)
		{
			player.Top = val.Top;
			player.OnBoundsV();
		}
		else if (player.CenterY < (float)bounds.Top)
		{
			if (Session.MapData.CanTransitionTo(this, player.Center - Vector2.UnitY * 12f))
			{
				player.BeforeUpTransition();
				NextLevel(player.Center - Vector2.UnitY * 12f, -Vector2.UnitY);
				return;
			}
			if (player.Top < (float)(bounds.Top - 24))
			{
				player.Top = bounds.Top - 24;
				player.OnBoundsV();
			}
		}
		if (CameraLockMode != 0 && val.Bottom < bounds.Bottom - 4 && player.Top > (float)val.Bottom)
		{
			if (SaveData.Instance.Assists.Invincible)
			{
				player.Play("event:/game/general/assist_screenbottom");
				player.Bounce(val.Bottom);
			}
			else
			{
				player.Die(Vector2.Zero);
			}
		}
		else if (player.Bottom > (float)bounds.Bottom && Session.MapData.CanTransitionTo(this, player.Center + Vector2.UnitY * 12f) && !Session.LevelData.DisableDownTransition)
		{
			if (!player.CollideCheck<Solid>(player.Position + Vector2.UnitY * 4f))
			{
				player.BeforeDownTransition();
				NextLevel(player.Center + Vector2.UnitY * 12f, Vector2.UnitY);
			}
		}
		else if (player.Top > (float)bounds.Bottom && SaveData.Instance.Assists.Invincible)
		{
			player.Play("event:/game/general/assist_screenbottom");
			player.Bounce(bounds.Bottom);
		}
		else if (player.Top > (float)(bounds.Bottom + 4))
		{
			player.Die(Vector2.Zero);
		}
	}

	public bool IsInBounds(Entity entity)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		Rectangle bounds = Bounds;
		if (entity.Right > (float)bounds.Left && entity.Bottom > (float)bounds.Top && entity.Left < (float)bounds.Right)
		{
			return entity.Top < (float)bounds.Bottom;
		}
		return false;
	}

	public bool IsInBounds(Vector2 position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		Rectangle bounds = Bounds;
		if (position.X >= (float)bounds.Left && position.Y >= (float)bounds.Top && position.X < (float)bounds.Right)
		{
			return position.Y < (float)bounds.Bottom;
		}
		return false;
	}

	public bool IsInBounds(Vector2 position, float pad)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		Rectangle bounds = Bounds;
		if (position.X >= (float)bounds.Left - pad && position.Y >= (float)bounds.Top - pad && position.X < (float)bounds.Right + pad)
		{
			return position.Y < (float)bounds.Bottom + pad;
		}
		return false;
	}

	public bool IsInBounds(Vector2 position, Vector2 dirPad)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		float num = Math.Max(dirPad.X, 0f);
		float num2 = Math.Max(0f - dirPad.X, 0f);
		float num3 = Math.Max(dirPad.Y, 0f);
		float num4 = Math.Max(0f - dirPad.Y, 0f);
		Rectangle bounds = Bounds;
		if (position.X >= (float)bounds.Left + num && position.Y >= (float)bounds.Top + num3 && position.X < (float)bounds.Right - num2)
		{
			return position.Y < (float)bounds.Bottom - num4;
		}
		return false;
	}

	public bool IsInCamera(Vector2 position, float pad)
	{
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		Rectangle val = default(Rectangle);
		val = new Rectangle((int)Camera.X, (int)Camera.Y, 320, 180);
		if (position.X >= (float)val.Left - pad && position.Y >= (float)val.Top - pad && position.X < (float)val.Right + pad)
		{
			return position.Y < (float)val.Bottom + pad;
		}
		return false;
	}

	public void StartCutscene(Action<Level> onSkip, bool fadeInOnSkip = true, bool endingChapterAfterCutscene = false, bool resetZoomOnSkip = true)
	{
		this.endingChapterAfterCutscene = endingChapterAfterCutscene;
		InCutscene = true;
		onCutsceneSkip = onSkip;
		onCutsceneSkipFadeIn = fadeInOnSkip;
		onCutsceneSkipResetZoom = resetZoomOnSkip;
	}

	public void CancelCutscene()
	{
		InCutscene = false;
		SkippingCutscene = false;
	}

	public void SkipCutscene()
	{
		SkippingCutscene = true;
		Engine.TimeRate = 1f;
		Distort.Anxiety = 0f;
		Distort.GameRate = 1f;
		if (endingChapterAfterCutscene)
		{
			Audio.BusStopAll("bus:/gameplay_sfx", immediate: true);
		}
		List<Entity> list = new List<Entity>();
		foreach (Entity entity in base.Tracker.GetEntities<Textbox>())
		{
			list.Add(entity);
		}
		foreach (Entity item in list)
		{
			item.RemoveSelf();
		}
		skipCoroutine = new Coroutine(SkipCutsceneRoutine());
	}

	private IEnumerator SkipCutsceneRoutine()
	{
		FadeWipe fadeWipe = new FadeWipe(this, wipeIn: false);
		fadeWipe.Duration = 0.25f;
		yield return fadeWipe.Wait();
		onCutsceneSkip(this);
		strawberriesDisplay.DrawLerp = 0f;
		if (onCutsceneSkipResetZoom)
		{
			ResetZoom();
		}
		GameplayStats gameplayStats = base.Entities.FindFirst<GameplayStats>();
		if (gameplayStats != null)
		{
			gameplayStats.DrawLerp = 0f;
		}
		if (onCutsceneSkipFadeIn)
		{
			FadeWipe fadeWipe2 = new FadeWipe(this, wipeIn: true);
			fadeWipe2.Duration = 0.25f;
			base.RendererList.UpdateLists();
			yield return fadeWipe2.Wait();
		}
		SkippingCutscene = false;
		EndCutscene();
	}

	public void EndCutscene()
	{
		if (!SkippingCutscene)
		{
			InCutscene = false;
		}
	}

	private void NextLevel(Vector2 at, Vector2 dir)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		base.OnEndOfFrame += delegate
		{
			//IL_0035: Unknown result type (might be due to invalid IL or missing references)
			//IL_0040: Unknown result type (might be due to invalid IL or missing references)
			Engine.TimeRate = 1f;
			Distort.Anxiety = 0f;
			Distort.GameRate = 1f;
			TransitionTo(Session.MapData.GetAt(at), dir);
		};
	}

	public void RegisterAreaComplete()
	{
		if (Completed)
		{
			return;
		}
		Player entity = base.Tracker.GetEntity<Player>();
		if (entity != null)
		{
			List<Strawberry> list = new List<Strawberry>();
			foreach (Follower follower in entity.Leader.Followers)
			{
				if (follower.Entity is Strawberry)
				{
					list.Add(follower.Entity as Strawberry);
				}
			}
			foreach (Strawberry item in list)
			{
				item.OnCollect();
			}
		}
		Completed = true;
		SaveData.Instance.RegisterCompletion(Session);
	}

	public ScreenWipe CompleteArea(bool spotlightWipe = true, bool skipScreenWipe = false, bool skipCompleteScreen = false)
	{
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		RegisterAreaComplete();
		PauseLock = true;
		Action action = ((!(AreaData.Get(Session).Interlude || skipCompleteScreen)) ? ((Action)delegate
		{
			Engine.Scene = new LevelExit(LevelExit.Mode.Completed, Session);
		}) : ((Action)delegate
		{
			Engine.Scene = new LevelExit(LevelExit.Mode.CompletedInterlude, Session, HiresSnow);
		}));
		if (!SkippingCutscene && !skipScreenWipe)
		{
			if (spotlightWipe)
			{
				Player entity = base.Tracker.GetEntity<Player>();
				if (entity != null)
				{
					SpotlightWipe.FocusPoint = entity.Position - Camera.Position - new Vector2(0f, 8f);
				}
				return new SpotlightWipe(this, wipeIn: false, action);
			}
			return new FadeWipe(this, wipeIn: false, action);
		}
		Audio.BusStopAll("bus:/gameplay_sfx", immediate: true);
		action();
		return null;
	}
}