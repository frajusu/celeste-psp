using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class OuiChapterSelectIcon : Entity
{
	public const float IdleSize = 100f;

	public const float HoverSize = 144f;

	public const float HoverSpacing = 80f;

	public const float IdleY = 130f;

	public const float HoverY = 140f;

	public const float Spacing = 32f;

	public int Area;

	public bool New;

	public Vector2 Scale = Vector2.One;

	public float Rotation;

	public float sizeEase = 1f;

	public bool AssistModeUnlockable;

	public bool HideIcon;

	private Wiggler newWiggle;

	private bool hidden = true;

	private bool selected;

	private Tween tween;

	private Wiggler wiggler;

	private bool wiggleLeft;

	private int rotateDir = -1;

	private Vector2 shake;

	private float spotlightAlpha;

	private float spotlightRadius;

	private MTexture front;

	private MTexture back;

	public Vector2 IdlePosition
	{
		get
		{
			//IL_0089: Unknown result type (might be due to invalid IL or missing references)
			float num = 960f + (float)(Area - SaveData.Instance.LastArea.ID) * 132f;
			if (Area < SaveData.Instance.LastArea.ID)
			{
				num -= 80f;
			}
			else if (Area > SaveData.Instance.LastArea.ID)
			{
				num += 80f;
			}
			float num2 = 130f;
			if (Area == SaveData.Instance.LastArea.ID)
			{
				num2 = 140f;
			}
			return new Vector2(num, num2);
		}
	}

	public Vector2 HiddenPosition => new Vector2(IdlePosition.X, -100f);

	public OuiChapterSelectIcon(int area, MTexture front, MTexture back)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = (int)Tags.HUD | (int)Tags.PauseUpdate;
		Position = new Vector2(0f, -100f);
		Area = area;
		this.front = front;
		this.back = back;
		Add(wiggler = Wiggler.Create(0.35f, 2f, delegate(float f)
		{
			//IL_001a: Unknown result type (might be due to invalid IL or missing references)
			//IL_002c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0031: Unknown result type (might be due to invalid IL or missing references)
			Rotation = (wiggleLeft ? (0f - f) : f) * 0.4f;
			Scale = Vector2.One * (1f + f * 0.5f);
		}));
		Add(newWiggle = Wiggler.Create(0.8f, 2f));
		newWiggle.StartZero = true;
	}

	public void Hovered(int dir)
	{
		wiggleLeft = dir < 0;
		wiggler.Start();
	}

	public void Select()
	{
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play("event:/ui/world_map/icon/flip_right");
		selected = true;
		hidden = false;
		Vector2 from = Position;
		StartTween(0.6f, delegate(Tween t)
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			SetSelectedPercent(from, t.Percent);
		});
	}

	public void SnapToSelected()
	{
		selected = true;
		hidden = false;
		StopTween();
	}

	public void Unselect()
	{
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play("event:/ui/world_map/icon/flip_left");
		hidden = false;
		selected = false;
		Vector2 to = IdlePosition;
		StartTween(0.6f, delegate(Tween t)
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			SetSelectedPercent(to, 1f - t.Percent);
		});
	}

	public void Hide()
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		Scale = Vector2.One;
		hidden = true;
		selected = false;
		Vector2 from = Position;
		StartTween(0.25f, delegate
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002c: Unknown result type (might be due to invalid IL or missing references)
			Position = Vector2.Lerp(from, HiddenPosition, tween.Eased);
		});
	}

	public void Show()
	{
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		if (SaveData.Instance != null)
		{
			New = SaveData.Instance.Areas[Area].Modes[0].TimePlayed <= 0;
		}
		Scale = Vector2.One;
		hidden = false;
		selected = false;
		Vector2 from = Position;
		StartTween(0.25f, delegate
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002c: Unknown result type (might be due to invalid IL or missing references)
			Position = Vector2.Lerp(from, IdlePosition, tween.Eased);
		});
	}

	public void AssistModeUnlock(Action onComplete)
	{
		Add(new Coroutine(AssistModeUnlockRoutine(onComplete)));
	}

	private IEnumerator AssistModeUnlockRoutine(Action onComplete)
	{
		for (float p3 = 0f; p3 < 1f; p3 += Engine.DeltaTime * 4f)
		{
			spotlightRadius = Ease.CubeOut(p3) * 128f;
			spotlightAlpha = Ease.CubeOut(p3) * 0.8f;
			yield return null;
		}
		shake.X = 6f;
		for (int i = 0; i < 10; i++)
		{
			shake.X = 0f - shake.X;
			yield return 0.01f;
		}
		shake = Vector2.Zero;
		for (float p3 = 0f; p3 < 1f; p3 += Engine.DeltaTime * 4f)
		{
			float num = Ease.CubeIn(p3);
			shake = new Vector2(0f, -160f * num);
			Scale = new Vector2(1f - p3, 1f + p3 * 0.25f);
			yield return null;
		}
		shake = Vector2.Zero;
		Scale = Vector2.One;
		AssistModeUnlockable = false;
		SaveData.Instance.UnlockedAreas++;
		wiggler.Start();
		yield return 1f;
		for (float p3 = 1f; p3 > 0f; p3 -= Engine.DeltaTime * 4f)
		{
			spotlightRadius = 128f + (1f - Ease.CubeOut(p3)) * 128f;
			spotlightAlpha = Ease.CubeOut(p3) * 0.8f;
			yield return null;
		}
		spotlightAlpha = 0f;
		onComplete?.Invoke();
	}

	public void HighlightUnlock(Action onComplete)
	{
		HideIcon = true;
		Add(new Coroutine(HighlightUnlockRoutine(onComplete)));
	}

	private IEnumerator HighlightUnlockRoutine(Action onComplete)
	{
		for (float p2 = 0f; p2 < 1f; p2 += Engine.DeltaTime * 2f)
		{
			spotlightRadius = 128f + (1f - Ease.CubeOut(p2)) * 128f;
			spotlightAlpha = Ease.CubeOut(p2) * 0.8f;
			yield return null;
		}
		Audio.Play("event:/ui/postgame/unlock_newchapter_icon");
		HideIcon = false;
		wiggler.Start();
		yield return 2f;
		for (float p2 = 1f; p2 > 0f; p2 -= Engine.DeltaTime * 2f)
		{
			spotlightRadius = 128f + (1f - Ease.CubeOut(p2)) * 128f;
			spotlightAlpha = Ease.CubeOut(p2) * 0.8f;
			yield return null;
		}
		spotlightAlpha = 0f;
		onComplete?.Invoke();
	}

	private void StartTween(float duration, Action<Tween> callback)
	{
		StopTween();
		Add(tween = Tween.Create(Tween.TweenMode.Oneshot, null, duration, start: true));
		tween.OnUpdate = callback;
		tween.OnComplete = delegate
		{
			tween = null;
		};
	}

	private void StopTween()
	{
		if (tween != null)
		{
			Remove(tween);
		}
		tween = null;
	}

	private void SetSelectedPercent(Vector2 from, float p)
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		OuiChapterPanel uI = (base.Scene as Overworld).GetUI<OuiChapterPanel>();
		Vector2 val = uI.OpenPosition + uI.IconOffset;
		SimpleCurve simpleCurve = new SimpleCurve(from, val, (from + val) / 2f + new Vector2(0f, 30f));
		float num = 1f + ((p < 0.5f) ? (p * 2f) : ((1f - p) * 2f));
		Scale.X = (float)Math.Cos(Ease.SineInOut(p) * ((float)Math.PI * 2f)) * num;
		Scale.Y = num;
		Position = simpleCurve.GetPoint(Ease.Invert(Ease.CubeInOut)(p));
		Rotation = Ease.UpDown(Ease.SineInOut(p)) * ((float)Math.PI / 180f) * 15f * (float)rotateDir;
		if (p <= 0f)
		{
			rotateDir = -1;
		}
		else if (p >= 1f)
		{
			rotateDir = 1;
		}
	}

	public override void Update()
	{
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		if (SaveData.Instance == null)
		{
			return;
		}
		sizeEase = Calc.Approach(sizeEase, (SaveData.Instance.LastArea.ID == Area) ? 1f : 0f, Engine.DeltaTime * 4f);
		if (SaveData.Instance.LastArea.ID == Area)
		{
			base.Depth = -50;
		}
		else
		{
			base.Depth = -45;
		}
		if (tween == null)
		{
			if (selected)
			{
				OuiChapterPanel uI = (base.Scene as Overworld).GetUI<OuiChapterPanel>();
				Position = ((!uI.EnteringChapter) ? uI.OpenPosition : uI.Position) + uI.IconOffset;
			}
			else if (!hidden)
			{
				Position = Calc.Approach(Position, IdlePosition, 2400f * Engine.DeltaTime);
			}
		}
		if (New && base.Scene.OnInterval(1.5f))
		{
			newWiggle.Start();
		}
		base.Update();
	}

	public override void Render()
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_019b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_0200: Unknown result type (might be due to invalid IL or missing references)
		//IL_020f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0214: Unknown result type (might be due to invalid IL or missing references)
		//IL_0223: Unknown result type (might be due to invalid IL or missing references)
		//IL_0228: Unknown result type (might be due to invalid IL or missing references)
		//IL_0232: Unknown result type (might be due to invalid IL or missing references)
		//IL_0237: Unknown result type (might be due to invalid IL or missing references)
		//IL_0241: Unknown result type (might be due to invalid IL or missing references)
		//IL_011a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_013a: Unknown result type (might be due to invalid IL or missing references)
		//IL_013f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0140: Unknown result type (might be due to invalid IL or missing references)
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_015d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_0167: Unknown result type (might be due to invalid IL or missing references)
		//IL_0177: Unknown result type (might be due to invalid IL or missing references)
		MTexture mTexture = front;
		Vector2 scale = Scale;
		int num = mTexture.Width;
		if (scale.X < 0f)
		{
			mTexture = back;
		}
		if (AssistModeUnlockable)
		{
			mTexture = GFX.Gui["areas/lock"];
			num -= 32;
		}
		if (!HideIcon)
		{
			scale *= (100f + 44f * Ease.CubeInOut(sizeEase)) / (float)num;
			if (SaveData.Instance != null && SaveData.Instance.Assists.MirrorMode)
			{
				scale.X = 0f - scale.X;
			}
			mTexture.DrawCentered(Position + shake, Color.White, scale, Rotation);
			if (New && SaveData.Instance != null && !SaveData.Instance.CheatMode && Area == SaveData.Instance.UnlockedAreas && !selected && tween == null && !AssistModeUnlockable && Celeste.PlayMode != Celeste.PlayModes.Event)
			{
				Vector2 val = Position + new Vector2((float)num * 0.25f, (float)(-mTexture.Height) * 0.25f);
				val += Vector2.UnitY * (0f - Math.Abs(newWiggle.Value * 30f));
				GFX.Gui["areas/new"].DrawCentered(val);
			}
		}
		if (spotlightAlpha > 0f)
		{
			HiresRenderer.EndRender();
			SpotlightWipe.DrawSpotlight(new Vector2(Position.X, IdlePosition.Y), spotlightRadius, Color.Black * spotlightAlpha);
			HiresRenderer.BeginRender();
		}
		else if (AssistModeUnlockable && SaveData.Instance.LastArea.ID == Area && !hidden)
		{
			ActiveFont.DrawOutline(Dialog.Clean("ASSIST_SKIP"), Position + new Vector2(0f, 100f), new Vector2(0.5f, 0f), Vector2.One * 0.7f, Color.White, 2f, Color.Black);
		}
	}
}
