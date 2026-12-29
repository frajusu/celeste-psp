using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;

namespace Monocle;

public class Camera
{
	private Matrix matrix = Matrix.Identity;

	private Matrix inverse = Matrix.Identity;

	private bool changed;

	private Vector2 position = Vector2.Zero;

	private Vector2 zoom = Vector2.One;

	private Vector2 origin = Vector2.Zero;

	private float angle;

	public Viewport Viewport;

	public Matrix Matrix
	{
		get
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			if (changed)
			{
				UpdateMatrices();
			}
			return matrix;
		}
	}

	public Matrix Inverse
	{
		get
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			if (changed)
			{
				UpdateMatrices();
			}
			return inverse;
		}
	}

	public Vector2 Position
	{
		get
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			return position;
		}
		set
		{
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			//IL_0009: Unknown result type (might be due to invalid IL or missing references)
			changed = true;
			position = value;
		}
	}

	public Vector2 Origin
	{
		get
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			return origin;
		}
		set
		{
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			//IL_0009: Unknown result type (might be due to invalid IL or missing references)
			changed = true;
			origin = value;
		}
	}

	public float X
	{
		get
		{
			return position.X;
		}
		set
		{
			changed = true;
			position.X = value;
		}
	}

	public float Y
	{
		get
		{
			return position.Y;
		}
		set
		{
			changed = true;
			position.Y = value;
		}
	}

	public float Zoom
	{
		get
		{
			return zoom.X;
		}
		set
		{
			changed = true;
			zoom.X = (zoom.Y = value);
		}
	}

	public float Angle
	{
		get
		{
			return angle;
		}
		set
		{
			changed = true;
			angle = value;
		}
	}

	public float Left
	{
		get
		{
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			//IL_0019: Unknown result type (might be due to invalid IL or missing references)
			if (changed)
			{
				UpdateMatrices();
			}
			return Vector2.Transform(Vector2.Zero, Inverse).X;
		}
		set
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0015: Unknown result type (might be due to invalid IL or missing references)
			//IL_001b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0020: Unknown result type (might be due to invalid IL or missing references)
			if (changed)
			{
				UpdateMatrices();
			}
			X = Vector2.Transform(Vector2.UnitX * value, Matrix).X;
		}
	}

	public float Right
	{
		get
		{
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			if (changed)
			{
				UpdateMatrices();
			}
			return Vector2.Transform(Vector2.UnitX * (float)Viewport.Width, Inverse).X;
		}
		set
		{
			throw new NotImplementedException();
		}
	}

	public float Top
	{
		get
		{
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_0014: Unknown result type (might be due to invalid IL or missing references)
			//IL_0019: Unknown result type (might be due to invalid IL or missing references)
			if (changed)
			{
				UpdateMatrices();
			}
			return Vector2.Transform(Vector2.Zero, Inverse).Y;
		}
		set
		{
			//IL_000f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0015: Unknown result type (might be due to invalid IL or missing references)
			//IL_001b: Unknown result type (might be due to invalid IL or missing references)
			//IL_0020: Unknown result type (might be due to invalid IL or missing references)
			if (changed)
			{
				UpdateMatrices();
			}
			Y = Vector2.Transform(Vector2.UnitY * value, Matrix).Y;
		}
	}

	public float Bottom
	{
		get
		{
			//IL_000e: Unknown result type (might be due to invalid IL or missing references)
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0025: Unknown result type (might be due to invalid IL or missing references)
			//IL_002a: Unknown result type (might be due to invalid IL or missing references)
			if (changed)
			{
				UpdateMatrices();
			}
			return Vector2.Transform(Vector2.UnitY * (float)Viewport.Height, Inverse).Y;
		}
		set
		{
			throw new NotImplementedException();
		}
	}

	public Camera()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		Viewport = default(Viewport);
		Viewport.Width = Engine.Width;
		Viewport.Height = Engine.Height;
		UpdateMatrices();
	}

	public Camera(int width, int height)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		Viewport = default(Viewport);
		Viewport.Width = width;
		Viewport.Height = height;
		UpdateMatrices();
	}

	public override string ToString()
	{
		return "Camera:\n\tViewport: { " + Viewport.X + ", " + Viewport.Y + ", " + Viewport.Width + ", " + Viewport.Height + " }\n\tPosition: { " + position.X + ", " + position.Y + " }\n\tOrigin: { " + origin.X + ", " + origin.Y + " }\n\tZoom: { " + zoom.X + ", " + zoom.Y + " }\n\tAngle: " + angle;
	}

	private void UpdateMatrices()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		matrix = Matrix.Identity * Matrix.CreateTranslation(new Vector3(-new Vector2((float)(int)Math.Floor(position.X), (float)(int)Math.Floor(position.Y)), 0f)) * Matrix.CreateRotationZ(angle) * Matrix.CreateScale(new Vector3(zoom, 1f)) * Matrix.CreateTranslation(new Vector3(new Vector2((float)(int)Math.Floor(origin.X), (float)(int)Math.Floor(origin.Y)), 0f));
		inverse = Matrix.Invert(matrix);
		changed = false;
	}

	public void CopyFrom(Camera other)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		position = other.position;
		origin = other.origin;
		angle = other.angle;
		zoom = other.zoom;
		changed = true;
	}

	public void CenterOrigin()
	{
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		origin = new Vector2((float)Viewport.Width / 2f, (float)Viewport.Height / 2f);
		changed = true;
	}

	public void RoundPosition()
	{
		position.X = (float)Math.Round(position.X);
		position.Y = (float)Math.Round(position.Y);
		changed = true;
	}

	public Vector2 ScreenToCamera(Vector2 position)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		return Vector2.Transform(position, Inverse);
	}

	public Vector2 CameraToScreen(Vector2 position)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		return Vector2.Transform(position, Matrix);
	}

	public void Approach(Vector2 position, float ease)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		Position += (position - Position) * ease;
	}

	public void Approach(Vector2 position, float ease, float maxDistance)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = (position - Position) * ease;
		if (val.Length() > maxDistance)
		{
			Position += Vector2.Normalize(val) * maxDistance;
		}
		else
		{
			Position += val;
		}
	}
}
