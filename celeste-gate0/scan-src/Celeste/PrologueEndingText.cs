using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class PrologueEndingText : Entity
{
	private FancyText.Text text;

	public PrologueEndingText(bool instant)
	{
		base.Tag = Tags.HUD;
		text = FancyText.Parse(Dialog.Clean("CH0_END"), 960, 4, 0f);
		Add(new Coroutine(Routine(instant)));
	}

	private IEnumerator Routine(bool instant)
	{
		if (!instant)
		{
			yield return 4f;
		}
		for (int i = 0; i < text.Count; i++)
		{
			if (text[i] is FancyText.Char c)
			{
				while ((c.Fade += Engine.DeltaTime * 20f) < 1f)
				{
					yield return null;
				}
				c.Fade = 1f;
			}
		}
	}

	public override void Render()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		text.Draw(Position, new Vector2(0.5f, 0.5f), Vector2.One, 1f);
	}
}
