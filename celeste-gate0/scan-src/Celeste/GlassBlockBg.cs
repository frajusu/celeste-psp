using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class GlassBlockBg : Entity
{
	private struct Star
	{
		public Vector2 Position;

		public MTexture Texture;

		public Color Color;

		public Vector2 Scroll;
	}

	private struct Ray
	{
		public Vector2 Position;

		public float Width;

		public float Length;

		public Color Color;
	}

	private static readonly Color[] starColors = (Color[])(object)new Color[3]
	{
		Calc.HexToColor("7f9fba"),
		Calc.HexToColor("9bd1cd"),
		Calc.HexToColor("bacae3")
	};

	private const int StarCount = 100;

	private const int RayCount = 50;

	private Star[] stars = new Star[100];

	private Ray[] rays = new Ray[50];

	private VertexPositionColor[] verts = (VertexPositionColor[])(object)new VertexPositionColor[2700];

	private Vector2 rayNormal = Calc.SafeNormalize(new Vector2(-5f, -8f));

	private Color bgColor = Calc.HexToColor("0d2e89");

	private VirtualRenderTarget beamsTarget;

	private VirtualRenderTarget starsTarget;

	private bool hasBlocks;

	public GlassBlockBg()
	{
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0138: Unknown result type (might be due to invalid IL or missing references)
		//IL_013d: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0162: Unknown result type (might be due to invalid IL or missing references)
		//IL_0167: Unknown result type (might be due to invalid IL or missing references)
		//IL_0227: Unknown result type (might be due to invalid IL or missing references)
		//IL_0240: Unknown result type (might be due to invalid IL or missing references)
		//IL_0245: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.Global;
		Add(new BeforeRenderHook(BeforeRender));
		Add(new DisplacementRenderHook(OnDisplacementRender));
		base.Depth = -9990;
		List<MTexture> atlasSubtextures = GFX.Game.GetAtlasSubtextures("particles/stars/");
		for (int i = 0; i < stars.Length; i++)
		{
			stars[i].Position.X = Calc.Random.Next(320);
			stars[i].Position.Y = Calc.Random.Next(180);
			stars[i].Texture = Calc.Random.Choose(atlasSubtextures);
			stars[i].Color = Calc.Random.Choose(starColors);
			stars[i].Scroll = Vector2.One * Calc.Random.NextFloat(0.05f);
		}
		for (int j = 0; j < rays.Length; j++)
		{
			rays[j].Position.X = Calc.Random.Next(320);
			rays[j].Position.Y = Calc.Random.Next(180);
			rays[j].Width = Calc.Random.Range(4f, 16f);
			rays[j].Length = Calc.Random.Choose(48, 96, 128);
			rays[j].Color = Color.White * Calc.Random.Range(0.2f, 0.4f);
		}
	}

	private void BeforeRender()
	{
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_010c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		//IL_0140: Unknown result type (might be due to invalid IL or missing references)
		//IL_017b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0194: Unknown result type (might be due to invalid IL or missing references)
		//IL_0196: Unknown result type (might be due to invalid IL or missing references)
		//IL_0198: Unknown result type (might be due to invalid IL or missing references)
		//IL_019f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0200: Unknown result type (might be due to invalid IL or missing references)
		//IL_0207: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0290: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0314: Unknown result type (might be due to invalid IL or missing references)
		//IL_0231: Unknown result type (might be due to invalid IL or missing references)
		//IL_023b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0212: Unknown result type (might be due to invalid IL or missing references)
		//IL_021c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0221: Unknown result type (might be due to invalid IL or missing references)
		//IL_0226: Unknown result type (might be due to invalid IL or missing references)
		//IL_0228: Unknown result type (might be due to invalid IL or missing references)
		//IL_034c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0323: Unknown result type (might be due to invalid IL or missing references)
		//IL_032c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0331: Unknown result type (might be due to invalid IL or missing references)
		//IL_0451: Unknown result type (might be due to invalid IL or missing references)
		//IL_045b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0247: Unknown result type (might be due to invalid IL or missing references)
		//IL_0251: Unknown result type (might be due to invalid IL or missing references)
		//IL_0256: Unknown result type (might be due to invalid IL or missing references)
		//IL_025b: Unknown result type (might be due to invalid IL or missing references)
		//IL_025d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0382: Unknown result type (might be due to invalid IL or missing references)
		//IL_035b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0364: Unknown result type (might be due to invalid IL or missing references)
		//IL_0369: Unknown result type (might be due to invalid IL or missing references)
		//IL_03bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0391: Unknown result type (might be due to invalid IL or missing references)
		//IL_039b: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_03d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03da: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> entities = base.Scene.Tracker.GetEntities<GlassBlock>();
		if (!(hasBlocks = entities.Count > 0))
		{
			return;
		}
		Camera camera = (base.Scene as Level).Camera;
		int num = 320;
		int num2 = 180;
		if (starsTarget == null)
		{
			starsTarget = VirtualContent.CreateRenderTarget("glass-block-surfaces", 320, 180);
		}
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)starsTarget);
		Engine.Graphics.GraphicsDevice.Clear(Color.Transparent);
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.None, RasterizerState.CullNone, (Effect)null, Matrix.Identity);
		Vector2 val = default(Vector2);
		val = new Vector2(8f, 8f);
		for (int i = 0; i < stars.Length; i++)
		{
			MTexture texture = stars[i].Texture;
			Color color = stars[i].Color;
			Vector2 scroll = stars[i].Scroll;
			Vector2 val2 = default(Vector2);
			val2.X = Mod(stars[i].Position.X - camera.X * (1f - scroll.X), num);
			val2.Y = Mod(stars[i].Position.Y - camera.Y * (1f - scroll.Y), num2);
			texture.Draw(val2, val, color);
			if (val2.X < val.X)
			{
				texture.Draw(val2 + new Vector2((float)num, 0f), val, color);
			}
			else if (val2.X > (float)num - val.X)
			{
				texture.Draw(val2 - new Vector2((float)num, 0f), val, color);
			}
			if (val2.Y < val.Y)
			{
				texture.Draw(val2 + new Vector2(0f, (float)num2), val, color);
			}
			else if (val2.Y > (float)num2 - val.Y)
			{
				texture.Draw(val2 - new Vector2(0f, (float)num2), val, color);
			}
		}
		Draw.SpriteBatch.End();
		int vertex = 0;
		for (int j = 0; j < rays.Length; j++)
		{
			Vector2 val3 = default(Vector2);
			val3.X = Mod(rays[j].Position.X - camera.X * 0.9f, num);
			val3.Y = Mod(rays[j].Position.Y - camera.Y * 0.9f, num2);
			DrawRay(val3, ref vertex, ref rays[j]);
			if (val3.X < 64f)
			{
				DrawRay(val3 + new Vector2((float)num, 0f), ref vertex, ref rays[j]);
			}
			else if (val3.X > (float)(num - 64))
			{
				DrawRay(val3 - new Vector2((float)num, 0f), ref vertex, ref rays[j]);
			}
			if (val3.Y < 64f)
			{
				DrawRay(val3 + new Vector2(0f, (float)num2), ref vertex, ref rays[j]);
			}
			else if (val3.Y > (float)(num2 - 64))
			{
				DrawRay(val3 - new Vector2(0f, (float)num2), ref vertex, ref rays[j]);
			}
		}
		if (beamsTarget == null)
		{
			beamsTarget = VirtualContent.CreateRenderTarget("glass-block-beams", 320, 180);
		}
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)beamsTarget);
		Engine.Graphics.GraphicsDevice.Clear(Color.Transparent);
		GFX.DrawVertices<VertexPositionColor>(Matrix.Identity, verts, vertex, (Effect)null, (BlendState)null);
	}

	private void OnDisplacementRender()
	{
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		foreach (Entity entity in base.Scene.Tracker.GetEntities<GlassBlock>())
		{
			Draw.Rect(entity.X, entity.Y, entity.Width, entity.Height, new Color(0.5f, 0.5f, 0.2f, 1f));
		}
	}

	private void DrawRay(Vector2 position, ref int vertex, ref Ray ray)
	{
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0095: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00df: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0100: Unknown result type (might be due to invalid IL or missing references)
		//IL_0101: Unknown result type (might be due to invalid IL or missing references)
		//IL_0106: Unknown result type (might be due to invalid IL or missing references)
		//IL_0108: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0110: Unknown result type (might be due to invalid IL or missing references)
		//IL_0115: Unknown result type (might be due to invalid IL or missing references)
		//IL_0119: Unknown result type (might be due to invalid IL or missing references)
		//IL_011a: Unknown result type (might be due to invalid IL or missing references)
		//IL_011c: Unknown result type (might be due to invalid IL or missing references)
		//IL_011e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0120: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		//IL_0124: Unknown result type (might be due to invalid IL or missing references)
		//IL_0126: Unknown result type (might be due to invalid IL or missing references)
		//IL_012f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0131: Unknown result type (might be due to invalid IL or missing references)
		//IL_0133: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_0139: Unknown result type (might be due to invalid IL or missing references)
		//IL_013b: Unknown result type (might be due to invalid IL or missing references)
		//IL_013d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0146: Unknown result type (might be due to invalid IL or missing references)
		//IL_0148: Unknown result type (might be due to invalid IL or missing references)
		//IL_014a: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0150: Unknown result type (might be due to invalid IL or missing references)
		//IL_0152: Unknown result type (might be due to invalid IL or missing references)
		//IL_0154: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = new Vector2(0f - rayNormal.Y, rayNormal.X);
		Vector2 val2 = rayNormal * ray.Width * 0.5f;
		Vector2 val3 = val * ray.Length * 0.25f * 0.5f;
		Vector2 val4 = val * ray.Length * 0.5f * 0.5f;
		Vector2 v = position + val2 - val3 - val4;
		Vector2 v2 = position - val2 - val3 - val4;
		Vector2 val5 = position + val2 - val3;
		Vector2 val6 = position - val2 - val3;
		Vector2 val7 = position + val2 + val3;
		Vector2 val8 = position - val2 + val3;
		Vector2 v3 = position + val2 + val3 + val4;
		Vector2 v4 = position - val2 + val3 + val4;
		Color transparent = Color.Transparent;
		Color color = ray.Color;
		Quad(ref vertex, v, val5, val6, v2, transparent, color, color, transparent);
		Quad(ref vertex, val5, val7, val8, val6, color, color, color, color);
		Quad(ref vertex, val7, v3, v4, val8, color, transparent, transparent, color);
	}

	private void Quad(ref int vertex, Vector2 v0, Vector2 v1, Vector2 v2, Vector2 v3, Color c0, Color c1, Color c2, Color c3)
	{
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_014f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0151: Unknown result type (might be due to invalid IL or missing references)
		//IL_0168: Unknown result type (might be due to invalid IL or missing references)
		//IL_0186: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ff: Unknown result type (might be due to invalid IL or missing references)
		verts[vertex].Position.X = v0.X;
		verts[vertex].Position.Y = v0.Y;
		verts[vertex++].Color = c0;
		verts[vertex].Position.X = v1.X;
		verts[vertex].Position.Y = v1.Y;
		verts[vertex++].Color = c1;
		verts[vertex].Position.X = v2.X;
		verts[vertex].Position.Y = v2.Y;
		verts[vertex++].Color = c2;
		verts[vertex].Position.X = v0.X;
		verts[vertex].Position.Y = v0.Y;
		verts[vertex++].Color = c0;
		verts[vertex].Position.X = v2.X;
		verts[vertex].Position.Y = v2.Y;
		verts[vertex++].Color = c2;
		verts[vertex].Position.X = v3.X;
		verts[vertex].Position.Y = v3.Y;
		verts[vertex++].Color = c3;
	}

	public override void Render()
	{
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0156: Unknown result type (might be due to invalid IL or missing references)
		//IL_0165: Unknown result type (might be due to invalid IL or missing references)
		//IL_0194: Unknown result type (might be due to invalid IL or missing references)
		//IL_0199: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		if (!hasBlocks)
		{
			return;
		}
		Vector2 position = (base.Scene as Level).Camera.Position;
		List<Entity> entities = base.Scene.Tracker.GetEntities<GlassBlock>();
		foreach (Entity item in entities)
		{
			Draw.Rect(item.X, item.Y, item.Width, item.Height, bgColor);
		}
		if (starsTarget != null && !starsTarget.IsDisposed)
		{
			Rectangle value = default(Rectangle);
			foreach (Entity item2 in entities)
			{
				value = new Rectangle((int)(item2.X - position.X), (int)(item2.Y - position.Y), (int)item2.Width, (int)item2.Height);
				Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)starsTarget, item2.Position, (Rectangle?)value, Color.White);
			}
		}
		if (beamsTarget == null || beamsTarget.IsDisposed)
		{
			return;
		}
		Rectangle value2 = default(Rectangle);
		foreach (Entity item3 in entities)
		{
			value2 = new Rectangle((int)(item3.X - position.X), (int)(item3.Y - position.Y), (int)item3.Width, (int)item3.Height);
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)beamsTarget, item3.Position, (Rectangle?)value2, Color.White);
		}
	}

	public override void Removed(Scene scene)
	{
		base.Removed(scene);
		Dispose();
	}

	public override void SceneEnd(Scene scene)
	{
		base.SceneEnd(scene);
		Dispose();
	}

	public void Dispose()
	{
		if (starsTarget != null && !starsTarget.IsDisposed)
		{
			starsTarget.Dispose();
		}
		if (beamsTarget != null && !beamsTarget.IsDisposed)
		{
			beamsTarget.Dispose();
		}
		starsTarget = null;
		beamsTarget = null;
	}

	private float Mod(float x, float m)
	{
		return (x % m + m) % m;
	}
}
