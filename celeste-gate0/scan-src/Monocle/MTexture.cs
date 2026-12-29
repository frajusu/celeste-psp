using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;

namespace Monocle;

public class MTexture
{
	// Port (PSP) RAM: compact MTexture (76 -> 32 field bytes, ~0.6 MB less across the ~13k
	// atlas entries). Public API is kept as computed properties; internal code uses the
	// packed shorts/floats directly. Center and UVs are derived on demand instead of stored.
	public string AtlasPath;

	public VirtualTexture Texture;

	private short clipX, clipY, clipW, clipH;
	private short width, height;
	private float offX, offY;
	private static SpriteBatch fastBatch;

	public Rectangle ClipRect
	{
		get { return new Rectangle(clipX, clipY, clipW, clipH); }
	}

	public Vector2 DrawOffset
	{
		get { return new Vector2(offX, offY); }
	}

	public int Width
	{
		get { return width; }
	}

	public int Height
	{
		get { return height; }
	}

	public Vector2 Center
	{
		get { return new Vector2((float)width * 0.5f, (float)height * 0.5f); }
	}

	public float LeftUV => (float)clipX * Texture.invW;

	public float RightUV => (float)(clipX + clipW) * Texture.invW;

	public float TopUV => (float)clipY * Texture.invH;

	public float BottomUV => (float)(clipY + clipH) * Texture.invH;

	public int TotalPixels => width * height;

	private void SetClip(Rectangle r)
	{
		clipX = (short)r.X;
		clipY = (short)r.Y;
		clipW = (short)r.Width;
		clipH = (short)r.Height;
	}

	public MTexture()
	{
	}

	public MTexture(VirtualTexture texture)
	{
		Texture = texture;
		AtlasPath = null;
		SetClip(new Rectangle(0, 0, Texture.Width, Texture.Height));
		offX = 0f;
		offY = 0f;
		width = clipW;
		height = clipH;
	}

	public MTexture(MTexture parent, int x, int y, int width, int height)
	{
		Texture = parent.Texture;
		AtlasPath = null;
		SetClip(parent.GetRelativeRect(x, y, width, height));
		offX = 0f - Math.Min((float)x - parent.offX, 0f);
		offY = 0f - Math.Min((float)y - parent.offY, 0f);
		this.width = (short)width;
		this.height = (short)height;
	}

	public MTexture(MTexture parent, Rectangle clipRect)
		: this(parent, clipRect.X, clipRect.Y, clipRect.Width, clipRect.Height)
	{
	}

	public MTexture(MTexture parent, string atlasPath, Rectangle clipRect, Vector2 drawOffset, int width, int height)
	{
		Texture = parent.Texture;
		AtlasPath = atlasPath;
		SetClip(parent.GetRelativeRect(clipRect));
		offX = drawOffset.X;
		offY = drawOffset.Y;
		this.width = (short)width;
		this.height = (short)height;
	}

	public MTexture(MTexture parent, string atlasPath, Rectangle clipRect)
		: this(parent, clipRect)
	{
		AtlasPath = atlasPath;
	}

	public MTexture(VirtualTexture texture, Vector2 drawOffset, int frameWidth, int frameHeight)
	{
		Texture = texture;
		SetClip(new Rectangle(0, 0, texture.Width, texture.Height));
		offX = drawOffset.X;
		offY = drawOffset.Y;
		width = (short)frameWidth;
		height = (short)frameHeight;
	}

	public void Unload()
	{
		Texture.Dispose();
		Texture = null;
	}

	public MTexture GetSubtexture(int x, int y, int width, int height, MTexture applyTo = null)
	{
		if (applyTo == null)
		{
			return new MTexture(this, x, y, width, height);
		}
		applyTo.Texture = Texture;
		applyTo.AtlasPath = null;
		applyTo.SetClip(GetRelativeRect(x, y, width, height));
		applyTo.offX = 0f - Math.Min((float)x - offX, 0f);
		applyTo.offY = 0f - Math.Min((float)y - offY, 0f);
		applyTo.width = (short)width;
		applyTo.height = (short)height;
		return applyTo;
	}

	public MTexture GetSubtexture(Rectangle rect)
	{
		return new MTexture(this, rect);
	}
	public override string ToString()
	{
		if (AtlasPath != null)
		{
			return AtlasPath;
		}
		if (Texture.Path != null)
		{
			return Texture.Path;
		}
		return "Texture [" + Texture.Width + ", " + Texture.Height + "]";
	}

	public Rectangle GetRelativeRect(Rectangle rect)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		return GetRelativeRect(rect.X, rect.Y, rect.Width, rect.Height);
	}

	public Rectangle GetRelativeRect(int x, int y, int width, int height)
	{
		int cx = clipX, cy = clipY, cw = clipW, ch = clipH;
		int num = (int)((float)cx - offX + (float)x);
		int num2 = (int)((float)cy - offY + (float)y);
		int num5 = (int)MathHelper.Clamp(num, cx, cx + cw);
		int num8 = (int)MathHelper.Clamp(num2, cy, cy + ch);
		int num9 = Math.Max(0, Math.Min(num + width, cx + cw) - num5);
		int num10 = Math.Max(0, Math.Min(num2 + height, cy + ch) - num8);
		return new Rectangle(num5, num8, num9, num10);
	}
	// Port (PSP): fast unrotated draw path (precomputed UVs, no nullable/Vector4 conversions).
	private Texture2D FastTexture()
	{
		VirtualTexture vt = Texture;
		if (vt == null) return null;
		vt.lastUsedMs = VirtualTexture.nowMs;
		return vt.Texture;
	}
	private void FastDraw(Vector2 position, Vector2 origin, Color color, float sx, float sy)
	{
		SpriteBatch b = fastBatch;
		if (b == null)
		{
			b = fastBatch = Monocle.Draw.SpriteBatch;
		}
		VirtualTexture vt = Texture;
		Texture2D tex = FastTexture();
		float iw = vt != null ? vt.invW : 1f, ih = vt != null ? vt.invH : 1f;
		b.MgrtDraw(tex, position.X, position.Y, (float)clipW * sx, (float)clipH * sy,
			(origin.X - offX) * sx, (origin.Y - offY) * sy,
			(float)clipX * iw, (float)clipY * ih, (float)(clipX + clipW) * iw, (float)(clipY + clipH) * ih, color);
	}

	// Port (PSP): the 8 outline copies of GraphicsComponent.DrawOutline in one native call.
	public void DrawOutline8(Vector2 position, Vector2 origin, Color color, Vector2 scale, float rotation, SpriteEffects flip, float offset)
	{
		SpriteBatch b = fastBatch;
		if (b == null)
		{
			b = fastBatch = Monocle.Draw.SpriteBatch;
		}
		VirtualTexture vt = Texture;
		float iw = vt != null ? vt.invW : 1f, ih = vt != null ? vt.invH : 1f;
		float u0 = (float)clipX * iw, u1 = (float)(clipX + clipW) * iw, v0 = (float)clipY * ih, v1 = (float)(clipY + clipH) * ih;
		if ((flip & SpriteEffects.FlipHorizontally) != 0)
		{
			float t = u0; u0 = u1; u1 = t;
		}
		if ((flip & SpriteEffects.FlipVertically) != 0)
		{
			float t = v0; v0 = v1; v1 = t;
		}
		b.MgrtDrawOutlines(FastTexture(), position.X, position.Y, (float)clipW * scale.X, (float)clipH * scale.Y,
			(origin.X - offX) * scale.X, (origin.Y - offY) * scale.Y, rotation, u0, v0, u1, v1, color, offset, 1);
	}
	// Port (PSP): the 4 cardinal hair outline copies (-x, +x, -y, +y) in one native call.
	public void DrawOutline4(Vector2 position, Vector2 origin, Color color, Vector2 scale)
	{
		SpriteBatch b = fastBatch;
		if (b == null)
		{
			b = fastBatch = Monocle.Draw.SpriteBatch;
		}
		VirtualTexture vt = Texture;
		float iw = vt != null ? vt.invW : 1f, ih = vt != null ? vt.invH : 1f;
		b.MgrtDrawOutlines(FastTexture(), position.X, position.Y, (float)clipW * scale.X, (float)clipH * scale.Y,
			(origin.X - offX) * scale.X, (origin.Y - offY) * scale.Y, 0f,
			(float)clipX * iw, (float)clipY * ih, (float)(clipX + clipW) * iw, (float)(clipY + clipH) * ih, color, 1f, 2);
	}
	// Port (PSP): fast rotated draw path (precomputed UVs, float trig in the core).
	private void FastDrawRot(Vector2 position, Vector2 origin, Color color, float sx, float sy, float rotation)
	{
		SpriteBatch b = fastBatch;
		if (b == null)
		{
			b = fastBatch = Monocle.Draw.SpriteBatch;
		}
		VirtualTexture vt = Texture;
		float iw = vt != null ? vt.invW : 1f, ih = vt != null ? vt.invH : 1f;
		b.MgrtDrawRot(FastTexture(), position.X, position.Y, (float)clipW * sx, (float)clipH * sy,
			(origin.X - offX) * sx, (origin.Y - offY) * sy, rotation,
			(float)clipX * iw, (float)clipY * ih, (float)(clipX + clipW) * iw, (float)(clipY + clipH) * ih, color);
	}

	// Port (PSP): rotated + flipped fast path. Sprites flip their source rectangle around the
	// origin, which is the same quad as swapping the U (horizontal) or V (vertical) coordinates.
	private void FastDrawRotFlip(Vector2 position, Vector2 origin, Color color, float sx, float sy, float rotation, SpriteEffects flip)
	{
		SpriteBatch b = fastBatch;
		if (b == null)
		{
			b = fastBatch = Monocle.Draw.SpriteBatch;
		}
		VirtualTexture vt = Texture;
		float iw = vt != null ? vt.invW : 1f, ih = vt != null ? vt.invH : 1f;
		float u0 = (float)clipX * iw, u1 = (float)(clipX + clipW) * iw, v0 = (float)clipY * ih, v1 = (float)(clipY + clipH) * ih;
		if ((flip & SpriteEffects.FlipHorizontally) != 0)
		{
			float t = u0; u0 = u1; u1 = t;
		}
		if ((flip & SpriteEffects.FlipVertically) != 0)
		{
			float t = v0; v0 = v1; v1 = t;
		}
		Texture2D tex = FastTexture();
		float ox = (origin.X - offX) * sx, oy = (origin.Y - offY) * sy;
		if (rotation == 0f)
		{
			b.MgrtDraw(tex, position.X, position.Y, (float)clipW * sx, (float)clipH * sy, ox, oy, u0, v0, u1, v1, color);
		}
		else
		{
			b.MgrtDrawRot(tex, position.X, position.Y, (float)clipW * sx, (float)clipH * sy, ox, oy, rotation, u0, v0, u1, v1, color);
		}
	}

	// Port (PSP): clipped + rotated fast path (clip is relative to this texture's rect).
	private void FastDrawRotClip(Vector2 position, Vector2 origin, Color color, float sx, float sy, float rotation, Rectangle clip)
	{
		SpriteBatch b = fastBatch;
		if (b == null)
		{
			b = fastBatch = Monocle.Draw.SpriteBatch;
		}
		VirtualTexture vt = Texture;
		float iw = vt != null ? vt.invW : 1f, ih = vt != null ? vt.invH : 1f;
		float u0 = (float)clip.Left * iw, u1 = (float)clip.Right * iw;
		float v0 = (float)clip.Top * ih, v1 = (float)clip.Bottom * ih;
		Texture2D tex = FastTexture();
		float ox = (origin.X - offX) * sx, oy = (origin.Y - offY) * sy;
		/* with a source rectangle the quad takes the clipped size (as SpriteBatch.Draw does) */
		float w = (float)clip.Width * sx, h = (float)clip.Height * sy;
		if (rotation == 0f)
		{
			b.MgrtDraw(tex, position.X, position.Y, w, h, ox, oy, u0, v0, u1, v1, color);
		}
		else
		{
			b.MgrtDrawRot(tex, position.X, position.Y, w, h, ox, oy, rotation, u0, v0, u1, v1, color);
		}
	}

	// Port (PSP): TileGrid inner loop fast path (origin zero, color only, precomputed UVs).
	public void DrawFast(float x, float y, Color color)
	{
		SpriteBatch b = fastBatch;
		if (b == null)
		{
			b = fastBatch = Monocle.Draw.SpriteBatch;
		}
		VirtualTexture vt = Texture;
		float iw = vt != null ? vt.invW : 1f, ih = vt != null ? vt.invH : 1f;
		b.MgrtDraw(FastTexture(), x, y, (float)clipW, (float)clipH, -offX, -offY,
			(float)clipX * iw, (float)clipY * ih, (float)(clipX + clipW) * iw, (float)(clipY + clipH) * ih, color);
	}

	// Port (PSP): one native call for the outline copies + edge + fill of a pixel-font glyph.
	public void DrawGlyphOutlined(Vector2 position, float sx, float sy, Color color, float stroke, Color strokeColor, float edgeDepth, Color edgeColor)
	{
		SpriteBatch b = fastBatch;
		if (b == null)
		{
			b = fastBatch = Monocle.Draw.SpriteBatch;
		}
		VirtualTexture vt = Texture;
		float iw = vt != null ? vt.invW : 1f, ih = vt != null ? vt.invH : 1f;
		b.MgrtDrawGlyph(FastTexture(), position.X, position.Y, (float)clipW, (float)clipH, -offX, -offY,
			(float)clipX * iw, (float)clipY * ih, (float)(clipX + clipW) * iw, (float)(clipY + clipH) * ih, sx, sy,
			stroke, strokeColor.PackedValue, edgeDepth, edgeColor.PackedValue, color.PackedValue);
	}

	public void Draw(Vector2 position)
	{
		FastDraw(position, Vector2.Zero, Color.White, 1f, 1f);
	}

	public void Draw(Vector2 position, Vector2 origin)
	{
		FastDraw(position, origin, Color.White, 1f, 1f);
	}

	public void Draw(Vector2 position, Vector2 origin, Color color)
	{
		FastDraw(position, origin, color, 1f, 1f);
	}

	public void Draw(Vector2 position, Vector2 origin, Color color, float scale)
	{
		FastDraw(position, origin, color, scale, scale);
	}

	public void Draw(Vector2 position, Vector2 origin, Color color, float scale, float rotation)
	{
		if (rotation == 0f)
		{
			FastDraw(position, origin, color, scale, scale);
			return;
		}
		FastDrawRot(position, origin, color, scale, scale, rotation);
	}

	public void Draw(Vector2 position, Vector2 origin, Color color, float scale, float rotation, SpriteEffects flip)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		FastDrawRotFlip(position, origin, color, scale, scale, rotation, flip);
	}

	public void Draw(Vector2 position, Vector2 origin, Color color, Vector2 scale)
	{
		FastDraw(position, origin, color, scale.X, scale.Y);
	}

	public void Draw(Vector2 position, Vector2 origin, Color color, Vector2 scale, float rotation)
	{
		if (rotation == 0f)
		{
			FastDraw(position, origin, color, scale.X, scale.Y);
			return;
		}
		FastDrawRot(position, origin, color, scale.X, scale.Y, rotation);
	}

	public void Draw(Vector2 position, Vector2 origin, Color color, Vector2 scale, float rotation, SpriteEffects flip)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		FastDrawRotFlip(position, origin, color, scale.X, scale.Y, rotation, flip);
	}

	public void Draw(Vector2 position, Vector2 origin, Color color, Vector2 scale, float rotation, Rectangle clip)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		FastDrawRotClip(position, origin, color, scale.X, scale.Y, rotation, GetRelativeRect(clip));
	}

	public void DrawCentered(Vector2 position)
	{
		FastDraw(position, Center, Color.White, 1f, 1f);
	}

	public void DrawCentered(Vector2 position, Color color)
	{
		FastDraw(position, Center, color, 1f, 1f);
	}

	public void DrawCentered(Vector2 position, Color color, float scale)
	{
		FastDraw(position, Center, color, scale, scale);
	}

	public void DrawCentered(Vector2 position, Color color, float scale, float rotation)
	{
		if (rotation == 0f) { FastDraw(position, Center, color, scale, scale); return; } FastDrawRot(position, Center, color, scale, scale, rotation);
	}

	public void DrawCentered(Vector2 position, Color color, float scale, float rotation, SpriteEffects flip)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		FastDrawRotFlip(position, Center, color, scale, scale, rotation, flip);
	}

	public void DrawCentered(Vector2 position, Color color, Vector2 scale)
	{
		FastDraw(position, Center, color, scale.X, scale.Y);
	}

	public void DrawCentered(Vector2 position, Color color, Vector2 scale, float rotation)
	{
		if (rotation == 0f) { FastDraw(position, Center, color, scale.X, scale.Y); return; } FastDrawRot(position, Center, color, scale.X, scale.Y, rotation);
	}

	public void DrawCentered(Vector2 position, Color color, Vector2 scale, float rotation, SpriteEffects flip)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		FastDrawRotFlip(position, Center, color, scale.X, scale.Y, rotation, flip);
	}

	public void DrawJustified(Vector2 position, Vector2 justify)
	{
		FastDraw(position, new Vector2((float)Width * justify.X, (float)Height * justify.Y), Color.White, 1f, 1f);
	}

	public void DrawJustified(Vector2 position, Vector2 justify, Color color)
	{
		FastDraw(position, new Vector2((float)Width * justify.X, (float)Height * justify.Y), color, 1f, 1f);
	}

	public void DrawJustified(Vector2 position, Vector2 justify, Color color, float scale)
	{
		FastDraw(position, new Vector2((float)Width * justify.X, (float)Height * justify.Y), color, scale, scale);
	}

	public void DrawJustified(Vector2 position, Vector2 justify, Color color, float scale, float rotation)
	{
		Vector2 origin = new Vector2((float)Width * justify.X, (float)Height * justify.Y); if (rotation == 0f) { FastDraw(position, origin, color, scale, scale); return; } FastDrawRot(position, origin, color, scale, scale, rotation);
	}

	public void DrawJustified(Vector2 position, Vector2 justify, Color color, float scale, float rotation, SpriteEffects flip)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		FastDrawRotFlip(position, new Vector2((float)Width * justify.X, (float)Height * justify.Y), color, scale, scale, rotation, flip);
	}

	public void DrawJustified(Vector2 position, Vector2 justify, Color color, Vector2 scale)
	{
		FastDraw(position, new Vector2((float)Width * justify.X, (float)Height * justify.Y), color, scale.X, scale.Y);
	}

	public void DrawJustified(Vector2 position, Vector2 justify, Color color, Vector2 scale, float rotation)
	{
		Vector2 origin = new Vector2((float)Width * justify.X, (float)Height * justify.Y); if (rotation == 0f) { FastDraw(position, origin, color, scale.X, scale.Y); return; } FastDrawRot(position, origin, color, scale.X, scale.Y, rotation);
	}

	public void DrawJustified(Vector2 position, Vector2 justify, Color color, Vector2 scale, float rotation, SpriteEffects flip)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		FastDrawRotFlip(position, new Vector2((float)Width * justify.X, (float)Height * justify.Y), color, scale.X, scale.Y, rotation, flip);
	}

	public void DrawOutline(Vector2 position)
	{
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, -DrawOffset, 1f, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, Color.White, 0f, -DrawOffset, 1f, (SpriteEffects)0, 0f);
	}

	public void DrawOutline(Vector2 position, Vector2 origin)
	{
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, origin - DrawOffset, 1f, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, Color.White, 0f, origin - DrawOffset, 1f, (SpriteEffects)0, 0f);
	}

	public void DrawOutline(Vector2 position, Vector2 origin, Color color)
	{
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, origin - DrawOffset, 1f, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, 0f, origin - DrawOffset, 1f, (SpriteEffects)0, 0f);
	}

	public void DrawOutline(Vector2 position, Vector2 origin, Color color, float scale)
	{
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, origin - DrawOffset, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, 0f, origin - DrawOffset, scale, (SpriteEffects)0, 0f);
	}

	public void DrawOutline(Vector2 position, Vector2 origin, Color color, float scale, float rotation)
	{
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, rotation, origin - DrawOffset, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, rotation, origin - DrawOffset, scale, (SpriteEffects)0, 0f);
	}

	public void DrawOutline(Vector2 position, Vector2 origin, Color color, float scale, float rotation, SpriteEffects flip)
	{
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, rotation, origin - DrawOffset, scale, flip, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, rotation, origin - DrawOffset, scale, flip, 0f);
	}

	public void DrawOutline(Vector2 position, Vector2 origin, Color color, Vector2 scale)
	{
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, origin - DrawOffset, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, 0f, origin - DrawOffset, scale, (SpriteEffects)0, 0f);
	}

	public void DrawOutline(Vector2 position, Vector2 origin, Color color, Vector2 scale, float rotation)
	{
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, rotation, origin - DrawOffset, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, rotation, origin - DrawOffset, scale, (SpriteEffects)0, 0f);
	}

	public void DrawOutline(Vector2 position, Vector2 origin, Color color, Vector2 scale, float rotation, SpriteEffects flip)
	{
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, rotation, origin - DrawOffset, scale, flip, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, rotation, origin - DrawOffset, scale, flip, 0f);
	}

	public void DrawOutlineCentered(Vector2 position)
	{
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, Center - DrawOffset, 1f, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, Color.White, 0f, Center - DrawOffset, 1f, (SpriteEffects)0, 0f);
	}

	public void DrawOutlineCentered(Vector2 position, Color color)
	{
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0096: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, Center - DrawOffset, 1f, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, 0f, Center - DrawOffset, 1f, (SpriteEffects)0, 0f);
	}

	public void DrawOutlineCentered(Vector2 position, Color color, float scale)
	{
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, Center - DrawOffset, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, 0f, Center - DrawOffset, scale, (SpriteEffects)0, 0f);
	}

	public void DrawOutlineCentered(Vector2 position, Color color, float scale, float rotation)
	{
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, rotation, Center - DrawOffset, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, rotation, Center - DrawOffset, scale, (SpriteEffects)0, 0f);
	}

	public void DrawOutlineCentered(Vector2 position, Color color, float scale, float rotation, SpriteEffects flip)
	{
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, rotation, Center - DrawOffset, scale, flip, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, rotation, Center - DrawOffset, scale, flip, 0f);
	}

	public void DrawOutlineCentered(Vector2 position, Color color, Vector2 scale)
	{
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, Center - DrawOffset, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, 0f, Center - DrawOffset, scale, (SpriteEffects)0, 0f);
	}

	public void DrawOutlineCentered(Vector2 position, Color color, Vector2 scale, float rotation)
	{
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_0097: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, rotation, Center - DrawOffset, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, rotation, Center - DrawOffset, scale, (SpriteEffects)0, 0f);
	}

	public void DrawOutlineCentered(Vector2 position, Color color, Vector2 scale, float rotation, SpriteEffects flip)
	{
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, rotation, Center - DrawOffset, scale, flip, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, rotation, Center - DrawOffset, scale, flip, 0f);
	}

	public void DrawOutlineJustified(Vector2 position, Vector2 justify)
	{
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, 1f, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, Color.White, 0f, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, 1f, (SpriteEffects)0, 0f);
	}

	public void DrawOutlineJustified(Vector2 position, Vector2 justify, Color color)
	{
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, 1f, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, 0f, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, 1f, (SpriteEffects)0, 0f);
	}

	public void DrawOutlineJustified(Vector2 position, Vector2 justify, Color color, float scale)
	{
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, 0f, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, scale, (SpriteEffects)0, 0f);
	}

	public void DrawOutlineJustified(Vector2 position, Vector2 justify, Color color, float scale, float rotation)
	{
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, rotation, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, rotation, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, scale, (SpriteEffects)0, 0f);
	}

	public void DrawOutlineJustified(Vector2 position, Vector2 justify, Color color, float scale, float rotation, SpriteEffects flip)
	{
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, rotation, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, scale, flip, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, rotation, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, scale, flip, 0f);
	}

	public void DrawOutlineJustified(Vector2 position, Vector2 justify, Color color, Vector2 scale)
	{
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00df: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, 0f, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, 0f, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, scale, (SpriteEffects)0, 0f);
	}

	public void DrawOutlineJustified(Vector2 position, Vector2 justify, Color color, Vector2 scale, float rotation)
	{
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, rotation, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, scale, (SpriteEffects)0, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, rotation, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, scale, (SpriteEffects)0, 0f);
	}

	public void DrawOutlineJustified(Vector2 position, Vector2 justify, Color color, Vector2 scale, float rotation, SpriteEffects flip)
	{
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ca: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00da: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		for (int i = -1; i <= 1; i++)
		{
			for (int j = -1; j <= 1; j++)
			{
				if (i != 0 || j != 0)
				{
					Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position + new Vector2((float)i, (float)j), (Rectangle?)ClipRect, Color.Black, rotation, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, scale, flip, 0f);
				}
			}
		}
		Monocle.Draw.SpriteBatch.Draw(Texture.Texture, position, (Rectangle?)ClipRect, color, rotation, new Vector2((float)Width * justify.X, (float)Height * justify.Y) - DrawOffset, scale, flip, 0f);
	}
}
