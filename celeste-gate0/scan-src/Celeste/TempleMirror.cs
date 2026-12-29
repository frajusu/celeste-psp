using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class TempleMirror : Entity
{
	private class Frame : Entity
	{
		private TempleMirror mirror;

		public Frame(TempleMirror mirror)
		{
			this.mirror = mirror;
			base.Depth = 8995;
		}

		public override void Render()
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			//IL_0028: Unknown result type (might be due to invalid IL or missing references)
			//IL_0032: Unknown result type (might be due to invalid IL or missing references)
			//IL_0041: Unknown result type (might be due to invalid IL or missing references)
			//IL_0046: Unknown result type (might be due to invalid IL or missing references)
			//IL_0059: Unknown result type (might be due to invalid IL or missing references)
			//IL_005e: Unknown result type (might be due to invalid IL or missing references)
			//IL_006f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0074: Unknown result type (might be due to invalid IL or missing references)
			//IL_0087: Unknown result type (might be due to invalid IL or missing references)
			//IL_0091: Unknown result type (might be due to invalid IL or missing references)
			//IL_009d: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
			//IL_00c6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
			//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
			//IL_013e: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
			//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
			//IL_0101: Unknown result type (might be due to invalid IL or missing references)
			//IL_0114: Unknown result type (might be due to invalid IL or missing references)
			//IL_011d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0129: Unknown result type (might be due to invalid IL or missing references)
			//IL_012e: Unknown result type (might be due to invalid IL or missing references)
			//IL_01af: Unknown result type (might be due to invalid IL or missing references)
			//IL_015f: Unknown result type (might be due to invalid IL or missing references)
			//IL_016d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0172: Unknown result type (might be due to invalid IL or missing references)
			//IL_0185: Unknown result type (might be due to invalid IL or missing references)
			//IL_018a: Unknown result type (might be due to invalid IL or missing references)
			//IL_019a: Unknown result type (might be due to invalid IL or missing references)
			//IL_019f: Unknown result type (might be due to invalid IL or missing references)
			Position = mirror.Position;
			MTexture[,] frame = mirror.frame;
			Vector2 size = mirror.size;
			frame[0, 0].Draw(Position + new Vector2(0f, 0f));
			frame[2, 0].Draw(Position + new Vector2(size.X - 8f, 0f));
			frame[0, 2].Draw(Position + new Vector2(0f, size.Y - 8f));
			frame[2, 2].Draw(Position + new Vector2(size.X - 8f, size.Y - 8f));
			for (int i = 1; (float)i < size.X / 8f - 1f; i++)
			{
				frame[1, 0].Draw(Position + new Vector2((float)(i * 8), 0f));
				frame[1, 2].Draw(Position + new Vector2((float)(i * 8), size.Y - 8f));
			}
			for (int j = 1; (float)j < size.Y / 8f - 1f; j++)
			{
				frame[0, 1].Draw(Position + new Vector2(0f, (float)(j * 8)));
				frame[2, 1].Draw(Position + new Vector2(size.X - 8f, (float)(j * 8)));
			}
		}
	}

	private readonly Color color = Calc.HexToColor("05070e");

	private readonly Vector2 size;

	private MTexture[,] frame = new MTexture[3, 3];

	private MirrorSurface surface;

	public TempleMirror(EntityData e, Vector2 offset)
		: base(e.Position + offset)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		size = new Vector2((float)e.Width, (float)e.Height);
		base.Depth = 9500;
		base.Collider = new Hitbox(e.Width, e.Height);
		Add(surface = new MirrorSurface());
		surface.ReflectionOffset = new Vector2(e.Float("reflectX"), e.Float("reflectY"));
		surface.OnRender = delegate
		{
			//IL_0019: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0040: Unknown result type (might be due to invalid IL or missing references)
			Draw.Rect(base.X + 2f, base.Y + 2f, size.X - 4f, size.Y - 4f, surface.ReflectionColor);
		};
		MTexture mTexture = GFX.Game["scenery/templemirror"];
		for (int i = 0; i < mTexture.Width / 8; i++)
		{
			for (int j = 0; j < mTexture.Height / 8; j++)
			{
				frame[i, j] = mTexture.GetSubtexture(new Rectangle(i * 8, j * 8, 8, 8));
			}
		}
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		scene.Add(new Frame(this));
	}

	public override void Render()
	{
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(base.X + 3f, base.Y + 3f, size.X - 6f, size.Y - 6f, color);
	}
}
