namespace Monocle;

public abstract class VirtualAsset
{
	public string Name { get; internal set; }

	// Port (PSP): plain fields (no property getter call in every sprite UV/size lookup).
	public int Width;

	public int Height;

	internal virtual void Unload()
	{
	}

	internal virtual void Reload()
	{
	}

	public virtual void Dispose()
	{
	}
}
