using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class CrumblePlatform : Solid
{
	public static ParticleType P_Crumble;

	private List<Image> images;

	private List<Image> outline;

	private List<Coroutine> falls;

	private List<int> fallOrder;

	private ShakerList shaker;

	private LightOcclude occluder;

	private Coroutine outlineFader;

	public CrumblePlatform(Vector2 position, float width)
		: base(position, width, 8f, safe: false)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		EnableAssistModeChecks = false;
	}

	public CrumblePlatform(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_019f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		MTexture mTexture = GFX.Game["objects/crumbleBlock/outline"];
		outline = new List<Image>();
		if (base.Width <= 8f)
		{
			Image image = new Image(mTexture.GetSubtexture(24, 0, 8, 8));
			image.Color = Color.White * 0f;
			Add(image);
			outline.Add(image);
		}
		else
		{
			for (int i = 0; (float)i < base.Width; i += 8)
			{
				int num = ((i != 0) ? ((i > 0 && (float)i < base.Width - 8f) ? 1 : 2) : 0);
				Image image2 = new Image(mTexture.GetSubtexture(num * 8, 0, 8, 8));
				image2.Position = new Vector2((float)i, 0f);
				image2.Color = Color.White * 0f;
				Add(image2);
				outline.Add(image2);
			}
		}
		Add(outlineFader = new Coroutine());
		outlineFader.RemoveOnComplete = false;
		images = new List<Image>();
		falls = new List<Coroutine>();
		fallOrder = new List<int>();
		MTexture mTexture2 = GFX.Game["objects/crumbleBlock/" + AreaData.Get(scene).CrumbleBlock];
		for (int j = 0; (float)j < base.Width; j += 8)
		{
			int num2 = (int)((Math.Abs(base.X) + (float)j) / 8f) % 4;
			Image image3 = new Image(mTexture2.GetSubtexture(num2 * 8, 0, 8, 8));
			image3.Position = new Vector2((float)(4 + j), 4f);
			image3.CenterOrigin();
			Add(image3);
			images.Add(image3);
			Coroutine coroutine = new Coroutine();
			coroutine.RemoveOnComplete = false;
			falls.Add(coroutine);
			Add(coroutine);
			fallOrder.Add(j / 8);
		}
		fallOrder.Shuffle();
		Add(new Coroutine(Sequence()));
		Add(shaker = new ShakerList(images.Count, on: false, delegate(Vector2[] v)
		{
			//IL_001b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0027: Unknown result type (might be due to invalid IL or missing references)
			//IL_002c: Unknown result type (might be due to invalid IL or missing references)
			for (int k = 0; k < images.Count; k++)
			{
				images[k].Position = new Vector2((float)(4 + k * 8), 4f) + v[k];
			}
		}));
		Add(occluder = new LightOcclude(0.2f));
	}

	private IEnumerator Sequence()
	{
		while (true)
		{
			bool onTop;
			if (GetPlayerOnTop() != null)
			{
				onTop = true;
				Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
			}
			else
			{
				if (GetPlayerClimbing() == null)
				{
					yield return null;
					continue;
				}
				onTop = false;
				Input.Rumble(RumbleStrength.Medium, RumbleLength.Medium);
			}
			Audio.Play("event:/game/general/platform_disintegrate", base.Center);
			shaker.ShakeFor(onTop ? 0.6f : 1f, removeOnFinish: false);
			foreach (Image image in images)
			{
				SceneAs<Level>().Particles.Emit(P_Crumble, 2, Position + image.Position + new Vector2(0f, 2f), Vector2.One * 3f);
			}
			for (int i = 0; i < (onTop ? 1 : 3); i++)
			{
				yield return 0.2f;
				foreach (Image image2 in images)
				{
					SceneAs<Level>().Particles.Emit(P_Crumble, 2, Position + image2.Position + new Vector2(0f, 2f), Vector2.One * 3f);
				}
			}
			float timer = 0.4f;
			if (onTop)
			{
				while (timer > 0f && GetPlayerOnTop() != null)
				{
					yield return null;
					timer -= Engine.DeltaTime;
				}
			}
			else
			{
				while (timer > 0f)
				{
					yield return null;
					timer -= Engine.DeltaTime;
				}
			}
			outlineFader.Replace(OutlineFade(1f));
			occluder.Visible = false;
			Collidable = false;
			float num = 0.05f;
			for (int j = 0; j < 4; j++)
			{
				for (int k = 0; k < images.Count; k++)
				{
					if (k % 4 - j == 0)
					{
						falls[k].Replace(TileOut(images[fallOrder[k]], num * (float)j));
					}
				}
			}
			yield return 2f;
			while (CollideCheck<Actor>() || CollideCheck<Solid>())
			{
				yield return null;
			}
			outlineFader.Replace(OutlineFade(0f));
			occluder.Visible = true;
			Collidable = true;
			for (int l = 0; l < 4; l++)
			{
				for (int m = 0; m < images.Count; m++)
				{
					if (m % 4 - l == 0)
					{
						falls[m].Replace(TileIn(m, images[fallOrder[m]], 0.05f * (float)l));
					}
				}
			}
		}
	}

	private IEnumerator OutlineFade(float to)
	{
		float from = 1f - to;
		for (float t = 0f; t < 1f; t += Engine.DeltaTime * 2f)
		{
			Color color = Color.White * (from + (to - from) * Ease.CubeInOut(t));
			foreach (Image item in outline)
			{
				item.Color = color;
			}
			yield return null;
		}
	}

	private IEnumerator TileOut(Image img, float delay)
	{
		img.Color = Color.Gray;
		yield return delay;
		float distance = (img.X * 7f % 3f + 1f) * 12f;
		Vector2 from = img.Position;
		for (float time = 0f; time < 1f; time += Engine.DeltaTime / 0.4f)
		{
			yield return null;
			img.Position = from + Vector2.UnitY * Ease.CubeIn(time) * distance;
			img.Color = Color.Gray * (1f - time);
			img.Scale = Vector2.One * (1f - time * 0.5f);
		}
		img.Visible = false;
	}

	private IEnumerator TileIn(int index, Image img, float delay)
	{
		yield return delay;
		Audio.Play("event:/game/general/platform_return", base.Center);
		img.Visible = true;
		img.Color = Color.White;
		img.Position = new Vector2((float)(index * 8 + 4), 4f);
		for (float time = 0f; time < 1f; time += Engine.DeltaTime / 0.25f)
		{
			yield return null;
			img.Scale = Vector2.One * (1f + Ease.BounceOut(1f - time) * 0.2f);
		}
		img.Scale = Vector2.One;
	}
}
