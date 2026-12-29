using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class ResortRoofEnding : Solid
{
	private MTexture[] roofCenters = new MTexture[4]
	{
		GFX.Game["decals/3-resort/roofCenter"],
		GFX.Game["decals/3-resort/roofCenter_b"],
		GFX.Game["decals/3-resort/roofCenter_c"],
		GFX.Game["decals/3-resort/roofCenter_d"]
	};

	private List<Image> images = new List<Image>();

	private List<Coroutine> wobbleRoutines = new List<Coroutine>();

	public bool BeginFalling;

	public ResortRoofEnding(EntityData data, Vector2 offset)
		: base(data.Position + offset, data.Width, 2f, safe: true)
	{
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		EnableAssistModeChecks = false;
		Image image = new Image(GFX.Game["decals/3-resort/roofEdge_d"]);
		image.CenterOrigin();
		image.X = 8f;
		image.Y = 4f;
		Add(image);
		int i;
		for (i = 0; (float)i < base.Width; i += 16)
		{
			Image image2 = new Image(Calc.Random.Choose(roofCenters));
			image2.CenterOrigin();
			image2.X = i + 8;
			image2.Y = 4f;
			Add(image2);
			images.Add(image2);
		}
		Image image3 = new Image(GFX.Game["decals/3-resort/roofEdge"]);
		image3.CenterOrigin();
		image3.X = i + 8;
		image3.Y = 4f;
		Add(image3);
		images.Add(image3);
	}

	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		if (!(base.Scene as Level).Session.GetFlag("oshiroEnding"))
		{
			Player entity = base.Scene.Tracker.GetEntity<Player>();
			if (entity != null)
			{
				base.Scene.Add(new CS03_Ending(this, entity));
			}
		}
	}

	public override void Render()
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		Position += base.Shake;
		base.Render();
		Position -= base.Shake;
	}

	public void Wobble(AngryOshiro ghost, bool fall = false)
	{
		foreach (Coroutine wobbleRoutine in wobbleRoutines)
		{
			wobbleRoutine.RemoveSelf();
		}
		wobbleRoutines.Clear();
		Player entity = base.Scene.Tracker.GetEntity<Player>();
		foreach (Image image in images)
		{
			Coroutine coroutine = new Coroutine(WobbleImage(image, Math.Abs(base.X + image.X - ghost.X) * 0.001f, entity, fall));
			Add(coroutine);
			wobbleRoutines.Add(coroutine);
		}
	}

	private IEnumerator WobbleImage(Image img, float delay, Player player, bool fall)
	{
		float orig = img.Y;
		yield return delay;
		for (int i = 0; i < 2; i++)
		{
			base.Scene.Add(Engine.Pooler.Create<Debris>().Init(Position + img.Position + new Vector2((float)(-4 + i * 8), (float)Calc.Random.Range(0, 8)), '9'));
		}
		if (!fall)
		{
			float p = 0f;
			float amount = 5f;
			while (true)
			{
				p += Engine.DeltaTime * 16f;
				amount = Calc.Approach(amount, 1f, Engine.DeltaTime * 5f);
				float num = (float)Math.Sin(p) * amount;
				img.Y = orig + num;
				if (player != null && Math.Abs(base.X + img.X - player.X) < 16f)
				{
					player.Sprite.Y = num;
				}
				yield return null;
			}
		}
		if (fall)
		{
			while (!BeginFalling)
			{
				int num2 = Calc.Random.Range(0, 2);
				img.Y = orig + (float)num2;
				if (player != null && Math.Abs(base.X + img.X - player.X) < 16f)
				{
					player.Sprite.Y = num2;
				}
				yield return 0.01f;
			}
			img.Texture = GFX.Game["decals/3-resort/roofCenter_snapped_" + Calc.Random.Choose("a", "b", "c")];
			Collidable = false;
			float amount = Calc.Random.NextFloat();
			float p = -24f + Calc.Random.NextFloat(48f);
			float speedY = 0f - (80f + Calc.Random.NextFloat(80f));
			float up = Calc.Angle(new Vector2(0f, -1f));
			float off = Calc.Random.NextFloat();
			for (float p2 = 0f; p2 < 4f; p2 += Engine.DeltaTime)
			{
				img.Position += new Vector2(p, speedY) * Engine.DeltaTime;
				img.Rotation += amount * Ease.CubeIn(p2);
				p = Calc.Approach(p, 0f, Engine.DeltaTime * 200f);
				speedY += 600f * Engine.DeltaTime;
				if (base.Scene.OnInterval(0.1f, off))
				{
					Dust.Burst(Position + img.Position, up);
				}
				yield return null;
			}
		}
		player.Sprite.Y = 0f;
	}
}
