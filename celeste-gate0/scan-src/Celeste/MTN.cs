using System;
using System.Diagnostics;
using System.IO;
using Monocle;

namespace Celeste;

public static class MTN
{
	public static Atlas FileSelect;

	public static Atlas Journal;

	public static Atlas Mountain;

	public static Atlas Checkpoints;

	public static ObjModel MountainTerrain;

	public static ObjModel MountainBuildings;

	public static ObjModel MountainCoreWall;

	public static ObjModel MountainMoon;

	public static ObjModel MountainBird;

	public static VirtualTexture[] MountainTerrainTextures;

	public static VirtualTexture[] MountainBuildingTextures;

	public static VirtualTexture[] MountainSkyboxTextures;

	// Port (PSP): the skybox strip is baked as five 512x512 faces per state (bake_skybox.py)
	// so each face is decoded at its own resolution instead of subsampling the whole strip.
	public static VirtualTexture[][] MountainSkyboxFaces;

	public static VirtualTexture MountainFogTexture;

	public static VirtualTexture MountainMoonTexture;

	public static VirtualTexture MountainStarSky;

	public static VirtualTexture MountainStars;

	public static VirtualTexture MountainStarStream;

	// Port (PSP): the Overworld 3D mountain takes ~14 MB (OBJ vertex buffers + mgrt_3d work
	// buffers + mountain textures) and ~13 ms/frame; disabled for now, like the level
	// backgrounds. Set to false to bring it back (e.g. on real PSP once RAM allows).
	public static bool Disabled = true;

	public static bool Loaded { get; private set; }

	public static bool DataLoaded { get; private set; }

	public static void Load()
	{
		if (!Loaded)
		{
			Stopwatch stopwatch = Stopwatch.StartNew();
			FileSelect = Atlas.FromAtlas(Path.Combine("Graphics", "Atlases", "FileSelect"), Atlas.AtlasDataFormat.Packer);
			Journal = Atlas.FromAtlas(Path.Combine("Graphics", "Atlases", "Journal"), Atlas.AtlasDataFormat.Packer);
			Mountain = Atlas.FromAtlas(Path.Combine("Graphics", "Atlases", "Mountain"), Atlas.AtlasDataFormat.PackerNoAtlas);
			Checkpoints = Atlas.FromAtlas(Path.Combine("Graphics", "Atlases", "Checkpoints"), Atlas.AtlasDataFormat.PackerNoAtlas);
			MountainTerrainTextures = new VirtualTexture[3];
			MountainBuildingTextures = new VirtualTexture[3];
			MountainSkyboxTextures = new VirtualTexture[3];
			MountainSkyboxFaces = new VirtualTexture[3][];
			for (int i = 0; i < 3; i++)
			{
				MountainSkyboxTextures[i] = Mountain["skybox_" + i].Texture;
				MountainSkyboxFaces[i] = new VirtualTexture[5];
				for (int f = 0; f < 5; f++)
				{
					MountainSkyboxFaces[i][f] = VirtualContent.CreateTexture(Path.Combine("Graphics", "Atlases", "Mountain", "skybox_" + i + "_f" + f + ".data"));
				}
				MountainTerrainTextures[i] = Mountain["mountain_" + i].Texture;
				MountainBuildingTextures[i] = Mountain["buildings_" + i].Texture;
			}
			MountainMoonTexture = Mountain["moon"].Texture;
			MountainFogTexture = Mountain["fog"].Texture;
			MountainStarSky = Mountain["space"].Texture;
			MountainStars = Mountain["spacestars"].Texture;
			MountainStarStream = Mountain["starstream"].Texture;
			Console.WriteLine(" - MTN LOAD: " + stopwatch.ElapsedMilliseconds + "ms");
		}
		Loaded = true;
	}

	public static void LoadData()
	{
		if (Disabled)
		{
			DataLoaded = true;
			return;
		}
		if (!DataLoaded)
		{
			Stopwatch stopwatch = Stopwatch.StartNew();
			string text = ".obj";
			Console.WriteLine("MTN LD terrain");
			MountainTerrain = ObjModel.Create(Path.Combine(Engine.ContentDirectory, "Overworld", "mountain" + text));
			Console.WriteLine("MTN LD buildings");
			MountainBuildings = ObjModel.Create(Path.Combine(Engine.ContentDirectory, "Overworld", "buildings" + text));
			Console.WriteLine("MTN LD wall");
			MountainCoreWall = ObjModel.Create(Path.Combine(Engine.ContentDirectory, "Overworld", "mountain_wall" + text));
			Console.WriteLine("MTN LD moon");
			MountainMoon = ObjModel.Create(Path.Combine(Engine.ContentDirectory, "Overworld", "moon" + text));
			Console.WriteLine("MTN LD bird");
			MountainBird = ObjModel.Create(Path.Combine(Engine.ContentDirectory, "Overworld", "bird" + text));
			Console.WriteLine(" - MTN DATA LOAD: " + stopwatch.ElapsedMilliseconds + "ms");
		}
		DataLoaded = true;
	}

	public static void Unload()
	{
		if (Loaded)
		{
			Journal.Dispose();
			Journal = null;
			Mountain.Dispose();
			Mountain = null;
			Checkpoints.Dispose();
			Checkpoints = null;
			FileSelect.Dispose();
			FileSelect = null;
		}
		Loaded = false;
	}

	public static void UnloadData()
	{
		if (DataLoaded)
		{
			if (MountainTerrain != null) { MountainTerrain.Dispose(); MountainTerrain = null; }
			if (MountainBuildings != null) { MountainBuildings.Dispose(); MountainBuildings = null; }
			if (MountainCoreWall != null) { MountainCoreWall.Dispose(); MountainCoreWall = null; }
			if (MountainMoon != null) { MountainMoon.Dispose(); MountainMoon = null; }
			if (MountainBird != null) { MountainBird.Dispose(); MountainBird = null; }
			// Port (PSP): mountain/skybox flat textures are only drawn by the overworld; drop
			// them while a level is loaded (VirtualTexture reloads them lazily on return) and
			// free the native 3D work buffers plus the freed malloc chunks.
			if (MountainSkyboxFaces != null)
			{
				for (int i = 0; i < MountainSkyboxFaces.Length; i++)
				{
					VirtualTexture[] faces = MountainSkyboxFaces[i];
					if (faces == null)
					{
						continue;
					}
					for (int f = 0; f < faces.Length; f++)
					{
						if (faces[f] != null)
						{
							faces[f].Unload();
						}
					}
				}
			}
			if (MountainTerrainTextures != null)
			{
				for (int j = 0; j < MountainTerrainTextures.Length; j++)
				{
					if (MountainTerrainTextures[j] != null)
					{
						MountainTerrainTextures[j].Unload();
					}
				}
			}
			if (MountainBuildingTextures != null)
			{
				for (int k = 0; k < MountainBuildingTextures.Length; k++)
				{
					if (MountainBuildingTextures[k] != null)
					{
						MountainBuildingTextures[k].Unload();
					}
				}
			}
			if (MountainSkyboxTextures != null)
			{
				for (int l = 0; l < MountainSkyboxTextures.Length; l++)
				{
					if (MountainSkyboxTextures[l] != null)
					{
						MountainSkyboxTextures[l].Unload();
					}
				}
			}
			if (MountainFogTexture != null) { MountainFogTexture.Unload(); }
			if (MountainMoonTexture != null) { MountainMoonTexture.Unload(); }
			if (MountainStarSky != null) { MountainStarSky.Unload(); }
			if (MountainStars != null) { MountainStars.Unload(); }
			if (MountainStarStream != null) { MountainStarStream.Unload(); }
			Microsoft.Xna.Framework.Native.mgrt_3d_release();
			Microsoft.Xna.Framework.Native.mgrt_core_trim_memory();
		}
		DataLoaded = false;
	}
}
