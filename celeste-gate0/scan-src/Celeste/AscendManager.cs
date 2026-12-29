using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class AscendManager : Entity
{
	public class Streaks : Entity
	{
		private class Particle
		{
			public Vector2 Position;

			public float Speed;

			public int Index;

			public int Color;
		}

		private const float MinSpeed = 600f;

		private const float MaxSpeed = 2000f;

		public float Alpha = 1f;

		private Particle[] particles = new Particle[80];

		private List<MTexture> textures;

		private Color[] colors;

		private Color[] alphaColors;

		private AscendManager manager;

		public Streaks(AscendManager manager)
		{
			//IL_0039: Unknown result type (might be due to invalid IL or missing references)
			//IL_003e: Unknown result type (might be due to invalid IL or missing references)
			//IL_004a: Unknown result type (might be due to invalid IL or missing references)
			//IL_004f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0069: Unknown result type (might be due to invalid IL or missing references)
			//IL_006e: Unknown result type (might be due to invalid IL or missing references)
			//IL_007a: Unknown result type (might be due to invalid IL or missing references)
			//IL_007f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0143: Unknown result type (might be due to invalid IL or missing references)
			//IL_0148: Unknown result type (might be due to invalid IL or missing references)
			this.manager = manager;
			if (manager == null || !manager.Dark)
			{
				colors = (Color[])(object)new Color[2]
				{
					Color.White,
					Calc.HexToColor("e69ecb")
				};
			}
			else
			{
				colors = (Color[])(object)new Color[2]
				{
					Calc.HexToColor("041b44"),
					Calc.HexToColor("011230")
				};
			}
			base.Depth = 20;
			textures = GFX.Game.GetAtlasSubtextures("scenery/launch/slice");
			alphaColors = (Color[])(object)new Color[colors.Length];
			for (int i = 0; i < particles.Length; i++)
			{
				float num = 160f + Calc.Random.Range(24f, 144f) * (float)Calc.Random.Choose(-1, 1);
				float num2 = Calc.Random.NextFloat(436f);
				float speed = Calc.ClampedMap(Math.Abs(num - 160f), 0f, 160f, 0.25f) * Calc.Random.Range(600f, 2000f);
				particles[i] = new Particle
				{
					Position = new Vector2(num, num2),
					Speed = speed,
					Index = Calc.Random.Next(textures.Count),
					Color = Calc.Random.Next(colors.Length)
				};
			}
		}

		public override void Update()
		{
			base.Update();
			for (int i = 0; i < particles.Length; i++)
			{
				particles[i].Position.Y += particles[i].Speed * Engine.DeltaTime;
			}
		}

		public override void Render()
		{
			//IL_003c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0041: Unknown result type (might be due to invalid IL or missing references)
			//IL_0054: Unknown result type (might be due to invalid IL or missing references)
			//IL_005a: Unknown result type (might be due to invalid IL or missing references)
			//IL_005f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0082: Unknown result type (might be due to invalid IL or missing references)
			//IL_0087: Unknown result type (might be due to invalid IL or missing references)
			//IL_008b: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
			//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
			//IL_012b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0153: Unknown result type (might be due to invalid IL or missing references)
			//IL_0158: Unknown result type (might be due to invalid IL or missing references)
			//IL_0185: Unknown result type (might be due to invalid IL or missing references)
			//IL_018a: Unknown result type (might be due to invalid IL or missing references)
			//IL_018c: Unknown result type (might be due to invalid IL or missing references)
			//IL_018e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0190: Unknown result type (might be due to invalid IL or missing references)
			//IL_01a9: Unknown result type (might be due to invalid IL or missing references)
			//IL_01b5: Unknown result type (might be due to invalid IL or missing references)
			//IL_01d2: Unknown result type (might be due to invalid IL or missing references)
			//IL_01dc: Unknown result type (might be due to invalid IL or missing references)
			//IL_01ee: Unknown result type (might be due to invalid IL or missing references)
			//IL_020b: Unknown result type (might be due to invalid IL or missing references)
			float num = Ease.SineInOut(((manager != null) ? manager.fade : 1f) * Alpha);
			Vector2 position = (base.Scene as Level).Camera.Position;
			for (int i = 0; i < colors.Length; i++)
			{
				alphaColors[i] = colors[i] * num;
			}
			for (int j = 0; j < particles.Length; j++)
			{
				Vector2 position2 = particles[j].Position;
				position2.X = Mod(position2.X, 320f);
				position2.Y = -128f + Mod(position2.Y, 436f);
				position2 += position;
				Vector2 val = default(Vector2);
				val.X = Calc.ClampedMap(particles[j].Speed, 600f, 2000f, 1f, 0.25f);
				val.Y = Calc.ClampedMap(particles[j].Speed, 600f, 2000f, 1f, 2f);
				val *= Calc.ClampedMap(particles[j].Speed, 600f, 2000f, 1f, 4f);
				MTexture mTexture = textures[particles[j].Index];
				Color color = alphaColors[particles[j].Color];
				mTexture.DrawCentered(position2, color, val);
			}
			Draw.Rect(position.X - 10f, position.Y - 10f, 26f, 200f, alphaColors[0]);
			Draw.Rect(position.X + 320f - 16f, position.Y - 10f, 26f, 200f, alphaColors[0]);
		}
	}

	public class Clouds : Entity
	{
		private class Particle
		{
			public Vector2 Position;

			public float Speed;

			public int Index;
		}

		public float Alpha;

		private AscendManager manager;

		private List<MTexture> textures;

		private Particle[] particles = new Particle[10];

		private Color color;

		public Clouds(AscendManager manager)
		{
			//IL_002b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0030: Unknown result type (might be due to invalid IL or missing references)
			//IL_003d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0042: Unknown result type (might be due to invalid IL or missing references)
			//IL_0096: Unknown result type (might be due to invalid IL or missing references)
			//IL_009b: Unknown result type (might be due to invalid IL or missing references)
			this.manager = manager;
			if (manager == null || !manager.Dark)
			{
				color = Calc.HexToColor("b64a86");
			}
			else
			{
				color = Calc.HexToColor("082644");
			}
			base.Depth = -1000000;
			textures = GFX.Game.GetAtlasSubtextures("scenery/launch/cloud");
			for (int i = 0; i < particles.Length; i++)
			{
				particles[i] = new Particle
				{
					Position = new Vector2(Calc.Random.NextFloat(320f), Calc.Random.NextFloat(900f)),
					Speed = Calc.Random.Range(400, 800),
					Index = Calc.Random.Next(textures.Count)
				};
			}
		}

		public override void Update()
		{
			base.Update();
			for (int i = 0; i < particles.Length; i++)
			{
				particles[i].Position.Y += particles[i].Speed * Engine.DeltaTime;
			}
		}

		public override void Render()
		{
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			//IL_002e: Unknown result type (might be due to invalid IL or missing references)
			//IL_003f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0044: Unknown result type (might be due to invalid IL or missing references)
			//IL_0051: Unknown result type (might be due to invalid IL or missing references)
			//IL_0056: Unknown result type (might be due to invalid IL or missing references)
			//IL_005f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0076: Unknown result type (might be due to invalid IL or missing references)
			//IL_0078: Unknown result type (might be due to invalid IL or missing references)
			//IL_0079: Unknown result type (might be due to invalid IL or missing references)
			//IL_007e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0098: Unknown result type (might be due to invalid IL or missing references)
			//IL_009a: Unknown result type (might be due to invalid IL or missing references)
			float num = ((manager != null) ? manager.fade : 1f) * Alpha;
			Color val = color * num;
			Vector2 position = (base.Scene as Level).Camera.Position;
			for (int i = 0; i < particles.Length; i++)
			{
				Vector2 position2 = particles[i].Position;
				position2.Y = -360f + Mod(position2.Y, 900f);
				position2 += position;
				textures[particles[i].Index].DrawCentered(position2, val);
			}
		}
	}

	private class Fader : Entity
	{
		public float Fade;

		private AscendManager manager;

		public Fader(AscendManager manager)
		{
			this.manager = manager;
			base.Depth = -1000010;
		}

		public override void Render()
		{
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			//IL_002f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0059: Unknown result type (might be due to invalid IL or missing references)
			//IL_0052: Unknown result type (might be due to invalid IL or missing references)
			//IL_0064: Unknown result type (might be due to invalid IL or missing references)
			if (Fade > 0f)
			{
				Vector2 position = (base.Scene as Level).Camera.Position;
				Draw.Rect(position.X - 10f, position.Y - 10f, 340f, 200f, (manager.Dark ? Color.Black : Color.White) * Fade);
			}
		}
	}

	private const string BeginSwapFlag = "beginswap_";

	private const string BgSwapFlag = "bgswap_";

	public readonly bool Dark;

	public readonly bool Ch9Ending;

	private bool introLaunch;

	private int index;

	private string cutscene;

	private Level level;

	private float fade;

	private float scroll;

	private bool outTheTop;

	private Color background;

	private string ambience;

	public AscendManager(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.TransitionUpdate;
		base.Depth = 8900;
		index = data.Int("index");
		cutscene = data.Attr("cutscene");
		introLaunch = data.Bool("intro_launch");
		Dark = data.Bool("dark");
		Ch9Ending = cutscene.Equals("CH9_FREE_BIRD", StringComparison.InvariantCultureIgnoreCase);
		ambience = data.Attr("ambience");
		background = (Dark ? Color.Black : Calc.HexToColor("75a0ab"));
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		level = base.Scene as Level;
		Add(new Coroutine(Routine()));
	}

	private IEnumerator Routine()
	{
		Player player = base.Scene.Tracker.GetEntity<Player>();
		while (player == null || player.Y > base.Y)
		{
			player = base.Scene.Tracker.GetEntity<Player>();
			yield return null;
		}
		if (index == 9)
		{
			yield return 1.6f;
		}
		Streaks entity = new Streaks(this);
		base.Scene.Add(entity);
		if (!Dark)
		{
			Clouds entity2 = new Clouds(this);
			base.Scene.Add(entity2);
		}
		level.Session.SetFlag("beginswap_" + index);
		player.Sprite.Play("launch");
		player.Speed = Vector2.Zero;
		player.StateMachine.State = 11;
		player.DummyGravity = false;
		player.DummyAutoAnimate = false;
		if (!string.IsNullOrWhiteSpace(ambience))
		{
			if (ambience.Equals("null", StringComparison.InvariantCultureIgnoreCase))
			{
				Audio.SetAmbience(null);
			}
			else
			{
				Audio.SetAmbience(SFX.EventnameByHandle(ambience));
			}
		}
		if (introLaunch)
		{
			FadeSnapTo(1f);
			level.Camera.Position = player.Center + new Vector2(-160f, -90f);
			yield return 2.3f;
		}
		else
		{
			yield return FadeTo(1f, Dark ? 2f : 0.8f);
			if (Ch9Ending)
			{
				level.Add(new CS10_FreeBird());
				while (true)
				{
					yield return null;
				}
			}
			if (!string.IsNullOrEmpty(cutscene))
			{
				yield return 0.25f;
				CS07_Ascend cs = new CS07_Ascend(index, cutscene, Dark);
				level.Add(cs);
				yield return null;
				while (cs.Running)
				{
					yield return null;
				}
			}
			else
			{
				yield return 0.5f;
			}
		}
		level.CanRetry = false;
		player.Sprite.Play("launch");
		Audio.Play("event:/char/madeline/summit_flytonext", player.Position);
		yield return 0.25f;
		Vector2 from2 = player.Position;
		for (float p2 = 0f; p2 < 1f; p2 += Engine.DeltaTime / 1f)
		{
			player.Position = Vector2.Lerp(from2, from2 + new Vector2(0f, 60f), Ease.CubeInOut(p2)) + Calc.Random.ShakeVector();
			Input.Rumble(RumbleStrength.Light, RumbleLength.Short);
			yield return null;
		}
		Fader fader = new Fader(this);
		base.Scene.Add(fader);
		from2 = player.Position;
		Input.Rumble(RumbleStrength.Strong, RumbleLength.Medium);
		for (float p2 = 0f; p2 < 1f; p2 += Engine.DeltaTime / 0.5f)
		{
			float y = player.Y;
			player.Position = Vector2.Lerp(from2, from2 + new Vector2(0f, -160f), Ease.SineIn(p2));
			if (p2 == 0f || Calc.OnInterval(player.Y, y, 16f))
			{
				level.Add(Engine.Pooler.Create<SpeedRing>().Init(player.Center, Calc.Angle(new Vector2(0f, -1f)), Color.White));
			}
			if (p2 >= 0.5f)
			{
				fader.Fade = (p2 - 0.5f) * 2f;
			}
			else
			{
				fader.Fade = 0f;
			}
			yield return null;
		}
		level.CanRetry = true;
		outTheTop = true;
		Player player2 = player;
		Rectangle bounds = level.Bounds;
		player2.Y = bounds.Top;
		player.SummitLaunch(player.X);
		player.DummyGravity = true;
		player.DummyAutoAnimate = true;
		level.Session.SetFlag("bgswap_" + index);
		level.NextTransitionDuration = 0.05f;
		if (introLaunch)
		{
			level.Add(new HeightDisplay(-1));
		}
	}

	public override void Update()
	{
		scroll += Engine.DeltaTime * 240f;
		base.Update();
	}

	public override void Render()
	{
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(level.Camera.X - 10f, level.Camera.Y - 10f, 340f, 200f, background * fade);
	}

	public override void Removed(Scene scene)
	{
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		FadeSnapTo(0f);
		level.Session.SetFlag("bgswap_" + index, setTo: false);
		level.Session.SetFlag("beginswap_" + index, setTo: false);
		if (outTheTop)
		{
			ScreenWipe.WipeColor = (Dark ? Color.Black : Color.White);
			if (introLaunch)
			{
				new MountainWipe(base.Scene, wipeIn: true);
			}
			else if (index == 0)
			{
				AreaData.Get(1).DoScreenWipe(base.Scene, wipeIn: true);
			}
			else if (index == 1)
			{
				AreaData.Get(2).DoScreenWipe(base.Scene, wipeIn: true);
			}
			else if (index == 2)
			{
				AreaData.Get(3).DoScreenWipe(base.Scene, wipeIn: true);
			}
			else if (index == 3)
			{
				AreaData.Get(4).DoScreenWipe(base.Scene, wipeIn: true);
			}
			else if (index == 4)
			{
				AreaData.Get(5).DoScreenWipe(base.Scene, wipeIn: true);
			}
			else if (index == 5)
			{
				AreaData.Get(7).DoScreenWipe(base.Scene, wipeIn: true);
			}
			else if (index >= 9)
			{
				AreaData.Get(10).DoScreenWipe(base.Scene, wipeIn: true);
			}
			ScreenWipe.WipeColor = Color.Black;
		}
		base.Removed(scene);
	}

	private IEnumerator FadeTo(float target, float duration = 0.8f)
	{
		while ((fade = Calc.Approach(fade, target, Engine.DeltaTime / duration)) != target)
		{
			FadeSnapTo(fade);
			yield return null;
		}
		FadeSnapTo(target);
	}

	private void FadeSnapTo(float target)
	{
		fade = target;
		SetSnowAlpha(1f - fade);
		SetBloom(fade * 0.1f);
		if (!Dark)
		{
			return;
		}
		foreach (Parallax item in level.Background.GetEach<Parallax>())
		{
			item.CameraOffset.Y -= 25f * target;
		}
		foreach (Parallax item2 in level.Foreground.GetEach<Parallax>())
		{
			item2.Alpha = 1f - fade;
		}
	}

	private void SetBloom(float add)
	{
		level.Bloom.Base = AreaData.Get(level).BloomBase + add;
	}

	private void SetSnowAlpha(float value)
	{
		Snow snow = level.Foreground.Get<Snow>();
		if (snow != null)
		{
			snow.Alpha = value;
		}
		RainFG rainFG = level.Foreground.Get<RainFG>();
		if (rainFG != null)
		{
			rainFG.Alpha = value;
		}
		WindSnowFG windSnowFG = level.Foreground.Get<WindSnowFG>();
		if (windSnowFG != null)
		{
			windSnowFG.Alpha = value;
		}
	}

	private static float Mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
