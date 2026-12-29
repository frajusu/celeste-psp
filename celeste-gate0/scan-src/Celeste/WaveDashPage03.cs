using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class WaveDashPage03 : WaveDashPage
{
	private string title;

	private string titleDisplayed;

	private MTexture clipArt;

	private float clipArtEase;

	private FancyText.Text infoText;

	private AreaCompleteTitle easyText;

	public WaveDashPage03()
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		Transition = Transitions.Blocky;
		ClearColor = Calc.HexToColor("d9ead3");
		title = Dialog.Clean("WAVEDASH_PAGE3_TITLE");
		titleDisplayed = "";
	}

	public override void Added(WaveDashPresentation presentation)
	{
		base.Added(presentation);
		clipArt = presentation.Gfx["moveset"];
	}

	public override IEnumerator Routine()
	{
		while (titleDisplayed.Length < title.Length)
		{
			titleDisplayed += title[titleDisplayed.Length];
			yield return 0.05f;
		}
		yield return PressButton();
		Audio.Play("event:/new_content/game/10_farewell/ppt_wavedash_whoosh");
		while (clipArtEase < 1f)
		{
			clipArtEase = Calc.Approach(clipArtEase, 1f, Engine.DeltaTime);
			yield return null;
		}
		yield return 0.25f;
		infoText = FancyText.Parse(Dialog.Get("WAVEDASH_PAGE3_INFO"), base.Width - 240, 32, 1f, Color.Black * 0.7f);
		yield return PressButton();
		Audio.Play("event:/new_content/game/10_farewell/ppt_its_easy");
		easyText = new AreaCompleteTitle(new Vector2((float)base.Width / 2f, (float)(base.Height - 150)), Dialog.Clean("WAVEDASH_PAGE3_EASY"), 2f, rainbow: true);
		yield return 1f;
	}

	public override void Update()
	{
		if (easyText != null)
		{
			easyText.Update();
		}
	}

	public override void Render()
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0108: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		ActiveFont.DrawOutline(titleDisplayed, new Vector2(128f, 100f), Vector2.Zero, Vector2.One * 1.5f, Color.White, 2f, Color.Black);
		if (clipArtEase > 0f)
		{
			Vector2 scale = Vector2.One * (1f + (1f - clipArtEase) * 3f) * 0.8f;
			float rotation = (1f - clipArtEase) * 8f;
			Color color = Color.White * clipArtEase;
			clipArt.DrawCentered(new Vector2((float)base.Width / 2f, (float)base.Height / 2f - 90f), color, scale, rotation);
		}
		if (infoText != null)
		{
			infoText.Draw(new Vector2((float)base.Width / 2f, (float)(base.Height - 350)), new Vector2(0.5f, 0f), Vector2.One, 1f);
		}
		if (easyText != null)
		{
			easyText.Render();
		}
	}
}
