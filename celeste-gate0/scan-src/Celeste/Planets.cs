using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Planets : Backdrop
{
	private struct Planet
	{
		public MTexture Texture;

		public Vector2 Position;
	}

	private Planet[] planets;

	public const int MapWidth = 640;

	public const int MapHeight = 360;

	public Planets(int count, string size)
	{
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures("bgs/10/" + size);
		planets = new Planet[count];
		for (int i = 0; i < planets.Length; i++)
		{
			planets[i].Texture = Calc.Random.Choose(atlasSubtextures);
			planets[i].Position = new Vector2
			{
				X = Calc.Random.NextFloat(640f),
				Y = Calc.Random.NextFloat(360f)
			};
		}
	}

	public override void Render(Scene scene)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = (scene as Level).Camera.Position;
		Color color = Color * FadeAlphaMultiplier;
		for (int i = 0; i < planets.Length; i++)
		{
			Vector2 val = default(Vector2);
			val.X = -32f + Mod(planets[i].Position.X - position.X * Scroll.X, 640f);
			val.Y = -32f + Mod(planets[i].Position.Y - position.Y * Scroll.Y, 360f);
			Vector2 position2 = val;
			planets[i].Texture.DrawCentered(position2, color);
		}
	}

	private float Mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
