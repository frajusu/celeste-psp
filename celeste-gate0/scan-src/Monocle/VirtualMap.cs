using System;

namespace Monocle;

public class VirtualMap<T>
{
	public const int SegmentSize = 50;

	public readonly int Columns;

	public readonly int Rows;

	public readonly int SegmentColumns;

	public readonly int SegmentRows;

	public readonly T EmptyValue;

	// Port (PSP): bumped on writes so TileGrid can invalidate its native draw cache.
	internal int Version;

	private T[,][,] segments;

	public T this[int x, int y]
	{
		get
		{
			int num = x / 50;
			int num2 = y / 50;
			T[,] array = segments[num, num2];
			if (array == null)
			{
				return EmptyValue;
			}
			return array[x - num * 50, y - num2 * 50];
		}
		set
		{
			Version++;
			int num = x / 50;
			int num2 = y / 50;
			if (segments[num, num2] == null)
			{
				segments[num, num2] = new T[50, 50];
				if (EmptyValue != null && !EmptyValue.Equals(default(T)))
				{
					for (int i = 0; i < 50; i++)
					{
						for (int j = 0; j < 50; j++)
						{
							segments[num, num2][i, j] = EmptyValue;
						}
					}
				}
			}
			segments[num, num2][x - num * 50, y - num2 * 50] = value;
		}
	}

	public VirtualMap(int columns, int rows, T emptyValue = default(T))
	{
		Columns = columns;
		Rows = rows;
		SegmentColumns = columns / 50 + 1;
		SegmentRows = rows / 50 + 1;
		segments = new T[SegmentColumns, SegmentRows][,];
		EmptyValue = emptyValue;
	}

	public VirtualMap(T[,] map, T emptyValue = default(T))
		: this(map.GetLength(0), map.GetLength(1), emptyValue)
	{
		for (int i = 0; i < Columns; i++)
		{
			for (int j = 0; j < Rows; j++)
			{
				this[i, j] = map[i, j];
			}
		}
	}

	public bool AnyInSegmentAtTile(int x, int y)
	{
		int num = x / 50;
		int num2 = y / 50;
		return segments[num, num2] != null;
	}

	public bool AnyInSegment(int segmentX, int segmentY)
	{
		return segments[segmentX, segmentY] != null;
	}

	public T InSegment(int segmentX, int segmentY, int x, int y)
	{
		return segments[segmentX, segmentY][x, y];
	}

	public T[,] GetSegment(int segmentX, int segmentY)
	{
		return segments[segmentX, segmentY];
	}

	// Port (PSP): direct segment access for bulk builders (fewer divisions / Version bumps
	// than writing cell by cell through the indexer).
	public T[,] GetOrCreateSegment(int segmentX, int segmentY)
	{
		T[,] seg = segments[segmentX, segmentY];
		if (seg == null)
		{
			seg = new T[50, 50];
			if (EmptyValue != null && !EmptyValue.Equals(default(T)))
			{
				for (int i = 0; i < 50; i++)
				{
					for (int j = 0; j < 50; j++) seg[i, j] = EmptyValue;
				}
			}
			segments[segmentX, segmentY] = seg;
		}
		Version++;
		return seg;
	}

	public void FillRect(int x, int y, int width, int height, T value)
	{
		int x0 = x < 0 ? 0 : x;
		int y0 = y < 0 ? 0 : y;
		int x1 = x + width;
		int y1 = y + height;
		if (x1 > Columns) x1 = Columns;
		if (y1 > Rows) y1 = Rows;
		if (x1 <= x0 || y1 <= y0) return;
		int sx0 = x0 / 50, sy0 = y0 / 50, sx1 = (x1 - 1) / 50, sy1 = (y1 - 1) / 50;
		Version++;
		for (int sx = sx0; sx <= sx1; sx++)
		{
			int ax = sx * 50;
			int lx0 = x0 > ax ? x0 - ax : 0;
			int lx1 = x1 < ax + 50 ? x1 - ax : 50;
			for (int sy = sy0; sy <= sy1; sy++)
			{
				int ay = sy * 50;
				int ly0 = y0 > ay ? y0 - ay : 0;
				int ly1 = y1 < ay + 50 ? y1 - ay : 50;
				T[,] seg = GetOrCreateSegment(sx, sy);
				for (int lx = lx0; lx < lx1; lx++)
				{
					for (int ly = ly0; ly < ly1; ly++) seg[lx, ly] = value;
				}
			}
		}
	}

	public T SafeCheck(int x, int y)
	{
		if (x >= 0 && y >= 0 && x < Columns && y < Rows)
		{
			return this[x, y];
		}
		return EmptyValue;
	}

	public T[,] ToArray()
	{
		T[,] array = new T[Columns, Rows];
		for (int i = 0; i < Columns; i++)
		{
			for (int j = 0; j < Rows; j++)
			{
				array[i, j] = this[i, j];
			}
		}
		return array;
	}

	public VirtualMap<T> Clone()
	{
		VirtualMap<T> virtualMap = new VirtualMap<T>(Columns, Rows, EmptyValue);
		for (int i = 0; i < Columns; i++)
		{
			for (int j = 0; j < Rows; j++)
			{
				virtualMap[i, j] = this[i, j];
			}
		}
		return virtualMap;
	}
}
