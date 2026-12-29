using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class DreamWipe : ScreenWipe
{
	private struct Circle
	{
		public Vector2 Position;

		public float Radius;

		public float Delay;
	}

	private readonly int circleColumns = 15;

	private readonly int circleRows = 8;

	private const int circleSegments = 32;

	private const float circleFillSpeed = 400f;

	private static Circle[] circles;

	private static VertexPositionColor[] vertexBuffer;

	// Port (PSP) RAM: number of DreamWipe instances that still own the static buffers. The
	// buffers are shared, so they may only be freed once the last one finished; releasing them
	// from OnFinished while a pending RendererList.Render was still coming crashed on hardware.
	private static int live;

	private static bool releaseRequested;

	private bool finished;

	// Port (PSP) RAM: free the large static wipe buffers when no level is active.
	public static void Unload()
	{
		releaseRequested = true;
		if (live <= 0)
		{
			FreeStatic();
		}
	}

	private static void FreeStatic()
	{
		vertexBuffer = null;
		circles = null;
		releaseRequested = false;
	}

	// Port (PSP) RAM: called from ScreenWipe.AfterRender, once the wipe rendered its last frame.
	protected override void OnFinished()
	{
		if (finished)
		{
			return;
		}
		finished = true;
		if (live > 0)
		{
			live--;
		}
		if (live <= 0)
		{
			FreeStatic();
		}
		else
		{
			releaseRequested = true;
		}
	}

	public override void Cancel()
	{
		if (!finished)
		{
			finished = true;
			if (live > 0)
			{
				live--;
			}
		}
		if (live <= 0 && releaseRequested)
		{
			FreeStatic();
		}
		base.Cancel();
	}

	public DreamWipe(Scene scene, bool wipeIn, Action onComplete = null)
		: base(scene, wipeIn, onComplete)
	{
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0100: Unknown result type (might be due to invalid IL or missing references)
		if (vertexBuffer == null)
		{
			vertexBuffer = (VertexPositionColor[])(object)new VertexPositionColor[(circleColumns + 2) * (circleRows + 2) * 32 * 3];
		}
		if (circles == null)
		{
			circles = new Circle[(circleColumns + 2) * (circleRows + 2)];
		}
		for (int i = 0; i < vertexBuffer.Length; i++)
		{
			vertexBuffer[i].Color = ScreenWipe.WipeColor;
		}
		int num = 1920 / circleColumns;
		int num2 = 1080 / circleRows;
		int j = 0;
		int num3 = 0;
		for (; j < circleColumns + 2; j++)
		{
			for (int k = 0; k < circleRows + 2; k++)
			{
				circles[num3].Position = new Vector2(((float)(j - 1) + 0.2f + Calc.Random.NextFloat(0.6f)) * (float)num, ((float)(k - 1) + 0.2f + Calc.Random.NextFloat(0.6f)) * (float)num2);
				circles[num3].Delay = Calc.Random.NextFloat(0.05f) + (float)(WipeIn ? (circleColumns - j) : j) * 0.018f;
				circles[num3].Radius = (WipeIn ? (400f * (Duration - circles[num3].Delay)) : 0f);
				num3++;
			}
		}
		finished = false;
		live++;
	}

	public override void Update(Scene scene)
	{
		base.Update(scene);
		if (circles == null) return;
		for (int i = 0; i < circles.Length; i++)
		{
			if (!WipeIn)
			{
				circles[i].Delay -= Engine.DeltaTime;
				if (circles[i].Delay <= 0f)
				{
					circles[i].Radius += Engine.DeltaTime * 400f;
				}
			}
			else if (circles[i].Radius > 0f)
			{
				circles[i].Radius -= Engine.DeltaTime * 400f;
			}
			else
			{
				circles[i].Radius = 0f;
			}
		}
	}

	public override void Render(Scene scene)
	{
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		// Port (PSP): the static buffers may already be freed (Unload/OnFinished from a previous
		// wipe) while this instance is still queued for one last Render; never dereference null.
		if (circles == null || vertexBuffer == null)
		{
			return;
		}
		int num = 0;
		Vector2 val = default(Vector2);
		for (int i = 0; i < circles.Length; i++)
		{
			Circle circle = circles[i];
			val = new Vector2(1f, 0f);
			for (float num2 = 0f; num2 < 32f; num2 += 1f)
			{
				Vector2 val2 = Calc.AngleToVector((num2 + 1f) / 32f * ((float)Math.PI * 2f), 1f);
				vertexBuffer[num++].Position = new Vector3(circle.Position, 0f);
				vertexBuffer[num++].Position = new Vector3(circle.Position + val * circle.Radius, 0f);
				vertexBuffer[num++].Position = new Vector3(circle.Position + val2 * circle.Radius, 0f);
				val = val2;
			}
		}
		ScreenWipe.DrawPrimitives(vertexBuffer);
		// Port (PSP) RAM: after the completed wipe is rendered for the last time, release the
		// static 260 KB vertex buffer / circle array instead of keeping them all level long.
		// Only when this is the last live DreamWipe; otherwise OnFinished frees them.
		if (Completed && live <= 0)
		{
			FreeStatic();
		}
	}
}
