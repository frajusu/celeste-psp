using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;

namespace Monocle;

public class VirtualRenderTarget : VirtualAsset
{
	// Port (PSP): the GPU render target is created on first use (lazily). Celeste creates
	// a dozen buffers when a level loads (1024x1024 light buffer, 512x512 speed rings, ...)
	// and the PSP only has 2 MB of video memory: a target the room does not use costs nothing
	// now, and the core stores oversized ones scaled down.
	private RenderTarget2D target;

	// Port (PSP): when the device is out of video memory the creation throws (or yields null);
	// remember the failure so every access does not retry an expensive allocation, until
	// Unload()/Reload() gives the target a fresh chance.
	private bool failed;

	public RenderTarget2D Target
	{
		get
		{
			if (target == null && !failed)
			{
				try
				{
					target = new RenderTarget2D(((Game)Engine.Instance).GraphicsDevice, base.Width, base.Height, false, (SurfaceFormat)0, (DepthFormat)(Depth ? 3 : 0), MultiSampleCount, (RenderTargetUsage)(Preserve ? 1 : 0));
				}
				catch
				{
					target = null;
				}
				if (target == null)
				{
					failed = true;
				}
			}
			return target;
		}
	}

	public int MultiSampleCount;

	public bool Depth { get; private set; }

	public bool Preserve { get; private set; }

	public bool IsDisposed
	{
		get
		{
			if (target != null && !((GraphicsResource)target).IsDisposed)
			{
				return ((GraphicsResource)target).GraphicsDevice.IsDisposed;
			}
			return true;
		}
	}

	public Rectangle Bounds => ((Texture2D)Target).Bounds;

	internal VirtualRenderTarget(string name, int width, int height, int multiSampleCount, bool depth, bool preserve)
	{
		base.Name = name;
		base.Width = width;
		base.Height = height;
		MultiSampleCount = multiSampleCount;
		Depth = depth;
		Preserve = preserve;
	}

	internal override void Unload()
	{
		if (target != null && !((GraphicsResource)target).IsDisposed)
		{
			((GraphicsResource)target).Dispose();
		}
		target = null;
		// Port (PSP): a reload gets one fresh attempt at allocating the target.
		failed = false;
	}

	internal override void Reload()
	{
		Unload();
	}

	public override void Dispose()
	{
		Unload();
		VirtualContent.Remove(this);
	}

	public static implicit operator RenderTarget2D(VirtualRenderTarget target)
	{
		return target.Target;
	}
}
