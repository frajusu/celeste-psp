using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class Ring
{
	public VertexPositionColorTexture[] Verts;

	public VirtualTexture Texture;

	public Color TopColor;

	public Color BotColor;

	public Ring(float top, float bottom, float distance, float wavy, int steps, Color color, VirtualTexture texture, float texScale = 1f)
		: this(top, bottom, distance, wavy, steps, color, color, texture, texScale)
	{
	}//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_000a: Unknown result type (might be due to invalid IL or missing references)


	public Ring(float top, float bottom, float distance, float wavy, int steps, Color topColor, Color botColor, VirtualTexture texture, float texScale = 1f)
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		//IL_0127: Unknown result type (might be due to invalid IL or missing references)
		//IL_0139: Unknown result type (might be due to invalid IL or missing references)
		//IL_0144: Unknown result type (might be due to invalid IL or missing references)
		//IL_014b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0150: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_0180: Unknown result type (might be due to invalid IL or missing references)
		//IL_0185: Unknown result type (might be due to invalid IL or missing references)
		//IL_0199: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0204: Unknown result type (might be due to invalid IL or missing references)
		//IL_020b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0210: Unknown result type (might be due to invalid IL or missing references)
		//IL_0224: Unknown result type (might be due to invalid IL or missing references)
		//IL_0226: Unknown result type (might be due to invalid IL or missing references)
		//IL_023f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0244: Unknown result type (might be due to invalid IL or missing references)
		//IL_0258: Unknown result type (might be due to invalid IL or missing references)
		//IL_0263: Unknown result type (might be due to invalid IL or missing references)
		//IL_026a: Unknown result type (might be due to invalid IL or missing references)
		//IL_026f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0283: Unknown result type (might be due to invalid IL or missing references)
		//IL_0285: Unknown result type (might be due to invalid IL or missing references)
		//IL_029f: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0303: Unknown result type (might be due to invalid IL or missing references)
		//IL_0317: Unknown result type (might be due to invalid IL or missing references)
		//IL_0322: Unknown result type (might be due to invalid IL or missing references)
		//IL_0329: Unknown result type (might be due to invalid IL or missing references)
		//IL_032e: Unknown result type (might be due to invalid IL or missing references)
		Texture = texture;
		TopColor = topColor;
		BotColor = botColor;
		Verts = (VertexPositionColorTexture[])(object)new VertexPositionColorTexture[steps * 24];
		float num = (1f - texScale) * 0.5f + 0.01f;
		float num2 = 1f - (1f - texScale) * 0.5f;
		for (int i = 0; i < steps; i++)
		{
			float num3 = (float)(i - 1) / (float)steps;
			float num4 = (float)i / (float)steps;
			Vector2 val = Calc.AngleToVector(num3 * ((float)Math.PI * 2f), distance);
			Vector2 val2 = Calc.AngleToVector(num4 * ((float)Math.PI * 2f), distance);
			float num5 = 0f;
			float num6 = 0f;
			if (wavy > 0f)
			{
				num5 = (float)Math.Sin(num3 * ((float)Math.PI * 2f) * 3f + wavy) * Math.Abs(top - bottom) * 0.4f;
				num6 = (float)Math.Sin(num4 * ((float)Math.PI * 2f) * 3f + wavy) * Math.Abs(top - bottom) * 0.4f;
			}
			int num7 = i * 6;
			Verts[num7].Color = topColor;
			Verts[num7].TextureCoordinate = new Vector2(num3 * texScale, num);
			Verts[num7].Position = new Vector3(val.X, top + num5, val.Y);
			Verts[num7 + 1].Color = topColor;
			Verts[num7 + 1].TextureCoordinate = new Vector2(num4 * texScale, num);
			Verts[num7 + 1].Position = new Vector3(val2.X, top + num6, val2.Y);
			Verts[num7 + 2].Color = botColor;
			Verts[num7 + 2].TextureCoordinate = new Vector2(num4 * texScale, num2);
			Verts[num7 + 2].Position = new Vector3(val2.X, bottom + num6, val2.Y);
			Verts[num7 + 3].Color = topColor;
			Verts[num7 + 3].TextureCoordinate = new Vector2(num3 * texScale, num);
			Verts[num7 + 3].Position = new Vector3(val.X, top + num5, val.Y);
			Verts[num7 + 4].Color = botColor;
			Verts[num7 + 4].TextureCoordinate = new Vector2(num4 * texScale, num2);
			Verts[num7 + 4].Position = new Vector3(val2.X, bottom + num6, val2.Y);
			Verts[num7 + 5].Color = botColor;
			Verts[num7 + 5].TextureCoordinate = new Vector2(num3 * texScale, num2);
			Verts[num7 + 5].Position = new Vector3(val.X, bottom + num5, val.Y);
		}
	}

	public void Rotate(float amount)
	{
		for (int i = 0; i < Verts.Length; i++)
		{
			Verts[i].TextureCoordinate.X += amount;
		}
	}

	public void Draw(Matrix matrix, RasterizerState rstate = null, float alpha = 1f)
	{
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_010a: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0136: Unknown result type (might be due to invalid IL or missing references)
		Engine.Graphics.GraphicsDevice.DepthStencilState = DepthStencilState.Default;
		Engine.Graphics.GraphicsDevice.RasterizerState = ((rstate == null) ? MountainModel.CullCCRasterizer : rstate);
		Engine.Graphics.GraphicsDevice.SamplerStates[0] = SamplerState.LinearWrap;
		Engine.Graphics.GraphicsDevice.BlendState = BlendState.AlphaBlend;
		Engine.Graphics.GraphicsDevice.Textures[0] = (Texture)(object)Texture.Texture;
		Color color = TopColor * alpha;
		Color color2 = BotColor * alpha;
		for (int i = 0; i < Verts.Length; i += 6)
		{
			Verts[i].Color = color;
			Verts[i + 1].Color = color;
			Verts[i + 2].Color = color2;
			Verts[i + 3].Color = color;
			Verts[i + 4].Color = color2;
			Verts[i + 5].Color = color2;
		}
		GFX.FxTexture.Parameters["World"]?.SetValue(matrix);
		foreach (EffectPass pass in GFX.FxTexture.CurrentTechnique.Passes)
		{
			pass.Apply();
			Engine.Graphics.GraphicsDevice.DrawUserPrimitives<VertexPositionColorTexture>((PrimitiveType)0, Verts, 0, Verts.Length / 3);
		}
	}
}
