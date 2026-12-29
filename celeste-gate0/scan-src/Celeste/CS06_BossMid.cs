using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class CS06_BossMid : CutsceneEntity
{
	public const string Flag = "boss_mid";

	private Player player;

	public override void OnBegin(Level level)
	{
		Add(new Coroutine(Cutscene(level)));
	}

	private IEnumerator Cutscene(Level level)
	{
		while (player == null)
		{
			player = base.Scene.Tracker.GetEntity<Player>();
			yield return null;
		}
		player.StateMachine.State = 11;
		player.StateMachine.Locked = true;
		while (!player.OnGround())
		{
			yield return null;
		}
		yield return player.DummyWalkToExact((int)player.X + 20);
		yield return level.ZoomTo(new Vector2(80f, 110f), 2f, 0.5f);
		yield return Textbox.Say("ch6_boss_middle");
		yield return 0.1f;
		yield return level.ZoomBack(0.4f);
		EndCutscene(level);
	}

	public override void OnEnd(Level level)
	{
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		if (WasSkipped && player != null)
		{
			while (!player.OnGround())
			{
				float y = player.Y;
				Rectangle bounds = level.Bounds;
				if (!(y < (float)bounds.Bottom))
				{
					break;
				}
				player.Y++;
			}
		}
		if (player != null)
		{
			player.StateMachine.Locked = false;
			player.StateMachine.State = 0;
		}
		level.Entities.FindFirst<FinalBoss>()?.OnPlayer(null);
		level.Session.SetFlag("boss_mid");
	}
}
