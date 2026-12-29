using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class OuiFileSelectSlot : Entity
{
	private class Button
	{
		public string Label;

		public Action Action;

		public float Scale = 1f;
	}

	public SaveData SaveData;

	public int FileSlot;

	public string Name;

	public bool AssistModeEnabled;

	public bool VariantModeEnabled;

	public bool Exists;

	public bool Corrupted;

	public string Time;

	public int FurthestArea;

	public Sprite Portrait;

	public bool HasBlackgems;

	public StrawberriesCounter Strawberries;

	public DeathsCounter Deaths;

	public List<bool> Cassettes = new List<bool>();

	public List<bool[]> HeartGems = new List<bool[]>();

	private const int height = 300;

	private const int spacing = 10;

	private const float portraitSize = 200f;

	public bool StartingGame;

	public bool Renaming;

	public bool Assisting;

	private OuiFileSelect fileSelect;

	private bool deleting;

	private float highlightEase;

	private float highlightEaseDelay;

	private float selectedEase;

	private float deletingEase;

	private Tween tween;

	private int buttonIndex;

	private int deleteIndex;

	private Wiggler wiggler;

	private float failedToDeleteEase;

	private float failedToDeleteTimer;

	private float screenFlash;

	private float inputDelay;

	private float newgameFade;

	private float timeScale = 1f;

	private Button assistButton;

	private Button variantButton;

	private Sprite normalCard;

	private Sprite goldCard;

	private Sprite normalTicket;

	private Sprite goldTicket;

	private List<Button> buttons = new List<Button>();

	public Vector2 IdlePosition => new Vector2(960f, (float)(540 + 310 * (FileSlot - 1)));

	public Vector2 SelectedPosition => new Vector2(960f, 440f);

	private bool highlighted => fileSelect.SlotIndex == FileSlot;

	private bool selected
	{
		get
		{
			if (fileSelect.SlotSelected)
			{
				return highlighted;
			}
			return false;
		}
	}

	private bool Golden
	{
		get
		{
			if (!Corrupted && Exists)
			{
				return SaveData.TotalStrawberries >= 202;
			}
			return false;
		}
	}

	private Sprite Card
	{
		get
		{
			if (!Golden)
			{
				return normalCard;
			}
			return goldCard;
		}
	}

	private Sprite Ticket
	{
		get
		{
			if (!Golden)
			{
				return normalTicket;
			}
			return goldTicket;
		}
	}

	private OuiFileSelectSlot(int index, OuiFileSelect fileSelect)
	{
		FileSlot = index;
		this.fileSelect = fileSelect;
		base.Tag |= (int)Tags.HUD | (int)Tags.PauseUpdate;
		Visible = false;
		Add(wiggler = Wiggler.Create(0.4f, 4f));
		normalTicket = new Sprite(MTN.FileSelect, "ticket");
		normalTicket.AddLoop("idle", "", 0.1f);
		normalTicket.Add("shine", "", 0.1f, "idle");
		normalTicket.CenterOrigin();
		normalTicket.Play("idle");
		normalCard = new Sprite(MTN.FileSelect, "card");
		normalCard.AddLoop("idle", "", 0.1f);
		normalCard.Add("shine", "", 0.1f, "idle");
		normalCard.CenterOrigin();
		normalCard.Play("idle");
		goldTicket = new Sprite(MTN.FileSelect, "ticketShine");
		goldTicket.AddLoop("idle", "", 0.1f, default(int));
		goldTicket.Add("shine", "", 0.05f, "idle", 0, 0, 0, 0, 0, 1, 2, 3, 4, 5);
		goldTicket.CenterOrigin();
		goldTicket.Play("idle");
		goldCard = new Sprite(MTN.FileSelect, "cardShine");
		goldCard.AddLoop("idle", "", 0.1f, 5);
		goldCard.Add("shine", "", 0.05f, "idle");
		goldCard.CenterOrigin();
		goldCard.Play("idle");
	}

	public OuiFileSelectSlot(int index, OuiFileSelect fileSelect, bool corrupted)
		: this(index, fileSelect)
	{
		Corrupted = corrupted;
		Exists = corrupted;
		Setup();
	}

	public OuiFileSelectSlot(int index, OuiFileSelect fileSelect, SaveData data)
		: this(index, fileSelect)
	{
		Exists = true;
		SaveData = data;
		Name = data.Name;
		if (!Dialog.Language.CanDisplay(Name))
		{
			Name = Dialog.Clean("FILE_DEFAULT");
		}
		if (!Settings.Instance.VariantsUnlocked && data.TotalHeartGems >= 24)
		{
			Settings.Instance.VariantsUnlocked = true;
		}
		AssistModeEnabled = data.AssistMode;
		VariantModeEnabled = data.VariantMode;
		Add(Deaths = new DeathsCounter(AreaMode.Normal, centeredX: false, data.TotalDeaths));
		Add(Strawberries = new StrawberriesCounter(centeredX: true, data.TotalStrawberries));
		Time = Dialog.FileTime(data.Time);
		if (TimeSpan.FromTicks(data.Time).TotalHours > 0.0)
		{
			timeScale = 0.725f;
		}
		FurthestArea = data.UnlockedAreas;
		foreach (AreaStats area in data.Areas)
		{
			if (area.ID > data.UnlockedAreas)
			{
				break;
			}
			if (!AreaData.Areas[area.ID].Interlude && AreaData.Areas[area.ID].CanFullClear)
			{
				bool[] array = new bool[3];
				for (int i = 0; i < array.Length; i++)
				{
					array[i] = area.Modes[i].HeartGem;
				}
				Cassettes.Add(area.Cassette);
				HeartGems.Add(array);
			}
		}
		Setup();
	}

	private void Setup()
	{
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		string text = "portrait_madeline";
		string id = "idle_normal";
		Portrait = GFX.PortraitsSpriteBank.Create(text);
		Portrait.Play(id);
		Portrait.Scale = Vector2.One * (200f / (float)GFX.PortraitsSpriteBank.GetData(text).Sources[0].XML.AttrInt("size", 160));
		Add(Portrait);
	}

	public void CreateButtons()
	{
		buttons.Clear();
		if (Exists)
		{
			if (!Corrupted)
			{
				buttons.Add(new Button
				{
					Label = Dialog.Clean("file_continue"),
					Action = OnContinueSelected
				});
				if (SaveData != null)
				{
					List<Button> list = buttons;
					Button obj = new Button
					{
						Label = Dialog.Clean("FILE_ASSIST_" + (AssistModeEnabled ? "ON" : "OFF")),
						Action = OnAssistSelected,
						Scale = 0.7f
					};
					Button item = obj;
					assistButton = obj;
					list.Add(item);
					if (Settings.Instance.VariantsUnlocked || SaveData.CheatMode)
					{
						List<Button> list2 = buttons;
						Button obj2 = new Button
						{
							Label = Dialog.Clean("FILE_VARIANT_" + (VariantModeEnabled ? "ON" : "OFF")),
							Action = OnVariantSelected,
							Scale = 0.7f
						};
						item = obj2;
						variantButton = obj2;
						list2.Add(item);
					}
				}
			}
			buttons.Add(new Button
			{
				Label = Dialog.Clean("file_delete"),
				Action = OnDeleteSelected,
				Scale = 0.7f
			});
		}
		else
		{
			buttons.Add(new Button
			{
				Label = Dialog.Clean("file_begin"),
				Action = OnNewGameSelected
			});
			buttons.Add(new Button
			{
				Label = Dialog.Clean("file_rename"),
				Action = OnRenameSelected,
				Scale = 0.7f
			});
			List<Button> list3 = buttons;
			Button obj3 = new Button
			{
				Label = Dialog.Clean("FILE_ASSIST_" + (AssistModeEnabled ? "ON" : "OFF")),
				Action = OnAssistSelected,
				Scale = 0.7f
			};
			Button item = obj3;
			assistButton = obj3;
			list3.Add(item);
			if (Settings.Instance.VariantsUnlocked)
			{
				List<Button> list4 = buttons;
				Button obj4 = new Button
				{
					Label = Dialog.Clean("FILE_VARIANT_" + (VariantModeEnabled ? "ON" : "OFF")),
					Action = OnVariantSelected,
					Scale = 0.7f
				};
				item = obj4;
				variantButton = obj4;
				list4.Add(item);
			}
		}
	}

	private void OnContinueSelected()
	{
		StartingGame = true;
		Audio.Play("event:/ui/main/savefile_begin");
		SaveData.Start(SaveData, FileSlot);
		SaveData.Instance.AssistMode = AssistModeEnabled;
		SaveData.Instance.VariantMode = VariantModeEnabled;
		SaveData.Instance.AssistModeChecks();
		if (SaveData.Instance.CurrentSession != null && SaveData.Instance.CurrentSession.InArea)
		{
			Audio.SetMusic(null);
			Audio.SetAmbience(null);
			fileSelect.Overworld.ShowInputUI = false;
			new FadeWipe(base.Scene, wipeIn: false, delegate
			{
				LevelEnter.Go(SaveData.Instance.CurrentSession, fromSaveData: true);
			});
		}
		else if (SaveData.Instance.Areas[0].Modes[0].Completed || SaveData.Instance.CheatMode)
		{
			if (SaveData.Instance.CurrentSession != null && SaveData.Instance.CurrentSession.ShouldAdvance)
			{
				SaveData.Instance.LastArea.ID = SaveData.Instance.UnlockedAreas;
			}
			SaveData.Instance.CurrentSession = null;
			(base.Scene as Overworld).Goto<OuiChapterSelect>();
		}
		else
		{
			Audio.SetMusic(null);
			Audio.SetAmbience(null);
			EnterFirstArea();
		}
	}

	private void OnDeleteSelected()
	{
		deleting = true;
		wiggler.Start();
		Audio.Play("event:/ui/main/message_confirm");
	}

	private void OnNewGameSelected()
	{
		Audio.SetMusic(null);
		Audio.SetAmbience(null);
		Audio.Play("event:/ui/main/savefile_begin");
		SaveData.Start(new SaveData
		{
			Name = Name,
			AssistMode = AssistModeEnabled,
			VariantMode = VariantModeEnabled
		}, FileSlot);
		StartingGame = true;
		EnterFirstArea();
	}

	private void EnterFirstArea()
	{
		fileSelect.Overworld.Maddy.Disabled = true;
		fileSelect.Overworld.ShowInputUI = false;
		Add(new Coroutine(EnterFirstAreaRoutine()));
	}

	private IEnumerator EnterFirstAreaRoutine()
	{
		Overworld overworld = fileSelect.Overworld;
		yield return fileSelect.Leave(null);
		yield return overworld.Mountain.EaseCamera(0, AreaData.Areas[0].MountainIdle);
		yield return 0.3f;
		overworld.Mountain.EaseCamera(0, AreaData.Areas[0].MountainZoom, 1f);
		yield return 0.4f;
		AreaData.Areas[0].Wipe(overworld, arg2: false, null);
		overworld.RendererList.UpdateLists();
		overworld.RendererList.MoveToFront(overworld.Snow);
		yield return 0.5f;
		LevelEnter.Go(new Session(new AreaKey(0)), fromSaveData: false);
	}

	private void OnRenameSelected()
	{
		Renaming = true;
		OuiFileNaming ouiFileNaming = fileSelect.Overworld.Goto<OuiFileNaming>();
		ouiFileNaming.FileSlot = this;
		ouiFileNaming.StartingName = Name;
		Audio.Play("event:/ui/main/savefile_rename_start");
	}

	private void OnAssistSelected()
	{
		Assisting = true;
		fileSelect.Overworld.Goto<OuiAssistMode>().FileSlot = this;
		Audio.Play("event:/ui/main/assist_button_info");
	}

	private void OnVariantSelected()
	{
		if (Settings.Instance.VariantsUnlocked || (SaveData != null && SaveData.CheatMode))
		{
			VariantModeEnabled = !VariantModeEnabled;
			if (VariantModeEnabled)
			{
				AssistModeEnabled = false;
				Audio.Play("event:/ui/main/button_toggle_on");
			}
			else
			{
				Audio.Play("event:/ui/main/button_toggle_off");
			}
			assistButton.Label = Dialog.Clean("FILE_ASSIST_" + (AssistModeEnabled ? "ON" : "OFF"));
			variantButton.Label = Dialog.Clean("FILE_VARIANT_" + (VariantModeEnabled ? "ON" : "OFF"));
		}
	}

	public Vector2 HiddenPosition(int x, int y)
	{
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		if (!selected)
		{
			return new Vector2(960f, base.Y) + new Vector2((float)x, (float)y) * new Vector2(1920f, 1080f);
		}
		return new Vector2(1920f, 1080f) / 2f + new Vector2((float)x, (float)y) * new Vector2(1920f, 1080f);
	}

	public void Show()
	{
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		Visible = true;
		deleting = false;
		StartingGame = false;
		Renaming = false;
		Assisting = false;
		selectedEase = 0f;
		highlightEase = 0f;
		highlightEaseDelay = 0.35f;
		Vector2 from = Position;
		StartTween(0.25f, delegate(Tween f)
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			Position = Vector2.Lerp(from, IdlePosition, f.Eased);
		});
	}

	public void Select(bool resetButtonIndex)
	{
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		Visible = true;
		deleting = false;
		StartingGame = false;
		Renaming = false;
		Assisting = false;
		CreateButtons();
		Card.Play("shine");
		Ticket.Play("shine");
		Vector2 from = Position;
		wiggler.Start();
		if (resetButtonIndex)
		{
			buttonIndex = 0;
		}
		deleteIndex = 1;
		inputDelay = 0.1f;
		StartTween(0.25f, delegate(Tween f)
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_002b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0030: Unknown result type (might be due to invalid IL or missing references)
			Position = Vector2.Lerp(from, SelectedPosition, selectedEase = f.Eased);
			newgameFade = Math.Max(newgameFade, f.Eased);
		});
	}

	public void Unselect()
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		Vector2 from = Position;
		buttonIndex = 0;
		StartTween(0.25f, delegate(Tween f)
		{
			//IL_0035: Unknown result type (might be due to invalid IL or missing references)
			//IL_0040: Unknown result type (might be due to invalid IL or missing references)
			//IL_004b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0050: Unknown result type (might be due to invalid IL or missing references)
			selectedEase = 1f - f.Eased;
			newgameFade = 1f - f.Eased;
			Position = Vector2.Lerp(from, IdlePosition, f.Eased);
		});
	}

	public void MoveTo(float x, float y)
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		Vector2 from = Position;
		Vector2 to = new Vector2(x, y);
		StartTween(0.25f, delegate(Tween f)
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			Position = Vector2.Lerp(from, to, f.Eased);
		});
	}

	public void Hide(int x, int y)
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		Vector2 from = Position;
		Vector2 to = HiddenPosition(x, y);
		StartTween(0.25f, delegate(Tween f)
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			Position = Vector2.Lerp(from, to, f.Eased);
		}, hide: true);
	}

	private void StartTween(float duration, Action<Tween> callback, bool hide = false)
	{
		if (tween != null && tween.Entity == this)
		{
			tween.RemoveSelf();
		}
		Add(tween = Tween.Create(Tween.TweenMode.Oneshot, Ease.CubeInOut, duration));
		tween.OnUpdate = callback;
		tween.OnComplete = delegate
		{
			if (hide)
			{
				Visible = false;
			}
			tween = null;
		};
		tween.Start();
	}

	public override void Update()
	{
		inputDelay -= Engine.DeltaTime;
		Ticket.Update();
		Card.Update();
		if (selected && fileSelect.Selected && fileSelect.Focused && !StartingGame && tween == null && inputDelay <= 0f && !StartingGame)
		{
			if (deleting)
			{
				if (Input.MenuCancel.Pressed)
				{
					deleting = false;
					wiggler.Start();
					Audio.Play("event:/ui/main/button_back");
				}
				else if (Input.MenuUp.Pressed && deleteIndex > 0)
				{
					deleteIndex = 0;
					wiggler.Start();
					Audio.Play("event:/ui/main/rollover_up");
				}
				else if (Input.MenuDown.Pressed && deleteIndex < 1)
				{
					deleteIndex = 1;
					wiggler.Start();
					Audio.Play("event:/ui/main/rollover_down");
				}
				else if (Input.MenuConfirm.Pressed)
				{
					if (deleteIndex == 1)
					{
						deleting = false;
						wiggler.Start();
						Audio.Play("event:/ui/main/button_back");
					}
					else if (SaveData.TryDelete(FileSlot))
					{
						Exists = false;
						Corrupted = false;
						deleting = false;
						deletingEase = 0f;
						fileSelect.UnselectHighlighted();
						Audio.Play("event:/ui/main/savefile_delete");
						if (!Settings.Instance.DisableFlashes)
						{
							screenFlash = 1f;
						}
						CreateButtons();
					}
					else
					{
						failedToDeleteEase = 0f;
						failedToDeleteTimer = 3f;
						Audio.Play("event:/ui/main/button_invalid");
					}
				}
			}
			else if (Input.MenuCancel.Pressed)
			{
				if (fileSelect.HasSlots)
				{
					fileSelect.UnselectHighlighted();
					Audio.Play("event:/ui/main/whoosh_savefile_in");
					Audio.Play("event:/ui/main/button_back");
				}
			}
			else if (Input.MenuUp.Pressed && buttonIndex > 0)
			{
				buttonIndex--;
				wiggler.Start();
				Audio.Play("event:/ui/main/rollover_up");
			}
			else if (Input.MenuDown.Pressed && buttonIndex < buttons.Count - 1)
			{
				buttonIndex++;
				wiggler.Start();
				Audio.Play("event:/ui/main/rollover_down");
			}
			else if (Input.MenuConfirm.Pressed)
			{
				buttons[buttonIndex].Action();
			}
		}
		if (highlightEaseDelay <= 0f)
		{
			highlightEase = Calc.Approach(highlightEase, (highlighted && (Exists || !selected)) ? 1f : 0f, Engine.DeltaTime * 4f);
		}
		else
		{
			highlightEaseDelay -= Engine.DeltaTime;
		}
		base.Depth = (highlighted ? (-10) : 0);
		if (Renaming || Assisting)
		{
			selectedEase = Calc.Approach(selectedEase, 0f, Engine.DeltaTime * 4f);
		}
		deletingEase = Calc.Approach(deletingEase, deleting ? 1f : 0f, Engine.DeltaTime * 4f);
		failedToDeleteEase = Calc.Approach(failedToDeleteEase, (failedToDeleteTimer > 0f) ? 1f : 0f, Engine.DeltaTime * 4f);
		failedToDeleteTimer -= Engine.DeltaTime;
		screenFlash = Calc.Approach(screenFlash, 0f, Engine.DeltaTime * 4f);
		base.Update();
	}

	public override void Render()
	{
		//IL_012f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0134: Unknown result type (might be due to invalid IL or missing references)
		//IL_013a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0144: Unknown result type (might be due to invalid IL or missing references)
		//IL_0149: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0156: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_038e: Unknown result type (might be due to invalid IL or missing references)
		//IL_039a: Unknown result type (might be due to invalid IL or missing references)
		//IL_039f: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0403: Unknown result type (might be due to invalid IL or missing references)
		//IL_040d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0412: Unknown result type (might be due to invalid IL or missing references)
		//IL_0417: Unknown result type (might be due to invalid IL or missing references)
		//IL_03cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03de: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0304: Unknown result type (might be due to invalid IL or missing references)
		//IL_0309: Unknown result type (might be due to invalid IL or missing references)
		//IL_030f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0314: Unknown result type (might be due to invalid IL or missing references)
		//IL_0319: Unknown result type (might be due to invalid IL or missing references)
		//IL_032f: Unknown result type (might be due to invalid IL or missing references)
		//IL_033c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0341: Unknown result type (might be due to invalid IL or missing references)
		//IL_0350: Unknown result type (might be due to invalid IL or missing references)
		//IL_0355: Unknown result type (might be due to invalid IL or missing references)
		//IL_0360: Unknown result type (might be due to invalid IL or missing references)
		//IL_0365: Unknown result type (might be due to invalid IL or missing references)
		//IL_036f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0533: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_096d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0979: Unknown result type (might be due to invalid IL or missing references)
		//IL_097e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0983: Unknown result type (might be due to invalid IL or missing references)
		//IL_098d: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_04b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_04b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_04c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_09e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_09ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_09f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a0b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a26: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a2b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a3a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a3f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a44: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a4b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a60: Unknown result type (might be due to invalid IL or missing references)
		//IL_0722: Unknown result type (might be due to invalid IL or missing references)
		//IL_0745: Unknown result type (might be due to invalid IL or missing references)
		//IL_074a: Unknown result type (might be due to invalid IL or missing references)
		//IL_075a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0761: Unknown result type (might be due to invalid IL or missing references)
		//IL_0766: Unknown result type (might be due to invalid IL or missing references)
		//IL_057c: Unknown result type (might be due to invalid IL or missing references)
		//IL_057e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0585: Unknown result type (might be due to invalid IL or missing references)
		//IL_04e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_04e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_04ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_0224: Unknown result type (might be due to invalid IL or missing references)
		//IL_023e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0243: Unknown result type (might be due to invalid IL or missing references)
		//IL_0248: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ca9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0cbe: Unknown result type (might be due to invalid IL or missing references)
		//IL_051a: Unknown result type (might be due to invalid IL or missing references)
		//IL_051c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0523: Unknown result type (might be due to invalid IL or missing references)
		//IL_025d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a97: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a9c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0aab: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ab0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0aba: Unknown result type (might be due to invalid IL or missing references)
		//IL_079a: Unknown result type (might be due to invalid IL or missing references)
		//IL_079f: Unknown result type (might be due to invalid IL or missing references)
		//IL_07a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_07b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0600: Unknown result type (might be due to invalid IL or missing references)
		//IL_0602: Unknown result type (might be due to invalid IL or missing references)
		//IL_0609: Unknown result type (might be due to invalid IL or missing references)
		//IL_05d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_05d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_05d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ad8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ac7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0631: Unknown result type (might be due to invalid IL or missing references)
		//IL_0633: Unknown result type (might be due to invalid IL or missing references)
		//IL_063a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ae2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ae9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0afe: Unknown result type (might be due to invalid IL or missing references)
		//IL_07cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_07d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_07d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_07e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_07f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0805: Unknown result type (might be due to invalid IL or missing references)
		//IL_080a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0811: Unknown result type (might be due to invalid IL or missing references)
		//IL_0816: Unknown result type (might be due to invalid IL or missing references)
		//IL_0820: Unknown result type (might be due to invalid IL or missing references)
		//IL_0827: Unknown result type (might be due to invalid IL or missing references)
		//IL_0932: Unknown result type (might be due to invalid IL or missing references)
		//IL_093b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0940: Unknown result type (might be due to invalid IL or missing references)
		//IL_0946: Unknown result type (might be due to invalid IL or missing references)
		//IL_094b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0950: Unknown result type (might be due to invalid IL or missing references)
		//IL_08e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_08f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_08f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0904: Unknown result type (might be due to invalid IL or missing references)
		//IL_0909: Unknown result type (might be due to invalid IL or missing references)
		//IL_0913: Unknown result type (might be due to invalid IL or missing references)
		//IL_0918: Unknown result type (might be due to invalid IL or missing references)
		//IL_0922: Unknown result type (might be due to invalid IL or missing references)
		//IL_0662: Unknown result type (might be due to invalid IL or missing references)
		//IL_0664: Unknown result type (might be due to invalid IL or missing references)
		//IL_066b: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02be: Unknown result type (might be due to invalid IL or missing references)
		//IL_0693: Unknown result type (might be due to invalid IL or missing references)
		//IL_0695: Unknown result type (might be due to invalid IL or missing references)
		//IL_069c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b39: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b3e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b4d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b52: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b5c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0850: Unknown result type (might be due to invalid IL or missing references)
		//IL_0859: Unknown result type (might be due to invalid IL or missing references)
		//IL_086d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0874: Unknown result type (might be due to invalid IL or missing references)
		//IL_0883: Unknown result type (might be due to invalid IL or missing references)
		//IL_0888: Unknown result type (might be due to invalid IL or missing references)
		//IL_088f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0894: Unknown result type (might be due to invalid IL or missing references)
		//IL_089e: Unknown result type (might be due to invalid IL or missing references)
		//IL_08a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b7a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b69: Unknown result type (might be due to invalid IL or missing references)
		//IL_06e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_06eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_06f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b84: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b8b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bc3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bcd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bd2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c4b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c57: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c5c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c5e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c69: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c73: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c7e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bee: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c10: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c15: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c1a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c1c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c39: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c3e: Unknown result type (might be due to invalid IL or missing references)
		float num = Ease.CubeInOut(highlightEase);
		float num2 = wiggler.Value * 8f;
		if (selectedEase > 0f)
		{
			Vector2 val = Position + new Vector2(0f, -150f + 350f * selectedEase);
			float lineHeight = ActiveFont.LineHeight;
			for (int i = 0; i < buttons.Count; i++)
			{
				Button button = buttons[i];
				Vector2 val2 = Vector2.UnitX * ((buttonIndex == i && !deleting) ? num2 : 0f);
				Color color = SelectionColor(buttonIndex == i && !deleting);
				ActiveFont.DrawOutline(button.Label, val + val2, new Vector2(0.5f, 0f), Vector2.One * button.Scale, color, 2f, Color.Black);
				val.Y += lineHeight * button.Scale + 15f;
			}
		}
		Vector2 val3 = Position + Vector2.UnitX * num * 360f;
		Ticket.RenderPosition = val3;
		Ticket.Render();
		if (highlightEase > 0f && Exists && !Corrupted)
		{
			int num3 = -280;
			int num4 = 600;
			for (int j = 0; j < Cassettes.Count; j++)
			{
				MTN.FileSelect[Cassettes[j] ? "cassette" : "dot"].DrawCentered(val3 + new Vector2((float)num3 + ((float)j + 0.5f) * 75f, -75f));
				bool[] array = HeartGems[j];
				int num5 = 0;
				for (int k = 0; k < array.Length; k++)
				{
					if (array[k])
					{
						num5++;
					}
				}
				Vector2 val4 = val3 + new Vector2((float)num3 + ((float)j + 0.5f) * 75f, -12f);
				if (num5 == 0)
				{
					MTN.FileSelect["dot"].DrawCentered(val4);
					continue;
				}
				val4.Y -= (float)(num5 - 1) * 0.5f * 14f;
				int l = 0;
				int num6 = 0;
				for (; l < array.Length; l++)
				{
					if (array[l])
					{
						MTN.FileSelect["heartgem" + l].DrawCentered(val4 + new Vector2(0f, (float)(num6 * 14)));
						num6++;
					}
				}
			}
			Deaths.Position = val3 + new Vector2((float)num3, 68f) - Position;
			Deaths.Render();
			ActiveFont.Draw(Time, val3 + new Vector2((float)(num3 + num4), 68f), new Vector2(1f, 0.5f), Vector2.One * timeScale, Color.Black * 0.6f);
		}
		else if (Corrupted)
		{
			ActiveFont.Draw(Dialog.Clean("file_corrupted"), val3, new Vector2(0.5f, 0.5f), Vector2.One, Color.Black * 0.8f);
		}
		else if (!Exists)
		{
			ActiveFont.Draw(Dialog.Clean("file_newgame"), val3, new Vector2(0.5f, 0.5f), Vector2.One, Color.Black * 0.8f);
		}
		Vector2 val5 = Position - Vector2.UnitX * num * 360f;
		int num7 = 64;
		int num8 = 16;
		float num9 = Card.Width - (float)(num7 * 2) - 200f - (float)num8;
		float num10 = (0f - Card.Width) / 2f + (float)num7 + 200f + (float)num8 + num9 / 2f;
		float num11 = (Exists ? 1f : newgameFade);
		if (!Corrupted)
		{
			if (newgameFade > 0f || Exists)
			{
				if (AssistModeEnabled)
				{
					MTN.FileSelect["assist"].DrawCentered(val5, Color.White * num11);
				}
				else if (VariantModeEnabled)
				{
					MTN.FileSelect["variants"].DrawCentered(val5, Color.White * num11);
				}
			}
			if (Exists && SaveData.CheatMode)
			{
				MTN.FileSelect["cheatmode"].DrawCentered(val5, Color.White * num11);
			}
		}
		Card.RenderPosition = val5;
		Card.Render();
		if (!Corrupted)
		{
			if (Exists)
			{
				if (SaveData.TotalStrawberries >= 175)
				{
					MTN.FileSelect["strawberry"].DrawCentered(val5, Color.White * num11);
				}
				if (SaveData.Areas.Count > 7 && SaveData.Areas[7].Modes[0].Completed)
				{
					MTN.FileSelect["flag"].DrawCentered(val5, Color.White * num11);
				}
				if (SaveData.TotalCassettes >= 8)
				{
					MTN.FileSelect["cassettes"].DrawCentered(val5, Color.White * num11);
				}
				if (SaveData.TotalHeartGems >= 16)
				{
					MTN.FileSelect["heart"].DrawCentered(val5, Color.White * num11);
				}
				if (SaveData.TotalGoldenStrawberries >= 25)
				{
					MTN.FileSelect["goldberry"].DrawCentered(val5, Color.White * num11);
				}
				if (SaveData.TotalHeartGems >= 24)
				{
					MTN.FileSelect["goldheart"].DrawCentered(val5, Color.White * num11);
				}
				if (SaveData.Areas.Count > 10 && SaveData.Areas[10].Modes[0].Completed)
				{
					MTN.FileSelect["farewell"].DrawCentered(val5, Color.White * num11);
				}
			}
			if (Exists || Renaming || newgameFade > 0f)
			{
				Portrait.RenderPosition = val5 + new Vector2((0f - Card.Width) / 2f + (float)num7 + 100f, 0f);
				Portrait.Color = Color.White * num11;
				Portrait.Render();
				MTN.FileSelect[(!Golden) ? "portraitOverlay" : "portraitOverlayGold"].DrawCentered(Portrait.RenderPosition, Color.White * num11);
				string name = Name;
				Vector2 val6 = val5 + new Vector2(num10, (float)(-32 + ((!Exists) ? 64 : 0)));
				float num12 = Math.Min(1f, 440f / ActiveFont.Measure(name).X);
				ActiveFont.Draw(name, val6, new Vector2(0.5f, 1f), Vector2.One * num12, Color.Black * 0.8f * num11);
				if (Renaming && base.Scene.BetweenInterval(0.3f))
				{
					ActiveFont.Draw("|", new Vector2(val6.X + ActiveFont.Measure(name).X * num12 * 0.5f, val6.Y), new Vector2(0f, 1f), Vector2.One * num12, Color.Black * 0.8f * num11);
				}
			}
			if (Exists)
			{
				if (FurthestArea < AreaData.Areas.Count)
				{
					ActiveFont.Draw(Dialog.Clean(AreaData.Areas[FurthestArea].Name), val5 + new Vector2(num10, -10f), new Vector2(0.5f, 0.5f), Vector2.One * 0.8f, Color.Black * 0.6f);
				}
				Strawberries.Position = val5 + new Vector2(num10, 55f) - Position;
				Strawberries.Render();
			}
		}
		else
		{
			ActiveFont.Draw(Dialog.Clean("file_failedtoload"), val5, new Vector2(0.5f, 0.5f), Vector2.One, Color.Black * 0.8f);
		}
		if (deletingEase > 0f)
		{
			float num13 = Ease.CubeOut(deletingEase);
			Vector2 val7 = default(Vector2);
			val7 = new Vector2(960f, 540f);
			float lineHeight2 = ActiveFont.LineHeight;
			Draw.Rect(-10f, -10f, 1940f, 1100f, Color.Black * num13 * 0.9f);
			ActiveFont.Draw(Dialog.Clean("file_delete_really"), val7 + new Vector2(0f, -16f - 64f * (1f - num13)), new Vector2(0.5f, 1f), Vector2.One, Color.White * num13);
			ActiveFont.DrawOutline(Dialog.Clean("file_delete_yes"), val7 + new Vector2(((deleting && deleteIndex == 0) ? num2 : 0f) * 1.2f * num13, 16f + 64f * (1f - num13)), new Vector2(0.5f, 0f), Vector2.One * 0.8f, deleting ? SelectionColor(deleteIndex == 0) : Color.Gray, 2f, Color.Black * num13);
			ActiveFont.DrawOutline(Dialog.Clean("file_delete_no"), val7 + new Vector2(((deleting && deleteIndex == 1) ? num2 : 0f) * 1.2f * num13, 16f + lineHeight2 + 64f * (1f - num13)), new Vector2(0.5f, 0f), Vector2.One * 0.8f, deleting ? SelectionColor(deleteIndex == 1) : Color.Gray, 2f, Color.Black * num13);
			if (failedToDeleteEase > 0f)
			{
				Vector2 val8 = default(Vector2);
				val8 = new Vector2(960f, 980f - 100f * deletingEase);
				Vector2 scale = Vector2.One * 0.8f;
				if (failedToDeleteEase < 1f && failedToDeleteTimer > 0f)
				{
					val8 += new Vector2((float)(-5 + Calc.Random.Next(10)), (float)(-5 + Calc.Random.Next(10)));
					scale = Vector2.One * (0.8f + 0.2f * (1f - failedToDeleteEase));
				}
				ActiveFont.DrawOutline(Dialog.Clean("file_delete_failed"), val8, new Vector2(0.5f, 0f), scale, Color.PaleVioletRed * deletingEase, 2f, Color.Black * deletingEase);
			}
		}
		if (screenFlash > 0f)
		{
			Draw.Rect(-10f, -10f, 1940f, 1100f, Color.White * Ease.CubeOut(screenFlash));
		}
	}

	public Color SelectionColor(bool selected)
	{
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		if (selected)
		{
			if (!Settings.Instance.DisableFlashes && !base.Scene.BetweenInterval(0.1f))
			{
				return TextMenu.HighlightColorB;
			}
			return TextMenu.HighlightColorA;
		}
		return Color.White;
	}
}
