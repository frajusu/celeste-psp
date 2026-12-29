using System;
using System.IO;
using System.Runtime.CompilerServices;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;

namespace Monocle;

public class VirtualTexture : VirtualAsset
{
	private const int ByteArraySize = 524288;

	private const int ByteArrayCheckSize = 524256;

	// Port (PSP): largest texture side the platform can hold. Bigger .data atlases are decoded
	// subsampled (power-of-two scale) into a small pixel buffer; the Texture2D keeps the logical
	// size, so sprite coordinates stay unchanged. (Was a static 64 MB buffer for 4096x4096.)
	private const int MaxTextureSide = 512;

	// Port (PSP) RAM: the 512 KB read buffer is only needed by the legacy .data fallback
	// (Reload allocates it on demand instead of keeping it static forever).

	private Texture2D texture;

	// Port (PSP): bumped whenever the resolved texture changes or is unloaded, so MTexture can
	// cache the Texture2D without keeping a stale reference after a VirtualTexture reload.
	internal int version;
	// Port (PSP): flat (non-.pages) textures are unloaded when they have not been drawn for a
	// while (VirtualContent.UnloadIdleTextures); the Texture getter reloads them from the baked
	// .vt/.data on the next draw. This caps the RAM used by portraits, cutscenes and the
	// mountain/skybox atlases across the whole game.
	internal bool flatLoaded;
	internal int lastUsedMs;
	internal static int nowMs;
	internal long flatBytes;
	// Port (PSP): reciprocals of Width/Height so MTexture UVs multiply instead of dividing.
	internal float invW = 1f;
	internal float invH = 1f;

	private void UpdateInv()
	{
		invW = base.Width > 0 ? 1f / (float)base.Width : 1f;
		invH = base.Height > 0 ? 1f / (float)base.Height : 1f;
	}

	// Port (PSP): the pixel data is decoded on first use (Reload below); the constructor only
	// reads the logical size from the file header. Celeste creates 700+ portrait VirtualTextures
	// at boot that were never drawn on the first screens.
	public Texture2D Texture
	{
		get
		{
			if (texture == null && !string.IsNullOrEmpty(Path))
			{
				Reload();
			}
			lastUsedMs = nowMs;
			return texture;
		}
		set
		{
			texture = value;
			version++;
		}
	}

	private Color color;

	public string Path { get; private set; }

	public bool IsDisposed
	{
		get
		{
			if (texture != null && !((GraphicsResource)texture).IsDisposed)
			{
				return ((GraphicsResource)texture).GraphicsDevice.IsDisposed;
			}
			return true;
		}
	}

	internal VirtualTexture(string path)
	{
		base.Name = (Path = path);
		if (!ReadDimensions())
		{
			Reload();
		}
	}

	// Logical size of the texture from the header of the .data or .png file (no decode, the
	// header bytes come straight from the content package). false: let Reload decode it.
	private bool ReadDimensions()
	{
		string extension = System.IO.Path.GetExtension(Path);
		byte[] header = null;
		if (extension == ".data")
		{
			header = ReadRaw(System.IO.Path.Combine(Engine.ContentDirectory, Path), 9);
			if (header != null)
			{
				base.Width = BitConverter.ToInt32(header, 0);
				base.Height = BitConverter.ToInt32(header, 4);
				UpdateInv();
				return base.Width > 0 && base.Height > 0;
			}
		}
		else if (extension == ".png")
		{
			header = ReadRaw(System.IO.Path.Combine(Engine.ContentDirectory, Path), 24);
			if (header != null)
			{
				base.Width = (header[16] << 24) | (header[17] << 16) | (header[18] << 8) | header[19];
				base.Height = (header[20] << 24) | (header[21] << 16) | (header[22] << 8) | header[23];
				UpdateInv();
				return base.Width > 0 && base.Height > 0;
			}
		}
		return false;
	}

	private static byte[] ReadRaw(string path, int count)
	{
		byte[] buffer = new byte[count];
		if (TitleContainer.ReadRaw(path, 0, buffer) < count)
		{
			return null;
		}
		return buffer;
	}

	internal VirtualTexture(string name, int width, int height, Color color)
	{
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		base.Name = name;
		base.Width = width;
		base.Height = height;
		UpdateInv();
		this.color = color;
		Reload();
	}

	internal override void Unload()
	{
		if (texture != null && !((GraphicsResource)texture).IsDisposed)
		{
			((GraphicsResource)texture).Dispose();
		}
		texture = null;
		flatLoaded = false;
		version++;
	}

	internal unsafe override void Reload()
	{
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Expected O, but got Unknown
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0300: Unknown result type (might be due to invalid IL or missing references)
		//IL_030a: Expected O, but got Unknown
		Unload();
		if (string.IsNullOrEmpty(Path))
		{
			Texture = new Texture2D(((Game)Engine.Instance).GraphicsDevice, base.Width, base.Height);
			Color[] array = (Color[])(object)new Color[base.Width * base.Height];
			Color[] ptr = array;
			{
				for (int i = 0; i < array.Length; i++)
				{
					ptr[i] = color;
				}
			}
			Texture.SetData<Color>(array);
			return;
		}
		switch (System.IO.Path.GetExtension(Path))
		{
		case ".data":
		{
			long __t0 = System.Diagnostics.Stopwatch.GetTimestamp();
			{
				string dataPath = System.IO.Path.Combine(Engine.ContentDirectory, Path);
				// Port (PSP): try the page/baked companions before reading the .data chunk:
				// the core loads .pages or .vt without the raw bytes, and the 512 KB read was
				// the main cost of every texture load (30-100 ms each in load hitches).
				Texture2D pagedTexture = TitleContainer.CreatePagedTexture(base.Width, base.Height, dataPath.Substring(0, dataPath.Length - 5) + ".pages");
				if (pagedTexture != null)
				{
					Texture = pagedTexture;
					flatLoaded = false;
					break;
				}
				// Port (PSP): decode the .data atlas natively in the core (C), preferring its
				// baked ".vt" companion; the C# RLE loop below stays as the fallback if the
				// native decoder cannot handle it.
				Texture2D nativeTexture = TitleContainer.CreateVirtualTexture(dataPath, MaxTextureSide);
				if (nativeTexture != null)
				{
					Texture = nativeTexture;
					flatLoaded = true;
					flatBytes = (long)nativeTexture.Width * (long)nativeTexture.Height * 2L;
					long __tn = System.Diagnostics.Stopwatch.GetTimestamp();
					if (__tn - __t0 >= 30000)
					{
						Console.WriteLine("VTX " + Path + " native tot=" + ((__tn - __t0) / 1000) + "ms " + nativeTexture.Width + "x" + nativeTexture.Height);
					}
					break;
				}
				// Port (PSP): the compressed atlas is streamed from the content package in
				// 512 KB chunks (no copy of the whole file in memory, which the PSP heap
				// cannot hold for the 7-18 MB atlases).
				byte[] bytes = new byte[524288];
				int filePos = TitleContainer.ReadRawInto(dataPath, 0, bytes, 0, 524288);
				if (filePos < 0)
				{
					filePos = 0;
				}
				int num2 = 0;
				int num3 = BitConverter.ToInt32(bytes, num2);
				int num4 = BitConverter.ToInt32(bytes, num2 + 4);
				bool flag = bytes[num2 + 8] == 1;
				num2 += 9;
				int total = num3 * num4;
				int scale = 1;
				int shift = 0;
				while (num3 / scale > MaxTextureSide || num4 / scale > MaxTextureSide)
				{
					scale <<= 1;
					shift++;
				}
				int dstW = Math.Max(1, (num3 + scale - 1) / scale);
				int dstH = Math.Max(1, (num4 + scale - 1) / scale);
				int num5 = dstW * dstH * 4;
				byte[] buffer = new byte[num5];
				int num6 = 0;
				// Port (PSP): when subsampled, each scale x scale block is averaged instead of
				// keeping only one pixel of it (the 2048x2048 mountain atlases are drawn at
				// 512x512: taking every 4th pixel made them look noisy and broken).
				int curBX = -1;
				int curBY = -1;
				int accR = 0;
				int accG = 0;
				int accB = 0;
				int accA = 0;
				int accN = 0;
				int px = 0;
				int py = 0;
				byte[] ptr3 = bytes;
				while (num6 < total)
				{
					// run length in pixels (the stream stores 4 bytes/pixel; the original counted
					// num6 in bytes with num7 = byte * 4)
					int num7 = ptr3[num2];
					if (num7 == 0)
					{
						break;
					}
					byte br = 0;
					byte bg = 0;
					byte bb = 0;
					byte ba = 0;
					if (flag)
					{
						ba = ptr3[num2 + 1];
						if (ba > 0)
						{
							br = ptr3[num2 + 4];
							bg = ptr3[num2 + 3];
							bb = ptr3[num2 + 2];
							num2 += 5;
						}
						else
						{
							num2 += 2;
						}
					}
					else
					{
						br = ptr3[num2 + 3];
						bg = ptr3[num2 + 2];
						bb = ptr3[num2 + 1];
						ba = byte.MaxValue;
						num2 += 4;
					}
					if (scale == 1)
					{
						int last = num6 + num7;
						if (last > total)
						{
							last = total;
						}
						for (int k = num6 * 4; k < last * 4; k += 4)
						{
							buffer[k] = br;
							buffer[k + 1] = bg;
							buffer[k + 2] = bb;
							buffer[k + 3] = ba;
						}
						num6 = last;
					}
					else
					{
						int rem = num7;
						while (rem > 0 && num6 < total)
						{
							int bx = px >> shift;
							int by = py >> shift;
							if (bx != curBX || by != curBY)
							{
								if (accN > 0)
								{
									int off = (curBY * dstW + curBX) * 4;
									buffer[off] = (byte)((accR + (accN >> 1)) / accN);
									buffer[off + 1] = (byte)((accG + (accN >> 1)) / accN);
									buffer[off + 2] = (byte)((accB + (accN >> 1)) / accN);
									buffer[off + 3] = (byte)((accA + (accN >> 1)) / accN);
								}
								curBX = bx;
								curBY = by;
								accR = 0;
								accG = 0;
								accB = 0;
								accA = 0;
								accN = 0;
							}
							accR += br;
							accG += bg;
							accB += bb;
							accA += ba;
							accN++;
							num6++;
							rem--;
							px++;
							if (px >= num3)
							{
								px = 0;
								py++;
							}
						}
					}
					if (num2 > 524256)
					{
						int num9 = 524288 - num2;
						for (int l = 0; l < num9; l++)
						{
							ptr3[l] = ptr3[num2 + l];
						}
						int more = TitleContainer.ReadRawInto(dataPath, filePos, bytes, num9, 524288 - num9);
						if (more > 0)
						{
							filePos += more;
						}
						num2 = 0;
					}
				}
				if (accN > 0)
				{
					int off = (curBY * dstW + curBX) * 4;
					buffer[off] = (byte)((accR + (accN >> 1)) / accN);
					buffer[off + 1] = (byte)((accG + (accN >> 1)) / accN);
					buffer[off + 2] = (byte)((accB + (accN >> 1)) / accN);
					buffer[off + 3] = (byte)((accA + (accN >> 1)) / accN);
				}
				long __t1 = System.Diagnostics.Stopwatch.GetTimestamp();
				Texture = new Texture2D(Engine.Graphics.GraphicsDevice, num3, num4);
				flatLoaded = true;
				flatBytes = (long)num5;
				Texture.SetData<byte>(buffer, 0, num5);
				long __t2 = System.Diagnostics.Stopwatch.GetTimestamp();
				if (__t2 - __t0 >= 30000)
				{
					Console.WriteLine("VTX " + Path + " " + num3 + "x" + num4 + " scale=" + scale + " tot=" + ((__t2 - __t0) / 1000) + "ms dec=" + ((__t1 - __t0) / 1000) + "ms up=" + ((__t2 - __t1) / 1000) + "ms");
				}
			}
			break;
		}
		case ".png":
		{
			using (FileStream fileStream2 = File.OpenRead(System.IO.Path.Combine(Engine.ContentDirectory, Path)))
			{
				Texture = Texture2D.FromStream(Engine.Graphics.GraphicsDevice, (Stream)fileStream2);
			}
			flatLoaded = true;
			flatBytes = (long)Texture.Width * (long)Texture.Height * 4L;
			int num = Texture.Width * Texture.Height;
			Color[] array2 = (Color[])(object)new Color[num];
			Texture.GetData<Color>(array2, 0, num);
			Color[] ptr2 = array2;
			{
				for (int j = 0; j < num; j++)
				{
					ptr2[j].R = (byte)((float)(int)ptr2[j].R * ((float)(int)ptr2[j].A / 255f));
					ptr2[j].G = (byte)((float)(int)ptr2[j].G * ((float)(int)ptr2[j].A / 255f));
					ptr2[j].B = (byte)((float)(int)ptr2[j].B * ((float)(int)ptr2[j].A / 255f));
				}
			}
			Texture.SetData<Color>(array2, 0, num);
			break;
		}
		case ".xnb":
		{
			string text = Path.Replace(".xnb", "");
			Texture = ((Game)Engine.Instance).Content.Load<Texture2D>(text);
			flatLoaded = true;
			flatBytes = (long)Texture.Width * (long)Texture.Height * 4L;
			break;
		}
		default:
		{
			using (FileStream fileStream = File.OpenRead(System.IO.Path.Combine(Engine.ContentDirectory, Path)))
			{
				Texture = Texture2D.FromStream(Engine.Graphics.GraphicsDevice, (Stream)fileStream);
			}
			flatLoaded = true;
			flatBytes = (long)Texture.Width * (long)Texture.Height * 4L;
			break;
		}
		}
		base.Width = Texture.Width;
		base.Height = Texture.Height;
		UpdateInv();
		if (!string.IsNullOrEmpty(Path))
		{
			// The texture was decoded and uploaded once: free its CPU copy (PSP memory).
			Texture.ReleaseCpuCopy();
		}
	}

	public override void Dispose()
	{
		Unload();
		Texture = null;
		VirtualContent.Remove(this);
	}
}
