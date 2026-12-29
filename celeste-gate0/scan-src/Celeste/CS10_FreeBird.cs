using System.Collections;
using Monocle;

namespace Celeste;

public class CS10_FreeBird : CutsceneEntity
{
	public override void OnBegin(Level level)
	{
		Add(new Coroutine(Cutscene(level)));
	}

	private IEnumerator Cutscene(Level level)
	{
		yield return Textbox.Say("CH9_FREE_BIRD");
		FadeWipe fadeWipe = new FadeWipe(level, wipeIn: false);
		fadeWipe.Duration = 3f;
		yield return fadeWipe.Duration;
		EndCutscene(level);
	}

	public override void OnEnd(Level level)
	{
		level.CompleteArea(spotlightWipe: false, skipScreenWipe: true);
	}
}
