using System.Collections;
using System.Collections.Generic;
using FMOD.Studio;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class CS10_HubIntro : CutsceneEntity
{
	private class Bird : Entity
	{
		private Sprite sprite;

		public EventInstance sfx;

		public Bird(Vector2 position)
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			Position = position;
			base.Depth = -8500;
			Add(sprite = GFX.SpriteBank.Create("bird"));
			sprite.Play("hover");
			sprite.OnFrameChange = delegate
			{
				BirdNPC.FlapSfxCheck(sprite);
			};
		}

		public IEnumerator IdleRoutine()
		{
			yield return 0.5f;
		}

		public IEnumerator FlyAwayRoutine()
		{
			Level level = base.Scene as Level;
			sfx = Audio.Play("event:/new_content/game/10_farewell/bird_fly_uptonext", Position);
			sprite.Play("flyup");
			float spd = -32f;
			while (true)
			{
				float y = base.Y;
				Rectangle bounds = level.Bounds;
				if (y > (float)(bounds.Top - 32))
				{
					spd -= 400f * Engine.DeltaTime;
					base.Y += spd * Engine.DeltaTime;
					yield return null;
					continue;
				}
				break;
			}
		}
	}

	public const string Flag = "hub_intro";

	public const float BirdOffset = 190f;

	private Player player;

	private List<LockBlock> locks;

	private Booster booster;

	private Bird bird;

	private Vector2 spawn;

	private List<EventInstance> sfxs = new List<EventInstance>();

	public CS10_HubIntro(Scene scene, Player player)
	{
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		this.player = player;
		spawn = (scene as Level).GetSpawnPoint(player.Position);
		locks = scene.Entities.FindAll<LockBlock>();
		locks.Sort((LockBlock a, LockBlock b) => (int)(a.Y - b.Y));
		foreach (LockBlock @lock in locks)
		{
			@lock.Visible = false;
		}
		booster = scene.Entities.FindFirst<Booster>();
		if (booster != null)
		{
			booster.Visible = false;
		}
	}

	public override void OnBegin(Level level)
	{
		Add(new Coroutine(Cutscene(level)));
	}

	private IEnumerator Cutscene(Level level)
	{
		if (player.Holding != null)
		{
			player.Throw();
		}
		player.StateMachine.State = 11;
		player.ForceCameraUpdate = true;
		while (!player.OnGround())
		{
			yield return null;
		}
		player.ForceCameraUpdate = false;
		yield return 0.1f;
		player.DummyAutoAnimate = false;
		player.Sprite.Play("lookUp");
		yield return 0.25f;
		CS10_HubIntro cS10_HubIntro = this;
		float x = spawn.X;
		Rectangle bounds = level.Bounds;
		level.Add(cS10_HubIntro.bird = new Bird(new Vector2(x, (float)bounds.Top + 190f)));
		Audio.Play("event:/new_content/game/10_farewell/bird_camera_pan_up");
		float num = spawn.X - 160f;
		bounds = level.Bounds;
		yield return CutsceneEntity.CameraTo(new Vector2(num, (float)bounds.Top + 190f - 90f), 2f, Ease.CubeInOut);
		yield return bird.IdleRoutine();
		CS10_HubIntro cS10_HubIntro2 = this;
		float x2 = level.Camera.X;
		bounds = level.Bounds;
		cS10_HubIntro2.Add(new Coroutine(CutsceneEntity.CameraTo(new Vector2(x2, (float)bounds.Top), 0.8f, Ease.CubeInOut, 0.1f)));
		Input.Rumble(RumbleStrength.Light, RumbleLength.Long);
		yield return bird.FlyAwayRoutine();
		bird.RemoveSelf();
		bird = null;
		yield return 0.5f;
		float duration = 6f;
		string sfx = "event:/new_content/game/10_farewell/locked_door_appear_1".Substring(0, "event:/new_content/game/10_farewell/locked_door_appear_1".Length - 1);
		int doorIndex = 1;
		CS10_HubIntro cS10_HubIntro3 = this;
		float x3 = level.Camera.X;
		bounds = level.Bounds;
		cS10_HubIntro3.Add(new Coroutine(CutsceneEntity.CameraTo(new Vector2(x3, (float)(bounds.Bottom - 180)), duration, Ease.SineInOut)));
		Add(new Coroutine(Level.ZoomTo(new Vector2(160f, 90f), 1.5f, duration)));
		for (float t = 0f; t < duration; t += Engine.DeltaTime)
		{
			foreach (LockBlock @lock in locks)
			{
				if (!@lock.Visible && level.Camera.Y + 90f > @lock.Y - 20f)
				{
					sfxs.Add(Audio.Play(sfx + doorIndex, @lock.Center));
					@lock.Appear();
					Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
					doorIndex++;
				}
			}
			yield return null;
		}
		yield return 0.5f;
		if (booster != null)
		{
			Input.Rumble(RumbleStrength.Light, RumbleLength.Medium);
			booster.Appear();
		}
		yield return 0.3f;
		yield return Level.ZoomBack(0.3f);
		EndCutscene(level);
	}

	public override void OnEnd(Level level)
	{
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		if (WasSkipped)
		{
			foreach (EventInstance sfx in sfxs)
			{
				Audio.Stop(sfx);
			}
			if (bird != null)
			{
				Audio.Stop(bird.sfx);
			}
		}
		foreach (LockBlock @lock in locks)
		{
			@lock.Visible = true;
		}
		if (booster != null)
		{
			booster.Visible = true;
		}
		if (bird != null)
		{
			bird.RemoveSelf();
		}
		if (WasSkipped)
		{
			player.Position = spawn;
		}
		player.Speed = Vector2.Zero;
		player.DummyAutoAnimate = true;
		player.ForceCameraUpdate = false;
		player.StateMachine.State = 0;
		Camera camera = level.Camera;
		Rectangle bounds = level.Bounds;
		camera.Y = bounds.Bottom - 180;
		level.Session.SetFlag("hub_intro");
		level.ResetZoom();
	}
}
