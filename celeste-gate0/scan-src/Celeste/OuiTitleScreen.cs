using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class OuiTitleScreen : Oui
{
	public static readonly MountainCamera MountainTarget = new MountainCamera(new Vector3(0f, 12f, 24f), MountainRenderer.RotateLookAt);

	private const float TextY = 1000f;

	private const float TextOutY = 1200f;

	private const int ReflectionSliceSize = 4;

	private float alpha;

	private float fade;

	private string version = "v." + Celeste.Instance.Version;

	private bool hideConfirmButton;

	private Image logo;

	private MTexture title;

	private List<MTexture> reflections;

	private float textY;

	public OuiTitleScreen()
	{
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		logo = new Image(GFX.Gui["logo"]);
		logo.CenterOrigin();
		logo.Position = new Vector2(1920f, 1080f) / 2f;
		title = GFX.Gui["title"];
		reflections = new List<MTexture>();
		for (int num = title.Height - 4; num > 0; num -= 4)
		{
			reflections.Add(title.GetSubtexture(0, num, title.Width, 4));
		}
		if (Celeste.PlayMode != 0)
		{
			if ("".Length > 0)
			{
				version += "\n";
			}
			version = version + "\n" + Celeste.PlayMode.ToString() + " Build";
		}
		if (Settings.Instance.LaunchWithFMODLiveUpdate)
		{
			version += "\nFMOD Live Update Enabled";
		}
	}

	public override bool IsStart(Overworld overworld, Overworld.StartMode start)
	{
		if (start == Overworld.StartMode.Titlescreen)
		{
			overworld.ShowInputUI = false;
			overworld.Mountain.SnapCamera(-1, MountainTarget);
			textY = 1000f;
			alpha = 1f;
			fade = 1f;
			return true;
		}
		textY = 1200f;
		return false;
	}

	public override IEnumerator Enter(Oui from)
	{
		yield return null;
		base.Overworld.ShowInputUI = false;
		MountainCamera camera = base.Overworld.Mountain.Camera;
		Vector3 rotateLookAt = MountainRenderer.RotateLookAt;
		Vector3 val = (camera.Position - new Vector3(rotateLookAt.X, camera.Position.Y - 2f, rotateLookAt.Z)).SafeNormalize();
		MountainCamera transform = new MountainCamera(MountainRenderer.RotateLookAt + val * 20f, camera.Target);
		Add(new Coroutine(FadeBgTo(1f)));
		hideConfirmButton = false;
		Visible = true;
		base.Overworld.Mountain.EaseCamera(-1, transform, 2f, nearTarget: false);
		float start = textY;
		yield return 0.4f;
		Tween tween = Tween.Create(Tween.TweenMode.Oneshot, Ease.CubeInOut, 0.6f, start: true);
		tween.OnUpdate = delegate(Tween t)
		{
			alpha = t.Percent;
			textY = MathHelper.Lerp(start, 1000f, t.Eased);
		};
		Add(tween);
		yield return tween.Wait();
		base.Overworld.Mountain.SnapCamera(-1, MountainTarget);
	}

	public override IEnumerator Leave(Oui next)
	{
		base.Overworld.ShowInputUI = true;
		base.Overworld.Mountain.GotoRotationMode();
		float start = textY;
		Tween tween = Tween.Create(Tween.TweenMode.Oneshot, Ease.CubeInOut, 0.6f, start: true);
		tween.OnUpdate = delegate(Tween t)
		{
			alpha = 1f - t.Percent;
			textY = MathHelper.Lerp(start, 1200f, t.Eased);
		};
		Add(tween);
		yield return tween.Wait();
		yield return FadeBgTo(0f);
		Visible = false;
	}

	private IEnumerator FadeBgTo(float to)
	{
		while (fade != to)
		{
			yield return null;
			fade = Calc.Approach(fade, to, Engine.DeltaTime * 2f);
		}
	}

	public override void Update()
	{
		int gamepadIndex = -1;
		if (base.Selected && Input.AnyGamepadConfirmPressed(out gamepadIndex) && !hideConfirmButton)
		{
			Input.Gamepad = gamepadIndex;
			Audio.Play("event:/ui/main/title_firstinput");
			base.Overworld.Goto<OuiMainMenu>();
		}
		base.Update();
	}

	public override void Render()
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_010f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01da: Unknown result type (might be due to invalid IL or missing references)
		//IL_01df: Unknown result type (might be due to invalid IL or missing references)
		//IL_020f: Unknown result type (might be due to invalid IL or missing references)
		//IL_021b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0220: Unknown result type (might be due to invalid IL or missing references)
		//IL_0227: Unknown result type (might be due to invalid IL or missing references)
		//IL_0236: Unknown result type (might be due to invalid IL or missing references)
		//IL_023c: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(-10f, -10f, 1940f, 1100f, Color.Black * fade);
		if (!hideConfirmButton)
		{
			Input.GuiButton(Input.MenuConfirm).DrawJustified(new Vector2(1840f, textY), new Vector2(1f, 1f), Color.White * alpha, 1f);
		}
		ActiveFont.Draw(version, new Vector2(80f, textY), new Vector2(0f, 1f), Vector2.One * 0.5f, Color.DarkSlateBlue);
		if (alpha > 0f)
		{
			float num = MathHelper.Lerp(0.5f, 1f, Ease.SineOut(alpha));
			logo.Color = Color.White * alpha;
			logo.Scale = Vector2.One * num;
			logo.Render();
			float num2 = base.Scene.TimeActive * 3f;
			float num3 = 1f / (float)reflections.Count * ((float)Math.PI * 2f) * 2f;
			float num4 = (float)title.Width / logo.Width * num;
			// Port (PSP): the reflection is one flipped copy of the title with soft alpha.
			// The original draws ~75 four-pixel strips, each touching 6 pages of the paged Gui
			// atlas: ~450 texture switches per frame (the title dropped to 5 fps).
			Rectangle titleRect = title.ClipRect;
			Vector2 logoBottom = new Vector2(1920f, 1080f) / 2f + new Vector2(0f, logo.Height * 0.5f) * num4;
			Draw.SpriteBatch.Draw(title.Texture.Texture, logoBottom, (Rectangle?)titleRect, Color.White * (alpha * 0.35f), 0f, new Vector2((float)titleRect.Width * 0.5f, 0f), num4, (SpriteEffects)2, 0f);
		}
	}
}
