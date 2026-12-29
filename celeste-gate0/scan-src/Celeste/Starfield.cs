using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Starfield : Backdrop
{
	public struct Star
	{
		public MTexture Texture;

		public Vector2 Position;

		public Color Color;

		public int NodeIndex;

		public float NodePercent;

		public float Distance;

		public float Sine;
	}

	public const int StepSize = 32;

	public const int Steps = 15;

	public const float MinDist = 4f;

	public const float MaxDist = 24f;

	public float FlowSpeed;

	public List<float> YNodes = new List<float>();

	public Star[] Stars = new Star[128];

	public Starfield(Color color, float speed = 1f)
	{
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01db: Unknown result type (might be due to invalid IL or missing references)
		Color = color;
		FlowSpeed = speed;
		float num = Calc.Random.NextFloat(180f);
		int num2 = 0;
		while (num2 < 15)
		{
			YNodes.Add(num);
			num2++;
			num += (float)Calc.Random.Choose(-1, 1) * (16f + Calc.Random.NextFloat(24f));
		}
		for (int i = 0; i < 4; i++)
		{
			YNodes[YNodes.Count - 1 - i] = Calc.LerpClamp(YNodes[YNodes.Count - 1 - i], YNodes[0], 1f - (float)i / 4f);
		}
		List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures("particles/starfield/");
		for (int j = 0; j < Stars.Length; j++)
		{
			float num3 = Calc.Random.NextFloat(1f);
			Stars[j].NodeIndex = Calc.Random.Next(YNodes.Count - 1);
			Stars[j].NodePercent = Calc.Random.NextFloat(1f);
			Stars[j].Distance = 4f + num3 * 20f;
			Stars[j].Sine = Calc.Random.NextFloat((float)Math.PI * 2f);
			Stars[j].Position = GetTargetOfStar(ref Stars[j]);
			Stars[j].Color = Color.Lerp(Color, Color.Transparent, num3 * 0.5f);
			int index = (int)Calc.Clamp(Ease.CubeIn(1f - num3) * (float)atlasSubtextures.Count, 0f, atlasSubtextures.Count - 1);
			Stars[j].Texture = atlasSubtextures[index];
		}
	}

	public override void Update(Scene scene)
	{
		base.Update(scene);
		for (int i = 0; i < Stars.Length; i++)
		{
			UpdateStar(ref Stars[i]);
		}
	}

	private void UpdateStar(ref Star star)
	{
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		star.Sine += Engine.DeltaTime * FlowSpeed;
		star.NodePercent += Engine.DeltaTime * 0.25f * FlowSpeed;
		if (star.NodePercent >= 1f)
		{
			star.NodePercent -= 1f;
			star.NodeIndex++;
			if (star.NodeIndex >= YNodes.Count - 1)
			{
				star.NodeIndex = 0;
				star.Position.X -= 448f;
			}
		}
		star.Position += (GetTargetOfStar(ref star) - star.Position) / 50f;
	}

	private Vector2 GetTargetOfStar(ref Star star)
	{
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = default(Vector2);
		val = new Vector2((float)(star.NodeIndex * 32), YNodes[star.NodeIndex]);
		Vector2 val2 = default(Vector2);
		val2 = new Vector2((float)((star.NodeIndex + 1) * 32), YNodes[star.NodeIndex + 1]);
		Vector2 val3 = val + (val2 - val) * star.NodePercent;
		Vector2 val4 = (val2 - val).SafeNormalize();
		Vector2 val5 = default(Vector2);
		val5 = new Vector2(0f - val4.Y, val4.X);
		return val3 + val5 * star.Distance * (float)Math.Sin(star.Sine);
	}

	public override void Render(Scene scene)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = (scene as Level).Camera.Position;
		for (int i = 0; i < Stars.Length; i++)
		{
			Vector2 val = default(Vector2);
			val.X = -64f + Mod(Stars[i].Position.X - position.X * Scroll.X, 448f);
			val.Y = -16f + Mod(Stars[i].Position.Y - position.Y * Scroll.Y, 212f);
			Vector2 position2 = val;
			Stars[i].Texture.DrawCentered(position2, Stars[i].Color * FadeAlphaMultiplier);
		}
	}

	private float Mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
