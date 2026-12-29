using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class CS08_EnterDoor : CutsceneEntity
{
	private Player player;

	private float targetX;

	public CS08_EnterDoor(Player player, float targetX)
	{
		this.player = player;
		this.targetX = targetX;
	}

	public override void OnBegin(Level level)
	{
		Add(new Coroutine(Cutscene(level)));
	}

	private IEnumerator Cutscene(Level level)
	{
		player.StateMachine.State = 11;
		Add(new Coroutine(player.DummyWalkToExact((int)targetX, walkBackwards: false, 0.7f)));
		Add(new Coroutine(level.ZoomTo(new Vector2(targetX - level.Camera.X, 90f), 2f, 2f)));
		FadeWipe fadeWipe = new FadeWipe(level, wipeIn: false);
		fadeWipe.Duration = 2f;
		yield return fadeWipe.Wait();
		EndCutscene(level);
	}

	public override void OnEnd(Level level)
	{
		level.OnEndOfFrame += delegate
		{
			//IL_004d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0052: Unknown result type (might be due to invalid IL or missing references)
			//IL_0061: Unknown result type (might be due to invalid IL or missing references)
			//IL_0066: Unknown result type (might be due to invalid IL or missing references)
			//IL_006f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0074: Unknown result type (might be due to invalid IL or missing references)
			level.Remove(player);
			level.UnloadLevel();
			level.Session.Level = "inside";
			Session session = level.Session;
			Level level2 = level;
			Rectangle bounds = level.Bounds;
			float num = bounds.Left;
			bounds = level.Bounds;
			session.RespawnPoint = level2.GetSpawnPoint(new Vector2(num, (float)bounds.Top));
			level.LoadLevel(Player.IntroTypes.None);
			level.Add(new CS08_Ending());
		};
	}
}
