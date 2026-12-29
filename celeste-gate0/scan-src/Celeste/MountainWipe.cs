using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class MountainWipe : ScreenWipe
{
	private VertexPositionColor[] vertexBuffer = (VertexPositionColor[])(object)new VertexPositionColor[9];

	public MountainWipe(Scene scene, bool wipeIn, Action onComplete = null)
		: base(scene, wipeIn, onComplete)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < vertexBuffer.Length; i++)
		{
			vertexBuffer[i].Color = ScreenWipe.WipeColor;
		}
	}

	public override void Render(Scene scene)
	{
		//IL_01ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_020e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0214: Unknown result type (might be due to invalid IL or missing references)
		//IL_0219: Unknown result type (might be due to invalid IL or missing references)
		//IL_022a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0230: Unknown result type (might be due to invalid IL or missing references)
		//IL_0244: Unknown result type (might be due to invalid IL or missing references)
		//IL_0249: Unknown result type (might be due to invalid IL or missing references)
		//IL_025a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0260: Unknown result type (might be due to invalid IL or missing references)
		//IL_0265: Unknown result type (might be due to invalid IL or missing references)
		//IL_0276: Unknown result type (might be due to invalid IL or missing references)
		//IL_027c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0281: Unknown result type (might be due to invalid IL or missing references)
		//IL_0292: Unknown result type (might be due to invalid IL or missing references)
		//IL_0299: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_0167: Unknown result type (might be due to invalid IL or missing references)
		//IL_0178: Unknown result type (might be due to invalid IL or missing references)
		//IL_017e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0192: Unknown result type (might be due to invalid IL or missing references)
		//IL_0197: Unknown result type (might be due to invalid IL or missing references)
		float percent = Percent;
		int num = 1080;
		Vector2 val = default(Vector2);
		val = new Vector2(960f, (float)num - (float)(num * 2) * percent);
		Vector2 val2 = default(Vector2);
		val2 = new Vector2(-10f, (float)(num * 2) * (1f - percent));
		Vector2 val3 = default(Vector2);
		val3 = new Vector2((float)base.Right, (float)(num * 2) * (1f - percent));
		if (!WipeIn)
		{
			vertexBuffer[0].Position = new Vector3(val, 0f);
			vertexBuffer[1].Position = new Vector3(val2, 0f);
			vertexBuffer[2].Position = new Vector3(val3, 0f);
			vertexBuffer[3].Position = new Vector3(val2, 0f);
			vertexBuffer[4].Position = new Vector3(val3, 0f);
			vertexBuffer[5].Position = new Vector3(val2.X, val2.Y + (float)num + 10f, 0f);
			vertexBuffer[6].Position = new Vector3(val3, 0f);
			vertexBuffer[8].Position = new Vector3(val3.X, val3.Y + (float)num + 10f, 0f);
			vertexBuffer[7].Position = new Vector3(val2.X, val2.Y + (float)num + 10f, 0f);
		}
		else
		{
			vertexBuffer[0].Position = new Vector3(val2.X, val.Y - (float)num - 10f, 0f);
			vertexBuffer[1].Position = new Vector3(val3.X, val.Y - (float)num - 10f, 0f);
			vertexBuffer[2].Position = new Vector3(val, 0f);
			vertexBuffer[3].Position = new Vector3(val2.X, val.Y - (float)num - 10f, 0f);
			vertexBuffer[4].Position = new Vector3(val, 0f);
			vertexBuffer[5].Position = new Vector3(val2, 0f);
			vertexBuffer[6].Position = new Vector3(val3.X, val.Y - (float)num - 10f, 0f);
			vertexBuffer[7].Position = new Vector3(val3, 0f);
			vertexBuffer[8].Position = new Vector3(val, 0f);
		}
		ScreenWipe.DrawPrimitives(vertexBuffer);
	}
}
