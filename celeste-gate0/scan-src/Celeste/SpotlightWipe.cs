using System;
using FMOD.Studio;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class SpotlightWipe : ScreenWipe
{
	public static Vector2 FocusPoint;

	public static float Modifier = 0f;

	public bool Linear;

	private const float SmallCircleRadius = 288f;

	private const float EaseDuration = 1.8f;

	private const float EaseOpenPercent = 0.2f;

	private const float EaseClosePercent = 0.2f;

	private static VertexPositionColor[] vertexBuffer = (VertexPositionColor[])(object)new VertexPositionColor[768];

	private EventInstance sfx;

	public SpotlightWipe(Scene scene, bool wipeIn, Action onComplete = null)
		: base(scene, wipeIn, onComplete)
	{
		Duration = 1.8f;
		Modifier = 0f;
		if (wipeIn)
		{
			sfx = Audio.Play("event:/game/general/spotlight_intro");
		}
		else
		{
			sfx = Audio.Play("event:/game/general/spotlight_outro");
		}
	}

	public override void Cancel()
	{
		if (sfx != null)
		{
			sfx.stop(STOP_MODE.IMMEDIATE);
			sfx.release();
			sfx = null;
		}
		base.Cancel();
	}

	public override void Render(Scene scene)
	{
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
		float num = (WipeIn ? Percent : (1f - Percent));
		Vector2 focusPoint = FocusPoint;
		if (SaveData.Instance != null && SaveData.Instance.Assists.MirrorMode)
		{
			focusPoint.X = 320f - focusPoint.X;
		}
		focusPoint.X *= 6f;
		focusPoint.Y *= 6f;
		float num2 = 0f;
		float num3 = 288f + Modifier;
		DrawSpotlight(radius: Linear ? (Ease.CubeInOut(num) * 1920f) : ((num < 0.2f) ? (Ease.CubeInOut(num / 0.2f) * num3) : ((!(num < 0.8f)) ? (num3 + (num - 0.8f) / 0.2f * (1920f - num3)) : num3)), position: focusPoint, color: ScreenWipe.WipeColor);
	}

	public static void DrawSpotlight(Vector2 position, float radius, Color color)
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_0116: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		//IL_013b: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0142: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_0151: Unknown result type (might be due to invalid IL or missing references)
		//IL_0156: Unknown result type (might be due to invalid IL or missing references)
		//IL_0168: Unknown result type (might be due to invalid IL or missing references)
		//IL_0169: Unknown result type (might be due to invalid IL or missing references)
		//IL_017b: Unknown result type (might be due to invalid IL or missing references)
		//IL_017c: Unknown result type (might be due to invalid IL or missing references)
		//IL_017e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_018d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0192: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0201: Unknown result type (might be due to invalid IL or missing references)
		//IL_020b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0210: Unknown result type (might be due to invalid IL or missing references)
		//IL_0222: Unknown result type (might be due to invalid IL or missing references)
		//IL_0227: Unknown result type (might be due to invalid IL or missing references)
		//IL_0239: Unknown result type (might be due to invalid IL or missing references)
		//IL_023a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0242: Unknown result type (might be due to invalid IL or missing references)
		//IL_0247: Unknown result type (might be due to invalid IL or missing references)
		//IL_0251: Unknown result type (might be due to invalid IL or missing references)
		//IL_0256: Unknown result type (might be due to invalid IL or missing references)
		//IL_0268: Unknown result type (might be due to invalid IL or missing references)
		//IL_026d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0280: Unknown result type (might be due to invalid IL or missing references)
		//IL_0281: Unknown result type (might be due to invalid IL or missing references)
		//IL_0283: Unknown result type (might be due to invalid IL or missing references)
		//IL_0288: Unknown result type (might be due to invalid IL or missing references)
		//IL_0292: Unknown result type (might be due to invalid IL or missing references)
		//IL_0297: Unknown result type (might be due to invalid IL or missing references)
		//IL_02aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_02be: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0305: Unknown result type (might be due to invalid IL or missing references)
		//IL_030a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0314: Unknown result type (might be due to invalid IL or missing references)
		//IL_0319: Unknown result type (might be due to invalid IL or missing references)
		//IL_032c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0331: Unknown result type (might be due to invalid IL or missing references)
		//IL_0336: Unknown result type (might be due to invalid IL or missing references)
		//IL_0337: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = default(Vector2);
		val = new Vector2(1f, 0f);
		for (int i = 0; i < vertexBuffer.Length; i += 12)
		{
			Vector2 val2 = Calc.AngleToVector(((float)i + 12f) / (float)vertexBuffer.Length * ((float)Math.PI * 2f), 1f);
			vertexBuffer[i].Position = new Vector3(position + val * 5000f, 0f);
			vertexBuffer[i].Color = color;
			vertexBuffer[i + 1].Position = new Vector3(position + val * radius, 0f);
			vertexBuffer[i + 1].Color = color;
			vertexBuffer[i + 2].Position = new Vector3(position + val2 * radius, 0f);
			vertexBuffer[i + 2].Color = color;
			vertexBuffer[i + 3].Position = new Vector3(position + val * 5000f, 0f);
			vertexBuffer[i + 3].Color = color;
			vertexBuffer[i + 4].Position = new Vector3(position + val2 * 5000f, 0f);
			vertexBuffer[i + 4].Color = color;
			vertexBuffer[i + 5].Position = new Vector3(position + val2 * radius, 0f);
			vertexBuffer[i + 5].Color = color;
			vertexBuffer[i + 6].Position = new Vector3(position + val * radius, 0f);
			vertexBuffer[i + 6].Color = color;
			vertexBuffer[i + 7].Position = new Vector3(position + val * (radius - 2f), 0f);
			vertexBuffer[i + 7].Color = Color.Transparent;
			vertexBuffer[i + 8].Position = new Vector3(position + val2 * (radius - 2f), 0f);
			vertexBuffer[i + 8].Color = Color.Transparent;
			vertexBuffer[i + 9].Position = new Vector3(position + val * radius, 0f);
			vertexBuffer[i + 9].Color = color;
			vertexBuffer[i + 10].Position = new Vector3(position + val2 * radius, 0f);
			vertexBuffer[i + 10].Color = color;
			vertexBuffer[i + 11].Position = new Vector3(position + val2 * (radius - 2f), 0f);
			vertexBuffer[i + 11].Color = Color.Transparent;
			val = val2;
		}
		ScreenWipe.DrawPrimitives(vertexBuffer);
	}
}
