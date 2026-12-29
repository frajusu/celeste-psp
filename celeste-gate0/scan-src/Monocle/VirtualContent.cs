using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;

namespace Monocle;

public static class VirtualContent
{
	private static List<VirtualAsset> assets = new List<VirtualAsset>();

	private static bool reloading;

	public static int Count => assets.Count;

	public static VirtualTexture CreateTexture(string path)
	{
		VirtualTexture virtualTexture = new VirtualTexture(path);
		assets.Add(virtualTexture);
		return virtualTexture;
	}

	public static VirtualTexture CreateTexture(string name, int width, int height, Color color)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		VirtualTexture virtualTexture = new VirtualTexture(name, width, height, color);
		assets.Add(virtualTexture);
		return virtualTexture;
	}

	public static VirtualRenderTarget CreateRenderTarget(string name, int width, int height, bool depth = false, bool preserve = true, int multiSampleCount = 0)
	{
		VirtualRenderTarget virtualRenderTarget = new VirtualRenderTarget(name, width, height, multiSampleCount, depth, preserve);
		assets.Add(virtualRenderTarget);
		return virtualRenderTarget;
	}

	public static void BySize()
	{
		Dictionary<int, Dictionary<int, int>> dictionary = new Dictionary<int, Dictionary<int, int>>();
		foreach (VirtualAsset asset in assets)
		{
			if (!dictionary.ContainsKey(asset.Width))
			{
				dictionary.Add(asset.Width, new Dictionary<int, int>());
			}
			if (!dictionary[asset.Width].ContainsKey(asset.Height))
			{
				dictionary[asset.Width].Add(asset.Height, 0);
			}
			dictionary[asset.Width][asset.Height]++;
		}
		foreach (KeyValuePair<int, Dictionary<int, int>> item in dictionary)
		{
			foreach (KeyValuePair<int, int> item2 in item.Value)
			{
				Console.WriteLine(item.Key + "x" + item2.Key + ": " + item2.Value);
			}
		}
	}

	public static void ByName()
	{
		foreach (VirtualAsset asset in assets)
		{
			Console.WriteLine(asset.Name + "[" + asset.Width + "x" + asset.Height + "]");
		}
	}

	internal static void Remove(VirtualAsset asset)
	{
		assets.Remove(asset);
	}

	internal static void Reload()
	{
		if (reloading)
		{
			foreach (VirtualAsset asset in assets)
			{
				asset.Reload();
			}
		}
		reloading = false;
	}

	internal static void Unload()
	{
		foreach (VirtualAsset asset in assets)
		{
			asset.Unload();
		}
		reloading = true;
	}

	// Port (PSP): unload flat VirtualTextures that have not been drawn for `idleMs`. They
	// reload from their baked .vt/.data on the next draw through VirtualTexture.Texture, so
	// portraits, cutscenes and mountain/skybox atlases do not stay in RAM forever.
	internal static int UnloadIdleTextures(int nowMs, int idleMs)
	{
		int count = 0;
		for (int i = 0; i < assets.Count; i++)
		{
			VirtualTexture vt = assets[i] as VirtualTexture;
			if (vt != null && vt.flatLoaded && nowMs - vt.lastUsedMs >= idleMs)
			{
				vt.Unload();
				count++;
			}
		}
		return count;
	}
}
