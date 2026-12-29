using System;
using System.Collections;
using System.Collections.Generic;
using FMOD.Studio;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Microsoft.Xna.Framework.Input;
using Monocle;

namespace Celeste;

public class OuiChapterPanel : Oui
{
	private class Option
	{
		public string Label;

		public string ID;

		public MTexture Icon;

		public MTexture Bg = GFX.Gui["areaselect/tab"];

		public Color BgColor = Calc.HexToColor("3c6180");

		public float Pop;

		public bool Large = true;

		public int Siblings;

		public float Slide;

		public float Appear = 1f;

		public float IconEase = 1f;

		public bool Appeared;

		public float Faded;

		public float CheckpointSlideOut;

		public string CheckpointLevelName;

		public float CheckpointRotation;

		public Vector2 CheckpointOffset;

		public float Scale
		{
			get
			{
				if (Siblings < 5)
				{
					return 1f;
				}
				return 0.8f;
			}
		}

		public bool OnTopOfUI => Pop > 0.5f;

		public void SlideTowards(int i, int count, bool snap)
		{
			float num = (float)count / 2f - 0.5f;
			float num2 = (float)i - num;
			if (snap)
			{
				Slide = num2;
			}
			else
			{
				Slide = Calc.Approach(Slide, num2, Engine.DeltaTime * 4f);
			}
		}

		public Vector2 GetRenderPosition(Vector2 center)
		{
			//IL_0044: Unknown result type (might be due to invalid IL or missing references)
			//IL_0073: Unknown result type (might be due to invalid IL or missing references)
			//IL_0078: Unknown result type (might be due to invalid IL or missing references)
			//IL_007d: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
			float num = (float)(Large ? 170 : 130) * Scale;
			if (Siblings > 0 && num * (float)Siblings > 750f)
			{
				num = 750 / Siblings;
			}
			Vector2 result = center + new Vector2(Slide * num, (float)Math.Sin(Pop * (float)Math.PI) * 70f - Pop * 12f);
			result.Y += (1f - Ease.CubeOut(Appear)) * -200f;
			result.Y -= (1f - Scale) * 80f;
			return result;
		}

		public void Render(Vector2 center, bool selected, Wiggler wiggler, Wiggler appearWiggler)
		{
			//IL_003c: Unknown result type (might be due to invalid IL or missing references)
			//IL_003d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0042: Unknown result type (might be due to invalid IL or missing references)
			//IL_0044: Unknown result type (might be due to invalid IL or missing references)
			//IL_0049: Unknown result type (might be due to invalid IL or missing references)
			//IL_0060: Unknown result type (might be due to invalid IL or missing references)
			//IL_0065: Unknown result type (might be due to invalid IL or missing references)
			//IL_006c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0077: Unknown result type (might be due to invalid IL or missing references)
			//IL_007c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0081: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
			//IL_00de: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
			//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
			//IL_0102: Unknown result type (might be due to invalid IL or missing references)
			//IL_0103: Unknown result type (might be due to invalid IL or missing references)
			float num = Scale + (selected ? (wiggler.Value * 0.25f) : 0f) + (Appeared ? (appearWiggler.Value * 0.25f) : 0f);
			Vector2 renderPosition = GetRenderPosition(center);
			Color color = Color.Lerp(BgColor, Color.Black, (1f - Pop) * 0.6f);
			Bg.DrawCentered(renderPosition + new Vector2(0f, 10f), color, (Appeared ? Scale : num) * new Vector2(Large ? 1f : 0.9f, 1f));
			if (IconEase > 0f)
			{
				float num2 = Ease.CubeIn(IconEase);
				Color color2 = Color.Lerp(Color.White, Color.Black, Faded * 0.6f) * num2;
				Icon.DrawCentered(renderPosition, color2, (float)(Bg.Width - 50) / (float)Icon.Width * num * (2.5f - num2 * 1.5f));
			}
		}
	}

	public AreaKey Area;

	public AreaStats RealStats;

	public AreaStats DisplayedStats;

	public AreaData Data;

	public Overworld.StartMode OverworldStartMode;

	public bool EnteringChapter;

	public const int ContentOffsetX = 440;

	public const int NoStatsHeight = 300;

	public const int StatsHeight = 540;

	public const int CheckpointsHeight = 730;

	private bool initialized;

	private string chapter = "";

	private bool selectingMode = true;

	private float height;

	private bool resizing;

	private Wiggler wiggler;

	private Wiggler modeAppearWiggler;

	private MTexture card = new MTexture();

	private Vector2 contentOffset;

	private float spotlightRadius;

	private float spotlightAlpha;

	private Vector2 spotlightPosition;

	private AreaCompleteTitle remixUnlockText;

	private StrawberriesCounter strawberries = new StrawberriesCounter(centeredX: true, 0, 0, showOutOf: true);

	private Vector2 strawberriesOffset;

	private DeathsCounter deaths = new DeathsCounter(AreaMode.Normal, centeredX: true, 0);

	private Vector2 deathsOffset;

	private HeartGemDisplay heart = new HeartGemDisplay(0, hasGem: false);

	private Vector2 heartOffset;

	private int checkpoint;

	private List<Option> modes = new List<Option>();

	private List<Option> checkpoints = new List<Option>();

	private EventInstance bSideUnlockSfx;

	public Vector2 OpenPosition => new Vector2(1070f, 100f);

	public Vector2 ClosePosition => new Vector2(2220f, 100f);

	public Vector2 IconOffset => new Vector2(690f, 86f);

	private Vector2 OptionsRenderPosition => Position + new Vector2(contentOffset.X, 128f + height);

	private int option
	{
		get
		{
			if (!selectingMode)
			{
				return checkpoint;
			}
			return (int)Area.Mode;
		}
		set
		{
			if (selectingMode)
			{
				Area.Mode = (AreaMode)value;
			}
			else
			{
				checkpoint = value;
			}
		}
	}

	private List<Option> options
	{
		get
		{
			if (!selectingMode)
			{
				return checkpoints;
			}
			return modes;
		}
	}

	public OuiChapterPanel()
	{
		Add(strawberries);
		Add(deaths);
		Add(heart);
		deaths.CanWiggle = false;
		strawberries.CanWiggle = false;
		strawberries.OverworldSfx = true;
		Add(wiggler = Wiggler.Create(0.4f, 4f));
		Add(modeAppearWiggler = Wiggler.Create(0.4f, 4f));
	}

	public override bool IsStart(Overworld overworld, Overworld.StartMode start)
	{
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		if (start == Overworld.StartMode.AreaComplete || start == Overworld.StartMode.AreaQuit)
		{
			bool shouldAdvance = start == Overworld.StartMode.AreaComplete && (Celeste.PlayMode == Celeste.PlayModes.Event || (SaveData.Instance.CurrentSession != null && SaveData.Instance.CurrentSession.ShouldAdvance));
			Position = OpenPosition;
			Reset();
			Add(new Coroutine(IncrementStats(shouldAdvance)));
			overworld.ShowInputUI = false;
			overworld.Mountain.SnapState(Data.MountainState);
			overworld.Mountain.SnapCamera(Area.ID, Data.MountainZoom);
			overworld.Mountain.EaseCamera(Area.ID, Data.MountainSelect, 1f);
			OverworldStartMode = start;
			return true;
		}
		Position = ClosePosition;
		return false;
	}

	public override IEnumerator Enter(Oui from)
	{
		Visible = true;
		Area.Mode = AreaMode.Normal;
		Reset();
		base.Overworld.Mountain.EaseCamera(Area.ID, Data.MountainSelect);
		for (float p = 0f; p < 1f; p += Engine.DeltaTime * 4f)
		{
			yield return null;
			Position = ClosePosition + (OpenPosition - ClosePosition) * Ease.CubeOut(p);
		}
		Position = OpenPosition;
	}

	private void Reset()
	{
		//IL_02ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b0: Unknown result type (might be due to invalid IL or missing references)
		Area = SaveData.Instance.LastArea;
		Data = AreaData.Areas[Area.ID];
		RealStats = SaveData.Instance.Areas[Area.ID];
		if (SaveData.Instance.CurrentSession != null && SaveData.Instance.CurrentSession.OldStats != null && SaveData.Instance.CurrentSession.Area.ID == Area.ID)
		{
			DisplayedStats = SaveData.Instance.CurrentSession.OldStats;
			SaveData.Instance.CurrentSession = null;
		}
		else
		{
			DisplayedStats = RealStats;
		}
		height = GetModeHeight();
		modes.Clear();
		bool flag = false;
		if (!Data.Interlude && Data.HasMode(AreaMode.BSide) && (DisplayedStats.Cassette || ((SaveData.Instance.DebugMode || SaveData.Instance.CheatMode) && DisplayedStats.Cassette == RealStats.Cassette)))
		{
			flag = true;
		}
		bool num = !Data.Interlude && Data.HasMode(AreaMode.CSide) && SaveData.Instance.UnlockedModes >= 3 && Celeste.PlayMode != Celeste.PlayModes.Event;
		modes.Add(new Option
		{
			Label = Dialog.Clean(Data.Interlude ? "FILE_BEGIN" : "overworld_normal").ToUpper(),
			Icon = GFX.Gui["menu/play"],
			ID = "A"
		});
		if (flag)
		{
			AddRemixButton();
		}
		if (num)
		{
			modes.Add(new Option
			{
				Label = Dialog.Clean("overworld_remix2"),
				Icon = GFX.Gui["menu/rmx2"],
				ID = "C"
			});
		}
		selectingMode = true;
		UpdateStats(wiggle: false);
		SetStatsPosition(approach: false);
		for (int i = 0; i < options.Count; i++)
		{
			options[i].SlideTowards(i, options.Count, snap: true);
		}
		chapter = Dialog.Get("area_chapter").Replace("{x}", Area.ChapterIndex.ToString().PadLeft(2));
		contentOffset = new Vector2(440f, 120f);
		initialized = true;
	}

	private int GetModeHeight()
	{
		AreaModeStats areaModeStats = RealStats.Modes[(int)Area.Mode];
		bool flag = areaModeStats.Strawberries.Count <= 0;
		if (!Data.Interlude && ((areaModeStats.Deaths > 0 && Area.Mode != 0) || areaModeStats.Completed || areaModeStats.HeartGem))
		{
			flag = false;
		}
		if (!flag)
		{
			return 540;
		}
		return 300;
	}

	private Option AddRemixButton()
	{
		Option option = new Option
		{
			Label = Dialog.Clean("overworld_remix"),
			Icon = GFX.Gui["menu/remix"],
			ID = "B"
		};
		modes.Insert(1, option);
		return option;
	}

	public override IEnumerator Leave(Oui next)
	{
		base.Overworld.Mountain.EaseCamera(Area.ID, Data.MountainIdle);
		Add(new Coroutine(EaseOut()));
		yield break;
	}

	public IEnumerator EaseOut(bool removeChildren = true)
	{
		for (float p = 0f; p < 1f; p += Engine.DeltaTime * 4f)
		{
			Position = OpenPosition + (ClosePosition - OpenPosition) * Ease.CubeIn(p);
			yield return null;
		}
		if (!base.Selected)
		{
			Visible = false;
		}
	}

	public void Start(string checkpoint = null)
	{
		Focused = false;
		Audio.Play("event:/ui/world_map/chapter/checkpoint_start");
		Add(new Coroutine(StartRoutine(checkpoint)));
	}

	private IEnumerator StartRoutine(string checkpoint = null)
	{
		EnteringChapter = true;
		base.Overworld.Maddy.Hide(down: false);
		base.Overworld.Mountain.EaseCamera(Area.ID, Data.MountainZoom, 1f);
		Add(new Coroutine(EaseOut(removeChildren: false)));
		yield return 0.2f;
		ScreenWipe.WipeColor = Color.Black;
		AreaData.Get(Area).Wipe(base.Overworld, arg2: false, null);
		Audio.SetMusic(null);
		Audio.SetAmbience(null);
		if ((Area.ID == 0 || Area.ID == 9) && checkpoint == null && Area.Mode == AreaMode.Normal)
		{
			base.Overworld.RendererList.UpdateLists();
			base.Overworld.RendererList.MoveToFront(base.Overworld.Snow);
		}
		yield return 0.5f;
		LevelEnter.Go(new Session(Area, checkpoint), fromSaveData: false);
	}

	private void Swap()
	{
		Focused = false;
		base.Overworld.ShowInputUI = !selectingMode;
		Add(new Coroutine(SwapRoutine()));
	}

	private IEnumerator SwapRoutine()
	{
		float fromHeight = height;
		int toHeight = (selectingMode ? 730 : GetModeHeight());
		resizing = true;
		PlayExpandSfx(fromHeight, toHeight);
		float offset = 800f;
		for (float p2 = 0f; p2 < 1f; p2 += Engine.DeltaTime * 4f)
		{
			yield return null;
			contentOffset.X = 440f + offset * Ease.CubeIn(p2);
			height = MathHelper.Lerp(fromHeight, (float)toHeight, Ease.CubeOut(p2 * 0.5f));
		}
		selectingMode = !selectingMode;
		if (!selectingMode)
		{
			HashSet<string> hashSet = SaveData.Instance.GetCheckpoints(Area);
			int siblings = hashSet.Count + 1;
			checkpoints.Clear();
			checkpoints.Add(new Option
			{
				Label = Dialog.Clean("overworld_start"),
				BgColor = Calc.HexToColor("eabe26"),
				Icon = GFX.Gui["areaselect/startpoint"],
				CheckpointLevelName = null,
				CheckpointRotation = (float)Calc.Random.Choose(-1, 1) * Calc.Random.Range(0.05f, 0.2f),
				CheckpointOffset = new Vector2((float)Calc.Random.Range(-16, 16), (float)Calc.Random.Range(-16, 16)),
				Large = false,
				Siblings = siblings
			});
			foreach (string item in hashSet)
			{
				checkpoints.Add(new Option
				{
					Label = AreaData.GetCheckpointName(Area, item),
					Icon = GFX.Gui["areaselect/checkpoint"],
					CheckpointLevelName = item,
					CheckpointRotation = (float)Calc.Random.Choose(-1, 1) * Calc.Random.Range(0.05f, 0.2f),
					CheckpointOffset = new Vector2((float)Calc.Random.Range(-16, 16), (float)Calc.Random.Range(-16, 16)),
					Large = false,
					Siblings = siblings
				});
			}
			if (!RealStats.Modes[(int)Area.Mode].Completed && !SaveData.Instance.DebugMode && !SaveData.Instance.CheatMode)
			{
				option = checkpoints.Count - 1;
				for (int i = 0; i < checkpoints.Count - 1; i++)
				{
					options[i].CheckpointSlideOut = 1f;
				}
			}
			else
			{
				option = 0;
			}
			for (int j = 0; j < options.Count; j++)
			{
				options[j].SlideTowards(j, options.Count, snap: true);
			}
		}
		options[option].Pop = 1f;
		for (float p2 = 0f; p2 < 1f; p2 += Engine.DeltaTime * 4f)
		{
			yield return null;
			height = MathHelper.Lerp(fromHeight, (float)toHeight, Ease.CubeOut(Math.Min(1f, 0.5f + p2 * 0.5f)));
			contentOffset.X = 440f + offset * (1f - Ease.CubeOut(p2));
		}
		contentOffset.X = 440f;
		height = toHeight;
		Focused = true;
		resizing = false;
	}

	public override void Update()
	{
		if (!initialized)
		{
			return;
		}
		base.Update();
		for (int i = 0; i < options.Count; i++)
		{
			Option option = options[i];
			option.Pop = Calc.Approach(option.Pop, (this.option == i) ? 1f : 0f, Engine.DeltaTime * 4f);
			option.Appear = Calc.Approach(option.Appear, 1f, Engine.DeltaTime * 3f);
			option.CheckpointSlideOut = Calc.Approach(option.CheckpointSlideOut, (this.option > i) ? 1 : 0, Engine.DeltaTime * 4f);
			option.Faded = Calc.Approach(option.Faded, (this.option != i && !option.Appeared) ? 1 : 0, Engine.DeltaTime * 4f);
			option.SlideTowards(i, options.Count, snap: false);
		}
		if (selectingMode && !resizing)
		{
			height = Calc.Approach(height, GetModeHeight(), Engine.DeltaTime * 1600f);
		}
		if (base.Selected && Focused)
		{
			if (Input.MenuLeft.Pressed && this.option > 0)
			{
				Audio.Play("event:/ui/world_map/chapter/tab_roll_left");
				this.option--;
				wiggler.Start();
				if (selectingMode)
				{
					UpdateStats();
					PlayExpandSfx(height, GetModeHeight());
				}
				else
				{
					Audio.Play("event:/ui/world_map/chapter/checkpoint_photo_add");
				}
			}
			else if (Input.MenuRight.Pressed && this.option + 1 < options.Count)
			{
				Audio.Play("event:/ui/world_map/chapter/tab_roll_right");
				this.option++;
				wiggler.Start();
				if (selectingMode)
				{
					UpdateStats();
					PlayExpandSfx(height, GetModeHeight());
				}
				else
				{
					Audio.Play("event:/ui/world_map/chapter/checkpoint_photo_remove");
				}
			}
			else if (Input.MenuConfirm.Pressed)
			{
				if (selectingMode)
				{
					if (!SaveData.Instance.FoundAnyCheckpoints(Area))
					{
						Start();
					}
					else
					{
						Audio.Play("event:/ui/world_map/chapter/level_select");
						Swap();
					}
				}
				else
				{
					Start(options[this.option].CheckpointLevelName);
				}
			}
			else if (Input.MenuCancel.Pressed)
			{
				if (selectingMode)
				{
					Audio.Play("event:/ui/world_map/chapter/back");
					base.Overworld.Goto<OuiChapterSelect>();
				}
				else
				{
					Audio.Play("event:/ui/world_map/chapter/checkpoint_back");
					Swap();
				}
			}
		}
		SetStatsPosition(approach: true);
	}

	public override void Render()
	{
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_013f: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0153: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_023c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0247: Unknown result type (might be due to invalid IL or missing references)
		//IL_024c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0251: Unknown result type (might be due to invalid IL or missing references)
		//IL_025b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0260: Unknown result type (might be due to invalid IL or missing references)
		//IL_027c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0281: Unknown result type (might be due to invalid IL or missing references)
		//IL_028b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0307: Unknown result type (might be due to invalid IL or missing references)
		//IL_0316: Unknown result type (might be due to invalid IL or missing references)
		//IL_031b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0321: Unknown result type (might be due to invalid IL or missing references)
		//IL_0326: Unknown result type (might be due to invalid IL or missing references)
		//IL_032b: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0405: Unknown result type (might be due to invalid IL or missing references)
		//IL_033f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0354: Unknown result type (might be due to invalid IL or missing references)
		//IL_0359: Unknown result type (might be due to invalid IL or missing references)
		//IL_035e: Unknown result type (might be due to invalid IL or missing references)
		//IL_049f: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_04aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_04b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_04be: Unknown result type (might be due to invalid IL or missing references)
		//IL_04cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_04d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_04dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_04e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_04f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_04fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0504: Unknown result type (might be due to invalid IL or missing references)
		//IL_0509: Unknown result type (might be due to invalid IL or missing references)
		//IL_0518: Unknown result type (might be due to invalid IL or missing references)
		//IL_051d: Unknown result type (might be due to invalid IL or missing references)
		//IL_052c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0531: Unknown result type (might be due to invalid IL or missing references)
		//IL_053b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0546: Unknown result type (might be due to invalid IL or missing references)
		//IL_0550: Unknown result type (might be due to invalid IL or missing references)
		//IL_0437: Unknown result type (might be due to invalid IL or missing references)
		//IL_043d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0442: Unknown result type (might be due to invalid IL or missing references)
		//IL_0451: Unknown result type (might be due to invalid IL or missing references)
		//IL_0456: Unknown result type (might be due to invalid IL or missing references)
		//IL_0465: Unknown result type (might be due to invalid IL or missing references)
		//IL_046a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0474: Unknown result type (might be due to invalid IL or missing references)
		//IL_047f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0489: Unknown result type (might be due to invalid IL or missing references)
		//IL_0372: Unknown result type (might be due to invalid IL or missing references)
		//IL_056d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0578: Unknown result type (might be due to invalid IL or missing references)
		//IL_0583: Unknown result type (might be due to invalid IL or missing references)
		if (!initialized)
		{
			return;
		}
		Vector2 optionsRenderPosition = OptionsRenderPosition;
		for (int i = 0; i < options.Count; i++)
		{
			if (!options[i].OnTopOfUI)
			{
				options[i].Render(optionsRenderPosition, option == i, wiggler, modeAppearWiggler);
			}
		}
		bool flag = false;
		if (RealStats.Modes[(int)Area.Mode].Completed)
		{
			int mode = (int)Area.Mode;
			AreaData.Areas[Area.ID].Mode[mode].MapData.EnsureLoaded();
			foreach (EntityData goldenberry in AreaData.Areas[Area.ID].Mode[mode].MapData.Goldenberries)
			{
				EntityID item = new EntityID(goldenberry.Level.Name, goldenberry.ID);
				if (RealStats.Modes[mode].Strawberries.Contains(item))
				{
					flag = true;
					break;
				}
			}
		}
		MTexture mTexture = GFX.Gui[(!flag) ? "areaselect/cardtop" : "areaselect/cardtop_golden"];
		mTexture.Draw(Position + new Vector2(0f, -32f));
		MTexture mTexture2 = GFX.Gui[(!flag) ? "areaselect/card" : "areaselect/card_golden"];
		card = mTexture2.GetSubtexture(0, mTexture2.Height - (int)height, mTexture2.Width, (int)height, card);
		card.Draw(Position + new Vector2(0f, (float)(-32 + mTexture.Height)));
		for (int j = 0; j < options.Count; j++)
		{
			if (options[j].OnTopOfUI)
			{
				options[j].Render(optionsRenderPosition, option == j, wiggler, modeAppearWiggler);
			}
		}
		ActiveFont.Draw(options[option].Label, optionsRenderPosition + new Vector2(0f, -140f), Vector2.One * 0.5f, Vector2.One * (1f + wiggler.Value * 0.1f), Color.Black * 0.8f);
		if (selectingMode)
		{
			strawberries.Position = contentOffset + new Vector2(0f, 170f) + strawberriesOffset;
			deaths.Position = contentOffset + new Vector2(0f, 170f) + deathsOffset;
			heart.Position = contentOffset + new Vector2(0f, 170f) + heartOffset;
			base.Render();
		}
		if (!selectingMode)
		{
			Vector2 center = Position + new Vector2(contentOffset.X, 340f);
			for (int num = options.Count - 1; num >= 0; num--)
			{
				DrawCheckpoint(center, options[num], num);
			}
		}
		GFX.Gui["areaselect/title"].Draw(Position + new Vector2(-60f, 0f), Vector2.Zero, Data.TitleBaseColor);
		GFX.Gui["areaselect/accent"].Draw(Position + new Vector2(-60f, 0f), Vector2.Zero, Data.TitleAccentColor);
		string text = Dialog.Clean(AreaData.Get(Area).Name);
		if (Data.Interlude)
		{
			ActiveFont.Draw(text, Position + IconOffset + new Vector2(-100f, 0f), new Vector2(1f, 0.5f), Vector2.One * 1f, Data.TitleTextColor * 0.8f);
		}
		else
		{
			ActiveFont.Draw(chapter, Position + IconOffset + new Vector2(-100f, -2f), new Vector2(1f, 1f), Vector2.One * 0.6f, Data.TitleAccentColor * 0.8f);
			ActiveFont.Draw(text, Position + IconOffset + new Vector2(-100f, -18f), new Vector2(1f, 0f), Vector2.One * 1f, Data.TitleTextColor * 0.8f);
		}
		if (spotlightAlpha > 0f)
		{
			HiresRenderer.EndRender();
			SpotlightWipe.DrawSpotlight(spotlightPosition, spotlightRadius, Color.Black * spotlightAlpha);
			HiresRenderer.BeginRender();
		}
	}

	private void DrawCheckpoint(Vector2 center, Option option, int checkpointIndex)
	{
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0149: Unknown result type (might be due to invalid IL or missing references)
		//IL_014a: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0152: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0243: Unknown result type (might be due to invalid IL or missing references)
		//IL_0248: Unknown result type (might be due to invalid IL or missing references)
		//IL_024a: Unknown result type (might be due to invalid IL or missing references)
		//IL_024c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0251: Unknown result type (might be due to invalid IL or missing references)
		//IL_025b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0260: Unknown result type (might be due to invalid IL or missing references)
		//IL_0265: Unknown result type (might be due to invalid IL or missing references)
		//IL_0282: Unknown result type (might be due to invalid IL or missing references)
		//IL_0284: Unknown result type (might be due to invalid IL or missing references)
		//IL_028b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0290: Unknown result type (might be due to invalid IL or missing references)
		//IL_0295: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0308: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0301: Unknown result type (might be due to invalid IL or missing references)
		//IL_0318: Unknown result type (might be due to invalid IL or missing references)
		//IL_031a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0321: Unknown result type (might be due to invalid IL or missing references)
		//IL_0326: Unknown result type (might be due to invalid IL or missing references)
		//IL_032b: Unknown result type (might be due to invalid IL or missing references)
		MTexture checkpointPreview = GetCheckpointPreview(Area, option.CheckpointLevelName);
		MTexture mTexture = MTN.Checkpoints["polaroid"];
		float checkpointRotation = option.CheckpointRotation;
		Vector2 val = center + option.CheckpointOffset;
		val += Vector2.UnitX * 800f * Ease.CubeIn(option.CheckpointSlideOut);
		mTexture.DrawCentered(val, Color.White, 0.75f, checkpointRotation);
		MTexture mTexture2 = GFX.Gui["collectables/strawberry"];
		if (checkpointPreview != null)
		{
			Vector2 val2 = Vector2.One * 0.75f;
			if (SaveData.Instance.Assists.MirrorMode)
			{
				val2.X = 0f - val2.X;
			}
			val2 *= 720f / (float)checkpointPreview.Width;
			HiresRenderer.EndRender();
			HiresRenderer.BeginRender(BlendState.AlphaBlend, SamplerState.PointClamp);
			checkpointPreview.DrawCentered(val, Color.White, val2, checkpointRotation);
			HiresRenderer.EndRender();
			HiresRenderer.BeginRender();
		}
		int mode = (int)Area.Mode;
		if (!RealStats.Modes[mode].Completed && !SaveData.Instance.CheatMode && !SaveData.Instance.DebugMode)
		{
			return;
		}
		Vector2 val3 = default(Vector2);
		val3 = new Vector2(300f, 220f);
		val3 = val + val3.Rotate(checkpointRotation);
		int num = 0;
		num = ((checkpointIndex != 0) ? Data.Mode[mode].Checkpoints[checkpointIndex - 1].Strawberries : Data.Mode[mode].StartStrawberries);
		bool[] array = new bool[num];
		foreach (EntityID strawberry in RealStats.Modes[mode].Strawberries)
		{
			for (int i = 0; i < num; i++)
			{
				EntityData entityData = Data.Mode[mode].StrawberriesByCheckpoint[checkpointIndex, i];
				if (entityData != null && entityData.Level.Name == strawberry.Level && entityData.ID == strawberry.ID)
				{
					array[i] = true;
				}
			}
		}
		Vector2 val4 = Calc.AngleToVector(checkpointRotation, 1f);
		Vector2 val5 = val3 - val4 * (float)num * 44f;
		if (Area.Mode == AreaMode.Normal && Data.CassetteCheckpointIndex == checkpointIndex)
		{
			Vector2 position = val5 - val4 * 60f;
			if (RealStats.Cassette)
			{
				MTN.Journal["cassette"].DrawCentered(position, Color.White, 1f, checkpointRotation);
			}
			else
			{
				MTN.Journal["cassette_outline"].DrawCentered(position, Color.DarkGray, 1f, checkpointRotation);
			}
		}
		for (int j = 0; j < num; j++)
		{
			mTexture2.DrawCentered(val5, array[j] ? Color.White : (Color.Black * 0.3f), 0.5f, checkpointRotation);
			val5 += val4 * 44f;
		}
	}

	private void UpdateStats(bool wiggle = true, bool? overrideStrawberryWiggle = null, bool? overrideDeathWiggle = null, bool? overrideHeartWiggle = null)
	{
		AreaModeStats areaModeStats = DisplayedStats.Modes[(int)Area.Mode];
		AreaData areaData = AreaData.Get(Area);
		deaths.Visible = areaModeStats.Deaths > 0 && (Area.Mode != 0 || RealStats.Modes[(int)Area.Mode].Completed) && !AreaData.Get(Area).Interlude;
		deaths.Amount = areaModeStats.Deaths;
		deaths.SetMode(areaData.IsFinal ? AreaMode.CSide : Area.Mode);
		heart.Visible = areaModeStats.HeartGem && !areaData.Interlude && areaData.CanFullClear;
		heart.SetCurrentMode(Area.Mode, areaModeStats.HeartGem);
		strawberries.Visible = (areaModeStats.TotalStrawberries > 0 || (areaModeStats.Completed && Area.Mode == AreaMode.Normal && AreaData.Get(Area).Mode[0].TotalStrawberries > 0)) && !AreaData.Get(Area).Interlude;
		strawberries.Amount = areaModeStats.TotalStrawberries;
		strawberries.OutOf = Data.Mode[0].TotalStrawberries;
		strawberries.ShowOutOf = areaModeStats.Completed && Area.Mode == AreaMode.Normal;
		strawberries.Golden = Area.Mode != AreaMode.Normal;
		if (wiggle)
		{
			if (strawberries.Visible && (!overrideStrawberryWiggle.HasValue || overrideStrawberryWiggle.Value))
			{
				strawberries.Wiggle();
			}
			if (heart.Visible && (!overrideHeartWiggle.HasValue || overrideHeartWiggle.Value))
			{
				heart.Wiggle();
			}
			if (deaths.Visible && (!overrideDeathWiggle.HasValue || overrideDeathWiggle.Value))
			{
				deaths.Wiggle();
			}
		}
	}

	private void SetStatsPosition(bool approach)
	{
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0110: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_013e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0143: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
		if (heart.Visible && (strawberries.Visible || deaths.Visible))
		{
			heartOffset = Approach(heartOffset, new Vector2(-120f, 0f), !approach);
			strawberriesOffset = Approach(strawberriesOffset, new Vector2(120f, (float)(deaths.Visible ? (-40) : 0)), !approach);
			deathsOffset = Approach(deathsOffset, new Vector2(120f, (float)(strawberries.Visible ? 40 : 0)), !approach);
		}
		else if (heart.Visible)
		{
			heartOffset = Approach(heartOffset, Vector2.Zero, !approach);
		}
		else
		{
			strawberriesOffset = Approach(strawberriesOffset, new Vector2(0f, (float)(deaths.Visible ? (-40) : 0)), !approach);
			deathsOffset = Approach(deathsOffset, new Vector2(0f, (float)(strawberries.Visible ? 40 : 0)), !approach);
		}
	}

	private Vector2 Approach(Vector2 from, Vector2 to, bool snap)
	{
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		if (snap)
		{
			return to;
		}
		return from += (to - from) * (1f - (float)Math.Pow(0.0010000000474974513, Engine.DeltaTime));
	}

	private IEnumerator IncrementStatsDisplay(AreaModeStats modeStats, AreaModeStats newModeStats, bool doHeartGem, bool doStrawberries, bool doDeaths, bool doRemixUnlock)
	{
		if (doHeartGem)
		{
			Audio.Play("event:/ui/postgame/crystal_heart");
			heart.Visible = true;
			heart.SetCurrentMode(Area.Mode, has: true);
			heart.Appear(Area.Mode);
			yield return 1.8f;
		}
		if (doStrawberries)
		{
			strawberries.CanWiggle = true;
			strawberries.Visible = true;
			while (newModeStats.TotalStrawberries > modeStats.TotalStrawberries)
			{
				int num = newModeStats.TotalStrawberries - modeStats.TotalStrawberries;
				if (num < 3)
				{
					yield return 0.3f;
				}
				else if (num < 8)
				{
					yield return 0.2f;
				}
				else
				{
					yield return 0.1f;
					modeStats.TotalStrawberries++;
				}
				modeStats.TotalStrawberries++;
				strawberries.Amount = modeStats.TotalStrawberries;
				Input.Rumble(RumbleStrength.Light, RumbleLength.Short);
			}
			strawberries.CanWiggle = false;
			yield return 0.5f;
			if (newModeStats.Completed && !modeStats.Completed && Area.Mode == AreaMode.Normal)
			{
				yield return 0.25f;
				Audio.Play((strawberries.Amount >= Data.Mode[0].TotalStrawberries) ? "event:/ui/postgame/strawberry_total_all" : "event:/ui/postgame/strawberry_total");
				strawberries.OutOf = Data.Mode[0].TotalStrawberries;
				strawberries.ShowOutOf = true;
				strawberries.Wiggle();
				modeStats.Completed = true;
				Input.Rumble(RumbleStrength.Light, RumbleLength.Medium);
				yield return 0.6f;
			}
		}
		if (doDeaths)
		{
			Audio.Play("event:/ui/postgame/death_appear");
			deaths.CanWiggle = true;
			deaths.Visible = true;
			while (newModeStats.Deaths > modeStats.Deaths)
			{
				int add;
				yield return HandleDeathTick(modeStats.Deaths, newModeStats.Deaths, out add);
				modeStats.Deaths += add;
				deaths.Amount = modeStats.Deaths;
				if (modeStats.Deaths >= newModeStats.Deaths)
				{
					Audio.Play("event:/ui/postgame/death_final");
				}
				else
				{
					Audio.Play("event:/ui/postgame/death_count");
				}
				Input.Rumble(RumbleStrength.Light, RumbleLength.Short);
			}
			yield return 0.8f;
			deaths.CanWiggle = false;
		}
		if (doRemixUnlock)
		{
			bSideUnlockSfx = Audio.Play("event:/ui/postgame/unlock_bside");
			Option o = AddRemixButton();
			o.Appear = 0f;
			o.IconEase = 0f;
			o.Appeared = true;
			yield return 0.5f;
			spotlightPosition = o.GetRenderPosition(OptionsRenderPosition);
			for (float t2 = 0f; t2 < 1f; t2 += Engine.DeltaTime / 0.5f)
			{
				spotlightAlpha = t2 * 0.9f;
				spotlightRadius = 128f * Ease.CubeOut(t2);
				yield return null;
			}
			yield return 0.3f;
			while ((o.IconEase += Engine.DeltaTime * 2f) < 1f)
			{
				yield return null;
			}
			o.IconEase = 1f;
			modeAppearWiggler.Start();
			Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
			remixUnlockText = new AreaCompleteTitle(spotlightPosition + new Vector2(0f, 80f), Dialog.Clean("OVERWORLD_REMIX_UNLOCKED"), 1f);
			remixUnlockText.Tag = Tags.HUD;
			base.Overworld.Add(remixUnlockText);
			yield return 1.5f;
			for (float t2 = 0f; t2 < 1f; t2 += Engine.DeltaTime / 0.5f)
			{
				spotlightAlpha = (1f - t2) * 0.5f;
				spotlightRadius = 128f + 128f * Ease.CubeOut(t2);
				remixUnlockText.Alpha = 1f - Ease.CubeOut(t2);
				yield return null;
			}
			remixUnlockText.RemoveSelf();
			remixUnlockText = null;
			o.Appeared = false;
		}
	}

	public IEnumerator IncrementStats(bool shouldAdvance)
	{
		Focused = false;
		base.Overworld.ShowInputUI = false;
		if (Data.Interlude)
		{
			if (shouldAdvance && OverworldStartMode == Overworld.StartMode.AreaComplete)
			{
				yield return 1.2f;
				base.Overworld.Goto<OuiChapterSelect>().AdvanceToNext();
			}
			else
			{
				Focused = true;
			}
			yield return null;
			yield break;
		}
		AreaData data = Data;
		AreaStats displayedStats = DisplayedStats;
		AreaStats areaStats = SaveData.Instance.Areas[data.ID];
		AreaModeStats modeStats = displayedStats.Modes[(int)Area.Mode];
		AreaModeStats newModeStats = areaStats.Modes[(int)Area.Mode];
		bool doStrawberries = newModeStats.TotalStrawberries > modeStats.TotalStrawberries;
		bool doHeartGem = newModeStats.HeartGem && !modeStats.HeartGem;
		bool doDeaths = newModeStats.Deaths > modeStats.Deaths && (Area.Mode != 0 || newModeStats.Completed);
		bool doRemixUnlock = Area.Mode == AreaMode.Normal && data.HasMode(AreaMode.BSide) && areaStats.Cassette && !displayedStats.Cassette;
		if (doStrawberries || doHeartGem || doDeaths || doRemixUnlock)
		{
			yield return 0.8f;
		}
		bool skipped = false;
		Coroutine routine = new Coroutine(IncrementStatsDisplay(modeStats, newModeStats, doHeartGem, doStrawberries, doDeaths, doRemixUnlock));
		Add(routine);
		yield return null;
		while (!routine.Finished)
		{
			if (MInput.GamePads[0].Pressed((Buttons)16) || MInput.Keyboard.Pressed((Keys)13))
			{
				routine.Active = false;
				routine.RemoveSelf();
				skipped = true;
				Audio.Stop(bSideUnlockSfx);
				Audio.Play("event:/new_content/ui/skip_all");
				break;
			}
			yield return null;
		}
		if (skipped && doRemixUnlock)
		{
			spotlightAlpha = 0f;
			spotlightRadius = 0f;
			if (remixUnlockText != null)
			{
				remixUnlockText.RemoveSelf();
				remixUnlockText = null;
			}
			if (modes.Count <= 1 || modes[1].ID != "B")
			{
				AddRemixButton();
			}
			else
			{
				Option obj = modes[1];
				obj.IconEase = 1f;
				obj.Appear = 1f;
				obj.Appeared = false;
			}
		}
		DisplayedStats = RealStats;
		if (skipped)
		{
			doStrawberries = doStrawberries && modeStats.TotalStrawberries != newModeStats.TotalStrawberries;
			doDeaths &= modeStats.Deaths != newModeStats.Deaths;
			doHeartGem = doHeartGem && !heart.Visible;
			UpdateStats(wiggle: true, doStrawberries, doDeaths, doHeartGem);
		}
		yield return null;
		if (shouldAdvance && OverworldStartMode == Overworld.StartMode.AreaComplete)
		{
			if ((!doDeaths && !doStrawberries && !doHeartGem) || Settings.Instance.SpeedrunClock != 0)
			{
				yield return 1.2f;
			}
			base.Overworld.Goto<OuiChapterSelect>().AdvanceToNext();
		}
		else
		{
			Focused = true;
			base.Overworld.ShowInputUI = true;
		}
	}

	private float HandleDeathTick(int oldDeaths, int newDeaths, out int add)
	{
		int num = newDeaths - oldDeaths;
		if (num < 3)
		{
			add = 1;
			return 0.3f;
		}
		if (num < 8)
		{
			add = 2;
			return 0.2f;
		}
		if (num < 30)
		{
			add = 5;
			return 0.1f;
		}
		if (num < 100)
		{
			add = 10;
			return 0.1f;
		}
		if (num < 1000)
		{
			add = 25;
			return 0.1f;
		}
		add = 100;
		return 0.1f;
	}

	private void PlayExpandSfx(float currentHeight, float nextHeight)
	{
		if (nextHeight > currentHeight)
		{
			Audio.Play("event:/ui/world_map/chapter/pane_expand");
		}
		else if (nextHeight < currentHeight)
		{
			Audio.Play("event:/ui/world_map/chapter/pane_contract");
		}
	}

	public static string GetCheckpointPreviewName(AreaKey area, string level)
	{
		if (level == null)
		{
			return area.ToString();
		}
		return area.ToString() + "_" + level;
	}

	private MTexture GetCheckpointPreview(AreaKey area, string level)
	{
		string checkpointPreviewName = GetCheckpointPreviewName(area, level);
		if (MTN.Checkpoints.Has(checkpointPreviewName))
		{
			return MTN.Checkpoints[checkpointPreviewName];
		}
		return null;
	}
}
