using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class HeartWipe : ScreenWipe
{
	private VertexPositionColor[] vertex = (VertexPositionColor[])(object)new VertexPositionColor[111];

	public HeartWipe(Scene scene, bool wipeIn, Action onComplete = null)
		: base(scene, wipeIn, onComplete)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < vertex.Length; i++)
		{
			vertex[i].Color = ScreenWipe.WipeColor;
		}
	}

	public override void Render(Scene scene)
	{
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_0127: Unknown result type (might be due to invalid IL or missing references)
		//IL_0134: Unknown result type (might be due to invalid IL or missing references)
		//IL_0139: Unknown result type (might be due to invalid IL or missing references)
		//IL_0150: Unknown result type (might be due to invalid IL or missing references)
		//IL_0155: Unknown result type (might be due to invalid IL or missing references)
		//IL_015a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_0169: Unknown result type (might be due to invalid IL or missing references)
		//IL_0180: Unknown result type (might be due to invalid IL or missing references)
		//IL_0185: Unknown result type (might be due to invalid IL or missing references)
		//IL_018a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0194: Unknown result type (might be due to invalid IL or missing references)
		//IL_0199: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0200: Unknown result type (might be due to invalid IL or missing references)
		//IL_0205: Unknown result type (might be due to invalid IL or missing references)
		//IL_0225: Unknown result type (might be due to invalid IL or missing references)
		//IL_022a: Unknown result type (might be due to invalid IL or missing references)
		//IL_024a: Unknown result type (might be due to invalid IL or missing references)
		//IL_024f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0266: Unknown result type (might be due to invalid IL or missing references)
		//IL_026f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0274: Unknown result type (might be due to invalid IL or missing references)
		//IL_027e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0283: Unknown result type (might be due to invalid IL or missing references)
		//IL_029c: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_030b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0310: Unknown result type (might be due to invalid IL or missing references)
		//IL_0327: Unknown result type (might be due to invalid IL or missing references)
		//IL_032c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0331: Unknown result type (might be due to invalid IL or missing references)
		//IL_033b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0340: Unknown result type (might be due to invalid IL or missing references)
		//IL_0357: Unknown result type (might be due to invalid IL or missing references)
		//IL_035c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0361: Unknown result type (might be due to invalid IL or missing references)
		//IL_036b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0370: Unknown result type (might be due to invalid IL or missing references)
		//IL_0384: Unknown result type (might be due to invalid IL or missing references)
		//IL_038f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0394: Unknown result type (might be due to invalid IL or missing references)
		//IL_0399: Unknown result type (might be due to invalid IL or missing references)
		//IL_039b: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0422: Unknown result type (might be due to invalid IL or missing references)
		//IL_0427: Unknown result type (might be due to invalid IL or missing references)
		//IL_044d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0452: Unknown result type (might be due to invalid IL or missing references)
		//IL_0469: Unknown result type (might be due to invalid IL or missing references)
		//IL_0470: Unknown result type (might be due to invalid IL or missing references)
		//IL_0475: Unknown result type (might be due to invalid IL or missing references)
		//IL_048c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0493: Unknown result type (might be due to invalid IL or missing references)
		//IL_0498: Unknown result type (might be due to invalid IL or missing references)
		//IL_04be: Unknown result type (might be due to invalid IL or missing references)
		//IL_04c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_04da: Unknown result type (might be due to invalid IL or missing references)
		//IL_04e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_04e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_04fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0510: Unknown result type (might be due to invalid IL or missing references)
		//IL_0515: Unknown result type (might be due to invalid IL or missing references)
		float num = ((WipeIn ? Percent : (1f - Percent)) - 0.2f) / 0.8f;
		if (num <= 0f)
		{
			Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.LinearClamp, (DepthStencilState)null, (RasterizerState)null, (Effect)null, Engine.ScreenMatrix);
			Draw.Rect(-1f, -1f, Engine.Width + 2, Engine.Height + 2, ScreenWipe.WipeColor);
			Draw.SpriteBatch.End();
			return;
		}
		Vector2 val = new Vector2((float)Engine.Width, (float)Engine.Height) / 2f;
		float num2 = (float)Engine.Width * 0.75f * num;
		float num3 = (float)Engine.Width * num;
		float num4 = -0.25f;
		float num5 = -(float)Math.PI / 2f;
		Vector2 val2 = val + new Vector2((0f - (float)Math.Cos(num4)) * num2, (0f - num2) / 2f);
		int num6 = 0;
		for (int i = 1; i <= 16; i++)
		{
			float angleRadians = num4 + (num5 - num4) * ((float)(i - 1) / 16f);
			float angleRadians2 = num4 + (num5 - num4) * ((float)i / 16f);
			vertex[num6++].Position = new Vector3(val.X, 0f - num3, 0f);
			vertex[num6++].Position = new Vector3(val2 + Calc.AngleToVector(angleRadians, num2), 0f);
			vertex[num6++].Position = new Vector3(val2 + Calc.AngleToVector(angleRadians2, num2), 0f);
		}
		vertex[num6++].Position = new Vector3(val.X, 0f - num3, 0f);
		vertex[num6++].Position = new Vector3(val2 + new Vector2(0f, 0f - num2), 0f);
		vertex[num6++].Position = new Vector3(0f - num3, 0f - num3, 0f);
		vertex[num6++].Position = new Vector3(0f - num3, 0f - num3, 0f);
		vertex[num6++].Position = new Vector3(val2 + new Vector2(0f, 0f - num2), 0f);
		vertex[num6++].Position = new Vector3(0f - num3, val2.Y, 0f);
		float num7 = (float)Math.PI * 3f / 4f;
		for (int j = 1; j <= 16; j++)
		{
			float angleRadians3 = -(float)Math.PI / 2f - (float)(j - 1) / 16f * num7;
			float angleRadians4 = -(float)Math.PI / 2f - (float)j / 16f * num7;
			vertex[num6++].Position = new Vector3(0f - num3, val2.Y, 0f);
			vertex[num6++].Position = new Vector3(val2 + Calc.AngleToVector(angleRadians3, num2), 0f);
			vertex[num6++].Position = new Vector3(val2 + Calc.AngleToVector(angleRadians4, num2), 0f);
		}
		Vector2 val3 = val2 + Calc.AngleToVector(-(float)Math.PI / 2f - num7, num2);
		Vector2 val4 = val + new Vector2(0f, num2 * 1.8f);
		vertex[num6++].Position = new Vector3(0f - num3, val2.Y, 0f);
		vertex[num6++].Position = new Vector3(val3, 0f);
		vertex[num6++].Position = new Vector3(0f - num3, (float)Engine.Height + num3, 0f);
		vertex[num6++].Position = new Vector3(0f - num3, (float)Engine.Height + num3, 0f);
		vertex[num6++].Position = new Vector3(val3, 0f);
		vertex[num6++].Position = new Vector3(val4, 0f);
		vertex[num6++].Position = new Vector3(0f - num3, (float)Engine.Height + num3, 0f);
		vertex[num6++].Position = new Vector3(val4, 0f);
		vertex[num6++].Position = new Vector3(val.X, (float)Engine.Height + num3, 0f);
		ScreenWipe.DrawPrimitives(vertex);
		for (num6 = 0; num6 < vertex.Length; num6++)
		{
			vertex[num6].Position.X = 1920f - vertex[num6].Position.X;
		}
		ScreenWipe.DrawPrimitives(vertex);
	}
}
