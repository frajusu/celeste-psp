using System;
using System.Diagnostics;
using System.IO;
using System.Xml;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public static class GFX
{
	public static Atlas Game;

	public static Atlas Gui;

	public static Atlas Opening;

	public static Atlas Misc;

	public static Atlas Portraits;

	public static Atlas ColorGrades;

	public static VirtualTexture SplashScreen;

	// Port (PSP): glow noise is only needed by the MagicGlow effect renderer; build it on first
	// use instead of spending ~150 ms and 64 KB during boot.
	private static VirtualTexture magicGlowNoise;
	public static VirtualTexture MagicGlowNoise
	{
		get
		{
			if (magicGlowNoise == null)
			{
				magicGlowNoise = VirtualContent.CreateTexture("glow-noise", 128, 128, Color.White);
				Color[] array = (Color[])(object)new Color[128 * 128];
				for (int i = 0; i < array.Length; i++)
				{
					array[i] = new Color(Calc.Random.NextFloat(), Calc.Random.NextFloat(), Calc.Random.NextFloat(), 0f);
				}
				magicGlowNoise.Texture.SetData<Color>(array);
			}
			return magicGlowNoise;
		}
		set
		{
			magicGlowNoise = value;
		}
	}

	public static Effect FxMountain;

	public static Effect FxDistort;

	public static Effect FxGlitch;

	public static Effect FxGaussianBlur;

	public static Effect FxPrimitive;

	public static Effect FxDust;

	public static Effect FxDither;

	public static Effect FxMagicGlow;

	public static Effect FxMirrors;

	public static Effect FxColorGrading;

	public static BasicEffect FxDebug;

	public static Effect FxTexture;

	public static Effect FxLighting;

	public static SpriteBank SpriteBank;

	public static SpriteBank GuiSpriteBank;

	public static SpriteBank PortraitsSpriteBank;

	// Port (PSP) RAM: parse the completion-screen XML only when it is first needed.
	private static XmlDocument completeScreensXml;
	public static XmlDocument CompleteScreensXml
	{
		get
		{
			if (completeScreensXml == null)
			{
				completeScreensXml = Calc.LoadContentXML(Path.Combine("Graphics", "CompleteScreens.xml"));
			}
			return completeScreensXml;
		}
	}

	public static AnimatedTilesBank AnimatedTilesBank;

	public static Tileset SceneryTiles;

	public static Autotiler BGAutotiler;

	public static Autotiler FGAutotiler;

	public const float PortraitSize = 240f;

	public static readonly BlendState Subtract = new BlendState
	{
		ColorSourceBlend = (Blend)0,
		ColorDestinationBlend = (Blend)0,
		ColorBlendFunction = (BlendFunction)2,
		AlphaSourceBlend = (Blend)0,
		AlphaDestinationBlend = (Blend)0,
		AlphaBlendFunction = (BlendFunction)0
	};

	public static readonly BlendState DestinationTransparencySubtract = new BlendState
	{
		ColorSourceBlend = (Blend)0,
		ColorDestinationBlend = (Blend)0,
		ColorBlendFunction = (BlendFunction)2,
		AlphaSourceBlend = (Blend)1,
		AlphaDestinationBlend = (Blend)0,
		AlphaBlendFunction = (BlendFunction)0
	};

	public static bool Loaded { get; private set; }

	public static bool DataLoaded { get; private set; }

	public static void Load()
	{
		//IL_0127: Unknown result type (might be due to invalid IL or missing references)
		//IL_017a: Unknown result type (might be due to invalid IL or missing references)
		//IL_017f: Unknown result type (might be due to invalid IL or missing references)
		if (!Loaded)
		{
			Stopwatch stopwatch = Stopwatch.StartNew();
			Game = Atlas.FromAtlas(Path.Combine("Graphics", "Atlases", "Gameplay"), Atlas.AtlasDataFormat.Packer);
			Gui = Atlas.FromAtlas(Path.Combine("Graphics", "Atlases", "Gui"), Atlas.AtlasDataFormat.Packer);
			GuiSpriteBank = new SpriteBank(Gui, Path.Combine("Graphics", "SpritesGui.xml"));
			Misc = Atlas.FromAtlas(Path.Combine("Graphics", "Atlases", "Misc"), Atlas.AtlasDataFormat.PackerNoAtlas);
			Portraits = Atlas.FromAtlas(Path.Combine("Graphics", "Atlases", "Portraits"), Atlas.AtlasDataFormat.PackerNoAtlas);
			Draw.Particle = Game["util/particle"];
			Draw.Pixel = new MTexture(Game["util/pixel"], 1, 1, 1, 1);
			ParticleTypes.Load();
			ColorGrades = Atlas.FromDirectory(Path.Combine("Graphics", "ColorGrading"));
			Console.WriteLine(" - GFX LOAD: " + stopwatch.ElapsedMilliseconds + "ms");
		}
		Loaded = true;
	}

	public static void LoadData()
	{
		//IL_0153: Unknown result type (might be due to invalid IL or missing references)
		//IL_0158: Unknown result type (might be due to invalid IL or missing references)
		//IL_0168: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		if (!DataLoaded)
		{
			Stopwatch stopwatch = Stopwatch.StartNew();
			PortraitsSpriteBank = new SpriteBank(Portraits, Path.Combine("Graphics", "Portraits.xml"));
			SpriteBank = new SpriteBank(Game, Path.Combine("Graphics", "Sprites.xml"));
			BGAutotiler = new Autotiler(Path.Combine("Graphics", "BackgroundTiles.xml"));
			FGAutotiler = new Autotiler(Path.Combine("Graphics", "ForegroundTiles.xml"));
			SceneryTiles = new Tileset(Game["tilesets/scenery"], 8, 8);
			PlayerSprite.ClearFramesMetadata();
			PlayerSprite.CreateFramesMetadata("player");
			PlayerSprite.CreateFramesMetadata("player_no_backpack");
			PlayerSprite.CreateFramesMetadata("badeline");
			PlayerSprite.CreateFramesMetadata("player_badeline");
			PlayerSprite.CreateFramesMetadata("player_playback");
			// Port (PSP) RAM: these sprite banks no longer need their XML trees.
			GuiSpriteBank.ReleaseXml();
			SpriteBank.ReleaseXml();
			AnimatedTilesBank = new AnimatedTilesBank();
			foreach (XmlElement item in Calc.LoadContentXML(Path.Combine("Graphics", "AnimatedTiles.xml"))["Data"])
			{
				if (item != null)
				{
					AnimatedTilesBank.Add(item.Attr("name"), item.AttrFloat("delay", 0f), item.AttrVector2("posX", "posY", Vector2.Zero), item.AttrVector2("origX", "origY", Vector2.Zero), Game.GetAtlasSubtextures(item.Attr("path")));
				}
			}
			Console.WriteLine(" - GFX DATA LOAD: " + stopwatch.ElapsedMilliseconds + "ms");
		}
		DataLoaded = true;
	}

	public static void Unload()
	{
		if (Loaded)
		{
			Game.Dispose();
			Game = null;
			Gui.Dispose();
			Gui = null;
			if (Opening != null)
			{
				Opening.Dispose();
			}
			Opening = null;
			Misc.Dispose();
			Misc = null;
			ColorGrades.Dispose();
			ColorGrades = null;
			if (magicGlowNoise != null)
			{
				magicGlowNoise.Dispose();
				magicGlowNoise = null;
			}
			Portraits.Dispose();
			Portraits = null;
		}
		Loaded = false;
	}

	public static void UnloadData()
	{
		if (DataLoaded)
		{
			GuiSpriteBank = null;
			PortraitsSpriteBank = null;
			SpriteBank = null;
			completeScreensXml = null;
			SceneryTiles = null;
			BGAutotiler = null;
			FGAutotiler = null;
		}
		DataLoaded = false;
	}

	public static void LoadEffects()
	{
		//IL_00be: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Expected O, but got Unknown
		FxMountain = LoadFx("MountainRender");
		FxGaussianBlur = LoadFx("GaussianBlur");
		FxDistort = LoadFx("Distort");
		FxDust = LoadFx("Dust");
		FxPrimitive = LoadFx("Primitive");
		FxDither = LoadFx("Dither");
		FxMagicGlow = LoadFx("MagicGlow");
		FxMirrors = LoadFx("Mirrors");
		FxColorGrading = LoadFx("ColorGrade");
		FxGlitch = LoadFx("Glitch");
		FxTexture = LoadFx("Texture");
		FxLighting = LoadFx("Lighting");
		FxDebug = new BasicEffect(Engine.Graphics.GraphicsDevice);
	}

	public static Effect LoadFx(string name)
	{
		try { return ((Game)Engine.Instance).Content.Load<Effect>(Path.Combine("Effects", name)); } catch { return new BasicEffect(Engine.Graphics.GraphicsDevice); }
	}

	public static void DrawVertices<T>(Matrix matrix, T[] vertices, int vertexCount, Effect effect = null, BlendState blendState = null) where T : struct, IVertexType
	{
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		Effect obj = ((effect != null) ? effect : FxPrimitive);
		BlendState blendState2 = ((blendState != null) ? blendState : BlendState.AlphaBlend);
		Viewport viewport = Engine.Graphics.GraphicsDevice.Viewport;
		float num = viewport.Width;
		viewport = Engine.Graphics.GraphicsDevice.Viewport;
		Vector2 val = default(Vector2);
		val = new Vector2(num, (float)viewport.Height);
		matrix *= Matrix.CreateScale(1f / val.X * 2f, (0f - 1f / val.Y) * 2f, 1f);
		matrix *= Matrix.CreateTranslation(-1f, 1f, 0f);
		((Game)Engine.Instance).GraphicsDevice.RasterizerState = RasterizerState.CullNone;
		((Game)Engine.Instance).GraphicsDevice.BlendState = blendState2;
		obj.Parameters["World"]?.SetValue(matrix);
		foreach (EffectPass pass in obj.CurrentTechnique.Passes)
		{
			pass.Apply();
			((Game)Engine.Instance).GraphicsDevice.DrawUserPrimitives<T>((PrimitiveType)0, vertices, 0, vertexCount / 3);
		}
	}

	public static void DrawIndexedVertices<T>(Matrix matrix, T[] vertices, int vertexCount, int[] indices, int primitiveCount, Effect effect = null, BlendState blendState = null) where T : struct, IVertexType
	{
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		Effect obj = ((effect != null) ? effect : FxPrimitive);
		BlendState blendState2 = ((blendState != null) ? blendState : BlendState.AlphaBlend);
		Viewport viewport = Engine.Graphics.GraphicsDevice.Viewport;
		float num = viewport.Width;
		viewport = Engine.Graphics.GraphicsDevice.Viewport;
		Vector2 val = default(Vector2);
		val = new Vector2(num, (float)viewport.Height);
		matrix *= Matrix.CreateScale(1f / val.X * 2f, (0f - 1f / val.Y) * 2f, 1f);
		matrix *= Matrix.CreateTranslation(-1f, 1f, 0f);
		((Game)Engine.Instance).GraphicsDevice.RasterizerState = RasterizerState.CullNone;
		((Game)Engine.Instance).GraphicsDevice.BlendState = blendState2;
		obj.Parameters["World"]?.SetValue(matrix);
		foreach (EffectPass pass in obj.CurrentTechnique.Passes)
		{
			pass.Apply();
			((Game)Engine.Instance).GraphicsDevice.DrawUserIndexedPrimitives<T>((PrimitiveType)0, vertices, 0, vertexCount, indices, 0, primitiveCount);
		}
	}
}
