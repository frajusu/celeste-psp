using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class KeyDoorWipe : ScreenWipe
{
	private VertexPositionColor[] vertex = (VertexPositionColor[])(object)new VertexPositionColor[57];

	public KeyDoorWipe(Scene scene, bool wipeIn, Action onComplete = null)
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
		//IL_0106: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_012e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0133: Unknown result type (might be due to invalid IL or missing references)
		//IL_0156: Unknown result type (might be due to invalid IL or missing references)
		//IL_015b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01be: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0202: Unknown result type (might be due to invalid IL or missing references)
		//IL_0207: Unknown result type (might be due to invalid IL or missing references)
		//IL_0222: Unknown result type (might be due to invalid IL or missing references)
		//IL_022e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0237: Unknown result type (might be due to invalid IL or missing references)
		//IL_023c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0241: Unknown result type (might be due to invalid IL or missing references)
		//IL_024b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0250: Unknown result type (might be due to invalid IL or missing references)
		//IL_0284: Unknown result type (might be due to invalid IL or missing references)
		//IL_0289: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0334: Unknown result type (might be due to invalid IL or missing references)
		//IL_0339: Unknown result type (might be due to invalid IL or missing references)
		//IL_0354: Unknown result type (might be due to invalid IL or missing references)
		//IL_0360: Unknown result type (might be due to invalid IL or missing references)
		//IL_0369: Unknown result type (might be due to invalid IL or missing references)
		//IL_036e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0373: Unknown result type (might be due to invalid IL or missing references)
		//IL_037d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0382: Unknown result type (might be due to invalid IL or missing references)
		//IL_039d: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_03cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0401: Unknown result type (might be due to invalid IL or missing references)
		//IL_041c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0428: Unknown result type (might be due to invalid IL or missing references)
		//IL_0431: Unknown result type (might be due to invalid IL or missing references)
		//IL_0436: Unknown result type (might be due to invalid IL or missing references)
		//IL_043b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0445: Unknown result type (might be due to invalid IL or missing references)
		//IL_044a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0473: Unknown result type (might be due to invalid IL or missing references)
		//IL_0478: Unknown result type (might be due to invalid IL or missing references)
		//IL_049b: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_04c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_04ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_04ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_04f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0516: Unknown result type (might be due to invalid IL or missing references)
		//IL_051b: Unknown result type (might be due to invalid IL or missing references)
		//IL_053b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0540: Unknown result type (might be due to invalid IL or missing references)
		//IL_0560: Unknown result type (might be due to invalid IL or missing references)
		//IL_0565: Unknown result type (might be due to invalid IL or missing references)
		int num = 1090;
		int num2 = 540;
		float num3 = (WipeIn ? (1f - Percent) : Percent);
		float num4 = Ease.SineInOut(Math.Min(1f, num3 / 0.5f));
		float num5 = Ease.SineInOut(1f - Calc.Clamp((num3 - 0.5f) / 0.3f, 0f, 1f));
		float num6 = num4;
		float num7 = 1f + (1f - num4) * 0.5f;
		float num8 = 960f * num4;
		float num9 = 128f * num5 * num6;
		float num10 = 128f * num5 * num7;
		float num11 = (float)num2 - (float)num2 * 0.3f * num5 * num7;
		float num12 = (float)num2 + (float)num2 * 0.5f * num5 * num7;
		float num13 = 0f;
		float angleRadians = 0f;
		int num14 = 0;
		vertex[num14++].Position = new Vector3(-10f, -10f, 0f);
		vertex[num14++].Position = new Vector3(num8, -10f, 0f);
		vertex[num14++].Position = new Vector3(num8, num11 - num10, 0f);
		for (int i = 1; i <= 8; i++)
		{
			num13 = -(float)Math.PI / 2f - (float)(i - 1) / 8f * ((float)Math.PI / 2f);
			angleRadians = -(float)Math.PI / 2f - (float)i / 8f * ((float)Math.PI / 2f);
			vertex[num14++].Position = new Vector3(-10f, -10f, 0f);
			vertex[num14++].Position = new Vector3(new Vector2(num8, num11) + Calc.AngleToVector(num13, 1f) * new Vector2(num9, num10), 0f);
			vertex[num14++].Position = new Vector3(new Vector2(num8, num11) + Calc.AngleToVector(angleRadians, 1f) * new Vector2(num9, num10), 0f);
		}
		vertex[num14++].Position = new Vector3(-10f, -10f, 0f);
		vertex[num14++].Position = new Vector3(num8 - num9, num11, 0f);
		vertex[num14++].Position = new Vector3(-10f, (float)num, 0f);
		for (int j = 1; j <= 6; j++)
		{
			num13 = (float)Math.PI - (float)(j - 1) / 8f * ((float)Math.PI / 2f);
			angleRadians = (float)Math.PI - (float)j / 8f * ((float)Math.PI / 2f);
			vertex[num14++].Position = new Vector3(-10f, (float)num, 0f);
			vertex[num14++].Position = new Vector3(new Vector2(num8, num11) + Calc.AngleToVector(num13, 1f) * new Vector2(num9, num10), 0f);
			vertex[num14++].Position = new Vector3(new Vector2(num8, num11) + Calc.AngleToVector(angleRadians, 1f) * new Vector2(num9, num10), 0f);
		}
		vertex[num14++].Position = new Vector3(-10f, (float)num, 0f);
		vertex[num14++].Position = new Vector3(new Vector2(num8, num11) + Calc.AngleToVector(angleRadians, 1f) * new Vector2(num9, num10), 0f);
		vertex[num14++].Position = new Vector3(num8 - num9 * 0.8f, num12, 0f);
		vertex[num14++].Position = new Vector3(-10f, (float)num, 0f);
		vertex[num14++].Position = new Vector3(num8 - num9 * 0.8f, num12, 0f);
		vertex[num14++].Position = new Vector3(num8, num12, 0f);
		vertex[num14++].Position = new Vector3(-10f, (float)num, 0f);
		vertex[num14++].Position = new Vector3(num8, num12, 0f);
		vertex[num14++].Position = new Vector3(num8, (float)num, 0f);
		ScreenWipe.DrawPrimitives(vertex);
		for (num14 = 0; num14 < vertex.Length; num14++)
		{
			vertex[num14].Position.X = 1920f - vertex[num14].Position.X;
		}
		ScreenWipe.DrawPrimitives(vertex);
	}
}
