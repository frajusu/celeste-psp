using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class Skybox
{
	public VertexPositionColorTexture[] Verts;

	// Port (PSP): the 4096x820 strip was decoded subsampled to 512x103 (each 820x820 face
	// ended up ~102 px, very blurry when stretched over the screen). The faces are baked as
	// five 512x512 textures instead (bake_skybox.py), decoded lazily the first time this
	// skybox is drawn. FaceTextures is indexed by cube face (0..4), in the same order as the
	// vertices below.
	private VirtualTexture[] FaceTextures;

	private const int FaceSize = 512;

	// Cube face -> strip panel (x = 0, 820, 1640, 2460, 3280): same mapping as the original
	// GetSubtexture calls (face 1 used 2460, face 2 used 820, face 3 used 3280, face 4 used 1640).
	private static readonly int[] FacePanel = new int[5] { 0, 3, 1, 4, 2 };

	public Skybox(VirtualTexture[] faceTextures, float size = 25f)
	{
		FaceTextures = new VirtualTexture[5];
		for (int i = 0; i < 5; i++)
		{
			FaceTextures[i] = faceTextures[FacePanel[i]];
		}
		Verts = (VertexPositionColorTexture[])(object)new VertexPositionColorTexture[30];
		Vector3 val = new Vector3(0f - size, size, 0f - size);
		Vector3 val2 = new Vector3(size, size, 0f - size);
		Vector3 val3 = new Vector3(size, size, size);
		Vector3 val4 = new Vector3(0f - size, size, size);
		Vector3 val5 = new Vector3(0f - size, 0f - size, 0f - size);
		Vector3 val6 = new Vector3(size, 0f - size, 0f - size);
		Vector3 val7 = new Vector3(size, 0f - size, size);
		Vector3 val8 = new Vector3(0f - size, 0f - size, size);
		AddFace(Verts, 0, FaceTextures[0], val, val2, val3, val4);
		AddFace(Verts, 1, FaceTextures[1], val2, val, val5, val6);
		AddFace(Verts, 2, FaceTextures[2], val4, val3, val7, val8);
		AddFace(Verts, 3, FaceTextures[3], val3, val2, val6, val7);
		AddFace(Verts, 4, FaceTextures[4], val, val4, val8, val5);
	}

	private void AddFace(VertexPositionColorTexture[] verts, int face, VirtualTexture tex, Vector3 a, Vector3 b, Vector3 c, Vector3 d)
	{
		// Same 1 px inset the original took from the MTexture clip rect.
		float num = 1f / (float)FaceSize;
		float num2 = 1f / (float)FaceSize;
		float num3 = (float)(FaceSize - 1) / (float)FaceSize;
		float num4 = (float)(FaceSize - 1) / (float)FaceSize;
		int num5 = face * 6;
		verts[num5++] = new VertexPositionColorTexture(a, Color.White, new Vector2(num, num2));
		verts[num5++] = new VertexPositionColorTexture(b, Color.White, new Vector2(num3, num2));
		verts[num5++] = new VertexPositionColorTexture(c, Color.White, new Vector2(num3, num4));
		verts[num5++] = new VertexPositionColorTexture(a, Color.White, new Vector2(num, num2));
		verts[num5++] = new VertexPositionColorTexture(c, Color.White, new Vector2(num3, num4));
		verts[num5++] = new VertexPositionColorTexture(d, Color.White, new Vector2(num, num4));
	}

	public void Draw(Matrix matrix, Color color)
	{
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		GraphicsDevice gd = Engine.Graphics.GraphicsDevice;
		gd.RasterizerState = MountainModel.CullNoneRasterizer;
		gd.SamplerStates[0] = SamplerState.LinearClamp;
		gd.BlendState = BlendState.AlphaBlend;
		for (int i = 0; i < Verts.Length; i++)
		{
			Verts[i].Color = color;
		}
		GFX.FxTexture.Parameters["World"]?.SetValue(matrix);
		foreach (EffectPass pass in GFX.FxTexture.CurrentTechnique.Passes)
		{
			for (int face = 0; face < 5; face++)
			{
				gd.Textures[0] = (Texture)(object)FaceTextures[face].Texture;
				pass.Apply();
				gd.DrawUserPrimitives<VertexPositionColorTexture>((PrimitiveType)0, Verts, face * 6, 2);
			}
		}
	}
}
