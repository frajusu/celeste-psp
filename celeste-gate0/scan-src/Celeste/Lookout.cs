using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class Lookout : Entity
{
	private class Hud : Entity
	{
		public bool TrackMode;

		public float TrackPercent;

		public bool OnlyY;

		public float Easer;

		private float timerUp;

		private float timerDown;

		private float timerLeft;

		private float timerRight;

		private float multUp;

		private float multDown;

		private float multLeft;

		private float multRight;

		private float left;

		private float right;

		private float up;

		private float down;

		private Vector2 aim;

		private MTexture halfDot = GFX.Gui["dot"].GetSubtexture(0, 0, 64, 32);

		public Hud()
		{
			AddTag(Tags.HUD);
		}

		public override void Update()
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0011: Unknown result type (might be due to invalid IL or missing references)
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_0017: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0037: Unknown result type (might be due to invalid IL or missing references)
			//IL_0040: Unknown result type (might be due to invalid IL or missing references)
			//IL_0052: Unknown result type (might be due to invalid IL or missing references)
			//IL_005f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0068: Unknown result type (might be due to invalid IL or missing references)
			//IL_008f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0096: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
			//IL_0136: Unknown result type (might be due to invalid IL or missing references)
			//IL_0170: Unknown result type (might be due to invalid IL or missing references)
			//IL_01a7: Unknown result type (might be due to invalid IL or missing references)
			//IL_01dc: Unknown result type (might be due to invalid IL or missing references)
			//IL_01e1: Unknown result type (might be due to invalid IL or missing references)
			Level level = SceneAs<Level>();
			Vector2 position = level.Camera.Position;
			Rectangle bounds = level.Bounds;
			int num = 320;
			int num2 = 180;
			bool flag = base.Scene.CollideCheck<LookoutBlocker>(new Rectangle((int)(position.X - 8f), (int)position.Y, num, num2));
			bool flag2 = base.Scene.CollideCheck<LookoutBlocker>(new Rectangle((int)(position.X + 8f), (int)position.Y, num, num2));
			bool flag3 = (TrackMode && TrackPercent >= 1f) || base.Scene.CollideCheck<LookoutBlocker>(new Rectangle((int)position.X, (int)(position.Y - 8f), num, num2));
			bool flag4 = (TrackMode && TrackPercent <= 0f) || base.Scene.CollideCheck<LookoutBlocker>(new Rectangle((int)position.X, (int)(position.Y + 8f), num, num2));
			left = Calc.Approach(left, (!flag && position.X > (float)(bounds.Left + 2)) ? 1 : 0, Engine.DeltaTime * 8f);
			right = Calc.Approach(right, (!flag2 && position.X + (float)num < (float)(bounds.Right - 2)) ? 1 : 0, Engine.DeltaTime * 8f);
			up = Calc.Approach(up, (!flag3 && position.Y > (float)(bounds.Top + 2)) ? 1 : 0, Engine.DeltaTime * 8f);
			down = Calc.Approach(down, (!flag4 && position.Y + (float)num2 < (float)(bounds.Bottom - 2)) ? 1 : 0, Engine.DeltaTime * 8f);
			aim = Input.Aim.Value;
			if (aim.X < 0f)
			{
				multLeft = Calc.Approach(multLeft, 0f, Engine.DeltaTime * 2f);
				timerLeft += Engine.DeltaTime * 12f;
			}
			else
			{
				multLeft = Calc.Approach(multLeft, 1f, Engine.DeltaTime * 2f);
				timerLeft += Engine.DeltaTime * 6f;
			}
			if (aim.X > 0f)
			{
				multRight = Calc.Approach(multRight, 0f, Engine.DeltaTime * 2f);
				timerRight += Engine.DeltaTime * 12f;
			}
			else
			{
				multRight = Calc.Approach(multRight, 1f, Engine.DeltaTime * 2f);
				timerRight += Engine.DeltaTime * 6f;
			}
			if (aim.Y < 0f)
			{
				multUp = Calc.Approach(multUp, 0f, Engine.DeltaTime * 2f);
				timerUp += Engine.DeltaTime * 12f;
			}
			else
			{
				multUp = Calc.Approach(multUp, 1f, Engine.DeltaTime * 2f);
				timerUp += Engine.DeltaTime * 6f;
			}
			if (aim.Y > 0f)
			{
				multDown = Calc.Approach(multDown, 0f, Engine.DeltaTime * 2f);
				timerDown += Engine.DeltaTime * 12f;
			}
			else
			{
				multDown = Calc.Approach(multDown, 1f, Engine.DeltaTime * 2f);
				timerDown += Engine.DeltaTime * 6f;
			}
			base.Update();
		}

		public override void Render()
		{
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			//IL_0028: Unknown result type (might be due to invalid IL or missing references)
			//IL_0055: Unknown result type (might be due to invalid IL or missing references)
			//IL_005b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0060: Unknown result type (might be due to invalid IL or missing references)
			//IL_0076: Unknown result type (might be due to invalid IL or missing references)
			//IL_0097: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
			//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
			//IL_0166: Unknown result type (might be due to invalid IL or missing references)
			//IL_016b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0172: Unknown result type (might be due to invalid IL or missing references)
			//IL_01e3: Unknown result type (might be due to invalid IL or missing references)
			//IL_01e8: Unknown result type (might be due to invalid IL or missing references)
			//IL_01ef: Unknown result type (might be due to invalid IL or missing references)
			//IL_03ad: Unknown result type (might be due to invalid IL or missing references)
			//IL_03b3: Unknown result type (might be due to invalid IL or missing references)
			//IL_03ce: Unknown result type (might be due to invalid IL or missing references)
			//IL_03dd: Unknown result type (might be due to invalid IL or missing references)
			//IL_03e2: Unknown result type (might be due to invalid IL or missing references)
			//IL_03e8: Unknown result type (might be due to invalid IL or missing references)
			//IL_0407: Unknown result type (might be due to invalid IL or missing references)
			//IL_0416: Unknown result type (might be due to invalid IL or missing references)
			//IL_041b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0421: Unknown result type (might be due to invalid IL or missing references)
			//IL_0430: Unknown result type (might be due to invalid IL or missing references)
			//IL_045f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0464: Unknown result type (might be due to invalid IL or missing references)
			//IL_046a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0493: Unknown result type (might be due to invalid IL or missing references)
			//IL_0498: Unknown result type (might be due to invalid IL or missing references)
			//IL_049e: Unknown result type (might be due to invalid IL or missing references)
			//IL_02d7: Unknown result type (might be due to invalid IL or missing references)
			//IL_02dc: Unknown result type (might be due to invalid IL or missing references)
			//IL_02df: Unknown result type (might be due to invalid IL or missing references)
			//IL_0335: Unknown result type (might be due to invalid IL or missing references)
			//IL_033a: Unknown result type (might be due to invalid IL or missing references)
			//IL_033d: Unknown result type (might be due to invalid IL or missing references)
			Level level = base.Scene as Level;
			float num = Ease.CubeInOut(Easer);
			Color val = Color.White * num;
			int num2 = (int)(80f * num);
			int num3 = (int)(80f * num * 0.5625f);
			int num4 = 8;
			if (level.FrozenOrPaused || level.RetryPlayerCorpse != null)
			{
				val *= 0.25f;
			}
			Draw.Rect(num2, num3, 1920 - num2 * 2 - num4, num4, val);
			Draw.Rect(num2, num3 + num4, num4 + 2, 1080 - num3 * 2 - num4, val);
			Draw.Rect(1920 - num2 - num4 - 2, num3, num4 + 2, 1080 - num3 * 2 - num4, val);
			Draw.Rect(num2 + num4, 1080 - num3 - num4, 1920 - num2 * 2 - num4, num4, val);
			if (level.FrozenOrPaused || level.RetryPlayerCorpse != null)
			{
				return;
			}
			MTexture mTexture = GFX.Gui["towerarrow"];
			float num5 = (float)num3 * up - (float)(Math.Sin(timerUp) * 18.0 * (double)MathHelper.Lerp(0.5f, 1f, multUp)) - (1f - multUp) * 12f;
			mTexture.DrawCentered(new Vector2(960f, num5), val * up, 1f, (float)Math.PI / 2f);
			float num6 = 1080f - (float)num3 * down + (float)(Math.Sin(timerDown) * 18.0 * (double)MathHelper.Lerp(0.5f, 1f, multDown)) + (1f - multDown) * 12f;
			mTexture.DrawCentered(new Vector2(960f, num6), val * down, 1f, 4.712389f);
			if (!TrackMode && !OnlyY)
			{
				float num7 = left;
				float num8 = multLeft;
				float num9 = timerLeft;
				float num10 = right;
				float num11 = multRight;
				float num12 = timerRight;
				if (SaveData.Instance != null && SaveData.Instance.Assists.MirrorMode)
				{
					num7 = right;
					num8 = multRight;
					num9 = timerRight;
					num10 = left;
					num11 = multLeft;
					num12 = timerLeft;
				}
				float num13 = (float)num2 * num7 - (float)(Math.Sin(num9) * 18.0 * (double)MathHelper.Lerp(0.5f, 1f, num8)) - (1f - num8) * 12f;
				mTexture.DrawCentered(new Vector2(num13, 540f), val * num7);
				float num14 = 1920f - (float)num2 * num10 + (float)(Math.Sin(num12) * 18.0 * (double)MathHelper.Lerp(0.5f, 1f, num11)) + (1f - num11) * 12f;
				mTexture.DrawCentered(new Vector2(num14, 540f), val * num10, 1f, (float)Math.PI);
			}
			else if (TrackMode)
			{
				int num15 = 1080 - num3 * 2 - 128 - 64;
				int num16 = 1920 - num2 - 64;
				float num17 = (float)(1080 - num15) / 2f + 32f;
				Draw.Rect(num16 - 7, num17 + 7f, 14f, num15 - 14, Color.Black * num);
				halfDot.DrawJustified(new Vector2((float)num16, num17 + 7f), new Vector2(0.5f, 1f), Color.Black * num);
				halfDot.DrawJustified(new Vector2((float)num16, num17 + (float)num15 - 7f), new Vector2(0.5f, 1f), Color.Black * num, new Vector2(1f, -1f));
				GFX.Gui["lookout/cursor"].DrawCentered(new Vector2((float)num16, num17 + (1f - TrackPercent) * (float)num15), Color.White * num, 1f);
				GFX.Gui["lookout/summit"].DrawCentered(new Vector2((float)num16, num17 - 64f), Color.White * num, 0.65f);
			}
		}
	}

	private TalkComponent talk;

	private Hud hud;

	private Sprite sprite;

	private Tween lightTween;

	private bool interacting;

	private bool onlyY;

	private List<Vector2> nodes;

	private int node;

	private float nodePercent;

	private bool summit;

	private string animPrefix = "";

	public Lookout(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_012b: Unknown result type (might be due to invalid IL or missing references)
		base.Depth = -8500;
		Add(talk = new TalkComponent(new Rectangle(-24, -8, 48, 8), new Vector2(-0.5f, -20f), Interact));
		talk.PlayerMustBeFacing = false;
		summit = data.Bool("summit");
		onlyY = data.Bool("onlyY");
		base.Collider = new Hitbox(4f, 4f, -2f, -4f);
		VertexLight vertexLight = new VertexLight(new Vector2(-1f, -11f), Color.White, 0.8f, 16, 24);
		Add(vertexLight);
		lightTween = vertexLight.CreatePulseTween();
		Add(lightTween);
		Add(sprite = GFX.SpriteBank.Create("lookout"));
		sprite.OnFrameChange = delegate(string s)
		{
			switch (s)
			{
			case "idle":
			case "badeline_idle":
			case "nobackpack_idle":
				if (sprite.CurrentAnimationFrame == sprite.CurrentAnimationTotalFrames - 1)
				{
					lightTween.Start();
				}
				break;
			}
		};
		Vector2[] array = data.NodesOffset(offset);
		if (array != null && array.Length != 0)
		{
			nodes = new List<Vector2>(array);
		}
	}

	public override void Removed(Scene scene)
	{
		base.Removed(scene);
		if (interacting)
		{
			Player entity = scene.Tracker.GetEntity<Player>();
			if (entity != null)
			{
				entity.StateMachine.State = 0;
			}
		}
	}

	private void Interact(Player player)
	{
		if (player.DefaultSpriteMode == PlayerSpriteMode.MadelineAsBadeline || SaveData.Instance.Assists.PlayAsBadeline)
		{
			animPrefix = "badeline_";
		}
		else if (player.DefaultSpriteMode == PlayerSpriteMode.MadelineNoBackpack)
		{
			animPrefix = "nobackpack_";
		}
		else
		{
			animPrefix = "";
		}
		Coroutine coroutine = new Coroutine(LookRoutine(player));
		coroutine.RemoveOnComplete = true;
		Add(coroutine);
		interacting = true;
	}

	public void StopInteracting()
	{
		interacting = false;
		sprite.Play(animPrefix + "idle");
	}

	public override void Update()
	{
		base.Update();
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		if (entity != null)
		{
			sprite.Active = interacting || entity.StateMachine.State != 11;
			if (!sprite.Active)
			{
				sprite.SetAnimationFrame(0);
			}
		}
		if (talk != null && CollideCheck<Solid>())
		{
			Remove(talk);
			talk = null;
		}
	}

	private IEnumerator LookRoutine(Player player)
	{
		Level level = SceneAs<Level>();
		SandwichLava sandwichLava = base.Scene.Entities.FindFirst<SandwichLava>();
		if (sandwichLava != null)
		{
			sandwichLava.Waiting = true;
		}
		if (player.Holding != null)
		{
			player.Drop();
		}
		player.StateMachine.State = 11;
		yield return player.DummyWalkToExact((int)base.X, walkBackwards: false, 1f, cancelOnFall: true);
		if (Math.Abs(base.X - player.X) > 4f || player.Dead || !player.OnGround())
		{
			if (!player.Dead)
			{
				player.StateMachine.State = 0;
			}
			yield break;
		}
		Audio.Play("event:/game/general/lookout_use", Position);
		if (player.Facing == Facings.Right)
		{
			sprite.Play(animPrefix + "lookRight");
		}
		else
		{
			sprite.Play(animPrefix + "lookLeft");
		}
		PlayerSprite playerSprite = player.Sprite;
		PlayerHair hair = player.Hair;
		bool visible = false;
		hair.Visible = false;
		playerSprite.Visible = visible;
		yield return 0.2f;
		base.Scene.Add(hud = new Hud());
		hud.TrackMode = nodes != null;
		hud.OnlyY = onlyY;
		nodePercent = 0f;
		node = 0;
		Audio.Play("event:/ui/game/lookout_on");
		while ((hud.Easer = Calc.Approach(hud.Easer, 1f, Engine.DeltaTime * 3f)) < 1f)
		{
			level.ScreenPadding = (int)(Ease.CubeInOut(hud.Easer) * 16f);
			yield return null;
		}
		float accel = 800f;
		float maxspd = 240f;
		Vector2 cam = level.Camera.Position;
		Vector2 speed = Vector2.Zero;
		Vector2 lastDir = Vector2.Zero;
		Vector2 camStart = level.Camera.Position;
		Vector2 camStartCenter = camStart + new Vector2(160f, 90f);
		Vector2 val4;
		while (!Input.MenuCancel.Pressed && !Input.MenuConfirm.Pressed && !Input.Dash.Pressed && !Input.Jump.Pressed && interacting)
		{
			Vector2 value = Input.Aim.Value;
			if (onlyY)
			{
				value.X = 0f;
			}
			if (Math.Sign(value.X) != Math.Sign(lastDir.X) || Math.Sign(value.Y) != Math.Sign(lastDir.Y))
			{
				Audio.Play("event:/game/general/lookout_move", Position);
			}
			lastDir = value;
			if (sprite.CurrentAnimationID != "lookLeft" && sprite.CurrentAnimationID != "lookRight")
			{
				if (value.X == 0f)
				{
					if (value.Y == 0f)
					{
						sprite.Play(animPrefix + "looking");
					}
					else if (value.Y > 0f)
					{
						sprite.Play(animPrefix + "lookingDown");
					}
					else
					{
						sprite.Play(animPrefix + "lookingUp");
					}
				}
				else if (value.X > 0f)
				{
					if (value.Y == 0f)
					{
						sprite.Play(animPrefix + "lookingRight");
					}
					else if (value.Y > 0f)
					{
						sprite.Play(animPrefix + "lookingDownRight");
					}
					else
					{
						sprite.Play(animPrefix + "lookingUpRight");
					}
				}
				else if (value.X < 0f)
				{
					if (value.Y == 0f)
					{
						sprite.Play(animPrefix + "lookingLeft");
					}
					else if (value.Y > 0f)
					{
						sprite.Play(animPrefix + "lookingDownLeft");
					}
					else
					{
						sprite.Play(animPrefix + "lookingUpLeft");
					}
				}
			}
			Vector2 val;
			List<Entity> entities;
			Rectangle bounds;
			if (nodes == null)
			{
				speed += accel * value * Engine.DeltaTime;
				if (value.X == 0f)
				{
					speed.X = Calc.Approach(speed.X, 0f, accel * 2f * Engine.DeltaTime);
				}
				if (value.Y == 0f)
				{
					speed.Y = Calc.Approach(speed.Y, 0f, accel * 2f * Engine.DeltaTime);
				}
				if (speed.Length() > maxspd)
				{
					speed = speed.SafeNormalize(maxspd);
				}
				val = cam;
				entities = base.Scene.Tracker.GetEntities<LookoutBlocker>();
				cam.X += speed.X * Engine.DeltaTime;
				float x = cam.X;
				bounds = level.Bounds;
				if (!(x < (float)bounds.Left))
				{
					float num = cam.X + 320f;
					bounds = level.Bounds;
					if (!(num > (float)bounds.Right))
					{
						goto IL_06d4;
					}
				}
				speed.X = 0f;
				goto IL_06d4;
			}
			Vector2 val2 = ((node <= 0) ? camStartCenter : nodes[node - 1]);
			Vector2 val3 = nodes[node];
			val4 = val2 - val3;
			float num2 = val4.Length();
			(val3 - val2).SafeNormalize();
			if (nodePercent < 0.25f && node > 0)
			{
				Vector2 begin = Vector2.Lerp((node <= 1) ? camStartCenter : nodes[node - 2], val2, 0.75f);
				Vector2 end = Vector2.Lerp(val2, val3, 0.25f);
				SimpleCurve simpleCurve = new SimpleCurve(begin, end, val2);
				level.Camera.Position = simpleCurve.GetPoint(0.5f + nodePercent / 0.25f * 0.5f);
			}
			else if (nodePercent > 0.75f && node < nodes.Count - 1)
			{
				Vector2 val5 = nodes[node + 1];
				Vector2 begin2 = Vector2.Lerp(val2, val3, 0.75f);
				Vector2 end2 = Vector2.Lerp(val3, val5, 0.25f);
				SimpleCurve simpleCurve2 = new SimpleCurve(begin2, end2, val3);
				level.Camera.Position = simpleCurve2.GetPoint((nodePercent - 0.75f) / 0.25f * 0.5f);
			}
			else
			{
				level.Camera.Position = Vector2.Lerp(val2, val3, nodePercent);
			}
			Camera camera = level.Camera;
			camera.Position += new Vector2(-160f, -90f);
			nodePercent -= value.Y * (maxspd / num2) * Engine.DeltaTime;
			if (nodePercent < 0f)
			{
				if (node > 0)
				{
					node--;
					nodePercent = 1f;
				}
				else
				{
					nodePercent = 0f;
				}
			}
			else if (nodePercent > 1f)
			{
				if (node < nodes.Count - 1)
				{
					node++;
					nodePercent = 0f;
				}
				else
				{
					nodePercent = 1f;
					if (summit)
					{
						break;
					}
				}
			}
			float num3 = 0f;
			float num4 = 0f;
			for (int i = 0; i < nodes.Count; i++)
			{
				val4 = ((i == 0) ? camStartCenter : nodes[i - 1]) - nodes[i];
				float num5 = val4.Length();
				num4 += num5;
				if (i < node)
				{
					num3 += num5;
				}
				else if (i == node)
				{
					num3 += num5 * nodePercent;
				}
			}
			hud.TrackPercent = num3 / num4;
			goto IL_0c94;
			IL_06d4:
			float x2 = cam.X;
			bounds = level.Bounds;
			float min = bounds.Left;
			bounds = level.Bounds;
			cam.X = Calc.Clamp(x2, min, bounds.Right - 320);
			foreach (Entity item in entities)
			{
				if (cam.X + 320f > item.Left && cam.Y + 180f > item.Top && cam.X < item.Right && cam.Y < item.Bottom)
				{
					cam.X = val.X;
					speed.X = 0f;
				}
			}
			cam.Y += speed.Y * Engine.DeltaTime;
			float y = cam.Y;
			bounds = level.Bounds;
			if (!(y < (float)bounds.Top))
			{
				float num6 = cam.Y + 180f;
				bounds = level.Bounds;
				if (!(num6 > (float)bounds.Bottom))
				{
					goto IL_084a;
				}
			}
			speed.Y = 0f;
			goto IL_084a;
			IL_0c94:
			yield return null;
			continue;
			IL_084a:
			float y2 = cam.Y;
			bounds = level.Bounds;
			float min2 = bounds.Top;
			bounds = level.Bounds;
			cam.Y = Calc.Clamp(y2, min2, bounds.Bottom - 180);
			foreach (Entity item2 in entities)
			{
				if (cam.X + 320f > item2.Left && cam.Y + 180f > item2.Top && cam.X < item2.Right && cam.Y < item2.Bottom)
				{
					cam.Y = val.Y;
					speed.Y = 0f;
				}
			}
			level.Camera.Position = cam;
			goto IL_0c94;
		}
		PlayerSprite playerSprite2 = player.Sprite;
		PlayerHair hair2 = player.Hair;
		visible = true;
		hair2.Visible = true;
		playerSprite2.Visible = visible;
		sprite.Play(animPrefix + "idle");
		Audio.Play("event:/ui/game/lookout_off");
		while ((hud.Easer = Calc.Approach(hud.Easer, 0f, Engine.DeltaTime * 3f)) > 0f)
		{
			level.ScreenPadding = (int)(Ease.CubeInOut(hud.Easer) * 16f);
			yield return null;
		}
		bool atSummitTop = summit && node >= nodes.Count - 1 && nodePercent >= 0.95f;
		if (atSummitTop)
		{
			yield return 0.5f;
			float duration2 = 3f;
			float approach2 = 0f;
			Coroutine component = new Coroutine(level.ZoomTo(new Vector2(160f, 90f), 2f, duration2));
			Add(component);
			while (!Input.MenuCancel.Pressed && !Input.MenuConfirm.Pressed && !Input.Dash.Pressed && !Input.Jump.Pressed && interacting)
			{
				approach2 = Calc.Approach(approach2, 1f, Engine.DeltaTime / duration2);
				Audio.SetMusicParam("escape", approach2);
				yield return null;
			}
		}
		val4 = camStart - level.Camera.Position;
		if (val4.Length() > 600f)
		{
			Vector2 was = level.Camera.Position;
			Vector2 direction = (was - camStart).SafeNormalize();
			float approach2 = (atSummitTop ? 1f : 0.5f);
			new FadeWipe(base.Scene, wipeIn: false).Duration = approach2;
			for (float duration2 = 0f; duration2 < 1f; duration2 += Engine.DeltaTime / approach2)
			{
				level.Camera.Position = was - direction * MathHelper.Lerp(0f, 64f, Ease.CubeIn(duration2));
				yield return null;
			}
			level.Camera.Position = camStart + direction * 32f;
			new FadeWipe(base.Scene, wipeIn: true);
		}
		Audio.SetMusicParam("escape", 0f);
		level.ScreenPadding = 0f;
		level.ZoomSnap(Vector2.Zero, 1f);
		base.Scene.Remove(hud);
		interacting = false;
		player.StateMachine.State = 0;
		yield return null;
	}
}
