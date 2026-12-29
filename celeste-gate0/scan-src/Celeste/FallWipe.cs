using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class FallWipe : ScreenWipe
{
	private VertexPositionColor[] vertexBuffer = (VertexPositionColor[])(object)new VertexPositionColor[9];

	public FallWipe(Scene scene, bool wipeIn, Action onComplete = null)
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
		//IL_01b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_0201: Unknown result type (might be due to invalid IL or missing references)
		//IL_0206: Unknown result type (might be due to invalid IL or missing references)
		//IL_0217: Unknown result type (might be due to invalid IL or missing references)
		//IL_021d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0222: Unknown result type (might be due to invalid IL or missing references)
		//IL_0233: Unknown result type (might be due to invalid IL or missing references)
		//IL_0239: Unknown result type (might be due to invalid IL or missing references)
		//IL_0250: Unknown result type (might be due to invalid IL or missing references)
		//IL_0255: Unknown result type (might be due to invalid IL or missing references)
		//IL_0266: Unknown result type (might be due to invalid IL or missing references)
		//IL_026c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0271: Unknown result type (might be due to invalid IL or missing references)
		//IL_0282: Unknown result type (might be due to invalid IL or missing references)
		//IL_0288: Unknown result type (might be due to invalid IL or missing references)
		//IL_028d: Unknown result type (might be due to invalid IL or missing references)
		//IL_029e: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00db: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_0119: Unknown result type (might be due to invalid IL or missing references)
		//IL_012a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0163: Unknown result type (might be due to invalid IL or missing references)
		//IL_0168: Unknown result type (might be due to invalid IL or missing references)
		//IL_0179: Unknown result type (might be due to invalid IL or missing references)
		//IL_017f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0196: Unknown result type (might be due to invalid IL or missing references)
		//IL_019b: Unknown result type (might be due to invalid IL or missing references)
		float percent = Percent;
		Vector2 val = default(Vector2);
		val = new Vector2(960f, 1080f - 2160f * percent);
		Vector2 val2 = default(Vector2);
		val2 = new Vector2(-10f, 2160f * (1f - percent));
		Vector2 val3 = default(Vector2);
		val3 = new Vector2((float)base.Right, 2160f * (1f - percent));
		if (!WipeIn)
		{
			vertexBuffer[0].Position = new Vector3(val, 0f);
			vertexBuffer[1].Position = new Vector3(val2, 0f);
			vertexBuffer[2].Position = new Vector3(val3, 0f);
			vertexBuffer[3].Position = new Vector3(val2, 0f);
			vertexBuffer[4].Position = new Vector3(val3, 0f);
			vertexBuffer[5].Position = new Vector3(val2.X, val2.Y + 1080f + 10f, 0f);
			vertexBuffer[6].Position = new Vector3(val3, 0f);
			vertexBuffer[8].Position = new Vector3(val3.X, val3.Y + 1080f + 10f, 0f);
			vertexBuffer[7].Position = new Vector3(val2.X, val2.Y + 1080f + 10f, 0f);
		}
		else
		{
			vertexBuffer[0].Position = new Vector3(val2.X, val.Y - 1080f - 10f, 0f);
			vertexBuffer[1].Position = new Vector3(val3.X, val.Y - 1080f - 10f, 0f);
			vertexBuffer[2].Position = new Vector3(val, 0f);
			vertexBuffer[3].Position = new Vector3(val2.X, val.Y - 1080f - 10f, 0f);
			vertexBuffer[4].Position = new Vector3(val, 0f);
			vertexBuffer[5].Position = new Vector3(val2, 0f);
			vertexBuffer[6].Position = new Vector3(val3.X, val.Y - 1080f - 10f, 0f);
			vertexBuffer[7].Position = new Vector3(val3, 0f);
			vertexBuffer[8].Position = new Vector3(val, 0f);
		}
		for (int i = 0; i < vertexBuffer.Length; i++)
		{
			vertexBuffer[i].Position.Y = 1080f - vertexBuffer[i].Position.Y;
		}
		ScreenWipe.DrawPrimitives(vertexBuffer);
	}
}
