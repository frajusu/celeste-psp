using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class LightingRenderer : Renderer
{
	private struct VertexPositionColorMaskTexture : IVertexType
	{
		public Vector3 Position;

		public Color Color;

		public Color Mask;

		public Vector2 Texcoord;

		public static readonly VertexDeclaration VertexDeclaration = new VertexDeclaration((VertexElement[])(object)new VertexElement[4]
		{
			new VertexElement(0, (VertexElementFormat)2, (VertexElementUsage)0, 0),
			new VertexElement(12, (VertexElementFormat)4, (VertexElementUsage)1, 0),
			new VertexElement(16, (VertexElementFormat)4, (VertexElementUsage)1, 1),
			new VertexElement(20, (VertexElementFormat)1, (VertexElementUsage)2, 0)
		});

		VertexDeclaration IVertexType.VertexDeclaration => VertexDeclaration;
	}

	public static BlendState GradientBlendState = new BlendState
	{
		AlphaBlendFunction = (BlendFunction)4,
		ColorBlendFunction = (BlendFunction)4,
		ColorSourceBlend = (Blend)0,
		ColorDestinationBlend = (Blend)0,
		AlphaSourceBlend = (Blend)0,
		AlphaDestinationBlend = (Blend)0
	};

	public static BlendState OccludeBlendState = new BlendState
	{
		AlphaBlendFunction = (BlendFunction)3,
		ColorBlendFunction = (BlendFunction)3,
		ColorSourceBlend = (Blend)0,
		ColorDestinationBlend = (Blend)0,
		AlphaSourceBlend = (Blend)0,
		AlphaDestinationBlend = (Blend)0
	};

	public const int TextureSize = 1024;

	public const int TextureSplit = 4;

	public const int Channels = 4;

	public const int Padding = 8;

	public const int CircleSegments = 20;

	private const int Cells = 16;

	private const int MaxLights = 64;

	private const int Radius = 128;

	private const int LightRadius = 120;

	public Color BaseColor = Color.Black;

	public float Alpha = 0.1f;

	// Port (PSP) RAM: the lighting pass is disabled in BeforeRender/Render, so these three
	// large buffers (~240 KB for verts + indices + resultVerts) are never needed. Kept null
	// unless the pass is re-enabled (allocations are inside the unreachable path below).
	private VertexPositionColor[] verts;

	private VertexPositionColorMaskTexture[] resultVerts;

	private int[] indices;

	private int vertexCount;

	private int indexCount;

	private VertexLight[] lights;

	private VertexLight spotlight;

	private bool inSpotlight;

	private float nonSpotlightAlphaMultiplier = 1f;

	private Vector3[] angles;

	public LightingRenderer()
	{
		// Port (PSP) RAM: no light buffers are allocated; the disabled lighting pass does not
		// run (BeforeRender/Render return immediately) and Update only animates Alpha.
	}

	public VertexLight SetSpotlight(VertexLight light)
	{
		spotlight = light;
		inSpotlight = true;
		return light;
	}

	public void UnsetSpotlight()
	{
		inSpotlight = false;
	}

	public override void Update(Scene scene)
	{
		nonSpotlightAlphaMultiplier = Calc.Approach(nonSpotlightAlphaMultiplier, inSpotlight ? 0f : 1f, Engine.DeltaTime * 2f);
		base.Update(scene);
	}

	public override void BeforeRender(Scene scene)
	{
		// Port (PSP): no lighting pass (needs the 1024x1024 light buffer and the lighting
		// / dither effects); the level is drawn unlit.
		return;
		//IL_0309: Unknown result type (might be due to invalid IL or missing references)
		//IL_031d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0322: Unknown result type (might be due to invalid IL or missing references)
		//IL_0336: Unknown result type (might be due to invalid IL or missing references)
		//IL_033b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0340: Unknown result type (might be due to invalid IL or missing references)
		//IL_0343: Unknown result type (might be due to invalid IL or missing references)
		//IL_034b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0353: Unknown result type (might be due to invalid IL or missing references)
		//IL_037f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0188: Unknown result type (might be due to invalid IL or missing references)
		//IL_018f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0491: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_01da: Unknown result type (might be due to invalid IL or missing references)
		//IL_019d: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_025a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0261: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_027e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0283: Unknown result type (might be due to invalid IL or missing references)
		//IL_011a: Unknown result type (might be due to invalid IL or missing references)
		//IL_022b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0230: Unknown result type (might be due to invalid IL or missing references)
		//IL_045d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0454: Unknown result type (might be due to invalid IL or missing references)
		//IL_0464: Unknown result type (might be due to invalid IL or missing references)
		//IL_046b: Unknown result type (might be due to invalid IL or missing references)
		Level level = scene as Level;
		Camera camera = level.Camera;
		for (int i = 0; i < 64; i++)
		{
			if (lights[i] != null && lights[i].Entity.Scene != scene)
			{
				lights[i].Index = -1;
				lights[i] = null;
			}
		}
		foreach (VertexLight component in scene.Tracker.GetComponents<VertexLight>())
		{
			if (component.Entity != null && component.Entity.Visible && component.Visible && component.Alpha > 0f && component.Color.A > 0 && component.Center.X + component.EndRadius > camera.X && component.Center.Y + component.EndRadius > camera.Y && component.Center.X - component.EndRadius < camera.X + 320f && component.Center.Y - component.EndRadius < camera.Y + 180f)
			{
				if (component.Index < 0)
				{
					component.Dirty = true;
					for (int j = 0; j < 64; j++)
					{
						if (lights[j] == null)
						{
							lights[j] = component;
							component.Index = j;
							break;
						}
					}
				}
				if (component.LastPosition != component.Position || component.LastEntityPosition != component.Entity.Position || component.Dirty)
				{
					component.LastPosition = component.Position;
					component.InSolid = false;
					foreach (Solid item in scene.CollideAll<Solid>(component.Center))
					{
						if (item.DisableLightsInside)
						{
							component.InSolid = true;
							break;
						}
					}
					if (!component.InSolid)
					{
						component.LastNonSolidPosition = component.Center;
					}
					if (component.InSolid && !component.Started)
					{
						component.InSolidAlphaMultiplier = 0f;
					}
				}
				if (component.Entity.Position != component.LastEntityPosition)
				{
					component.Dirty = true;
					component.LastEntityPosition = component.Entity.Position;
				}
				component.Started = true;
			}
			else if (component.Index >= 0)
			{
				lights[component.Index] = null;
				component.Index = -1;
				component.Started = false;
			}
		}
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)GameplayBuffers.LightBuffer);
		((Game)Engine.Instance).GraphicsDevice.RasterizerState = RasterizerState.CullNone;
		Matrix matrix = Matrix.CreateScale(0.0009765625f) * Matrix.CreateScale(2f, -2f, 1f) * Matrix.CreateTranslation(-1f, 1f, 0f);
		ClearDirtyLights(matrix);
		DrawLightGradients(matrix);
		DrawLightOccluders(matrix, level);
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)GameplayBuffers.Light);
		Engine.Graphics.GraphicsDevice.Clear(BaseColor);
		Engine.Graphics.GraphicsDevice.Textures[0] = (Texture)(object)(RenderTarget2D)GameplayBuffers.LightBuffer;
		StartDrawingPrimitives();
		for (int k = 0; k < 64; k++)
		{
			VertexLight vertexLight2 = lights[k];
			if (vertexLight2 == null)
			{
				continue;
			}
			vertexLight2.Dirty = false;
			float num = vertexLight2.Alpha * vertexLight2.InSolidAlphaMultiplier;
			if (nonSpotlightAlphaMultiplier < 1f && vertexLight2 != spotlight)
			{
				num *= nonSpotlightAlphaMultiplier;
			}
			if (num > 0f && vertexLight2.Color.A > 0 && vertexLight2.EndRadius >= 2f)
			{
				int num2 = 128;
				while (vertexLight2.EndRadius <= (float)(num2 / 2))
				{
					num2 /= 2;
				}
				DrawLight(k, vertexLight2.InSolid ? vertexLight2.LastNonSolidPosition : vertexLight2.Center, vertexLight2.Color * num, num2);
			}
		}
		if (vertexCount > 0)
		{
			GFX.DrawIndexedVertices<VertexPositionColorMaskTexture>(camera.Matrix, resultVerts, vertexCount, indices, indexCount / 3, GFX.FxLighting, BlendState.Additive);
		}
		GaussianBlur.Blur((Texture2D)(object)(RenderTarget2D)GameplayBuffers.Light, GameplayBuffers.TempA, GameplayBuffers.Light);
	}

	private void ClearDirtyLights(Matrix matrix)
	{
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		StartDrawingPrimitives();
		for (int i = 0; i < 64; i++)
		{
			VertexLight vertexLight = lights[i];
			if (vertexLight != null && vertexLight.Dirty)
			{
				SetClear(i);
			}
		}
		if (vertexCount <= 0)
		{
			return;
		}
		((Game)Engine.Instance).GraphicsDevice.BlendState = OccludeBlendState;
		GFX.FxPrimitive.Parameters["World"]?.SetValue(matrix);
		foreach (EffectPass pass in GFX.FxPrimitive.CurrentTechnique.Passes)
		{
			pass.Apply();
			((Game)Engine.Instance).GraphicsDevice.DrawUserIndexedPrimitives<VertexPositionColor>((PrimitiveType)0, verts, 0, vertexCount, indices, 0, indexCount / 3);
		}
	}

	private void DrawLightGradients(Matrix matrix)
	{
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		StartDrawingPrimitives();
		int num = 0;
		for (int i = 0; i < 64; i++)
		{
			VertexLight vertexLight = lights[i];
			if (vertexLight != null && vertexLight.Dirty)
			{
				num++;
				SetGradient(i, Calc.Clamp(vertexLight.StartRadius, 0f, 120f), Calc.Clamp(vertexLight.EndRadius, 0f, 120f));
			}
		}
		if (vertexCount <= 0)
		{
			return;
		}
		((Game)Engine.Instance).GraphicsDevice.BlendState = GradientBlendState;
		GFX.FxPrimitive.Parameters["World"]?.SetValue(matrix);
		foreach (EffectPass pass in GFX.FxPrimitive.CurrentTechnique.Passes)
		{
			pass.Apply();
			((Game)Engine.Instance).GraphicsDevice.DrawUserIndexedPrimitives<VertexPositionColor>((PrimitiveType)0, verts, 0, vertexCount, indices, 0, indexCount / 3);
		}
	}

	private void DrawLightOccluders(Matrix matrix, Level level)
	{
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_08bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_011d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		//IL_0131: Unknown result type (might be due to invalid IL or missing references)
		//IL_0136: Unknown result type (might be due to invalid IL or missing references)
		//IL_036c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0377: Unknown result type (might be due to invalid IL or missing references)
		//IL_0182: Unknown result type (might be due to invalid IL or missing references)
		//IL_0187: Unknown result type (might be due to invalid IL or missing references)
		//IL_018b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0197: Unknown result type (might be due to invalid IL or missing references)
		//IL_0199: Unknown result type (might be due to invalid IL or missing references)
		//IL_019b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0232: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_020f: Unknown result type (might be due to invalid IL or missing references)
		//IL_028d: Unknown result type (might be due to invalid IL or missing references)
		//IL_023f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0241: Unknown result type (might be due to invalid IL or missing references)
		//IL_0243: Unknown result type (might be due to invalid IL or missing references)
		//IL_0255: Unknown result type (might be due to invalid IL or missing references)
		//IL_026a: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_029a: Unknown result type (might be due to invalid IL or missing references)
		//IL_029c: Unknown result type (might be due to invalid IL or missing references)
		//IL_029e: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_030b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0320: Unknown result type (might be due to invalid IL or missing references)
		//IL_0409: Unknown result type (might be due to invalid IL or missing references)
		//IL_040b: Unknown result type (might be due to invalid IL or missing references)
		//IL_040d: Unknown result type (might be due to invalid IL or missing references)
		//IL_040f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0419: Unknown result type (might be due to invalid IL or missing references)
		//IL_0425: Unknown result type (might be due to invalid IL or missing references)
		//IL_042f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0434: Unknown result type (might be due to invalid IL or missing references)
		//IL_043e: Unknown result type (might be due to invalid IL or missing references)
		//IL_044a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0454: Unknown result type (might be due to invalid IL or missing references)
		//IL_04fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_04fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_04fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0500: Unknown result type (might be due to invalid IL or missing references)
		//IL_050c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0516: Unknown result type (might be due to invalid IL or missing references)
		//IL_0520: Unknown result type (might be due to invalid IL or missing references)
		//IL_0525: Unknown result type (might be due to invalid IL or missing references)
		//IL_0531: Unknown result type (might be due to invalid IL or missing references)
		//IL_053b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0545: Unknown result type (might be due to invalid IL or missing references)
		//IL_05f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_05f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_05f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_05f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0600: Unknown result type (might be due to invalid IL or missing references)
		//IL_060a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0614: Unknown result type (might be due to invalid IL or missing references)
		//IL_0619: Unknown result type (might be due to invalid IL or missing references)
		//IL_0623: Unknown result type (might be due to invalid IL or missing references)
		//IL_062d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0637: Unknown result type (might be due to invalid IL or missing references)
		//IL_06dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_06df: Unknown result type (might be due to invalid IL or missing references)
		//IL_06e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_06e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_06ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_06f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0701: Unknown result type (might be due to invalid IL or missing references)
		//IL_0706: Unknown result type (might be due to invalid IL or missing references)
		//IL_0710: Unknown result type (might be due to invalid IL or missing references)
		//IL_071a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0724: Unknown result type (might be due to invalid IL or missing references)
		//IL_0790: Unknown result type (might be due to invalid IL or missing references)
		//IL_0795: Unknown result type (might be due to invalid IL or missing references)
		//IL_0799: Unknown result type (might be due to invalid IL or missing references)
		//IL_07a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_07a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_07a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_07ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_07c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_07c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_07ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_07cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_07ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_07d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_07d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_07e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_07e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0834: Unknown result type (might be due to invalid IL or missing references)
		//IL_0836: Unknown result type (might be due to invalid IL or missing references)
		//IL_0838: Unknown result type (might be due to invalid IL or missing references)
		//IL_083a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0846: Unknown result type (might be due to invalid IL or missing references)
		StartDrawingPrimitives();
		Rectangle tileBounds = level.Session.MapData.TileBounds;
		List<Component> components = level.Tracker.GetComponents<LightOcclude>();
		List<Component> components2 = level.Tracker.GetComponents<EffectCutout>();
		foreach (LightOcclude item in components)
		{
			if (item.Visible && item.Entity.Visible)
			{
				item.RenderBounds = new Rectangle(item.Left, item.Top, item.Width, item.Height);
			}
		}
		Rectangle val2 = default(Rectangle);
		for (int i = 0; i < 64; i++)
		{
			VertexLight vertexLight = lights[i];
			if (vertexLight == null || !vertexLight.Dirty)
			{
				continue;
			}
			Vector2 val = (vertexLight.InSolid ? vertexLight.LastNonSolidPosition : vertexLight.Center);
			val2 = new Rectangle((int)(val.X - vertexLight.EndRadius), (int)(val.Y - vertexLight.EndRadius), (int)vertexLight.EndRadius * 2, (int)vertexLight.EndRadius * 2);
			Vector3 center = GetCenter(i);
			Color mask = GetMask(i, 0f, 1f);
			foreach (LightOcclude item2 in components)
			{
				if (!item2.Visible || !item2.Entity.Visible || item2.Alpha <= 0f)
				{
					continue;
				}
				Rectangle rect = item2.RenderBounds;
				if (rect.Intersects(val2))
				{
					rect = rect.ClampTo(val2);
					Color mask2 = GetMask(i, 1f - item2.Alpha, 1f);
					if (rect.Bottom > val2.Top && rect.Bottom < val2.Center.Y)
					{
						SetOccluder(center, mask2, val, new Vector2((float)rect.Left, (float)rect.Bottom), new Vector2((float)rect.Right, (float)rect.Bottom));
					}
					if (rect.Top < val2.Bottom && rect.Top > val2.Center.Y)
					{
						SetOccluder(center, mask2, val, new Vector2((float)rect.Left, (float)rect.Top), new Vector2((float)rect.Right, (float)rect.Top));
					}
					if (rect.Right > val2.Left && rect.Right < val2.Center.X)
					{
						SetOccluder(center, mask2, val, new Vector2((float)rect.Right, (float)rect.Top), new Vector2((float)rect.Right, (float)rect.Bottom));
					}
					if (rect.Left < val2.Right && rect.Left > val2.Center.X)
					{
						SetOccluder(center, mask2, val, new Vector2((float)rect.Left, (float)rect.Top), new Vector2((float)rect.Left, (float)rect.Bottom));
					}
				}
			}
			int num = val2.Left / 8 - tileBounds.Left;
			int num2 = val2.Top / 8 - tileBounds.Top;
			int num3 = val2.Height / 8;
			int num4 = val2.Width / 8;
			int num5 = num + num4;
			int num6 = num2 + num3;
			for (int j = num2; j < num2 + num3 / 2; j++)
			{
				for (int k = num; k < num5; k++)
				{
					if (level.SolidsData.SafeCheck(k, j) != '0' && level.SolidsData.SafeCheck(k, j + 1) == '0')
					{
						int num7 = k;
						do
						{
							k++;
						}
						while (k < num5 && level.SolidsData.SafeCheck(k, j) != '0' && level.SolidsData.SafeCheck(k, j + 1) == '0');
						SetOccluder(center, mask, val, new Vector2((float)(tileBounds.X + num7), (float)(tileBounds.Y + j + 1)) * 8f, new Vector2((float)(tileBounds.X + k), (float)(tileBounds.Y + j + 1)) * 8f);
					}
				}
			}
			for (int l = num; l < num + num4 / 2; l++)
			{
				for (int m = num2; m < num6; m++)
				{
					if (level.SolidsData.SafeCheck(l, m) != '0' && level.SolidsData.SafeCheck(l + 1, m) == '0')
					{
						int num8 = m;
						do
						{
							m++;
						}
						while (m < num6 && level.SolidsData.SafeCheck(l, m) != '0' && level.SolidsData.SafeCheck(l + 1, m) == '0');
						SetOccluder(center, mask, val, new Vector2((float)(tileBounds.X + l + 1), (float)(tileBounds.Y + num8)) * 8f, new Vector2((float)(tileBounds.X + l + 1), (float)(tileBounds.Y + m)) * 8f);
					}
				}
			}
			for (int n = num2 + num3 / 2; n < num6; n++)
			{
				for (int num9 = num; num9 < num5; num9++)
				{
					if (level.SolidsData.SafeCheck(num9, n) != '0' && level.SolidsData.SafeCheck(num9, n - 1) == '0')
					{
						int num10 = num9;
						do
						{
							num9++;
						}
						while (num9 < num5 && level.SolidsData.SafeCheck(num9, n) != '0' && level.SolidsData.SafeCheck(num9, n - 1) == '0');
						SetOccluder(center, mask, val, new Vector2((float)(tileBounds.X + num10), (float)(tileBounds.Y + n)) * 8f, new Vector2((float)(tileBounds.X + num9), (float)(tileBounds.Y + n)) * 8f);
					}
				}
			}
			for (int num11 = num + num4 / 2; num11 < num5; num11++)
			{
				for (int num12 = num2; num12 < num6; num12++)
				{
					if (level.SolidsData.SafeCheck(num11, num12) != '0' && level.SolidsData.SafeCheck(num11 - 1, num12) == '0')
					{
						int num13 = num12;
						do
						{
							num12++;
						}
						while (num12 < num6 && level.SolidsData.SafeCheck(num11, num12) != '0' && level.SolidsData.SafeCheck(num11 - 1, num12) == '0');
						SetOccluder(center, mask, val, new Vector2((float)(tileBounds.X + num11), (float)(tileBounds.Y + num13)) * 8f, new Vector2((float)(tileBounds.X + num11), (float)(tileBounds.Y + num12)) * 8f);
					}
				}
			}
			foreach (EffectCutout item3 in components2)
			{
				if (item3.Visible && item3.Entity.Visible && !(item3.Alpha <= 0f))
				{
					Rectangle val3 = item3.Bounds;
					if (val3.Intersects(val2))
					{
						val3 = val3.ClampTo(val2);
						Color mask3 = GetMask(i, 1f - item3.Alpha, 1f);
						SetCutout(center, mask3, val, val3.X, val3.Y, val3.Width, val3.Height);
					}
				}
			}
			for (int num14 = num; num14 < num5; num14++)
			{
				for (int num15 = num2; num15 < num6; num15++)
				{
					if (level.FgTilesLightMask.Tiles.SafeCheck(num14, num15) != null)
					{
						SetCutout(center, mask, val, (tileBounds.X + num14) * 8, (tileBounds.Y + num15) * 8, 8f, 8f);
					}
				}
			}
		}
		if (vertexCount <= 0)
		{
			return;
		}
		((Game)Engine.Instance).GraphicsDevice.BlendState = OccludeBlendState;
		GFX.FxPrimitive.Parameters["World"]?.SetValue(matrix);
		foreach (EffectPass pass in GFX.FxPrimitive.CurrentTechnique.Passes)
		{
			pass.Apply();
			((Game)Engine.Instance).GraphicsDevice.DrawUserIndexedPrimitives<VertexPositionColor>((PrimitiveType)0, verts, 0, vertexCount, indices, 0, indexCount / 3);
		}
	}

	private Color GetMask(int index, float maskOn, float maskOff)
	{
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		int num = index / 16;
		return new Color((num == 0) ? maskOn : maskOff, (num == 1) ? maskOn : maskOff, (num == 2) ? maskOn : maskOff, (num == 3) ? maskOn : maskOff);
	}

	private Vector3 GetCenter(int index)
	{
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		int num = index % 16;
		return new Vector3(128f * ((float)(num % 4) + 0.5f) * 2f, 128f * ((float)(num / 4) + 0.5f) * 2f, 0f);
	}

	private void StartDrawingPrimitives()
	{
		vertexCount = 0;
		indexCount = 0;
	}

	private void SetClear(int index)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0101: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		//IL_0123: Unknown result type (might be due to invalid IL or missing references)
		//IL_0139: Unknown result type (might be due to invalid IL or missing references)
		//IL_0149: Unknown result type (might be due to invalid IL or missing references)
		//IL_014e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0153: Unknown result type (might be due to invalid IL or missing references)
		//IL_0174: Unknown result type (might be due to invalid IL or missing references)
		//IL_0175: Unknown result type (might be due to invalid IL or missing references)
		//IL_018b: Unknown result type (might be due to invalid IL or missing references)
		//IL_019b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0218: Unknown result type (might be due to invalid IL or missing references)
		//IL_0219: Unknown result type (might be due to invalid IL or missing references)
		Vector3 center = GetCenter(index);
		Color mask = GetMask(index, 0f, 1f);
		indices[indexCount++] = vertexCount;
		indices[indexCount++] = vertexCount + 1;
		indices[indexCount++] = vertexCount + 2;
		indices[indexCount++] = vertexCount;
		indices[indexCount++] = vertexCount + 2;
		indices[indexCount++] = vertexCount + 3;
		verts[vertexCount].Position = center + new Vector3(-128f, -128f, 0f);
		verts[vertexCount++].Color = mask;
		verts[vertexCount].Position = center + new Vector3(128f, -128f, 0f);
		verts[vertexCount++].Color = mask;
		verts[vertexCount].Position = center + new Vector3(128f, 128f, 0f);
		verts[vertexCount++].Color = mask;
		verts[vertexCount].Position = center + new Vector3(-128f, 128f, 0f);
		verts[vertexCount++].Color = mask;
	}

	private void SetGradient(int index, float startFade, float endFade)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00db: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		Vector3 center = GetCenter(index);
		Color mask = GetMask(index, 1f, 0f);
		int num = vertexCount;
		verts[vertexCount].Position = center;
		verts[vertexCount].Color = mask;
		vertexCount++;
		for (int i = 0; i < 20; i++)
		{
			verts[vertexCount].Position = center + angles[i] * startFade;
			verts[vertexCount].Color = mask;
			vertexCount++;
			verts[vertexCount].Position = center + angles[i] * endFade;
			verts[vertexCount].Color = Color.Transparent;
			vertexCount++;
			int num2 = i;
			int num3 = (i + 1) % 20;
			indices[indexCount++] = num;
			indices[indexCount++] = num + 1 + num2 * 2;
			indices[indexCount++] = num + 1 + num3 * 2;
			indices[indexCount++] = num + 1 + num2 * 2;
			indices[indexCount++] = num + 2 + num2 * 2;
			indices[indexCount++] = num + 2 + num3 * 2;
			indices[indexCount++] = num + 1 + num2 * 2;
			indices[indexCount++] = num + 2 + num3 * 2;
			indices[indexCount++] = num + 1 + num3 * 2;
		}
	}

	private void SetOccluder(Vector3 center, Color mask, Vector2 light, Vector2 edgeA, Vector2 edgeB)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_0112: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dd: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = (edgeA - light).FloorVec();
		Vector2 val2 = (edgeB - light).FloorVec();
		float num = val.Angle();
		float num2 = val2.Angle();
		int num3 = vertexCount;
		verts[vertexCount].Position = center + new Vector3(val, 0f);
		verts[vertexCount++].Color = mask;
		verts[vertexCount].Position = center + new Vector3(val2, 0f);
		verts[vertexCount++].Color = mask;
		while (num != num2)
		{
			verts[vertexCount].Position = center + new Vector3(Calc.AngleToVector(num, 128f), 0f);
			verts[vertexCount].Color = mask;
			indices[indexCount++] = num3;
			indices[indexCount++] = vertexCount;
			indices[indexCount++] = vertexCount + 1;
			vertexCount++;
			num = Calc.AngleApproach(num, num2, (float)Math.PI / 4f);
		}
		verts[vertexCount].Position = center + new Vector3(Calc.AngleToVector(num, 128f), 0f);
		verts[vertexCount].Color = mask;
		indices[indexCount++] = num3;
		indices[indexCount++] = vertexCount;
		indices[indexCount++] = num3 + 1;
		vertexCount++;
	}

	private void SetCutout(Vector3 center, Color mask, Vector2 light, float x, float y, float width, float height)
	{
		//IL_00cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_0110: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_0127: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0136: Unknown result type (might be due to invalid IL or missing references)
		//IL_0142: Unknown result type (might be due to invalid IL or missing references)
		//IL_0147: Unknown result type (might be due to invalid IL or missing references)
		//IL_014c: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_016e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0184: Unknown result type (might be due to invalid IL or missing references)
		//IL_018a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0196: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0204: Unknown result type (might be due to invalid IL or missing references)
		//IL_0209: Unknown result type (might be due to invalid IL or missing references)
		//IL_022a: Unknown result type (might be due to invalid IL or missing references)
		//IL_022b: Unknown result type (might be due to invalid IL or missing references)
		indices[indexCount++] = vertexCount;
		indices[indexCount++] = vertexCount + 1;
		indices[indexCount++] = vertexCount + 2;
		indices[indexCount++] = vertexCount;
		indices[indexCount++] = vertexCount + 2;
		indices[indexCount++] = vertexCount + 3;
		verts[vertexCount].Position = center + new Vector3(x - light.X, y - light.Y, 0f);
		verts[vertexCount++].Color = mask;
		verts[vertexCount].Position = center + new Vector3(x + width - light.X, y - light.Y, 0f);
		verts[vertexCount++].Color = mask;
		verts[vertexCount].Position = center + new Vector3(x + width - light.X, y + height - light.Y, 0f);
		verts[vertexCount++].Color = mask;
		verts[vertexCount].Position = center + new Vector3(x - light.X, y + height - light.Y, 0f);
		verts[vertexCount++].Color = mask;
	}

	private void DrawLight(int index, Vector2 position, Color color, float radius)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_0118: Unknown result type (might be due to invalid IL or missing references)
		//IL_0119: Unknown result type (might be due to invalid IL or missing references)
		//IL_012f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0151: Unknown result type (might be due to invalid IL or missing references)
		//IL_015a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0163: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_0188: Unknown result type (might be due to invalid IL or missing references)
		//IL_018e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0193: Unknown result type (might be due to invalid IL or missing references)
		//IL_019d: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0203: Unknown result type (might be due to invalid IL or missing references)
		//IL_020d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0212: Unknown result type (might be due to invalid IL or missing references)
		//IL_0228: Unknown result type (might be due to invalid IL or missing references)
		//IL_022d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0232: Unknown result type (might be due to invalid IL or missing references)
		//IL_023c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0241: Unknown result type (might be due to invalid IL or missing references)
		//IL_0257: Unknown result type (might be due to invalid IL or missing references)
		//IL_0258: Unknown result type (might be due to invalid IL or missing references)
		//IL_026e: Unknown result type (might be due to invalid IL or missing references)
		//IL_026f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0290: Unknown result type (might be due to invalid IL or missing references)
		//IL_0299: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_02d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_030e: Unknown result type (might be due to invalid IL or missing references)
		//IL_030f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0330: Unknown result type (might be due to invalid IL or missing references)
		//IL_0339: Unknown result type (might be due to invalid IL or missing references)
		//IL_0342: Unknown result type (might be due to invalid IL or missing references)
		//IL_034c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0351: Unknown result type (might be due to invalid IL or missing references)
		Vector3 center = GetCenter(index);
		Color mask = GetMask(index, 1f, 0f);
		indices[indexCount++] = vertexCount;
		indices[indexCount++] = vertexCount + 1;
		indices[indexCount++] = vertexCount + 2;
		indices[indexCount++] = vertexCount;
		indices[indexCount++] = vertexCount + 2;
		indices[indexCount++] = vertexCount + 3;
		resultVerts[vertexCount].Position = new Vector3(position + new Vector2(0f - radius, 0f - radius), 0f);
		resultVerts[vertexCount].Color = color;
		resultVerts[vertexCount].Mask = mask;
		resultVerts[vertexCount++].Texcoord = new Vector2(center.X - radius, center.Y - radius) / 1024f;
		resultVerts[vertexCount].Position = new Vector3(position + new Vector2(radius, 0f - radius), 0f);
		resultVerts[vertexCount].Color = color;
		resultVerts[vertexCount].Mask = mask;
		resultVerts[vertexCount++].Texcoord = new Vector2(center.X + radius, center.Y - radius) / 1024f;
		resultVerts[vertexCount].Position = new Vector3(position + new Vector2(radius, radius), 0f);
		resultVerts[vertexCount].Color = color;
		resultVerts[vertexCount].Mask = mask;
		resultVerts[vertexCount++].Texcoord = new Vector2(center.X + radius, center.Y + radius) / 1024f;
		resultVerts[vertexCount].Position = new Vector3(position + new Vector2(0f - radius, radius), 0f);
		resultVerts[vertexCount].Color = color;
		resultVerts[vertexCount].Mask = mask;
		resultVerts[vertexCount++].Texcoord = new Vector2(center.X - radius, center.Y + radius) / 1024f;
	}

	public override void Render(Scene scene)
	{
		// Port (PSP): no lighting pass (see BeforeRender).
		return;
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		GFX.FxDither.CurrentTechnique = GFX.FxDither.Techniques["InvertDither"];
		GFX.FxDither.Parameters["size"]?.SetValue(new Vector2((float)GameplayBuffers.Light.Width, (float)GameplayBuffers.Light.Height));
		Draw.SpriteBatch.Begin((SpriteSortMode)0, GFX.DestinationTransparencySubtract, SamplerState.PointClamp, DepthStencilState.None, RasterizerState.CullNone, GFX.FxDither, Matrix.Identity);
		Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)GameplayBuffers.Light, Vector2.Zero, Color.White * MathHelper.Clamp(Alpha, 0f, 1f));
		Draw.SpriteBatch.End();
	}
}
