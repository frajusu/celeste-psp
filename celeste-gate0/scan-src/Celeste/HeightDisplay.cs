using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class HeightDisplay : Entity
{
	private int index;

	private string text = "";

	private string leftText = "";

	private string rightText = "";

	private float leftSize;

	private float rightSize;

	private float numberSize;

	private Vector2 size;

	private int height;

	private float approach;

	private float ease;

	private float pulse;

	private string spawnedLevel;

	private bool setAudioProgression;

	private bool easingCamera = true;

	private bool drawText
	{
		get
		{
			if (index >= 0 && ease > 0f)
			{
				return !string.IsNullOrEmpty(text);
			}
			return false;
		}
	}

	public HeightDisplay(int index)
	{
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		//IL_012b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_015c: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = (int)Tags.HUD | (int)Tags.Persistent;
		this.index = index;
		string name = "CH7_HEIGHT_" + ((index < 0) ? "START" : index.ToString());
		if (index >= 0 && Dialog.Has(name))
		{
			text = Dialog.Get(name);
			text = text.ToUpper();
			height = (index + 1) * 500;
			approach = index * 500;
			int num = text.IndexOf("{X}");
			leftText = text.Substring(0, num);
			leftSize = ActiveFont.Measure(leftText).X;
			rightText = text.Substring(num + 3);
			numberSize = ActiveFont.Measure(height.ToString()).X;
			rightSize = ActiveFont.Measure(rightText).X;
			size = ActiveFont.Measure(leftText + height + rightText);
		}
		Add(new Coroutine(Routine()));
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		spawnedLevel = (scene as Level).Session.Level;
	}

	private IEnumerator Routine()
	{
		Player player;
		while (true)
		{
			player = base.Scene.Tracker.GetEntity<Player>();
			if (player != null && (base.Scene as Level).Session.Level != spawnedLevel)
			{
				break;
			}
			yield return null;
		}
		StepAudioProgression();
		easingCamera = false;
		yield return 0.1f;
		Add(new Coroutine(CameraUp()));
		if (!string.IsNullOrEmpty(text) && index >= 0)
		{
			Audio.Play("event:/game/07_summit/altitude_count");
		}
		while ((ease += Engine.DeltaTime / 0.15f) < 1f)
		{
			yield return null;
		}
		while (approach < (float)height && !player.OnGround())
		{
			yield return null;
		}
		approach = height;
		pulse = 1f;
		while ((pulse -= Engine.DeltaTime * 4f) > 0f)
		{
			yield return null;
		}
		pulse = 0f;
		yield return 1f;
		while ((ease -= Engine.DeltaTime / 0.15f) > 0f)
		{
			yield return null;
		}
		RemoveSelf();
	}

	private IEnumerator CameraUp()
	{
		easingCamera = true;
		Level level = base.Scene as Level;
		for (float p = 0f; p < 1f; p += Engine.DeltaTime * 1.5f)
		{
			Camera camera = level.Camera;
			Rectangle bounds = level.Bounds;
			camera.Y = (float)(bounds.Bottom - 180) + 64f * (1f - Ease.CubeOut(p));
			yield return null;
		}
	}

	private void StepAudioProgression()
	{
		Session session = (base.Scene as Level).Session;
		if (!setAudioProgression && index >= 0 && session.Area.Mode == AreaMode.Normal)
		{
			setAudioProgression = true;
			int num = index + 1;
			if (num <= 5)
			{
				session.Audio.Music.Progress = num;
			}
			else
			{
				session.Audio.Music.Event = "event:/music/lvl7/final_ascent";
			}
			session.Audio.Apply();
		}
	}

	public override void Update()
	{
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_0108: Unknown result type (might be due to invalid IL or missing references)
		if (index >= 0 && ease > 0f)
		{
			if ((float)height - approach > 100f)
			{
				approach += 1000f * Engine.DeltaTime;
			}
			else if ((float)height - approach > 25f)
			{
				approach += 200f * Engine.DeltaTime;
			}
			else if ((float)height - approach > 5f)
			{
				approach += 50f * Engine.DeltaTime;
			}
			else if ((float)height - approach > 0f)
			{
				approach += 10f * Engine.DeltaTime;
			}
			else
			{
				approach = height;
			}
		}
		Level level = base.Scene as Level;
		if (!easingCamera)
		{
			Camera camera = level.Camera;
			Rectangle bounds = level.Bounds;
			camera.Y = bounds.Bottom - 180 + 64;
		}
		base.Update();
	}

	public override void Render()
	{
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00db: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_0119: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0132: Unknown result type (might be due to invalid IL or missing references)
		//IL_0134: Unknown result type (might be due to invalid IL or missing references)
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_0143: Unknown result type (might be due to invalid IL or missing references)
		//IL_0155: Unknown result type (might be due to invalid IL or missing references)
		//IL_015b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0160: Unknown result type (might be due to invalid IL or missing references)
		//IL_016f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0174: Unknown result type (might be due to invalid IL or missing references)
		//IL_0176: Unknown result type (might be due to invalid IL or missing references)
		//IL_018d: Unknown result type (might be due to invalid IL or missing references)
		//IL_018f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c8: Unknown result type (might be due to invalid IL or missing references)
		if (!base.Scene.Paused && drawText)
		{
			Vector2 val = new Vector2(1920f, 1080f) / 2f;
			float num = 1.2f + pulse * 0.2f;
			Vector2 val2 = size * num;
			float num2 = Ease.SineInOut(ease);
			Vector2 val3 = default(Vector2);
			val3 = new Vector2(1f, num2);
			Draw.Rect(val.X - (val2.X + 64f) * 0.5f * val3.X, val.Y - (val2.Y + 32f) * 0.5f * val3.Y, (val2.X + 64f) * val3.X, (val2.Y + 32f) * val3.Y, Color.Black);
			Vector2 val4 = val + new Vector2((0f - val2.X) * 0.5f, 0f);
			Vector2 scale = val3 * num;
			Color color = Color.White * num2;
			ActiveFont.Draw(leftText, val4, new Vector2(0f, 0.5f), scale, color);
			ActiveFont.Draw(rightText, val4 + Vector2.UnitX * (leftSize + numberSize) * num, new Vector2(0f, 0.5f), scale, color);
			ActiveFont.Draw(((int)approach).ToString(), val4 + Vector2.UnitX * (leftSize + numberSize * 0.5f) * num, new Vector2(0.5f, 0.5f), scale, color);
		}
	}

	public override void Removed(Scene scene)
	{
		StepAudioProgression();
		base.Removed(scene);
	}
}
