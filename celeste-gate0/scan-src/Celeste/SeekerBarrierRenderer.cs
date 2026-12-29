using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class SeekerBarrierRenderer : Entity
{
	private class Edge
	{
		public SeekerBarrier Parent;

		public bool Visible;

		public Vector2 A;

		public Vector2 B;

		public Vector2 Min;

		public Vector2 Max;

		public Vector2 Normal;

		public Vector2 Perpendicular;

		public float[] Wave;

		public float Length;

		public Edge(SeekerBarrier parent, Vector2 a, Vector2 b)
		{
			//IL_0015: Unknown result type (might be due to invalid IL or missing references)
			//IL_0016: Unknown result type (might be due to invalid IL or missing references)
			//IL_001c: Unknown result type (might be due to invalid IL or missing references)
			//IL_001d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0023: Unknown result type (might be due to invalid IL or missing references)
			//IL_0029: Unknown result type (might be due to invalid IL or missing references)
			//IL_0034: Unknown result type (might be due to invalid IL or missing references)
			//IL_003a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0045: Unknown result type (might be due to invalid IL or missing references)
			//IL_004a: Unknown result type (might be due to invalid IL or missing references)
			//IL_0050: Unknown result type (might be due to invalid IL or missing references)
			//IL_0056: Unknown result type (might be due to invalid IL or missing references)
			//IL_0061: Unknown result type (might be due to invalid IL or missing references)
			//IL_0067: Unknown result type (might be due to invalid IL or missing references)
			//IL_0072: Unknown result type (might be due to invalid IL or missing references)
			//IL_0077: Unknown result type (might be due to invalid IL or missing references)
			//IL_007d: Unknown result type (might be due to invalid IL or missing references)
			//IL_007e: Unknown result type (might be due to invalid IL or missing references)
			//IL_007f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0084: Unknown result type (might be due to invalid IL or missing references)
			//IL_0089: Unknown result type (might be due to invalid IL or missing references)
			//IL_0090: Unknown result type (might be due to invalid IL or missing references)
			//IL_0095: Unknown result type (might be due to invalid IL or missing references)
			//IL_009a: Unknown result type (might be due to invalid IL or missing references)
			//IL_009f: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a5: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
			//IL_00ac: Unknown result type (might be due to invalid IL or missing references)
			Parent = parent;
			Visible = true;
			A = a;
			B = b;
			Min = new Vector2(Math.Min(a.X, b.X), Math.Min(a.Y, b.Y));
			Max = new Vector2(Math.Max(a.X, b.X), Math.Max(a.Y, b.Y));
			Normal = (b - a).SafeNormalize();
			Perpendicular = -Normal.Perpendicular();
			Vector2 val = a - b;
			Length = val.Length();
		}

		public void UpdateWave(float time)
		{
			if (Wave == null || (float)Wave.Length <= Length)
			{
				Wave = new float[(int)Length + 2];
			}
			for (int i = 0; (float)i <= Length; i++)
			{
				Wave[i] = GetWaveAt(time, i, Length);
			}
		}

		private float GetWaveAt(float offset, float along, float length)
		{
			if (along <= 1f || along >= length - 1f)
			{
				return 0f;
			}
			if (Parent.Solidify >= 1f)
			{
				return 0f;
			}
			float num = offset + along * 0.25f;
			float num2 = (float)(Math.Sin(num) * 2.0 + Math.Sin(num * 0.25f));
			return (1f + num2 * Ease.SineInOut(Calc.YoYo(along / length))) * (1f - Parent.Solidify);
		}

		public bool InView(ref Rectangle view)
		{
			if ((float)view.Left < Parent.X + Max.X && (float)view.Right > Parent.X + Min.X && (float)view.Top < Parent.Y + Max.Y)
			{
				return (float)view.Bottom > Parent.Y + Min.Y;
			}
			return false;
		}
	}

	private List<SeekerBarrier> list = new List<SeekerBarrier>();

	private List<Edge> edges = new List<Edge>();

	private VirtualMap<bool> tiles;

	private Rectangle levelTileBounds;

	private bool dirty;

	public SeekerBarrierRenderer()
	{
		base.Tag = (int)Tags.Global | (int)Tags.TransitionUpdate;
		base.Depth = 0;
		Add(new CustomBloom(OnRenderBloom));
	}

	public void Track(SeekerBarrier block)
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		list.Add(block);
		if (tiles == null)
		{
			levelTileBounds = (base.Scene as Level).TileBounds;
			tiles = new VirtualMap<bool>(levelTileBounds.Width, levelTileBounds.Height, emptyValue: false);
		}
		for (int i = (int)block.X / 8; (float)i < block.Right / 8f; i++)
		{
			for (int j = (int)block.Y / 8; (float)j < block.Bottom / 8f; j++)
			{
				tiles[i - levelTileBounds.X, j - levelTileBounds.Y] = true;
			}
		}
		dirty = true;
	}

	public void Untrack(SeekerBarrier block)
	{
		list.Remove(block);
		if (list.Count <= 0)
		{
			tiles = null;
		}
		else
		{
			for (int i = (int)block.X / 8; (float)i < block.Right / 8f; i++)
			{
				for (int j = (int)block.Y / 8; (float)j < block.Bottom / 8f; j++)
				{
					tiles[i - levelTileBounds.X, j - levelTileBounds.Y] = false;
				}
			}
		}
		dirty = true;
	}

	public override void Update()
	{
		if (dirty)
		{
			RebuildEdges();
		}
		UpdateEdges();
	}

	public void UpdateEdges()
	{
		Camera camera = (base.Scene as Level).Camera;
		Rectangle view = default(Rectangle);
		view = new Rectangle((int)camera.Left - 4, (int)camera.Top - 4, (int)(camera.Right - camera.Left) + 8, (int)(camera.Bottom - camera.Top) + 8);
		for (int i = 0; i < edges.Count; i++)
		{
			if (edges[i].Visible)
			{
				if (base.Scene.OnInterval(0.25f, (float)i * 0.01f) && !edges[i].InView(ref view))
				{
					edges[i].Visible = false;
				}
			}
			else if (base.Scene.OnInterval(0.05f, (float)i * 0.01f) && edges[i].InView(ref view))
			{
				edges[i].Visible = true;
			}
			if (edges[i].Visible && (base.Scene.OnInterval(0.05f, (float)i * 0.01f) || edges[i].Wave == null))
			{
				edges[i].UpdateWave(base.Scene.TimeActive * 3f);
			}
		}
	}

	private void RebuildEdges()
	{
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_0081: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_0114: Unknown result type (might be due to invalid IL or missing references)
		//IL_011e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0133: Unknown result type (might be due to invalid IL or missing references)
		//IL_013d: Unknown result type (might be due to invalid IL or missing references)
		//IL_018a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0194: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_01cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01da: Unknown result type (might be due to invalid IL or missing references)
		//IL_01df: Unknown result type (might be due to invalid IL or missing references)
		//IL_014f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_0161: Unknown result type (might be due to invalid IL or missing references)
		//IL_0169: Unknown result type (might be due to invalid IL or missing references)
		//IL_0208: Unknown result type (might be due to invalid IL or missing references)
		//IL_020f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0243: Unknown result type (might be due to invalid IL or missing references)
		//IL_024b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0253: Unknown result type (might be due to invalid IL or missing references)
		//IL_025d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0262: Unknown result type (might be due to invalid IL or missing references)
		//IL_0264: Unknown result type (might be due to invalid IL or missing references)
		//IL_026b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0270: Unknown result type (might be due to invalid IL or missing references)
		//IL_0275: Unknown result type (might be due to invalid IL or missing references)
		//IL_0276: Unknown result type (might be due to invalid IL or missing references)
		//IL_027e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0286: Unknown result type (might be due to invalid IL or missing references)
		//IL_0290: Unknown result type (might be due to invalid IL or missing references)
		//IL_0295: Unknown result type (might be due to invalid IL or missing references)
		//IL_0297: Unknown result type (might be due to invalid IL or missing references)
		//IL_029e: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_021e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0225: Unknown result type (might be due to invalid IL or missing references)
		//IL_022d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0234: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fe: Unknown result type (might be due to invalid IL or missing references)
		dirty = false;
		edges.Clear();
		if (list.Count <= 0)
		{
			return;
		}
		Level obj = base.Scene as Level;
		Rectangle tileBounds = obj.TileBounds;
		_ = tileBounds.Left;
		tileBounds = obj.TileBounds;
		_ = tileBounds.Top;
		tileBounds = obj.TileBounds;
		_ = tileBounds.Right;
		tileBounds = obj.TileBounds;
		_ = tileBounds.Bottom;
		Point[] array = (Point[])(object)new Point[4]
		{
			new Point(0, -1),
			new Point(0, 1),
			new Point(-1, 0),
			new Point(1, 0)
		};
		Point val2 = default(Point);
		Point val3 = default(Point);
		Point val4 = default(Point);
		foreach (SeekerBarrier item in list)
		{
			for (int i = (int)item.X / 8; (float)i < item.Right / 8f; i++)
			{
				for (int j = (int)item.Y / 8; (float)j < item.Bottom / 8f; j++)
				{
					Point[] array2 = array;
					foreach (Point val in array2)
					{
						val2 = new Point(-val.Y, val.X);
						if (!Inside(i + val.X, j + val.Y) && (!Inside(i - val2.X, j - val2.Y) || Inside(i + val.X - val2.X, j + val.Y - val2.Y)))
						{
							val3 = new Point(i, j);
							val4 = new Point(i + val2.X, j + val2.Y);
							Vector2 val5 = new Vector2(4f) + new Vector2((float)(val.X - val2.X), (float)(val.Y - val2.Y)) * 4f;
							while (Inside(val4.X, val4.Y) && !Inside(val4.X + val.X, val4.Y + val.Y))
							{
								val4.X += val2.X;
								val4.Y += val2.Y;
							}
							Vector2 a = new Vector2((float)val3.X, (float)val3.Y) * 8f + val5 - item.Position;
							Vector2 b = new Vector2((float)val4.X, (float)val4.Y) * 8f + val5 - item.Position;
							edges.Add(new Edge(item, a, b));
						}
					}
				}
			}
		}
	}

	private bool Inside(int tx, int ty)
	{
		return tiles[tx - levelTileBounds.X, ty - levelTileBounds.Y];
	}

	private void OnRenderBloom()
	{
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ed: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0104: Unknown result type (might be due to invalid IL or missing references)
		//IL_0109: Unknown result type (might be due to invalid IL or missing references)
		//IL_010e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		//IL_0120: Unknown result type (might be due to invalid IL or missing references)
		//IL_0125: Unknown result type (might be due to invalid IL or missing references)
		//IL_012a: Unknown result type (might be due to invalid IL or missing references)
		Camera camera = (base.Scene as Level).Camera;
		new Rectangle((int)camera.Left, (int)camera.Top, (int)(camera.Right - camera.Left), (int)(camera.Bottom - camera.Top));
		foreach (SeekerBarrier item in list)
		{
			if (item.Visible)
			{
				Draw.Rect(item.X, item.Y, item.Width, item.Height, Color.White);
			}
		}
		foreach (Edge edge in edges)
		{
			if (edge.Visible)
			{
				Vector2 val = edge.Parent.Position + edge.A;
				_ = edge.Parent.Position + edge.B;
				for (int i = 0; (float)i <= edge.Length; i++)
				{
					Vector2 val2 = val + edge.Normal * (float)i;
					Draw.Line(val2, val2 + edge.Perpendicular * edge.Wave[i], Color.White);
				}
			}
		}
	}

	public override void Render()
	{
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00dd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0106: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0110: Unknown result type (might be due to invalid IL or missing references)
		//IL_0113: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Unknown result type (might be due to invalid IL or missing references)
		//IL_0127: Unknown result type (might be due to invalid IL or missing references)
		//IL_012c: Unknown result type (might be due to invalid IL or missing references)
		if (list.Count <= 0)
		{
			return;
		}
		Color color = Color.White * 0.15f;
		Color val = Color.White * 0.25f;
		foreach (SeekerBarrier item in list)
		{
			if (item.Visible)
			{
				Draw.Rect(item.Collider, color);
			}
		}
		if (edges.Count <= 0)
		{
			return;
		}
		foreach (Edge edge in edges)
		{
			if (edge.Visible)
			{
				Vector2 val2 = edge.Parent.Position + edge.A;
				_ = edge.Parent.Position + edge.B;
				Color.Lerp(val, Color.White, edge.Parent.Flash);
				for (int i = 0; (float)i <= edge.Length; i++)
				{
					Vector2 val3 = val2 + edge.Normal * (float)i;
					Draw.Line(val3, val3 + edge.Perpendicular * edge.Wave[i], color);
				}
			}
		}
	}
}
