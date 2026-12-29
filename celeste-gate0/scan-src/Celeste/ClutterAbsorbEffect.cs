using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class ClutterAbsorbEffect : Entity
{
	private Level level;

	private List<ClutterCabinet> cabinets = new List<ClutterCabinet>();

	public ClutterAbsorbEffect()
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		Position = Vector2.Zero;
		base.Tag = Tags.TransitionUpdate;
		base.Depth = -10001;
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		level = SceneAs<Level>();
		foreach (Entity entity in level.Tracker.GetEntities<ClutterCabinet>())
		{
			cabinets.Add(entity as ClutterCabinet);
		}
	}

	public void FlyClutter(Vector2 position, MTexture texture, bool shake, float delay)
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		Image image = new Image(texture);
		image.Position = position - Position;
		image.CenterOrigin();
		Add(image);
		Coroutine coroutine = new Coroutine(FlyClutterRoutine(image, shake, delay));
		coroutine.RemoveOnComplete = true;
		Add(coroutine);
	}

	private IEnumerator FlyClutterRoutine(Image img, bool shake, float delay)
	{
		yield return delay;
		ClutterCabinet cabinet = Calc.Random.Choose(cabinets);
		Vector2 val = cabinet.Position + new Vector2(8f);
		Vector2 from = img.Position;
		Vector2 val2 = val + new Vector2((float)(Calc.Random.Next(16) - 8), (float)(Calc.Random.Next(4) - 2));
		Vector2 val3 = (val2 - from).SafeNormalize();
		Vector2 val4 = val2 - from;
		float num = val4.Length();
		Vector2 val5 = new Vector2(0f - val3.Y, val3.X) * (num / 4f + Calc.Random.NextFloat(40f)) * (float)((!Calc.Random.Chance(0.5f)) ? 1 : (-1));
		SimpleCurve curve = new SimpleCurve(from, val2, (val2 + from) / 2f + val5);
		if (shake)
		{
			for (float time2 = 0.25f; time2 > 0f; time2 -= Engine.DeltaTime)
			{
				img.X = from.X + (float)Calc.Random.Next(3) - 1f;
				img.Y = from.Y + (float)Calc.Random.Next(3) - 1f;
				yield return null;
			}
		}
		for (float time2 = 0f; time2 < 1f; time2 += Engine.DeltaTime)
		{
			img.Position = curve.GetPoint(Ease.CubeInOut(time2));
			img.Scale = Vector2.One * Ease.CubeInOut(1f - time2 * 0.5f);
			if (time2 > 0.5f && !cabinet.Opened)
			{
				cabinet.Open();
			}
			if (level.OnInterval(0.25f))
			{
				level.ParticlesFG.Emit(ClutterSwitch.P_ClutterFly, img.Position);
			}
			yield return null;
		}
		Remove(img);
	}

	public void CloseCabinets()
	{
		Add(new Coroutine(CloseCabinetsRoutine()));
	}

	private IEnumerator CloseCabinetsRoutine()
	{
		cabinets.Sort((ClutterCabinet a, ClutterCabinet b) => (Math.Abs(a.Y - b.Y) < 24f) ? Math.Sign(a.X - b.X) : Math.Sign(a.Y - b.Y));
		int i = 0;
		foreach (ClutterCabinet cabinet in cabinets)
		{
			cabinet.Close();
			if (i++ % 3 == 0)
			{
				yield return 0.1f;
			}
		}
	}
}
