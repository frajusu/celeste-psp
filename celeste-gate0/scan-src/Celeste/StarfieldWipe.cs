using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class StarfieldWipe : ScreenWipe
{
	private struct Star
	{
		public float X;

		public float Y;

		public float Sine;

		public float SineDistance;

		public float Speed;

		public float Scale;

		public float Rotation;

		public Star(float scale)
		{
			Scale = scale;
			float num = 1f - scale;
			X = Calc.Random.Range(0, 2920);
			Y = 1080f * (0.5f + (float)Calc.Random.Choose(-1, 1) * num * Calc.Random.Range(0.25f, 0.5f));
			Sine = Calc.Random.NextFloat((float)Math.PI * 2f);
			SineDistance = scale * 1080f * 0.05f;
			Speed = (0.5f + (1f - Scale) * 0.5f) * 1920f * 0.05f;
			Rotation = Calc.Random.NextFloat((float)Math.PI * 2f);
		}

		public void Update()
		{
			X += Speed * Engine.DeltaTime;
			Sine += (1f - Scale) * 8f * Engine.DeltaTime;
			Rotation += (1f - Scale) * Engine.DeltaTime;
		}
	}

	public static readonly BlendState SubtractBlendmode = new BlendState
	{
		ColorSourceBlend = (Blend)0,
		ColorDestinationBlend = (Blend)0,
		ColorBlendFunction = (BlendFunction)2,
		AlphaSourceBlend = (Blend)0,
		AlphaDestinationBlend = (Blend)0,
		AlphaBlendFunction = (BlendFunction)0
	};

	private Star[] stars = new Star[64];

	private VertexPositionColor[] verts = (VertexPositionColor[])(object)new VertexPositionColor[1536];

	private Vector2[] starShape = (Vector2[])(object)new Vector2[5];

	private bool hasDrawn;

	public StarfieldWipe(Scene scene, bool wipeIn, Action onComplete = null)
		: base(scene, wipeIn, onComplete)
	{
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
		for (int i = 0; i < 5; i++)
		{
			starShape[i] = Calc.AngleToVector((float)i / 5f * ((float)Math.PI * 2f), 1f);
		}
		for (int j = 0; j < stars.Length; j++)
		{
			stars[j] = new Star((float)Math.Pow((float)j / (float)stars.Length, 5.0));
		}
		for (int k = 0; k < verts.Length; k++)
		{
			verts[k].Color = (WipeIn ? Color.Black : Color.White);
		}
	}

	public override void Update(Scene scene)
	{
		base.Update(scene);
		for (int i = 0; i < stars.Length; i++)
		{
			stars[i].Update();
		}
	}

	public override void BeforeRender(Scene scene)
	{
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_0179: Unknown result type (might be due to invalid IL or missing references)
		//IL_017e: Unknown result type (might be due to invalid IL or missing references)
		//IL_018b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0190: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ac: Unknown result type (might be due to invalid IL or missing references)
		hasDrawn = true;
		if (Celeste.WipeTarget == null)
		{
			return;
		}
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)Celeste.WipeTarget);
		Engine.Graphics.GraphicsDevice.Clear(WipeIn ? Color.White : Color.Black);
		if (Percent > 0.8f)
		{
			float num = Calc.Map(Percent, 0.8f, 1f) * 1082f;
			Draw.SpriteBatch.Begin();
			Draw.Rect(-1f, (1080f - num) * 0.5f, 1922f, num, (!WipeIn) ? Color.White : Color.Black);
			Draw.SpriteBatch.End();
		}
		int index = 0;
		for (int i = 0; i < stars.Length; i++)
		{
			float num2 = -500f + stars[i].X % 2920f;
			float num3 = (float)((double)stars[i].Y + Math.Sin(stars[i].Sine) * (double)stars[i].SineDistance);
			float num4 = (0.1f + stars[i].Scale * 0.9f) * 1080f * 0.8f * Ease.CubeIn(Percent);
			DrawStar(ref index, Matrix.CreateRotationZ(stars[i].Rotation) * Matrix.CreateScale(num4) * Matrix.CreateTranslation(num2, num3, 0f));
		}
		GFX.DrawVertices<VertexPositionColor>(Matrix.Identity, verts, verts.Length, (Effect)null, (BlendState)null);
	}

	private void DrawStar(ref int index, Matrix matrix)
	{
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		//IL_011c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		//IL_013a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0141: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_015f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_016b: Unknown result type (might be due to invalid IL or missing references)
		//IL_019a: Unknown result type (might be due to invalid IL or missing references)
		//IL_019f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a5: Unknown result type (might be due to invalid IL or missing references)
		int num = index;
		for (int i = 1; i < starShape.Length - 1; i++)
		{
			verts[index++].Position = new Vector3(starShape[0], 0f);
			verts[index++].Position = new Vector3(starShape[i], 0f);
			verts[index++].Position = new Vector3(starShape[i + 1], 0f);
		}
		for (int j = 0; j < 5; j++)
		{
			Vector2 val = starShape[j];
			Vector2 val2 = starShape[(j + 1) % 5];
			Vector2 val3 = (val + val2) * 0.5f + (val - val2).SafeNormalize().TurnRight();
			verts[index++].Position = new Vector3(val, 0f);
			verts[index++].Position = new Vector3(val3, 0f);
			verts[index++].Position = new Vector3(val2, 0f);
		}
		for (int k = num; k < num + 24; k++)
		{
			verts[k].Position = Vector3.Transform(verts[k].Position, matrix);
		}
	}

	public override void Render(Scene scene)
	{
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		if (Celeste.WipeTarget == null)
		{
			// Port (PSP): no 1922x1082 target; plain fade between the scene and black.
			Draw.SpriteBatch.Begin();
			Draw.Rect(-1f, -1f, 1922f, 1082f, Color.Black * (WipeIn ? Percent : 1f - Percent));
			Draw.SpriteBatch.End();
			return;
		}
		Draw.SpriteBatch.Begin((SpriteSortMode)0, SubtractBlendmode, SamplerState.LinearClamp, (DepthStencilState)null, (RasterizerState)null, (Effect)null, Engine.ScreenMatrix);
		if ((WipeIn && Percent <= 0.01f) || (!WipeIn && Percent >= 0.99f))
		{
			Draw.Rect(-1f, -1f, 1922f, 1082f, Color.White);
		}
		else if (hasDrawn)
		{
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)Celeste.WipeTarget, new Vector2(-1f, -1f), Color.White);
		}
		Draw.SpriteBatch.End();
	}
}
