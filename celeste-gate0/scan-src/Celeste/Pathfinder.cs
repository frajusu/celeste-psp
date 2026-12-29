using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Pathfinder
{
	private struct Tile
	{
		public bool Solid;

		public int Cost;

		public Point? Parent;
	}

	private class PointMapComparer : IComparer<Point>
	{
		private Tile[,] map;

		public PointMapComparer(Tile[,] map)
		{
			this.map = map;
		}

		public int Compare(Point a, Point b)
		{
			//IL_0006: Unknown result type (might be due to invalid IL or missing references)
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0022: Unknown result type (might be due to invalid IL or missing references)
			//IL_0028: Unknown result type (might be due to invalid IL or missing references)
			return map[b.X, b.Y].Cost - map[a.X, a.Y].Cost;
		}
	}

	private static readonly Point[] directions = (Point[])(object)new Point[4]
	{
		new Point(1, 0),
		new Point(0, 1),
		new Point(-1, 0),
		new Point(0, -1)
	};

	private const int MapSize = 200;

	private Level level;

	private Tile[,] map;

	private List<Point> active = new List<Point>();

	private PointMapComparer comparer;

	public bool DebugRenderEnabled;

	private List<Vector2> lastPath;

	private Point debugLastStart;

	private Point debugLastEnd;

	public Pathfinder(Level level)
	{
		// Port (PSP): the 200x200 Tile map (781 KB) is allocated on the first Find(); most
		// chapters never create a Seeker and never need it.
		this.level = level;
	}

	private void EnsureMap()
	{
		if (map == null)
		{
			map = new Tile[200, 200];
			comparer = new PointMapComparer(map);
		}
	}

	public bool Find(ref List<Vector2> path, Vector2 from, Vector2 to, bool fewerTurns = true, bool logging = false)
	{
		EnsureMap();
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_0066: Unknown result type (might be due to invalid IL or missing references)
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_009b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0208: Unknown result type (might be due to invalid IL or missing references)
		//IL_021d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0232: Unknown result type (might be due to invalid IL or missing references)
		//IL_0237: Unknown result type (might be due to invalid IL or missing references)
		//IL_0238: Unknown result type (might be due to invalid IL or missing references)
		//IL_023a: Unknown result type (might be due to invalid IL or missing references)
		//IL_023f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0241: Unknown result type (might be due to invalid IL or missing references)
		//IL_0244: Unknown result type (might be due to invalid IL or missing references)
		//IL_0259: Unknown result type (might be due to invalid IL or missing references)
		//IL_026e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0273: Unknown result type (might be due to invalid IL or missing references)
		//IL_0274: Unknown result type (might be due to invalid IL or missing references)
		//IL_0276: Unknown result type (might be due to invalid IL or missing references)
		//IL_027b: Unknown result type (might be due to invalid IL or missing references)
		//IL_027d: Unknown result type (might be due to invalid IL or missing references)
		//IL_027f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0289: Unknown result type (might be due to invalid IL or missing references)
		//IL_0293: Unknown result type (might be due to invalid IL or missing references)
		//IL_029d: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0327: Unknown result type (might be due to invalid IL or missing references)
		//IL_032e: Unknown result type (might be due to invalid IL or missing references)
		//IL_036b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0378: Unknown result type (might be due to invalid IL or missing references)
		//IL_037f: Unknown result type (might be due to invalid IL or missing references)
		//IL_06d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_06db: Unknown result type (might be due to invalid IL or missing references)
		//IL_03ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0749: Unknown result type (might be due to invalid IL or missing references)
		//IL_074b: Unknown result type (might be due to invalid IL or missing references)
		//IL_03fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0405: Unknown result type (might be due to invalid IL or missing references)
		//IL_040d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0414: Unknown result type (might be due to invalid IL or missing references)
		//IL_0424: Unknown result type (might be due to invalid IL or missing references)
		//IL_06e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_06f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0700: Unknown result type (might be due to invalid IL or missing references)
		//IL_070a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0715: Unknown result type (might be due to invalid IL or missing references)
		//IL_071a: Unknown result type (might be due to invalid IL or missing references)
		//IL_072a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0731: Unknown result type (might be due to invalid IL or missing references)
		//IL_0742: Unknown result type (might be due to invalid IL or missing references)
		//IL_0747: Unknown result type (might be due to invalid IL or missing references)
		//IL_0431: Unknown result type (might be due to invalid IL or missing references)
		//IL_043e: Unknown result type (might be due to invalid IL or missing references)
		//IL_044b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0783: Unknown result type (might be due to invalid IL or missing references)
		//IL_0793: Unknown result type (might be due to invalid IL or missing references)
		//IL_045e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0465: Unknown result type (might be due to invalid IL or missing references)
		//IL_07c3: Unknown result type (might be due to invalid IL or missing references)
		//IL_07d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_07a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_07b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_07e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_07f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0485: Unknown result type (might be due to invalid IL or missing references)
		//IL_049e: Unknown result type (might be due to invalid IL or missing references)
		//IL_04bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_04c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_05b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_05b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_05cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0524: Unknown result type (might be due to invalid IL or missing references)
		//IL_052b: Unknown result type (might be due to invalid IL or missing references)
		//IL_04d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_05f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_05f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0543: Unknown result type (might be due to invalid IL or missing references)
		//IL_0550: Unknown result type (might be due to invalid IL or missing references)
		//IL_0557: Unknown result type (might be due to invalid IL or missing references)
		//IL_0568: Unknown result type (might be due to invalid IL or missing references)
		//IL_04da: Unknown result type (might be due to invalid IL or missing references)
		//IL_0615: Unknown result type (might be due to invalid IL or missing references)
		//IL_061c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0635: Unknown result type (might be due to invalid IL or missing references)
		//IL_063c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0648: Unknown result type (might be due to invalid IL or missing references)
		//IL_065a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0574: Unknown result type (might be due to invalid IL or missing references)
		//IL_0581: Unknown result type (might be due to invalid IL or missing references)
		//IL_0588: Unknown result type (might be due to invalid IL or missing references)
		//IL_0599: Unknown result type (might be due to invalid IL or missing references)
		//IL_04ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_04f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_067b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0682: Unknown result type (might be due to invalid IL or missing references)
		//IL_0684: Unknown result type (might be due to invalid IL or missing references)
		lastPath = null;
		Rectangle bounds = level.Bounds;
		int num = bounds.Left / 8;
		bounds = level.Bounds;
		int num2 = bounds.Top / 8;
		int num3 = level.Bounds.Width / 8;
		int num4 = level.Bounds.Height / 8;
		Point levelSolidOffset = level.LevelSolidOffset;
		for (int i = 0; i < num3; i++)
		{
			for (int j = 0; j < num4; j++)
			{
				map[i, j].Solid = level.SolidsData[i + levelSolidOffset.X, j + levelSolidOffset.Y] != '0';
				map[i, j].Cost = int.MaxValue;
				map[i, j].Parent = null;
			}
		}
		foreach (Entity entity in level.Tracker.GetEntities<Solid>())
		{
			if (!entity.Collidable || !(entity.Collider is Hitbox))
			{
				continue;
			}
			int k = (int)Math.Floor(entity.Left / 8f);
			for (int num5 = (int)Math.Ceiling(entity.Right / 8f); k < num5; k++)
			{
				int l = (int)Math.Floor(entity.Top / 8f);
				for (int num6 = (int)Math.Ceiling(entity.Bottom / 8f); l < num6; l++)
				{
					int num7 = k - num;
					int num8 = l - num2;
					if (num7 >= 0 && num8 >= 0 && num7 < num3 && num8 < num4)
					{
						map[num7, num8].Solid = true;
					}
				}
			}
		}
		Point val = (debugLastStart = new Point((int)Math.Floor(from.X / 8f) - num, (int)Math.Floor(from.Y / 8f) - num2));
		Point val2 = (debugLastEnd = new Point((int)Math.Floor(to.X / 8f) - num, (int)Math.Floor(to.Y / 8f) - num2));
		if (val.X < 0 || val.Y < 0 || val.X >= num3 || val.Y >= num4 || val2.X < 0 || val2.Y < 0 || val2.X >= num3 || val2.Y >= num4)
		{
			if (logging)
			{
				Calc.Log("PF: FAILED - Start or End outside the level bounds");
			}
			return false;
		}
		if (map[val.X, val.Y].Solid)
		{
			if (logging)
			{
				Calc.Log("PF: FAILED - Start inside a solid");
			}
			return false;
		}
		if (map[val2.X, val2.Y].Solid)
		{
			if (logging)
			{
				Calc.Log("PF: FAILED - End inside a solid");
			}
			return false;
		}
		active.Clear();
		active.Add(val);
		map[val.X, val.Y].Cost = 0;
		bool flag = false;
		Point val4 = default(Point);
		Point val5 = default(Point);
		Point val6 = default(Point);
		while (active.Count > 0 && !flag)
		{
			Point val3 = active[active.Count - 1];
			active.RemoveAt(active.Count - 1);
			for (int m = 0; m < 4; m++)
			{
				val4 = new Point(directions[m].X, directions[m].Y);
				val5 = new Point(val3.X + val4.X, val3.Y + val4.Y);
				int num9 = 1;
				if (val5.X < 0 || val5.Y < 0 || val5.X >= num3 || val5.Y >= num4 || map[val5.X, val5.Y].Solid)
				{
					continue;
				}
				for (int n = 0; n < 4; n++)
				{
					val6 = new Point(val5.X + directions[n].X, val5.Y + directions[n].Y);
					if (val6.X >= 0 && val6.Y >= 0 && val6.X < num3 && val6.Y < num4 && map[val6.X, val6.Y].Solid)
					{
						num9 = 7;
						break;
					}
				}
				if (fewerTurns && map[val3.X, val3.Y].Parent.HasValue && val5.X != map[val3.X, val3.Y].Parent.Value.X && val5.Y != map[val3.X, val3.Y].Parent.Value.Y)
				{
					num9 += 4;
				}
				int cost = map[val3.X, val3.Y].Cost;
				if (val4.Y != 0)
				{
					num9 += (int)((float)cost * 0.5f);
				}
				int num10 = cost + num9;
				if (map[val5.X, val5.Y].Cost > num10)
				{
					map[val5.X, val5.Y].Cost = num10;
					map[val5.X, val5.Y].Parent = val3;
					int num11 = active.BinarySearch(val5, comparer);
					if (num11 < 0)
					{
						num11 = ~num11;
					}
					active.Insert(num11, val5);
					if (val5 == val2)
					{
						flag = true;
						break;
					}
				}
			}
		}
		if (!flag)
		{
			if (logging)
			{
				Calc.Log("PF: FAILED - ran out of active nodes, can't find ending");
			}
			return false;
		}
		path.Clear();
		Point val7 = val2;
		int num12 = 0;
		while (val7 != val && num12++ < 1000)
		{
			path.Add(new Vector2((float)val7.X + 0.5f, (float)val7.Y + 0.5f) * 8f + level.LevelOffset);
			val7 = map[val7.X, val7.Y].Parent.Value;
		}
		if (num12 >= 1000)
		{
			Console.WriteLine("WARNING: Pathfinder 'succeeded' but then was unable to work out its path?");
			return false;
		}
		for (int num13 = 1; num13 < path.Count - 1; num13++)
		{
			if (path.Count <= 2)
			{
				break;
			}
			if ((path[num13].X == path[num13 - 1].X && path[num13].X == path[num13 + 1].X) || (path[num13].Y == path[num13 - 1].Y && path[num13].Y == path[num13 + 1].Y))
			{
				path.RemoveAt(num13);
				num13--;
			}
		}
		path.Reverse();
		lastPath = path;
		if (logging)
		{
			Calc.Log("PF: SUCCESS");
		}
		return true;
	}

	public void Render()
	{
		if (map == null)
		{
			return;
		}
		//IL_0131: Unknown result type (might be due to invalid IL or missing references)
		//IL_0136: Unknown result type (might be due to invalid IL or missing references)
		//IL_0155: Unknown result type (might be due to invalid IL or missing references)
		//IL_015a: Unknown result type (might be due to invalid IL or missing references)
		//IL_017d: Unknown result type (might be due to invalid IL or missing references)
		//IL_018d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0192: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		Rectangle bounds;
		for (int i = 0; i < 200; i++)
		{
			for (int j = 0; j < 200; j++)
			{
				if (map[i, j].Solid)
				{
					bounds = level.Bounds;
					float x = bounds.Left + i * 8;
					bounds = level.Bounds;
					Draw.Rect(x, bounds.Top + j * 8, 8f, 8f, Color.Red * 0.25f);
				}
			}
		}
		if (lastPath != null)
		{
			Vector2 val = lastPath[0];
			for (int k = 1; k < lastPath.Count; k++)
			{
				Vector2 val2 = lastPath[k];
				Draw.Line(val, val2, Color.Red);
				Draw.Rect(val.X - 2f, val.Y - 2f, 4f, 4f, Color.Red);
				val = val2;
			}
			Draw.Rect(val.X - 2f, val.Y - 2f, 4f, 4f, Color.Red);
		}
		bounds = level.Bounds;
		float x2 = bounds.Left + debugLastStart.X * 8 + 2;
		bounds = level.Bounds;
		Draw.Rect(x2, bounds.Top + debugLastStart.Y * 8 + 2, 4f, 4f, Color.Green);
		bounds = level.Bounds;
		float x3 = bounds.Left + debugLastEnd.X * 8 + 2;
		bounds = level.Bounds;
		Draw.Rect(x3, bounds.Top + debugLastEnd.Y * 8 + 2, 4f, 4f, Color.Green);
	}
}
