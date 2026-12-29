using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class MountainModel : IDisposable
{
	public MountainCamera Camera;

	public Vector3 Forward;

	public float SkyboxOffset;

	public bool LockBufferResizing;

	private VirtualRenderTarget buffer;

	private VirtualRenderTarget blurA;

	private VirtualRenderTarget blurB;

	public static RasterizerState MountainRasterizer = new RasterizerState
	{
		CullMode = (CullMode)1,
		MultiSampleAntiAlias = true
	};

	public static RasterizerState CullNoneRasterizer = new RasterizerState
	{
		CullMode = (CullMode)0,
		MultiSampleAntiAlias = false
	};

	public static RasterizerState CullCCRasterizer = new RasterizerState
	{
		CullMode = (CullMode)2,
		MultiSampleAntiAlias = false
	};

	public static RasterizerState CullCRasterizer = new RasterizerState
	{
		CullMode = (CullMode)1,
		MultiSampleAntiAlias = false
	};

	private int currState;

	private int nextState;

	private int targetState;

	private float easeState = 1f;

	private MountainState[] mountainStates = new MountainState[4];

	public Vector3 CoreWallPosition = Vector3.Zero;

	private VertexBuffer billboardVertices;

	private IndexBuffer billboardIndices;

	private VertexPositionColorTexture[] billboardInfo = (VertexPositionColorTexture[])(object)new VertexPositionColorTexture[2048];

	private Texture2D[] billboardTextures = (Texture2D[])(object)new Texture2D[512];

	private Ring fog;

	private Ring fog2;

	public float NearFogAlpha;

	public float StarEase;

	public float SnowStretch;

	public float SnowSpeedAddition = 1f;

	public float SnowForceFloat;

	private Ring starsky;

	private Ring starfog;

	private Ring stardots0;

	private Ring starstream0;

	private Ring starstream1;

	private Ring starstream2;

	private bool ignoreCameraRotation;

	private Quaternion lastCameraRotation;

	private Vector3 starCenter = new Vector3(0f, 32f, 0f);

	private float birdTimer;

	public List<VertexPositionColor> DebugPoints = new List<VertexPositionColor>();

	public bool DrawDebugPoints;

	public MountainModel()
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_011d: Unknown result type (might be due to invalid IL or missing references)
		//IL_013f: Unknown result type (might be due to invalid IL or missing references)
		//IL_016f: Unknown result type (might be due to invalid IL or missing references)
		//IL_019f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01de: Unknown result type (might be due to invalid IL or missing references)
		//IL_020e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0213: Unknown result type (might be due to invalid IL or missing references)
		//IL_0243: Unknown result type (might be due to invalid IL or missing references)
		//IL_0278: Unknown result type (might be due to invalid IL or missing references)
		//IL_0282: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c1: Unknown result type (might be due to invalid IL or missing references)
		mountainStates[0] = new MountainState(MTN.MountainTerrainTextures[0], MTN.MountainBuildingTextures[0], MTN.MountainSkyboxFaces[0], Calc.HexToColor("010817"));
		mountainStates[1] = new MountainState(MTN.MountainTerrainTextures[1], MTN.MountainBuildingTextures[1], MTN.MountainSkyboxFaces[1], Calc.HexToColor("13203E"));
		mountainStates[2] = new MountainState(MTN.MountainTerrainTextures[2], MTN.MountainBuildingTextures[2], MTN.MountainSkyboxFaces[2], Calc.HexToColor("281A35"));
		mountainStates[3] = new MountainState(MTN.MountainTerrainTextures[0], MTN.MountainBuildingTextures[0], MTN.MountainSkyboxFaces[0], Calc.HexToColor("010817"));
		// Port (PSP): fewer ring segments (16 instead of 24, 24 instead of 80 for the streams):
		// the rings surround the camera, so every triangle is cut in software each frame.
		fog = new Ring(6f, -1f, 20f, 0f, 16, Color.White, MTN.MountainFogTexture);
		fog2 = new Ring(6f, -4f, 10f, 0f, 16, Color.White, MTN.MountainFogTexture);
		starsky = new Ring(18f, -18f, 20f, 0f, 16, Color.White, Color.Transparent, MTN.MountainStarSky);
		starfog = new Ring(10f, -18f, 19.5f, 0f, 16, Calc.HexToColor("020915"), Color.Transparent, MTN.MountainFogTexture);
		stardots0 = new Ring(16f, -18f, 19f, 0f, 16, Color.White, Color.Transparent, MTN.MountainStars, 4f);
		starstream0 = new Ring(5f, -8f, 18.5f, 0.2f, 24, Color.Black, MTN.MountainStarStream);
		starstream1 = new Ring(4f, -6f, 18f, 1f, 24, Calc.HexToColor("9228e2") * 0.5f, MTN.MountainStarStream);
		starstream2 = new Ring(3f, -4f, 17.9f, 1.4f, 24, Calc.HexToColor("30ffff") * 0.5f, MTN.MountainStarStream);
		if (!MTN.Disabled)
		{
			ResetRenderTargets();
			ResetBillboardBuffers();
		}
	}

	public void SnapState(int state)
	{
		currState = (nextState = (targetState = state % mountainStates.Length));
		easeState = 1f;
		if (state == 3)
		{
			StarEase = 1f;
		}
	}

	public void EaseState(int state)
	{
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		targetState = state % mountainStates.Length;
		lastCameraRotation = Camera.Rotation;
	}

	public void Update()
	{
		//IL_01fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_020c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0217: Unknown result type (might be due to invalid IL or missing references)
		//IL_021c: Unknown result type (might be due to invalid IL or missing references)
		//IL_021d: Unknown result type (might be due to invalid IL or missing references)
		//IL_021e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0223: Unknown result type (might be due to invalid IL or missing references)
		//IL_0224: Unknown result type (might be due to invalid IL or missing references)
		//IL_024c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0256: Unknown result type (might be due to invalid IL or missing references)
		//IL_0261: Unknown result type (might be due to invalid IL or missing references)
		//IL_0266: Unknown result type (might be due to invalid IL or missing references)
		//IL_0267: Unknown result type (might be due to invalid IL or missing references)
		//IL_0268: Unknown result type (might be due to invalid IL or missing references)
		//IL_026d: Unknown result type (might be due to invalid IL or missing references)
		//IL_026e: Unknown result type (might be due to invalid IL or missing references)
		if (currState != nextState)
		{
			easeState = Calc.Approach(easeState, 1f, (float)((nextState == targetState) ? 1 : 4) * Engine.DeltaTime);
			if (easeState >= 1f)
			{
				currState = nextState;
			}
		}
		else if (nextState != targetState)
		{
			nextState = targetState;
			easeState = 0f;
		}
		StarEase = Calc.Approach(StarEase, (nextState == 3) ? 1f : 0f, ((nextState == 3) ? 1.5f : 1f) * Engine.DeltaTime);
		SnowForceFloat = Calc.ClampedMap(StarEase, 0.95f, 1f);
		ignoreCameraRotation = (nextState == 3 && currState != 3 && StarEase < 0.5f) || (nextState != 3 && currState == 3 && StarEase > 0.5f);
		if (nextState == 3)
		{
			SnowStretch = Calc.ClampedMap(StarEase, 0f, 0.25f) * 50f;
			SnowSpeedAddition = SnowStretch * 4f;
		}
		else
		{
			SnowStretch = Calc.ClampedMap(StarEase, 0.25f, 1f) * 50f;
			SnowSpeedAddition = (0f - SnowStretch) * 4f;
		}
		starfog.Rotate((0f - Engine.DeltaTime) * 0.01f);
		fog.Rotate((0f - Engine.DeltaTime) * 0.01f);
		fog.TopColor = (fog.BotColor = Color.Lerp(mountainStates[currState].FogColor, mountainStates[nextState].FogColor, easeState));
		fog2.Rotate((0f - Engine.DeltaTime) * 0.01f);
		fog2.TopColor = (fog2.BotColor = Color.White * 0.3f * NearFogAlpha);
		starstream1.Rotate(Engine.DeltaTime * 0.01f);
		starstream2.Rotate(Engine.DeltaTime * 0.02f);
		birdTimer += Engine.DeltaTime;
	}

	public void ResetRenderTargets()
	{
		if (MTN.Disabled)
		{
			return;
		}
		// Port (PSP): the 3D is drawn straight to the screen at the native resolution (480x270,
		// the Viewport rectangle of the back buffer): no offscreen buffer or blur targets. The
		// 256x144 buffer it used before took ~390 KB of the 2 MB of video RAM, was upscaled 1.875x
		// to the screen and made every close-up look like a mosaic. The blur pass never showed
		// anything visible (its targets were only cleared and copied without a blur effect).
		DisposeTargets();
	}

	public void ResetBillboardBuffers()
	{
		if (MTN.Disabled)
		{
			return;
		}
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Expected O, but got Unknown
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Expected O, but got Unknown
		if (billboardVertices == null || ((GraphicsResource)billboardIndices).IsDisposed || ((GraphicsResource)billboardIndices).GraphicsDevice.IsDisposed || ((GraphicsResource)billboardVertices).IsDisposed || ((GraphicsResource)billboardVertices).GraphicsDevice.IsDisposed || billboardInfo.Length > billboardVertices.VertexCount)
		{
			DisposeBillboardBuffers();
			billboardVertices = new VertexBuffer(Engine.Graphics.GraphicsDevice, typeof(VertexPositionColorTexture), billboardInfo.Length, (BufferUsage)0);
			billboardIndices = new IndexBuffer(Engine.Graphics.GraphicsDevice, typeof(short), billboardInfo.Length / 4 * 6, (BufferUsage)0);
			short[] array = new short[billboardIndices.IndexCount];
			int num = 0;
			int num2 = 0;
			while (num < array.Length)
			{
				array[num] = (short)num2;
				array[num + 1] = (short)(num2 + 1);
				array[num + 2] = (short)(num2 + 2);
				array[num + 3] = (short)num2;
				array[num + 4] = (short)(num2 + 2);
				array[num + 5] = (short)(num2 + 3);
				num += 6;
				num2 += 4;
			}
			billboardIndices.SetData<short>(array);
		}
	}

	public void Dispose()
	{
		DisposeTargets();
		DisposeBillboardBuffers();
	}

	public void DisposeTargets()
	{
		if (buffer != null && !buffer.IsDisposed)
		{
			buffer.Dispose();
			blurA.Dispose();
			blurB.Dispose();
		}
	}

	public void DisposeBillboardBuffers()
	{
		if (billboardVertices != null && !((GraphicsResource)billboardVertices).IsDisposed)
		{
			((GraphicsResource)billboardVertices).Dispose();
		}
		if (billboardIndices != null && !((GraphicsResource)billboardIndices).IsDisposed)
		{
			((GraphicsResource)billboardIndices).Dispose();
		}
	}

	public void BeforeRender(Scene scene)
	{
		// Port (PSP): only the forward vector Snow3D uses is kept up to date here; the 3D
		// itself is drawn in Render(scene), after the engine clears the back buffer.
		Forward = Vector3.Transform(Vector3.Forward, Camera.Rotation.Conjugated());
	}

	private void DrawBillboards(Matrix matrix, List<Component> billboards)
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0139: Unknown result type (might be due to invalid IL or missing references)
		//IL_013e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0140: Unknown result type (might be due to invalid IL or missing references)
		//IL_014d: Unknown result type (might be due to invalid IL or missing references)
		//IL_015e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0163: Unknown result type (might be due to invalid IL or missing references)
		//IL_0165: Unknown result type (might be due to invalid IL or missing references)
		//IL_0172: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_0188: Unknown result type (might be due to invalid IL or missing references)
		//IL_018a: Unknown result type (might be due to invalid IL or missing references)
		//IL_018c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0191: Unknown result type (might be due to invalid IL or missing references)
		//IL_0193: Unknown result type (might be due to invalid IL or missing references)
		//IL_0195: Unknown result type (might be due to invalid IL or missing references)
		//IL_019a: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_0222: Unknown result type (might be due to invalid IL or missing references)
		//IL_0224: Unknown result type (might be due to invalid IL or missing references)
		//IL_0226: Unknown result type (might be due to invalid IL or missing references)
		//IL_022b: Unknown result type (might be due to invalid IL or missing references)
		//IL_022d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0232: Unknown result type (might be due to invalid IL or missing references)
		//IL_0246: Unknown result type (might be due to invalid IL or missing references)
		//IL_024b: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0324: Unknown result type (might be due to invalid IL or missing references)
		//IL_0326: Unknown result type (might be due to invalid IL or missing references)
		//IL_0328: Unknown result type (might be due to invalid IL or missing references)
		//IL_032d: Unknown result type (might be due to invalid IL or missing references)
		//IL_032f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0334: Unknown result type (might be due to invalid IL or missing references)
		//IL_0348: Unknown result type (might be due to invalid IL or missing references)
		//IL_034d: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_03a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b5: Unknown result type (might be due to invalid IL or missing references)
		int num = 0;
		int num2 = billboardInfo.Length / 4;
		Vector3 val = Vector3.Transform(Vector3.Left, Camera.Rotation.LookAt(Vector3.Zero, Forward, Vector3.Up).Conjugated());
		Vector3 val2 = Vector3.Transform(Vector3.Up, Camera.Rotation.LookAt(Vector3.Zero, Forward, Vector3.Up).Conjugated());
		foreach (Billboard billboard in billboards)
		{
			if (!billboard.Entity.Visible || !billboard.Visible)
			{
				continue;
			}
			if (billboard.BeforeRender != null)
			{
				billboard.BeforeRender();
			}
			if (billboard.Color.A >= 0 && billboard.Size.X != 0f && billboard.Size.Y != 0f && billboard.Scale.X != 0f && billboard.Scale.Y != 0f && billboard.Texture != null)
			{
				if (num < num2)
				{
					Vector3 position = billboard.Position;
					Vector3 val3 = val * billboard.Size.X * billboard.Scale.X;
					Vector3 val4 = val2 * billboard.Size.Y * billboard.Scale.Y;
					Vector3 val5 = -val3;
					Vector3 val6 = -val4;
					int num3 = num * 4;
					int num4 = num * 4 + 1;
					int num5 = num * 4 + 2;
					int num6 = num * 4 + 3;
					billboardInfo[num3].Color = billboard.Color;
					billboardInfo[num3].TextureCoordinate.X = billboard.Texture.LeftUV;
					billboardInfo[num3].TextureCoordinate.Y = billboard.Texture.BottomUV;
					billboardInfo[num3].Position = position + val3 + val6;
					billboardInfo[num4].Color = billboard.Color;
					billboardInfo[num4].TextureCoordinate.X = billboard.Texture.LeftUV;
					billboardInfo[num4].TextureCoordinate.Y = billboard.Texture.TopUV;
					billboardInfo[num4].Position = position + val3 + val4;
					billboardInfo[num5].Color = billboard.Color;
					billboardInfo[num5].TextureCoordinate.X = billboard.Texture.RightUV;
					billboardInfo[num5].TextureCoordinate.Y = billboard.Texture.TopUV;
					billboardInfo[num5].Position = position + val5 + val4;
					billboardInfo[num6].Color = billboard.Color;
					billboardInfo[num6].TextureCoordinate.X = billboard.Texture.RightUV;
					billboardInfo[num6].TextureCoordinate.Y = billboard.Texture.BottomUV;
					billboardInfo[num6].Position = position + val5 + val6;
					billboardTextures[num] = billboard.Texture.Texture.Texture;
				}
				num++;
			}
		}
		ResetBillboardBuffers();
		if (num <= 0)
		{
			return;
		}
		billboardVertices.SetData<VertexPositionColorTexture>(billboardInfo);
		Engine.Graphics.GraphicsDevice.SetVertexBuffer(billboardVertices);
		Engine.Graphics.GraphicsDevice.Indices = billboardIndices;
		Engine.Graphics.GraphicsDevice.RasterizerState = CullNoneRasterizer;
		Engine.Graphics.GraphicsDevice.SamplerStates[0] = SamplerState.LinearClamp;
		Engine.Graphics.GraphicsDevice.BlendState = BlendState.AlphaBlend;
		Engine.Graphics.GraphicsDevice.DepthStencilState = DepthStencilState.DepthRead;
		GFX.FxTexture.Parameters["World"]?.SetValue(matrix);
		int num7 = Math.Min(num, billboardInfo.Length / 4);
		Texture2D val7 = billboardTextures[0];
		int num8 = 0;
		for (int i = 1; i < num7; i++)
		{
			if (billboardTextures[i] != val7)
			{
				DrawBillboardBatch(val7, num8, i - num8);
				val7 = billboardTextures[i];
				num8 = i;
			}
		}
		DrawBillboardBatch(val7, num8, num7 - num8);
		if (num * 4 > billboardInfo.Length)
		{
			billboardInfo = (VertexPositionColorTexture[])(object)new VertexPositionColorTexture[billboardInfo.Length * 2];
			billboardTextures = (Texture2D[])(object)new Texture2D[billboardInfo.Length / 4];
		}
	}

	private void DrawBillboardBatch(Texture2D texture, int offset, int sprites)
	{
		Engine.Graphics.GraphicsDevice.Textures[0] = (Texture)(object)texture;
		foreach (EffectPass pass in GFX.FxTexture.CurrentTechnique.Passes)
		{
			pass.Apply();
			Engine.Graphics.GraphicsDevice.DrawIndexedPrimitives((PrimitiveType)0, offset * 4, 0, sprites * 4, 0, sprites * 2);
		}
	}

	public void Render(Scene scene)
	{
		if (MTN.Disabled)
		{
			return;
		}
		// Port (PSP): native-resolution pass straight into the back buffer (the viewport is
		// already the screen's: RenderCore cleared it and set it before scene.Render).
		long __t0 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		Quaternion rotation = Camera.Rotation;
		if (ignoreCameraRotation)
		{
			rotation = lastCameraRotation;
		}
		Matrix val = Matrix.CreatePerspectiveFieldOfView((float)Math.PI / 4f, (float)Engine.Width / (float)Engine.Height, 0.25f, 50f);
		Matrix val2 = Matrix.CreateTranslation(-Camera.Position) * Matrix.CreateFromQuaternion(rotation);
		Matrix val3 = val2 * val;
		Forward = Vector3.Transform(Vector3.Forward, Camera.Rotation.Conjugated());
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)null);
		if (StarEase < 1f)
		{
			Matrix matrix = Matrix.CreateTranslation(0f, 5f - Camera.Position.Y * 1.1f, 0f) * Matrix.CreateFromQuaternion(rotation) * val;
			if (currState == nextState)
			{
				mountainStates[currState].Skybox.Draw(matrix, Color.White);
			}
			else
			{
				mountainStates[currState].Skybox.Draw(matrix, Color.White);
				mountainStates[nextState].Skybox.Draw(matrix, Color.White * easeState);
			}
			if (currState != nextState)
			{
				GFX.FxMountain.Parameters["ease"]?.SetValue(easeState);
				GFX.FxMountain.CurrentTechnique = GFX.FxMountain.Techniques["Easing"];
			}
			else
			{
				GFX.FxMountain.CurrentTechnique = GFX.FxMountain.Techniques["Single"];
			}
			Engine.Graphics.GraphicsDevice.DepthStencilState = DepthStencilState.Default;
			Engine.Graphics.GraphicsDevice.BlendState = BlendState.AlphaBlend;
			Engine.Graphics.GraphicsDevice.RasterizerState = MountainRasterizer;
			GFX.FxMountain.Parameters["WorldViewProj"]?.SetValue(val3);
			GFX.FxMountain.Parameters["fog"]?.SetValue(fog.TopColor.ToVector3());
			Engine.Graphics.GraphicsDevice.Textures[0] = (Texture)(object)mountainStates[currState].TerrainTexture.Texture;
			Engine.Graphics.GraphicsDevice.SamplerStates[0] = SamplerState.LinearClamp;
			if (currState != nextState)
			{
				Engine.Graphics.GraphicsDevice.Textures[1] = (Texture)(object)mountainStates[nextState].TerrainTexture.Texture;
				Engine.Graphics.GraphicsDevice.SamplerStates[1] = SamplerState.LinearClamp;
			}
			MTN.MountainTerrain.Draw(GFX.FxMountain);
			GFX.FxMountain.Parameters["WorldViewProj"]?.SetValue(Matrix.CreateTranslation(CoreWallPosition) * val3);
			MTN.MountainCoreWall.Draw(GFX.FxMountain);
			GFX.FxMountain.Parameters["WorldViewProj"]?.SetValue(val3);
			Engine.Graphics.GraphicsDevice.Textures[0] = (Texture)(object)mountainStates[currState].BuildingsTexture.Texture;
			Engine.Graphics.GraphicsDevice.SamplerStates[0] = SamplerState.LinearClamp;
			if (currState != nextState)
			{
				Engine.Graphics.GraphicsDevice.Textures[1] = (Texture)(object)mountainStates[nextState].BuildingsTexture.Texture;
				Engine.Graphics.GraphicsDevice.SamplerStates[1] = SamplerState.LinearClamp;
			}
			MTN.MountainBuildings.Draw(GFX.FxMountain);
			fog.Draw(val3);
		}
		long __t1 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		if (StarEase > 0f)
		{
			Draw.SpriteBatch.Begin((SpriteSortMode)0, BlendState.AlphaBlend, SamplerState.LinearClamp, (DepthStencilState)null, (RasterizerState)null);
			Draw.Rect(0f, 0f, Engine.ViewWidth, Engine.ViewHeight, Color.Black * Ease.CubeInOut(Calc.ClampedMap(StarEase, 0f, 0.6f)));
			Draw.SpriteBatch.End();
			Matrix matrix2 = Matrix.CreateTranslation(starCenter - Camera.Position) * Matrix.CreateFromQuaternion(rotation) * val;
			float alpha = Calc.ClampedMap(StarEase, 0.8f, 1f);
			starsky.Draw(matrix2, CullCCRasterizer, alpha);
			starfog.Draw(matrix2, CullCCRasterizer, alpha);
			stardots0.Draw(matrix2, CullCCRasterizer, alpha);
			starstream0.Draw(matrix2, CullCCRasterizer, alpha);
			starstream1.Draw(matrix2, CullCCRasterizer, alpha);
			starstream2.Draw(matrix2, CullCCRasterizer, alpha);
			Engine.Graphics.GraphicsDevice.DepthStencilState = DepthStencilState.Default;
			Engine.Graphics.GraphicsDevice.BlendState = BlendState.AlphaBlend;
			Engine.Graphics.GraphicsDevice.RasterizerState = CullCRasterizer;
			Engine.Graphics.GraphicsDevice.Textures[0] = (Texture)(object)MTN.MountainMoonTexture.Texture;
			Engine.Graphics.GraphicsDevice.SamplerStates[0] = SamplerState.LinearClamp;
			GFX.FxMountain.CurrentTechnique = GFX.FxMountain.Techniques["Single"];
			GFX.FxMountain.Parameters["WorldViewProj"]?.SetValue(val3);
			GFX.FxMountain.Parameters["fog"]?.SetValue(fog.TopColor.ToVector3());
			MTN.MountainMoon.Draw(GFX.FxMountain);
			float num = birdTimer * 0.2f;
			Matrix val4 = Matrix.CreateScale(0.25f) * Matrix.CreateRotationZ((float)Math.Cos(num * 2f) * 0.5f) * Matrix.CreateRotationX(0.4f + (float)Math.Sin(num) * 0.05f) * Matrix.CreateRotationY(0f - num - (float)Math.PI / 2f) * Matrix.CreateTranslation((float)Math.Cos(num) * 2.2f, 31f + (float)Math.Sin(num * 2f) * 0.8f, (float)Math.Sin(num) * 2.2f);
			GFX.FxMountain.Parameters["WorldViewProj"]?.SetValue(val4 * val3);
			GFX.FxMountain.Parameters["fog"]?.SetValue(fog.TopColor.ToVector3());
			MTN.MountainBird.Draw(GFX.FxMountain);
		}
		long __t2 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		DrawBillboards(val3, scene.Tracker.GetComponents<Billboard>());
		long __t3 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		if (StarEase < 1f)
		{
			fog2.Draw(val3, CullCRasterizer);
		}
		if (DrawDebugPoints && DebugPoints.Count > 0)
		{
			GFX.FxDebug.World = Matrix.Identity;
			GFX.FxDebug.View = val2;
			GFX.FxDebug.Projection = val;
			GFX.FxDebug.TextureEnabled = false;
			GFX.FxDebug.VertexColorEnabled = true;
			VertexPositionColor[] array = DebugPoints.ToArray();
			foreach (EffectPass pass in ((Effect)GFX.FxDebug).CurrentTechnique.Passes)
			{
				pass.Apply();
				Engine.Graphics.GraphicsDevice.DrawUserPrimitives<VertexPositionColor>((PrimitiveType)0, array, 0, array.Length / 3);
			}
		}
		long __t4 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		if (Engine.PspLog && __t4 - __t0 >= 6000)
		{
			Console.WriteLine("MMOD us=" + (__t4 - __t0) + " geo=" + (__t1 - __t0) + " stars=" + (__t2 - __t1) + " bill=" + (__t3 - __t2) + " fog=" + (__t4 - __t3));
		}
	}

}
