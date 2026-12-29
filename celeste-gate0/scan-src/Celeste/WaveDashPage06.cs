using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class WaveDashPage06 : WaveDashPage
{
	private AreaCompleteTitle title;

	public WaveDashPage06()
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		Transition = Transitions.Rotate3D;
		ClearColor = Calc.HexToColor("d9d2e9");
	}

	public override IEnumerator Routine()
	{
		yield return 1f;
		Audio.Play("event:/new_content/game/10_farewell/ppt_happy_wavedashing");
		title = new AreaCompleteTitle(new Vector2((float)base.Width / 2f, 150f), Dialog.Clean("WAVEDASH_PAGE6_TITLE"), 2f, rainbow: true);
		yield return 1.5f;
	}

	public override void Update()
	{
		if (title != null)
		{
			title.Update();
		}
	}

	public override void Render()
	{
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		Presentation.Gfx["Bird Clip Art"].DrawCentered(new Vector2((float)base.Width, (float)base.Height) / 2f, Color.White, 1.5f);
		if (title != null)
		{
			title.Render();
		}
	}
}
