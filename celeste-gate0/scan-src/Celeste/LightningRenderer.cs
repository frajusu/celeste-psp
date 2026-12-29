using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class LightningRenderer : Entity
{
	private class Bolt
	{
		private List<Vector2> nodes = new List<Vector2>();

		private Coroutine routine;

		private bool visible;

		private float size;

		private float gap;

		private float alpha;

		private uint seed;

		private float flash;

		private readonly Color color;

		private readonly float scale;

		private readonly int width;

		private readonly int height;

		public Bolt(Color color, float scale, int width, int height)
		{
			//IL_0012: Unknown result type (might be due to invalid IL or missing references)
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			this.color = color;
			this.width = width;
			this.height = height;
			this.scale = scale;
			routine = new Coroutine(Run());
		}

		public void Update(Scene scene)
		{
			routine.Update();
			flash = Calc.Approach(flash, 0f, Engine.DeltaTime * 2f);
		}

		private IEnumerator Run()
		{
			yield return Calc.Random.Range(0f, 4f);
			while (true)
			{
				List<Vector2> list = new List<Vector2>();
				for (int k = 0; k < 3; k++)
				{
					Vector2 val = Calc.Random.Choose<Vector2>(new Vector2(0f, (float)Calc.Random.Range(8, height - 16)), new Vector2((float)Calc.Random.Range(8, width - 16), 0f), new Vector2((float)width, (float)Calc.Random.Range(8, height - 16)), new Vector2((float)Calc.Random.Range(8, width - 16), (float)height));
					Vector2 item = ((val.X <= 0f || val.X >= (float)width) ? new Vector2((float)width - val.X, val.Y) : new Vector2(val.X, (float)height - val.Y));
					list.Add(val);
					list.Add(item);
				}
				List<Vector2> list2 = new List<Vector2>();
				for (int l = 0; l < 3; l++)
				{
					list2.Add(new Vector2(Calc.Random.Range(0.25f, 0.75f) * (float)width, Calc.Random.Range(0.25f, 0.75f) * (float)height));
				}
				nodes.Clear();
				foreach (Vector2 item3 in list)
				{
					nodes.Add(item3);
					nodes.Add(list2.ClosestTo(item3));
				}
				Vector2 item2 = list2[list2.Count - 1];
				foreach (Vector2 item4 in list2)
				{
					nodes.Add(item2);
					nodes.Add(item4);
					item2 = item4;
				}
				flash = 1f;
				visible = true;
				size = 5f;
				gap = 0f;
				alpha = 1f;
				for (int j = 0; j < 4; j++)
				{
					seed = (uint)Calc.Random.Next();
					yield return 0.1f;
				}
				for (int j = 0; j < 5; j++)
				{
					if (!Settings.Instance.DisableFlashes)
					{
						visible = false;
					}
					yield return 0.05f + (float)j * 0.02f;
					float num = (float)j / 5f;
					visible = true;
					size = (1f - num) * 5f;
					gap = num;
					alpha = 1f - num;
					visible = true;
					seed = (uint)Calc.Random.Next();
					yield return 0.025f;
				}
				visible = false;
				yield return Calc.Random.Range(4f, 8f);
			}
		}

		public void Render()
		{
			//IL_0031: Unknown result type (might be due to invalid IL or missing references)
			//IL_003c: Unknown result type (might be due to invalid IL or missing references)
			//IL_0046: Unknown result type (might be due to invalid IL or missing references)
			//IL_0051: Unknown result type (might be due to invalid IL or missing references)
			//IL_0074: Unknown result type (might be due to invalid IL or missing references)
			//IL_0082: Unknown result type (might be due to invalid IL or missing references)
			//IL_009b: Unknown result type (might be due to invalid IL or missing references)
			//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
			if (flash > 0f && !Settings.Instance.DisableFlashes)
			{
				Draw.Rect(0f, 0f, width, height, Color.White * flash * 0.15f * scale);
			}
			if (visible)
			{
				for (int i = 0; i < nodes.Count; i += 2)
				{
					DrawFatLightning(seed, nodes[i], nodes[i + 1], size * scale, gap, color * alpha);
				}
			}
		}
	}

	private class Edge
	{
		public Lightning Parent;

		public bool Visible;

		public Vector2 A;

		public Vector2 B;

		public Vector2 Min;

		public Vector2 Max;

		public Edge(Lightning parent, Vector2 a, Vector2 b)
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
			Parent = parent;
			Visible = true;
			A = a;
			B = b;
			Min = new Vector2(Math.Min(a.X, b.X), Math.Min(a.Y, b.Y));
			Max = new Vector2(Math.Max(a.X, b.X), Math.Max(a.Y, b.Y));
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

	private List<Lightning> list = new List<Lightning>();

	private List<Edge> edges = new List<Edge>();

	private List<Bolt> bolts = new List<Bolt>();

	private VertexPositionColor[] edgeVerts;

	private VirtualMap<bool> tiles;

	private Rectangle levelTileBounds;

	private uint edgeSeed;

	private uint leapSeed;

	private bool dirty;

	private Color[] electricityColors = (Color[])(object)new Color[2]
	{
		Calc.HexToColor("fcf579"),
		Calc.HexToColor("8cf7e2")
	};

	private Color[] electricityColorsLerped;

	public float Fade;

	public bool UpdateSeeds = true;

	public const int BoltBufferSize = 160;

	public bool DrawEdges = true;

	public SoundSource AmbientSfx;

	public LightningRenderer()
	{
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = (int)Tags.Global | (int)Tags.TransitionUpdate;
		base.Depth = -1000100;
		electricityColorsLerped = (Color[])(object)new Color[electricityColors.Length];
		Add(new CustomBloom(OnRenderBloom));
		Add(new BeforeRenderHook(OnBeforeRender));
		Add(AmbientSfx = new SoundSource());
		AmbientSfx.DisposeOnTransition = false;
	}

	public override void Awake(Scene scene)
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		for (int i = 0; i < 4; i++)
		{
			bolts.Add(new Bolt(electricityColors[0], 1f, 160, 160));
			bolts.Add(new Bolt(electricityColors[1], 0.35f, 160, 160));
		}
	}

	public void StartAmbience()
	{
		if (!AmbientSfx.Playing)
		{
			AmbientSfx.Play("event:/new_content/env/10_electricity");
		}
	}

	public void StopAmbience()
	{
		AmbientSfx.Stop();
	}

	public void Reset()
	{
		UpdateSeeds = true;
		Fade = 0f;
	}

	public void Track(Lightning block)
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		list.Add(block);
		if (tiles == null)
		{
			levelTileBounds = (base.Scene as Level).TileBounds;
			tiles = new VirtualMap<bool>(levelTileBounds.Width, levelTileBounds.Height, emptyValue: false);
		}
		for (int i = (int)block.X / 8; i < ((int)block.X + block.VisualWidth) / 8; i++)
		{
			for (int j = (int)block.Y / 8; j < ((int)block.Y + block.VisualHeight) / 8; j++)
			{
				tiles[i - levelTileBounds.X, j - levelTileBounds.Y] = true;
			}
		}
		dirty = true;
	}

	public void Untrack(Lightning block)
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
		ToggleEdges();
		if (list.Count <= 0)
		{
			return;
		}
		foreach (Bolt bolt in bolts)
		{
			bolt.Update(base.Scene);
		}
		if (UpdateSeeds)
		{
			if (base.Scene.OnInterval(0.1f))
			{
				edgeSeed = (uint)Calc.Random.Next();
			}
			if (base.Scene.OnInterval(0.7f))
			{
				leapSeed = (uint)Calc.Random.Next();
			}
		}
	}

	public void ToggleEdges(bool immediate = false)
	{
		Camera camera = (base.Scene as Level).Camera;
		Rectangle view = default(Rectangle);
		view = new Rectangle((int)camera.Left - 4, (int)camera.Top - 4, (int)(camera.Right - camera.Left) + 8, (int)(camera.Bottom - camera.Top) + 8);
		for (int i = 0; i < edges.Count; i++)
		{
			if (immediate)
			{
				edges[i].Visible = edges[i].InView(ref view);
			}
			else if (!edges[i].Visible && base.Scene.OnInterval(0.05f, (float)i * 0.01f) && edges[i].InView(ref view))
			{
				edges[i].Visible = true;
			}
			else if (edges[i].Visible && base.Scene.OnInterval(0.25f, (float)i * 0.01f) && !edges[i].InView(ref view))
			{
				edges[i].Visible = false;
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
		//IL_029d: Unknown result type (might be due to invalid IL or missing references)
		//IL_02a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c2: Unknown result type (might be due to invalid IL or missing references)
		//IL_02c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_02f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_02fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0301: Unknown result type (might be due to invalid IL or missing references)
		//IL_0308: Unknown result type (might be due to invalid IL or missing references)
		//IL_030d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0312: Unknown result type (might be due to invalid IL or missing references)
		//IL_0313: Unknown result type (might be due to invalid IL or missing references)
		//IL_031b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0323: Unknown result type (might be due to invalid IL or missing references)
		//IL_032d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0332: Unknown result type (might be due to invalid IL or missing references)
		//IL_0334: Unknown result type (might be due to invalid IL or missing references)
		//IL_033b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0340: Unknown result type (might be due to invalid IL or missing references)
		//IL_0345: Unknown result type (might be due to invalid IL or missing references)
		//IL_034e: Unknown result type (might be due to invalid IL or missing references)
		//IL_034f: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0204: Unknown result type (might be due to invalid IL or missing references)
		//IL_021b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0223: Unknown result type (might be due to invalid IL or missing references)
		//IL_022b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0235: Unknown result type (might be due to invalid IL or missing references)
		//IL_023a: Unknown result type (might be due to invalid IL or missing references)
		//IL_023c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0243: Unknown result type (might be due to invalid IL or missing references)
		//IL_0248: Unknown result type (might be due to invalid IL or missing references)
		//IL_024d: Unknown result type (might be due to invalid IL or missing references)
		//IL_024e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0256: Unknown result type (might be due to invalid IL or missing references)
		//IL_025e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0268: Unknown result type (might be due to invalid IL or missing references)
		//IL_026d: Unknown result type (might be due to invalid IL or missing references)
		//IL_026f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0276: Unknown result type (might be due to invalid IL or missing references)
		//IL_027b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0280: Unknown result type (might be due to invalid IL or missing references)
		//IL_0289: Unknown result type (might be due to invalid IL or missing references)
		//IL_028a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0298: Unknown result type (might be due to invalid IL or missing references)
		//IL_029a: Unknown result type (might be due to invalid IL or missing references)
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
		foreach (Lightning item in list)
		{
			for (int i = (int)item.X / 8; (float)i < item.Right / 8f; i++)
			{
				for (int j = (int)item.Y / 8; (float)j < item.Bottom / 8f; j++)
				{
					Point[] array2 = array;
					foreach (Point val in array2)
					{
						val2 = new Point(-val.Y, val.X);
						if (Inside(i + val.X, j + val.Y) || (Inside(i - val2.X, j - val2.Y) && !Inside(i + val.X - val2.X, j + val.Y - val2.Y)))
						{
							continue;
						}
						val3 = new Point(i, j);
						val4 = new Point(i + val2.X, j + val2.Y);
						Vector2 val5 = new Vector2(4f) + new Vector2((float)(val.X - val2.X), (float)(val.Y - val2.Y)) * 4f;
						int num = 1;
						while (Inside(val4.X, val4.Y) && !Inside(val4.X + val.X, val4.Y + val.Y))
						{
							val4.X += val2.X;
							val4.Y += val2.Y;
							num++;
							if (num > 8)
							{
								Vector2 a = new Vector2((float)val3.X, (float)val3.Y) * 8f + val5 - item.Position;
								Vector2 b = new Vector2((float)val4.X, (float)val4.Y) * 8f + val5 - item.Position;
								edges.Add(new Edge(item, a, b));
								num = 0;
								val3 = val4;
							}
						}
						if (num > 0)
						{
							Vector2 a = new Vector2((float)val3.X, (float)val3.Y) * 8f + val5 - item.Position;
							Vector2 b = new Vector2((float)val4.X, (float)val4.Y) * 8f + val5 - item.Position;
							edges.Add(new Edge(item, a, b));
						}
					}
				}
			}
		}
		if (edgeVerts == null)
		{
			edgeVerts = (VertexPositionColor[])(object)new VertexPositionColor[1024];
		}
	}

	private bool Inside(int tx, int ty)
	{
		return tiles[tx - levelTileBounds.X, ty - levelTileBounds.Y];
	}

	private void OnRenderBloom()
	{
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		//IL_008d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_0171: Unknown result type (might be due to invalid IL or missing references)
		Camera camera = (base.Scene as Level).Camera;
		new Rectangle((int)camera.Left, (int)camera.Top, (int)(camera.Right - camera.Left), (int)(camera.Bottom - camera.Top));
		Color color = Color.White * (0.25f + Fade * 0.75f);
		foreach (Edge edge in edges)
		{
			if (edge.Visible)
			{
				Draw.Line(edge.Parent.Position + edge.A, edge.Parent.Position + edge.B, color, 4f);
			}
		}
		foreach (Lightning item in list)
		{
			if (item.Visible)
			{
				Draw.Rect(item.X, item.Y, item.VisualWidth, item.VisualHeight, color);
			}
		}
		if (Fade > 0f)
		{
			Level level = base.Scene as Level;
			Draw.Rect(level.Camera.X, level.Camera.Y, 320f, 180f, Color.White * Fade);
		}
	}

	private void OnBeforeRender()
	{
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_0053: Unknown result type (might be due to invalid IL or missing references)
		if (list.Count <= 0)
		{
			return;
		}
		Engine.Graphics.GraphicsDevice.SetRenderTarget((RenderTarget2D)GameplayBuffers.Lightning);
		Engine.Graphics.GraphicsDevice.Clear(Color.Lerp(Calc.HexToColor("f7b262") * 0.1f, Color.White, Fade));
		Draw.SpriteBatch.Begin();
		foreach (Bolt bolt in bolts)
		{
			bolt.Render();
		}
		Draw.SpriteBatch.End();
	}

	public override void Render()
	{
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007e: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0100: Unknown result type (might be due to invalid IL or missing references)
		//IL_010b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0110: Unknown result type (might be due to invalid IL or missing references)
		//IL_016d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0174: Unknown result type (might be due to invalid IL or missing references)
		//IL_017b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0187: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0211: Unknown result type (might be due to invalid IL or missing references)
		//IL_0218: Unknown result type (might be due to invalid IL or missing references)
		//IL_021f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0232: Unknown result type (might be due to invalid IL or missing references)
		//IL_0262: Unknown result type (might be due to invalid IL or missing references)
		if (list.Count <= 0)
		{
			return;
		}
		Camera camera = (base.Scene as Level).Camera;
		new Rectangle((int)camera.Left, (int)camera.Top, (int)(camera.Right - camera.Left), (int)(camera.Bottom - camera.Top));
		foreach (Lightning item in list)
		{
			if (item.Visible)
			{
				Draw.SpriteBatch.Draw((Texture2D)(object)(RenderTarget2D)GameplayBuffers.Lightning, item.Position, (Rectangle?)new Rectangle((int)item.X, (int)item.Y, item.VisualWidth, item.VisualHeight), Color.White);
			}
		}
		if (edges.Count <= 0 || !DrawEdges)
		{
			return;
		}
		for (int i = 0; i < electricityColorsLerped.Length; i++)
		{
			electricityColorsLerped[i] = Color.Lerp(electricityColors[i], Color.White, Fade);
		}
		int index = 0;
		uint seed = leapSeed;
		foreach (Edge edge in edges)
		{
			if (edge.Visible)
			{
				DrawSimpleLightning(ref index, ref edgeVerts, edgeSeed, edge.Parent.Position, edge.A, edge.B, electricityColorsLerped[0], 1f + Fade * 3f);
				DrawSimpleLightning(ref index, ref edgeVerts, edgeSeed + 1, edge.Parent.Position, edge.A, edge.B, electricityColorsLerped[1], 1f + Fade * 3f);
				if (PseudoRand(ref seed) % 30 == 0)
				{
					DrawBezierLightning(ref index, ref edgeVerts, edgeSeed, edge.Parent.Position, edge.A, edge.B, 24f, 10, electricityColorsLerped[1]);
				}
			}
		}
		if (index > 0)
		{
			GameplayRenderer.End();
			GFX.DrawVertices<VertexPositionColor>(camera.Matrix, edgeVerts, index, (Effect)null, (BlendState)null);
			GameplayRenderer.Begin();
		}
	}

	private static void DrawSimpleLightning(ref int index, ref VertexPositionColor[] verts, uint seed, Vector2 pos, Vector2 a, Vector2 b, Color color, float thickness = 1f)
	{
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0055: Unknown result type (might be due to invalid IL or missing references)
		//IL_0056: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0065: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0069: Unknown result type (might be due to invalid IL or missing references)
		//IL_006a: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0071: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		//IL_012f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0132: Unknown result type (might be due to invalid IL or missing references)
		//IL_0137: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0164: Unknown result type (might be due to invalid IL or missing references)
		//IL_0166: Unknown result type (might be due to invalid IL or missing references)
		//IL_0143: Unknown result type (might be due to invalid IL or missing references)
		//IL_0148: Unknown result type (might be due to invalid IL or missing references)
		//IL_0149: Unknown result type (might be due to invalid IL or missing references)
		//IL_0150: Unknown result type (might be due to invalid IL or missing references)
		//IL_0155: Unknown result type (might be due to invalid IL or missing references)
		//IL_0156: Unknown result type (might be due to invalid IL or missing references)
		//IL_015b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0160: Unknown result type (might be due to invalid IL or missing references)
		//IL_017b: Unknown result type (might be due to invalid IL or missing references)
		//IL_017c: Unknown result type (might be due to invalid IL or missing references)
		//IL_017f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0184: Unknown result type (might be due to invalid IL or missing references)
		//IL_018e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0193: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01bf: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01de: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_020d: Unknown result type (might be due to invalid IL or missing references)
		//IL_020e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0211: Unknown result type (might be due to invalid IL or missing references)
		//IL_0216: Unknown result type (might be due to invalid IL or missing references)
		//IL_0220: Unknown result type (might be due to invalid IL or missing references)
		//IL_0225: Unknown result type (might be due to invalid IL or missing references)
		//IL_023d: Unknown result type (might be due to invalid IL or missing references)
		//IL_023f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0242: Unknown result type (might be due to invalid IL or missing references)
		//IL_0247: Unknown result type (might be due to invalid IL or missing references)
		//IL_0251: Unknown result type (might be due to invalid IL or missing references)
		//IL_0256: Unknown result type (might be due to invalid IL or missing references)
		//IL_026e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0274: Unknown result type (might be due to invalid IL or missing references)
		//IL_0279: Unknown result type (might be due to invalid IL or missing references)
		//IL_027e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0280: Unknown result type (might be due to invalid IL or missing references)
		seed += (uint)(((object)a).GetHashCode() + ((object)b).GetHashCode());
		a += pos;
		b += pos;
		Vector2 val = b - a;
		float num = val.Length();
		Vector2 val2 = (b - a) / num;
		Vector2 val3 = val2.TurnRight();
		a += val3;
		b += val3;
		Vector2 val4 = a;
		int num2 = ((PseudoRand(ref seed) % 2 != 0) ? 1 : (-1));
		float num3 = PseudoRandRange(ref seed, 0f, (float)Math.PI * 2f);
		float num4 = 0f;
		float num5 = index;
		val = b - a;
		float num6 = num5 + (val.Length() / 4f + 1f) * 6f;
		while (num6 >= (float)verts.Length)
		{
			Array.Resize(ref verts, verts.Length * 2);
		}
		for (int i = index; (float)i < num6; i++)
		{
			verts[i].Color = color;
		}
		do
		{
			float num7 = PseudoRandRange(ref seed, 0f, 4f);
			num3 += 0.1f;
			num4 += 4f + num7;
			Vector2 val5 = a + val2 * num4;
			val5 = ((!(num4 < num)) ? b : (val5 + ((float)num2 * val3 * num7 - val3)));
			verts[index++].Position = new Vector3(val4 - val3 * thickness, 0f);
			verts[index++].Position = new Vector3(val5 - val3 * thickness, 0f);
			verts[index++].Position = new Vector3(val5 + val3 * thickness, 0f);
			verts[index++].Position = new Vector3(val4 - val3 * thickness, 0f);
			verts[index++].Position = new Vector3(val5 + val3 * thickness, 0f);
			verts[index++].Position = new Vector3(val4, 0f);
			val4 = val5;
			num2 = -num2;
		}
		while (num4 < num);
	}

	private static void DrawBezierLightning(ref int index, ref VertexPositionColor[] verts, uint seed, Vector2 pos, Vector2 a, Vector2 b, float anchor, int steps, Color color)
	{
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_0098: Unknown result type (might be due to invalid IL or missing references)
		//IL_009d: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0101: Unknown result type (might be due to invalid IL or missing references)
		//IL_0106: Unknown result type (might be due to invalid IL or missing references)
		//IL_011e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0120: Unknown result type (might be due to invalid IL or missing references)
		//IL_012e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0130: Unknown result type (might be due to invalid IL or missing references)
		//IL_0131: Unknown result type (might be due to invalid IL or missing references)
		//IL_013b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0140: Unknown result type (might be due to invalid IL or missing references)
		//IL_0158: Unknown result type (might be due to invalid IL or missing references)
		//IL_015a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0168: Unknown result type (might be due to invalid IL or missing references)
		//IL_016f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0174: Unknown result type (might be due to invalid IL or missing references)
		//IL_018c: Unknown result type (might be due to invalid IL or missing references)
		//IL_018e: Unknown result type (might be due to invalid IL or missing references)
		//IL_019c: Unknown result type (might be due to invalid IL or missing references)
		//IL_019d: Unknown result type (might be due to invalid IL or missing references)
		//IL_019e: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a8: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_01d5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01dc: Unknown result type (might be due to invalid IL or missing references)
		//IL_01e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0209: Unknown result type (might be due to invalid IL or missing references)
		//IL_020f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0214: Unknown result type (might be due to invalid IL or missing references)
		//IL_022c: Unknown result type (might be due to invalid IL or missing references)
		//IL_022e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0233: Unknown result type (might be due to invalid IL or missing references)
		//IL_0235: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		seed += (uint)(((object)a).GetHashCode() + ((object)b).GetHashCode());
		a += pos;
		b += pos;
		Vector2 val = (b - a).SafeNormalize().TurnRight();
		SimpleCurve simpleCurve = new SimpleCurve(a, b, (b + a) / 2f + val * anchor);
		int num = index + (steps + 2) * 6;
		while (num >= verts.Length)
		{
			Array.Resize(ref verts, verts.Length * 2);
		}
		Vector2 val2 = simpleCurve.GetPoint(0f);
		for (int i = 0; i <= steps; i++)
		{
			Vector2 val3 = simpleCurve.GetPoint((float)i / (float)steps);
			if (i != steps)
			{
				val3 += new Vector2(PseudoRandRange(ref seed, -2f, 2f), PseudoRandRange(ref seed, -2f, 2f));
			}
			verts[index].Position = new Vector3(val2 - val, 0f);
			verts[index++].Color = color;
			verts[index].Position = new Vector3(val3 - val, 0f);
			verts[index++].Color = color;
			verts[index].Position = new Vector3(val3, 0f);
			verts[index++].Color = color;
			verts[index].Position = new Vector3(val2 - val, 0f);
			verts[index++].Color = color;
			verts[index].Position = new Vector3(val3, 0f);
			verts[index++].Color = color;
			verts[index].Position = new Vector3(val2, 0f);
			verts[index++].Color = color;
			val2 = val3;
		}
	}

	private static void DrawFatLightning(uint seed, Vector2 a, Vector2 b, float size, float gap, Color color)
	{
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0082: Unknown result type (might be due to invalid IL or missing references)
		//IL_0087: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_008e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0093: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_00aa: Unknown result type (might be due to invalid IL or missing references)
		//IL_00af: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0100: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_010d: Unknown result type (might be due to invalid IL or missing references)
		//IL_010f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00cc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00de: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ee: Unknown result type (might be due to invalid IL or missing references)
		seed += (uint)(((object)a).GetHashCode() + ((object)b).GetHashCode());
		Vector2 val = b - a;
		float num = val.Length();
		Vector2 val2 = (b - a) / num;
		Vector2 val3 = val2.TurnRight();
		Vector2 val4 = a;
		int num2 = 1;
		PseudoRandRange(ref seed, 0f, (float)Math.PI * 2f);
		float num3 = 0f;
		do
		{
			num3 += PseudoRandRange(ref seed, 10f, 14f);
			Vector2 val5 = a + val2 * num3;
			val5 = ((!(num3 < num)) ? b : (val5 + (float)num2 * val3 * PseudoRandRange(ref seed, 0f, 6f)));
			Vector2 val6 = val5;
			if (gap > 0f)
			{
				val6 = val4 + (val5 - val4) * (1f - gap);
				Draw.Line(val4, val5 + val2, color, size * 0.5f);
			}
			Draw.Line(val4, val6 + val2, color, size);
			val4 = val5;
			num2 = -num2;
		}
		while (num3 < num);
	}

	private static uint PseudoRand(ref uint seed)
	{
		seed ^= seed << 13;
		seed ^= seed >> 17;
		return seed;
	}

	public static float PseudoRandRange(ref uint seed, float min, float max)
	{
		return min + (float)(PseudoRand(ref seed) & 0x3FFu) / 1024f * (max - min);
	}
}
