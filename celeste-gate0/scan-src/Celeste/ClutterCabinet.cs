using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class ClutterCabinet : Entity
{
	private Sprite sprite;

	public bool Opened { get; private set; }

	public ClutterCabinet(Vector2 position)
		: base(position)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		Add(sprite = GFX.SpriteBank.Create("clutterCabinet"));
		sprite.Position = new Vector2(8f);
		sprite.Play("idle");
		base.Depth = -10001;
	}

	public ClutterCabinet(EntityData data, Vector2 offset)
		: this(data.Position + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public void Open()
	{
		sprite.Play("open");
		Opened = true;
	}

	public void Close()
	{
		sprite.Play("close");
		Opened = false;
	}
}
