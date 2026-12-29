using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(true)]
public class Billboard : Component
{
	public MTexture Texture;

	public Vector3 Position;

	public Color Color = Color.White;

	public Vector2 Size = Vector2.One;

	public Vector2 Scale = Vector2.One;

	public Action BeforeRender;

	public Billboard(MTexture texture, Vector3 position, Vector2? size = null, Color? color = null, Vector2? scale = null)
		: base(active: true, visible: true)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		Texture = texture;
		Position = position;
		Size = (size.HasValue ? size.Value : Vector2.One);
		Color = (color.HasValue ? color.Value : Color.White);
		Scale = (scale.HasValue ? scale.Value : Vector2.One);
	}
}
