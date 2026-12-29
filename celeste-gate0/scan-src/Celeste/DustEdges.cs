using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class DustEdges : Entity
{
	public static int DustGraphicEstabledCounter;

	private bool hasDust;

	private float noiseEase;

	private Vector2 noiseFromPos;

	private Vector2 noiseToPos;

	private VirtualTexture DustNoiseFrom;

	private VirtualTexture DustNoiseTo;

	public DustEdges()
	{
		AddTag((int)Tags.Global | (int)Tags.TransitionUpdate);
		base.Depth = -48;
		Add(new BeforeRenderHook(BeforeRender));
	}

	private void CreateTextures()
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
		DustNoiseFrom = VirtualContent.CreateTexture("dust-noise-a", 128, 72, Color.White);
		DustNoiseTo = VirtualContent.CreateTexture("dust-noise-b", 128, 72, Color.White);
		Color[] array = (Color[])(object)new Color[DustNoiseFrom.Width * DustNoiseTo.Height];
		for (int i = 0; i < array.Length; i++)
		{
			array[i] = new Color(Calc.Random.NextFloat(), 0f, 0f, 0f);
		}
		DustNoiseFrom.Texture.SetData<Color>(array);
		for (int j = 0; j < array.Length; j++)
		{
			array[j] = new Color(Calc.Random.NextFloat(), 0f, 0f, 0f);
		}
		DustNoiseTo.Texture.SetData<Color>(array);
	}

	public override void Update()
	{
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		noiseEase = Calc.Approach(noiseEase, 1f, Engine.DeltaTime);
		if (noiseEase == 1f)
		{
			VirtualTexture dustNoiseFrom = DustNoiseFrom;
			DustNoiseFrom = DustNoiseTo;
			DustNoiseTo = dustNoiseFrom;
			noiseFromPos = noiseToPos;
			noiseToPos = new Vector2(Calc.Random.NextFloat(), Calc.Random.NextFloat());
			noiseEase = 0f;
		}
		DustGraphicEstabledCounter = 0;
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

	public override void HandleGraphicsReset()
	{
		base.HandleGraphicsReset();
		Dispose();
	}

	private void Dispose()
	{
		if (DustNoiseFrom != null)
		{
			DustNoiseFrom.Dispose();
		}
		if (DustNoiseTo != null)
		{
			DustNoiseTo.Dispose();
		}
	}

	public void BeforeRender()
	{
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		//IL_012b: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0213: Unknown result type (might be due to invalid IL or missing references)
		//IL_0218: Unknown result type (might be due to invalid IL or missing references)
		//IL_0224: Unknown result type (might be due to invalid IL or missing references)
		//IL_0230: Unknown result type (might be due to invalid IL or missing references)
		//IL_0235: Unknown result type (might be due to invalid IL or missing references)
		//IL_025d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0286: Unknown result type (might be due to invalid IL or missing references)
		//IL_029f: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a4: Unknown result type (might be due to invalid IL or missing references)
		List<Component> components = base.Scene.Tracker.GetComponents<DustEdge>();
		hasDust = components.Count > 0;
		if (!hasDust)
		{
			return;
		}
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)GameplayBuffers.TempA);
		Engine.Graphics.GraphicsDevice.Clear(Color.Transparent);
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.None, RasterizerState.CullNone, (Effect)null, (base.Scene as Level).Camera.Matrix);
		foreach (Component item in components)
		{
			DustEdge dustEdge = item as DustEdge;
			if (dustEdge.Visible && dustEdge.Entity.Visible)
			{
				dustEdge.RenderDust();
			}
		}
		Draw.SpriteBatch.End();
		if (DustNoiseFrom == null || DustNoiseFrom.IsDisposed)
		{
			CreateTextures();
		}
		Vector2 val = FlooredCamera();
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)GameplayBuffers.ResortDust);
		Engine.Graphics.GraphicsDevice.Clear(Color.Transparent);
		Engine.Graphics.GraphicsDevice.Textures[1] = (Texture)(object)DustNoiseFrom.Texture;
		Engine.Graphics.GraphicsDevice.Textures[2] = (Texture)(object)DustNoiseTo.Texture;
		GFX.FxDust.Parameters["colors"]?.SetValue(DustStyles.Get(base.Scene).EdgeColors);
		GFX.FxDust.Parameters["noiseEase"]?.SetValue(noiseEase);
		GFX.FxDust.Parameters["noiseFromPos"]?.SetValue(noiseFromPos + new Vector2(val.X / 320f, val.Y / 180f));
		GFX.FxDust.Parameters["noiseToPos"]?.SetValue(noiseToPos + new Vector2(val.X / 320f, val.Y / 180f));
		GFX.FxDust.Parameters["pixel"]?.SetValue(new Vector2(0.003125f, 1f / 180f));
		Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.PointClamp, DepthStencilState.None, RasterizerState.CullNone, GFX.FxDust, Matrix.Identity);
		Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)GameplayBuffers.TempA, Vector2.Zero, Color.White);
		Draw.SpriteBatch.End();
	}

	public override void Render()
	{
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		if (hasDust)
		{
			Vector2 val = FlooredCamera();
			Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)GameplayBuffers.ResortDust, val, Color.White);
		}
	}

	private Vector2 FlooredCamera()
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = (base.Scene as Level).Camera.Position;
		position.X = (int)Math.Floor(position.X);
		position.Y = (int)Math.Floor(position.Y);
		return position;
	}
}
