using System.Collections.Generic;
using Microsoft.Xna.Framework;

namespace Monocle;

public static class Collide
{
	public static bool Check(Entity a, Entity b)
	{
		if (a.Collider == null || b.Collider == null)
		{
			return false;
		}
		if (a != b && b.Collidable)
		{
			return a.Collider.Collide(b);
		}
		return false;
	}

	public static bool Check(Entity a, Entity b, Vector2 at)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = a.Position;
		a.Position = at;
		bool result = Check(a, b);
		a.Position = position;
		return result;
	}

	public static bool Check(Entity a, IEnumerable<Entity> b)
	{
		// Port (PSP): foreach over IEnumerable<Entity> boxes List<Entity>.Enumerator on every
		// call (player collision checks every frame); iterate List<Entity> directly instead.
		List<Entity> list = b as List<Entity>;
		if (list != null)
		{
			for (int i = 0; i < list.Count; i++)
			{
				if (Check(a, list[i]))
				{
					return true;
				}
			}
			return false;
		}
		foreach (Entity item in b)
		{
			if (Check(a, item))
			{
				return true;
			}
		}
		return false;
	}

	public static bool Check(Entity a, IEnumerable<Entity> b, Vector2 at)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = a.Position;
		a.Position = at;
		bool result = Check(a, b);
		a.Position = position;
		return result;
	}

	public static Entity First(Entity a, IEnumerable<Entity> b)
	{
		List<Entity> list = b as List<Entity>;
		if (list != null)
		{
			for (int i = 0; i < list.Count; i++)
			{
				if (Check(a, list[i]))
				{
					return list[i];
				}
			}
			return null;
		}
		foreach (Entity item in b)
		{
			if (Check(a, item))
			{
				return item;
			}
		}
		return null;
	}

	public static Entity First(Entity a, IEnumerable<Entity> b, Vector2 at)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = a.Position;
		a.Position = at;
		Entity result = First(a, b);
		a.Position = position;
		return result;
	}

	public static List<Entity> All(Entity a, IEnumerable<Entity> b, List<Entity> into)
	{
		List<Entity> list = b as List<Entity>;
		if (list != null)
		{
			for (int i = 0; i < list.Count; i++)
			{
				if (Check(a, list[i]))
				{
					into.Add(list[i]);
				}
			}
			return into;
		}
		foreach (Entity item in b)
		{
			if (Check(a, item))
			{
				into.Add(item);
			}
		}
		return into;
	}

	public static List<Entity> All(Entity a, IEnumerable<Entity> b, List<Entity> into, Vector2 at)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = a.Position;
		a.Position = at;
		List<Entity> result = All(a, b, into);
		a.Position = position;
		return result;
	}

	public static List<Entity> All(Entity a, IEnumerable<Entity> b)
	{
		return All(a, b, new List<Entity>());
	}

	public static List<Entity> All(Entity a, IEnumerable<Entity> b, Vector2 at)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		return All(a, b, new List<Entity>(), at);
	}

	public static bool CheckPoint(Entity a, Vector2 point)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		if (a.Collider == null)
		{
			return false;
		}
		return a.Collider.Collide(point);
	}

	public static bool CheckPoint(Entity a, Vector2 point, Vector2 at)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = a.Position;
		a.Position = at;
		bool result = CheckPoint(a, point);
		a.Position = position;
		return result;
	}

	public static bool CheckLine(Entity a, Vector2 from, Vector2 to)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		if (a.Collider == null)
		{
			return false;
		}
		return a.Collider.Collide(from, to);
	}

	public static bool CheckLine(Entity a, Vector2 from, Vector2 to, Vector2 at)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = a.Position;
		a.Position = at;
		bool result = CheckLine(a, from, to);
		a.Position = position;
		return result;
	}

	public static bool CheckRect(Entity a, Rectangle rect)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		if (a.Collider == null)
		{
			return false;
		}
		return a.Collider.Collide(rect);
	}

	public static bool CheckRect(Entity a, Rectangle rect, Vector2 at)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = a.Position;
		a.Position = at;
		bool result = CheckRect(a, rect);
		a.Position = position;
		return result;
	}

	public static bool LineCheck(Vector2 a1, Vector2 a2, Vector2 b1, Vector2 b2)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = a2 - a1;
		Vector2 val2 = b2 - b1;
		float num = val.X * val2.Y - val.Y * val2.X;
		if (num == 0f)
		{
			return false;
		}
		Vector2 val3 = b1 - a1;
		float num2 = (val3.X * val2.Y - val3.Y * val2.X) / num;
		if (num2 < 0f || num2 > 1f)
		{
			return false;
		}
		float num3 = (val3.X * val.Y - val3.Y * val.X) / num;
		if (num3 < 0f || num3 > 1f)
		{
			return false;
		}
		return true;
	}

	public static bool LineCheck(Vector2 a1, Vector2 a2, Vector2 b1, Vector2 b2, out Vector2 intersection)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		intersection = Vector2.Zero;
		Vector2 val = a2 - a1;
		Vector2 val2 = b2 - b1;
		float num = val.X * val2.Y - val.Y * val2.X;
		if (num == 0f)
		{
			return false;
		}
		Vector2 val3 = b1 - a1;
		float num2 = (val3.X * val2.Y - val3.Y * val2.X) / num;
		if (num2 < 0f || num2 > 1f)
		{
			return false;
		}
		float num3 = (val3.X * val.Y - val3.Y * val.X) / num;
		if (num3 < 0f || num3 > 1f)
		{
			return false;
		}
		intersection = a1 + num2 * val;
		return true;
	}

	public static bool CircleToLine(Vector2 cPosiition, float cRadius, Vector2 lineFrom, Vector2 lineTo)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		return Vector2.DistanceSquared(cPosiition, Calc.ClosestPointOnLine(lineFrom, lineTo, cPosiition)) < cRadius * cRadius;
	}

	public static bool CircleToPoint(Vector2 cPosition, float cRadius, Vector2 point)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		return Vector2.DistanceSquared(cPosition, point) < cRadius * cRadius;
	}

	public static bool CircleToRect(Vector2 cPosition, float cRadius, float rX, float rY, float rW, float rH)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		return RectToCircle(rX, rY, rW, rH, cPosition, cRadius);
	}

	public static bool CircleToRect(Vector2 cPosition, float cRadius, Rectangle rect)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		return RectToCircle(rect, cPosition, cRadius);
	}

	public static bool RectToCircle(float rX, float rY, float rW, float rH, Vector2 cPosition, float cRadius)
	{
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0064: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		if (RectToPoint(rX, rY, rW, rH, cPosition))
		{
			return true;
		}
		PointSectors sector = GetSector(rX, rY, rW, rH, cPosition);
		Vector2 lineFrom = default(Vector2);
		Vector2 lineTo = default(Vector2);
		if ((sector & PointSectors.Top) != 0)
		{
			lineFrom = new Vector2(rX, rY);
			lineTo = new Vector2(rX + rW, rY);
			if (CircleToLine(cPosition, cRadius, lineFrom, lineTo))
			{
				return true;
			}
		}
		if ((sector & PointSectors.Bottom) != 0)
		{
			lineFrom = new Vector2(rX, rY + rH);
			lineTo = new Vector2(rX + rW, rY + rH);
			if (CircleToLine(cPosition, cRadius, lineFrom, lineTo))
			{
				return true;
			}
		}
		if ((sector & PointSectors.Left) != 0)
		{
			lineFrom = new Vector2(rX, rY);
			lineTo = new Vector2(rX, rY + rH);
			if (CircleToLine(cPosition, cRadius, lineFrom, lineTo))
			{
				return true;
			}
		}
		if ((sector & PointSectors.Right) != 0)
		{
			lineFrom = new Vector2(rX + rW, rY);
			lineTo = new Vector2(rX + rW, rY + rH);
			if (CircleToLine(cPosition, cRadius, lineFrom, lineTo))
			{
				return true;
			}
		}
		return false;
	}

	public static bool RectToCircle(Rectangle rect, Vector2 cPosition, float cRadius)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		return RectToCircle(rect.X, rect.Y, rect.Width, rect.Height, cPosition, cRadius);
	}

	public static bool RectToLine(float rX, float rY, float rW, float rH, Vector2 lineFrom, Vector2 lineTo)
	{
		//IL_0004: Unknown result type (might be due to invalid IL or missing references)
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_006e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0080: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
		PointSectors sector = GetSector(rX, rY, rW, rH, lineFrom);
		PointSectors sector2 = GetSector(rX, rY, rW, rH, lineTo);
		if (sector == PointSectors.Center || sector2 == PointSectors.Center)
		{
			return true;
		}
		if ((sector & sector2) != 0)
		{
			return false;
		}
		PointSectors pointSectors = sector | sector2;
		Vector2 a2 = default(Vector2);
		if ((pointSectors & PointSectors.Top) != 0)
		{
			Vector2 a = new Vector2(rX, rY);
			a2 = new Vector2(rX + rW, rY);
			if (LineCheck(a, a2, lineFrom, lineTo))
			{
				return true;
			}
		}
		if ((pointSectors & PointSectors.Bottom) != 0)
		{
			Vector2 a3 = new Vector2(rX, rY + rH);
			a2 = new Vector2(rX + rW, rY + rH);
			if (LineCheck(a3, a2, lineFrom, lineTo))
			{
				return true;
			}
		}
		if ((pointSectors & PointSectors.Left) != 0)
		{
			Vector2 a4 = new Vector2(rX, rY);
			a2 = new Vector2(rX, rY + rH);
			if (LineCheck(a4, a2, lineFrom, lineTo))
			{
				return true;
			}
		}
		if ((pointSectors & PointSectors.Right) != 0)
		{
			Vector2 a5 = new Vector2(rX + rW, rY);
			a2 = new Vector2(rX + rW, rY + rH);
			if (LineCheck(a5, a2, lineFrom, lineTo))
			{
				return true;
			}
		}
		return false;
	}

	public static bool RectToLine(Rectangle rect, Vector2 lineFrom, Vector2 lineTo)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		return RectToLine(rect.X, rect.Y, rect.Width, rect.Height, lineFrom, lineTo);
	}

	public static bool RectToPoint(float rX, float rY, float rW, float rH, Vector2 point)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		if (point.X >= rX && point.Y >= rY && point.X < rX + rW)
		{
			return point.Y < rY + rH;
		}
		return false;
	}

	public static bool RectToPoint(Rectangle rect, Vector2 point)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		return RectToPoint(rect.X, rect.Y, rect.Width, rect.Height, point);
	}

	public static PointSectors GetSector(Rectangle rect, Vector2 point)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		PointSectors pointSectors = PointSectors.Center;
		if (point.X < (float)rect.Left)
		{
			pointSectors |= PointSectors.Left;
		}
		else if (point.X >= (float)rect.Right)
		{
			pointSectors |= PointSectors.Right;
		}
		if (point.Y < (float)rect.Top)
		{
			pointSectors |= PointSectors.Top;
		}
		else if (point.Y >= (float)rect.Bottom)
		{
			pointSectors |= PointSectors.Bottom;
		}
		return pointSectors;
	}

	public static PointSectors GetSector(float rX, float rY, float rW, float rH, Vector2 point)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		PointSectors pointSectors = PointSectors.Center;
		if (point.X < rX)
		{
			pointSectors |= PointSectors.Left;
		}
		else if (point.X >= rX + rW)
		{
			pointSectors |= PointSectors.Right;
		}
		if (point.Y < rY)
		{
			pointSectors |= PointSectors.Top;
		}
		else if (point.Y >= rY + rH)
		{
			pointSectors |= PointSectors.Bottom;
		}
		return pointSectors;
	}
}
