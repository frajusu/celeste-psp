using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class CurtainWipe : ScreenWipe
{
	private VertexPositionColor[] vertexBufferLeft = (VertexPositionColor[])(object)new VertexPositionColor[192];

	private VertexPositionColor[] vertexBufferRight = (VertexPositionColor[])(object)new VertexPositionColor[192];

	public CurtainWipe(Scene scene, bool wipeIn, Action onComplete = null)
		: base(scene, wipeIn, onComplete)
	{
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < vertexBufferLeft.Length; i++)
		{
			vertexBufferLeft[i].Color = ScreenWipe.WipeColor;
		}
	}

	public override void Render(Scene scene)
	{
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_0140: Unknown result type (might be due to invalid IL or missing references)
		//IL_0145: Unknown result type (might be due to invalid IL or missing references)
		//IL_015c: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_0189: Unknown result type (might be due to invalid IL or missing references)
		//IL_0190: Unknown result type (might be due to invalid IL or missing references)
		//IL_019c: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0210: Unknown result type (might be due to invalid IL or missing references)
		//IL_0217: Unknown result type (might be due to invalid IL or missing references)
		//IL_0223: Unknown result type (might be due to invalid IL or missing references)
		//IL_0228: Unknown result type (might be due to invalid IL or missing references)
		//IL_023f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0246: Unknown result type (might be due to invalid IL or missing references)
		//IL_0252: Unknown result type (might be due to invalid IL or missing references)
		//IL_0257: Unknown result type (might be due to invalid IL or missing references)
		//IL_0273: Unknown result type (might be due to invalid IL or missing references)
		//IL_027f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0284: Unknown result type (might be due to invalid IL or missing references)
		//IL_02aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_02af: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02de: Unknown result type (might be due to invalid IL or missing references)
		//IL_0304: Unknown result type (might be due to invalid IL or missing references)
		//IL_0309: Unknown result type (might be due to invalid IL or missing references)
		//IL_0320: Unknown result type (might be due to invalid IL or missing references)
		//IL_0327: Unknown result type (might be due to invalid IL or missing references)
		//IL_0339: Unknown result type (might be due to invalid IL or missing references)
		//IL_033e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0347: Unknown result type (might be due to invalid IL or missing references)
		//IL_0349: Unknown result type (might be due to invalid IL or missing references)
		//IL_0350: Unknown result type (might be due to invalid IL or missing references)
		//IL_0352: Unknown result type (might be due to invalid IL or missing references)
		//IL_0354: Unknown result type (might be due to invalid IL or missing references)
		//IL_0356: Unknown result type (might be due to invalid IL or missing references)
		//IL_0358: Unknown result type (might be due to invalid IL or missing references)
		//IL_0362: Unknown result type (might be due to invalid IL or missing references)
		//IL_0373: Unknown result type (might be due to invalid IL or missing references)
		//IL_0378: Unknown result type (might be due to invalid IL or missing references)
		//IL_039b: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03be: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03de: Unknown result type (might be due to invalid IL or missing references)
		//IL_03e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_03f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0403: Unknown result type (might be due to invalid IL or missing references)
		//IL_0408: Unknown result type (might be due to invalid IL or missing references)
		//IL_040a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0436: Unknown result type (might be due to invalid IL or missing references)
		//IL_043b: Unknown result type (might be due to invalid IL or missing references)
		float num = (WipeIn ? Ease.CubeInOut : Ease.CubeInOut)(WipeIn ? (1f - Percent) : Percent);
		float num2 = Math.Min(1f, num / 0.3f);
		float num3 = Math.Max(0f, Math.Min(1f, (num - 0.1f) / 0.9f / 0.9f));
		Vector2 val = new Vector2(0f, 540f * num2);
		Vector2 val2 = new Vector2(1920f, 1592f) / 2f;
		Vector2 control = (val + val2) / 2f + Vector2.UnitY * 1080f * 0.25f;
		Vector2 val3 = default(Vector2);
		val3 = new Vector2(896f + 200f * num, -350f + 256f * num2);
		Vector2 point = new SimpleCurve(val, val2, control).GetPoint(num3);
		Vector2 val4 = default(Vector2);
		val4 = new Vector2(point.X + 64f * num, 1080f);
		int i = 0;
		vertexBufferLeft[i++].Position = new Vector3(-10f, -10f, 0f);
		vertexBufferLeft[i++].Position = new Vector3(val3.X, -10f, 0f);
		vertexBufferLeft[i++].Position = new Vector3(val3.X, val3.Y, 0f);
		vertexBufferLeft[i++].Position = new Vector3(-10f, -10f, 0f);
		vertexBufferLeft[i++].Position = new Vector3(-10f, point.Y, 0f);
		vertexBufferLeft[i++].Position = new Vector3(point.X, point.Y, 0f);
		vertexBufferLeft[i++].Position = new Vector3(point.X, point.Y, 0f);
		vertexBufferLeft[i++].Position = new Vector3(-10f, point.Y, 0f);
		vertexBufferLeft[i++].Position = new Vector3(-10f, 1090f, 0f);
		vertexBufferLeft[i++].Position = new Vector3(point.X, point.Y, 0f);
		vertexBufferLeft[i++].Position = new Vector3(-10f, 1090f, 0f);
		vertexBufferLeft[i++].Position = new Vector3(val4.X, val4.Y + 10f, 0f);
		int num4 = i;
		Vector2 val5 = val3;
		for (; i < vertexBufferLeft.Length; i += 3)
		{
			Vector2 point2 = new SimpleCurve(val3, point, (val3 + point) / 2f + new Vector2(0f, 384f * num3)).GetPoint((float)(i - num4) / (float)(vertexBufferLeft.Length - num4 - 3));
			vertexBufferLeft[i].Position = new Vector3(-10f, -10f, 0f);
			vertexBufferLeft[i + 1].Position = new Vector3(val5, 0f);
			vertexBufferLeft[i + 2].Position = new Vector3(point2, 0f);
			val5 = point2;
		}
		for (i = 0; i < vertexBufferLeft.Length; i++)
		{
			vertexBufferRight[i] = vertexBufferLeft[i];
			vertexBufferRight[i].Position.X = 1920f - vertexBufferRight[i].Position.X;
		}
		ScreenWipe.DrawPrimitives(vertexBufferLeft);
		ScreenWipe.DrawPrimitives(vertexBufferRight);
	}
}
