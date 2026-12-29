using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class NPC05_Badeline : NPC
{
	public const string FirstLevel = "c-00";

	public const string SecondLevel = "c-01";

	public const string ThirdLevel = "c-01b";

	private BadelineDummy shadow;

	private Vector2[] nodes;

	private Rectangle levelBounds;

	private SoundSource moveSfx;

	public NPC05_Badeline(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		nodes = data.NodesOffset(offset);
		Add(moveSfx = new SoundSource());
		Add(new TransitionListener
		{
			OnOut = delegate(float f)
			{
				//IL_003a: Unknown result type (might be due to invalid IL or missing references)
				//IL_004f: Unknown result type (might be due to invalid IL or missing references)
				//IL_0054: Unknown result type (might be due to invalid IL or missing references)
				if (shadow != null)
				{
					shadow.Hair.Alpha = 1f - Math.Min(1f, f * 2f);
					shadow.Sprite.Color = Color.White * shadow.Hair.Alpha;
					shadow.Light.Alpha = shadow.Hair.Alpha;
				}
			}
		});
	}

	public override void Awake(Scene scene)
	{
		//IL_0134: Unknown result type (might be due to invalid IL or missing references)
		//IL_0139: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		if (base.Session.Level.Equals("c-00"))
		{
			if (!base.Session.GetLevelFlag("c-01"))
			{
				scene.Add(shadow = new BadelineDummy(Position));
				shadow.Depth = -1000000;
				Add(new Coroutine(FirstScene()));
			}
			else
			{
				RemoveSelf();
			}
		}
		else if (base.Session.Level.Equals("c-01"))
		{
			if (!base.Session.GetLevelFlag("c-01b"))
			{
				int i;
				for (i = 0; i < 4 && base.Session.GetFlag(CS05_Badeline.GetFlag(i)); i++)
				{
				}
				if (i >= 4)
				{
					RemoveSelf();
				}
				else
				{
					Vector2 position = Position;
					if (i > 0)
					{
						position = nodes[i - 1];
					}
					scene.Add(shadow = new BadelineDummy(position));
					shadow.Depth = -1000000;
					Add(new Coroutine(SecondScene(i)));
				}
			}
			else
			{
				RemoveSelf();
			}
		}
		levelBounds = (scene as Level).Bounds;
	}

	private IEnumerator FirstScene()
	{
		shadow.Sprite.Scale.X = -1f;
		shadow.FloatSpeed = 150f;
		bool playerHasFallen = false;
		bool startedMusic = false;
		Player player;
		Rectangle bounds;
		while (true)
		{
			player = base.Scene.Tracker.GetEntity<Player>();
			if (player != null)
			{
				float y = player.Y;
				bounds = Level.Bounds;
				if (y > (float)(bounds.Top + 180) && !player.OnGround() && !playerHasFallen)
				{
					player.StateMachine.State = 20;
					playerHasFallen = true;
				}
			}
			if (player != null && playerHasFallen && !startedMusic && player.OnGround())
			{
				Level.Session.Audio.Music.Event = "event:/music/lvl5/middle_temple";
				Level.Session.Audio.Apply();
				startedMusic = true;
			}
			if (player != null && player.X > base.X - 64f && player.Y > base.Y - 32f)
			{
				break;
			}
			yield return null;
		}
		MoveToNode(0, chatMove: false);
		while (true)
		{
			float x = shadow.X;
			bounds = Level.Bounds;
			if (!(x < (float)(bounds.Right + 8)))
			{
				break;
			}
			yield return null;
			if (player.X > shadow.X - 24f)
			{
				shadow.X = player.X + 24f;
			}
		}
		base.Scene.Remove(shadow);
		RemoveSelf();
	}

	private IEnumerator SecondScene(int startIndex)
	{
		shadow.Sprite.Scale.X = -1f;
		shadow.FloatSpeed = 300f;
		shadow.FloatAccel = 400f;
		yield return 0.1f;
		int index = startIndex;
		while (index < nodes.Length)
		{
			Player player = base.Scene.Tracker.GetEntity<Player>();
			while (true)
			{
				if (player != null)
				{
					Vector2 val = player.Position - shadow.Position;
					if (!(val.Length() > 70f))
					{
						break;
					}
				}
				yield return null;
			}
			if (index < 4 && !base.Session.GetFlag(CS05_Badeline.GetFlag(index)))
			{
				CS05_Badeline cutscene = new CS05_Badeline(player, this, shadow, index);
				base.Scene.Add(cutscene);
				yield return null;
				while (cutscene.Scene != null)
				{
					yield return null;
				}
				index++;
			}
		}
		base.Tag |= Tags.TransitionUpdate;
		shadow.Tag |= Tags.TransitionUpdate;
		base.Scene.Remove(shadow);
		RemoveSelf();
	}

	public void MoveToNode(int index, bool chatMove = true)
	{
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		if (chatMove)
		{
			moveSfx.Play("event:/char/badeline/temple_move_chats");
		}
		else
		{
			SoundEmitter.Play("event:/char/badeline/temple_move_first", this);
		}
		Vector2 start = shadow.Position;
		Vector2 end = nodes[index];
		Tween tween = Tween.Create(Tween.TweenMode.Oneshot, Ease.CubeInOut, 0.5f, start: true);
		tween.OnUpdate = delegate(Tween t)
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_005f: Unknown result type (might be due to invalid IL or missing references)
			//IL_006e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0073: Unknown result type (might be due to invalid IL or missing references)
			//IL_0078: Unknown result type (might be due to invalid IL or missing references)
			//IL_0082: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
			shadow.Position = Vector2.Lerp(start, end, t.Eased);
			if (base.Scene.OnInterval(0.03f))
			{
				SceneAs<Level>().ParticlesFG.Emit(BadelineOldsite.P_Vanish, 2, shadow.Position + new Vector2(0f, -6f), Vector2.One * 2f);
			}
			if (t.Eased >= 0.1f && t.Eased <= 0.9f && base.Scene.OnInterval(0.05f))
			{
				TrailManager.Add(shadow, Color.Red, 0.5f);
			}
		};
		Add(tween);
	}

	public void SnapToNode(int index)
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		shadow.Position = nodes[index];
	}
}
