using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class FadeWipe : ScreenWipe
{
	private VertexPositionColor[] vertexBuffer = (VertexPositionColor[])(object)new VertexPositionColor[6];

	public Action<float> OnUpdate;

	public FadeWipe(Scene scene, bool wipeIn, Action onComplete = null)
		: base(scene, wipeIn, onComplete)
	{
	}

	public override void Update(Scene scene)
	{
		base.Update(scene);
		if (OnUpdate != null)
		{
			OnUpdate(Percent);
		}
	}

	public override void Render(Scene scene)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0047: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_006d: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00df: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		//IL_012a: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0153: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_0165: Unknown result type (might be due to invalid IL or missing references)
		//IL_0187: Unknown result type (might be due to invalid IL or missing references)
		//IL_018c: Unknown result type (might be due to invalid IL or missing references)
		Color color = ScreenWipe.WipeColor * (WipeIn ? (1f - Ease.CubeIn(Percent)) : Ease.CubeOut(Percent));
		vertexBuffer[0].Color = color;
		vertexBuffer[0].Position = new Vector3(-10f, -10f, 0f);
		vertexBuffer[1].Color = color;
		vertexBuffer[1].Position = new Vector3((float)base.Right, -10f, 0f);
		vertexBuffer[2].Color = color;
		vertexBuffer[2].Position = new Vector3(-10f, (float)base.Bottom, 0f);
		vertexBuffer[3].Color = color;
		vertexBuffer[3].Position = new Vector3((float)base.Right, -10f, 0f);
		vertexBuffer[4].Color = color;
		vertexBuffer[4].Position = new Vector3((float)base.Right, (float)base.Bottom, 0f);
		vertexBuffer[5].Color = color;
		vertexBuffer[5].Position = new Vector3(-10f, (float)base.Bottom, 0f);
		ScreenWipe.DrawPrimitives(vertexBuffer);
	}
}
