using System.Text.RegularExpressions;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class LevelLoader : Scene
{
	private Session session;

	private Vector2? startPosition;

	private bool started;

	public Player.IntroTypes? PlayerIntroTypeOverride;

	public Level Level { get; private set; }

	public bool Loaded { get; private set; }

	private ulong loadFrame;

	public LevelLoader(Session session, Vector2? startPosition = null)
	{
		this.session = session;
		if (!startPosition.HasValue)
		{
			this.startPosition = session.RespawnPoint;
		}
		else
		{
			this.startPosition = startPosition;
		}
		// Port (PSP) RAM: the load starts in Update a couple of frames later, once Engine.Update's
		// previous-scene local is gone, so GC can release the old Overworld/LevelEnter first.
		loadFrame = Engine.FrameCounter + 2;
	}

	public override void Begin()
	{
		base.Begin();
		loadFrame = Engine.FrameCounter + 2;
	}

	private void LoadingThread()
	{
		System.Console.WriteLine("LL loadingthread begin");
		//IL_01f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_01fa: Unknown result type (might be due to invalid IL or missing references)
		//IL_048e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0493: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_04a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_04b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_04be: Unknown result type (might be due to invalid IL or missing references)
		//IL_04cd: Unknown result type (might be due to invalid IL or missing references)
		//IL_04d3: Unknown result type (might be due to invalid IL or missing references)
		//IL_050a: Unknown result type (might be due to invalid IL or missing references)
		//IL_050f: Unknown result type (might be due to invalid IL or missing references)
		//IL_051c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0521: Unknown result type (might be due to invalid IL or missing references)
		//IL_054c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0555: Unknown result type (might be due to invalid IL or missing references)
		//IL_0612: Unknown result type (might be due to invalid IL or missing references)
		//IL_0617: Unknown result type (might be due to invalid IL or missing references)
		//IL_070a: Unknown result type (might be due to invalid IL or missing references)
		//IL_070f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0678: Unknown result type (might be due to invalid IL or missing references)
		//IL_067d: Unknown result type (might be due to invalid IL or missing references)
		//IL_05be: Unknown result type (might be due to invalid IL or missing references)
		//IL_05c7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0626: Unknown result type (might be due to invalid IL or missing references)
		//IL_062b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0694: Unknown result type (might be due to invalid IL or missing references)
		//IL_069e: Unknown result type (might be due to invalid IL or missing references)
		//IL_06a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_06b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_06ba: Unknown result type (might be due to invalid IL or missing references)
		//IL_06c6: Unknown result type (might be due to invalid IL or missing references)
		//IL_06d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_065e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0663: Unknown result type (might be due to invalid IL or missing references)
		//IL_0738: Unknown result type (might be due to invalid IL or missing references)
		//IL_08e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_08e6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0746: Unknown result type (might be due to invalid IL or missing references)
		//IL_0754: Unknown result type (might be due to invalid IL or missing references)
		//IL_09f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_09f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_077b: Unknown result type (might be due to invalid IL or missing references)
		//IL_08f8: Unknown result type (might be due to invalid IL or missing references)
		//IL_08fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_090c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0915: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a09: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a0e: Unknown result type (might be due to invalid IL or missing references)
		//IL_07be: Unknown result type (might be due to invalid IL or missing references)
		//IL_07c5: Unknown result type (might be due to invalid IL or missing references)
		//IL_078e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0799: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b1e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b23: Unknown result type (might be due to invalid IL or missing references)
		//IL_0806: Unknown result type (might be due to invalid IL or missing references)
		//IL_080d: Unknown result type (might be due to invalid IL or missing references)
		//IL_07d8: Unknown result type (might be due to invalid IL or missing references)
		//IL_07e1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0971: Unknown result type (might be due to invalid IL or missing references)
		//IL_0976: Unknown result type (might be due to invalid IL or missing references)
		//IL_0987: Unknown result type (might be due to invalid IL or missing references)
		//IL_0990: Unknown result type (might be due to invalid IL or missing references)
		//IL_0955: Unknown result type (might be due to invalid IL or missing references)
		//IL_095e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a22: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a27: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a36: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a3f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b6c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b71: Unknown result type (might be due to invalid IL or missing references)
		//IL_084f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0858: Unknown result type (might be due to invalid IL or missing references)
		//IL_086a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0873: Unknown result type (might be due to invalid IL or missing references)
		//IL_081b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0829: Unknown result type (might be due to invalid IL or missing references)
		//IL_092c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0935: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c45: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c4a: Unknown result type (might be due to invalid IL or missing references)
		//IL_09d0: Unknown result type (might be due to invalid IL or missing references)
		//IL_09d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a9b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0aa0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ab1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0aba: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a7f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a8b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b83: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b88: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b97: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ba0: Unknown result type (might be due to invalid IL or missing references)
		//IL_09a7: Unknown result type (might be due to invalid IL or missing references)
		//IL_09b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a56: Unknown result type (might be due to invalid IL or missing references)
		//IL_0a62: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bdf: Unknown result type (might be due to invalid IL or missing references)
		//IL_0be4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bf5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bfe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0afa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0b06: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c91: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c96: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ad1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0add: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bb9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0bc2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0da4: Unknown result type (might be due to invalid IL or missing references)
		//IL_0da9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0eff: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f06: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f0d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f17: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f1c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f3b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f62: Unknown result type (might be due to invalid IL or missing references)
		//IL_0f9c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0fab: Unknown result type (might be due to invalid IL or missing references)
		//IL_0fb1: Unknown result type (might be due to invalid IL or missing references)
		//IL_0fd6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0fdb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c17: Unknown result type (might be due to invalid IL or missing references)
		//IL_0c20: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ca8: Unknown result type (might be due to invalid IL or missing references)
		//IL_0cad: Unknown result type (might be due to invalid IL or missing references)
		//IL_0cbc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0cc5: Unknown result type (might be due to invalid IL or missing references)
		//IL_0db9: Unknown result type (might be due to invalid IL or missing references)
		//IL_0dbe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ece: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ed3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d21: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d26: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d37: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d40: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d05: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d0e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0dd2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0dd7: Unknown result type (might be due to invalid IL or missing references)
		//IL_0de6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0def: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ffd: Unknown result type (might be due to invalid IL or missing references)
		//IL_1002: Unknown result type (might be due to invalid IL or missing references)
		//IL_100f: Unknown result type (might be due to invalid IL or missing references)
		//IL_1014: Unknown result type (might be due to invalid IL or missing references)
		//IL_1021: Unknown result type (might be due to invalid IL or missing references)
		//IL_102f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0cdc: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ce5: Unknown result type (might be due to invalid IL or missing references)
		//IL_106b: Unknown result type (might be due to invalid IL or missing references)
		//IL_1074: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d80: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d89: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e4b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e50: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e61: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e6a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e2f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e3b: Unknown result type (might be due to invalid IL or missing references)
		//IL_10b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_10b9: Unknown result type (might be due to invalid IL or missing references)
		//IL_10d9: Unknown result type (might be due to invalid IL or missing references)
		//IL_10e2: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d57: Unknown result type (might be due to invalid IL or missing references)
		//IL_0d60: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e06: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e12: Unknown result type (might be due to invalid IL or missing references)
		//IL_0eaa: Unknown result type (might be due to invalid IL or missing references)
		//IL_0eb6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e81: Unknown result type (might be due to invalid IL or missing references)
		//IL_0e8d: Unknown result type (might be due to invalid IL or missing references)
		MapData mapData = session.MapData;
		// Port (PSP): map data loads lazily. Sessions restored from a save never go through
		// Session(AreaKey...), so LoadLevel got an unloaded MapData: no tiles, no backdrops,
		// black screen and bounds (0,0,0,0) (the player fell out of the level forever).
		mapData.EnsureLoaded();
		System.Console.WriteLine("LL map loaded=" + mapData.Loaded + " levels=" + mapData.Levels.Count + " level=" + session.Level);
		{
		}
		if (session.LevelData == null)
		{
			LevelData startLevel = mapData.StartLevel();
			if (startLevel != null)
			{
				System.Console.WriteLine("LL level fallback -> " + startLevel.Name);
				session.Level = startLevel.Name;
				session.RespawnPoint = null;
				startPosition = null;
			}
		}
		LevelData loadLevelData = session.LevelData;
		if (loadLevelData != null)
		{
			System.Console.WriteLine("LL lvl name=" + loadLevelData.Name + " ents=" + loadLevelData.Entities.Count + " solids=" + loadLevelData.Solids.Length + " bg=" + loadLevelData.Bg.Length);
			if (session.RespawnPoint.HasValue)
			{
				Vector2 rp = session.RespawnPoint.Value;
				Rectangle rb = loadLevelData.Bounds;
				if (rp.X < (float)(rb.Left - 64) || rp.X > (float)(rb.Right + 64) || rp.Y < (float)(rb.Top - 64) || rp.Y > (float)(rb.Bottom + 64))
				{
					System.Console.WriteLine("LL spawn out of bounds -> reset");
					session.RespawnPoint = null;
					startPosition = null;
				}
			}
		}
		AreaData areaData = AreaData.Get(session);
		if (session.Area.ID == 0)
		{
			SaveData.Instance.Assists.DashMode = Assists.DashModes.Normal;
		}
		Level.Add(Level.GameplayRenderer = new GameplayRenderer());
		Level.Add(Level.Lighting = new LightingRenderer());
		Level.Add(Level.Bloom = new BloomRenderer());
		Level.Add(Level.Displacement = new DisplacementRenderer());
		Level.Add(Level.Background = new BackdropRenderer());
		Level.Add(Level.Foreground = new BackdropRenderer());
		Level.Add(new DustEdges());
		Level.Add(new WaterSurface());
		Level.Add(new MirrorSurfaces());
		Level.Add(new GlassBlockBg());
		Level.Add(new LightningRenderer());
		Level.Add(new SeekerBarrierRenderer());
		Level.Add(Level.HudRenderer = new HudRenderer());
		if (session.Area.ID == 9)
		{
			Level.Add(new IceTileOverlay());
		}
		Level.BaseLightingAlpha = (Level.Lighting.Alpha = areaData.DarknessAlpha);
		Level.Bloom.Base = areaData.BloomBase;
		Level.Bloom.Strength = areaData.BloomStrength;
		Level.BackgroundColor = mapData.BackgroundColor;
		Level.Background.Backdrops = mapData.CreateBackdrops(mapData.Background);
		foreach (Backdrop backdrop in Level.Background.Backdrops)
		{
			backdrop.Renderer = Level.Background;
		}
		Level.Foreground.Backdrops = mapData.CreateBackdrops(mapData.Foreground);
		foreach (Backdrop backdrop2 in Level.Foreground.Backdrops)
		{
			backdrop2.Renderer = Level.Foreground;
		}
		Level.RendererList.UpdateLists();
		Level.Add(Level.FormationBackdrop = new FormationBackdrop());
		Level.Camera = Level.GameplayRenderer.Camera;
		Audio.SetCamera(Level.Camera);
		Level.Session = session;
		SaveData.Instance.StartSession(Level.Session);
		Level.Particles = new ParticleSystem(-8000, 400);
		Level.Particles.Tag = Tags.Global;
		Level.Add(Level.Particles);
		Level.ParticlesBG = new ParticleSystem(8000, 400);
		Level.ParticlesBG.Tag = Tags.Global;
		Level.Add(Level.ParticlesBG);
		Level.ParticlesFG = new ParticleSystem(-50000, 800);
		Level.ParticlesFG.Tag = Tags.Global;
		Level.ParticlesFG.Add(new MirrorReflection());
		Level.Add(Level.ParticlesFG);
		Level.Add(Level.strawberriesDisplay = new TotalStrawberriesDisplay());
		Level.Add(new SpeedrunTimerDisplay());
		Level.Add(new GameplayStats());
		Level.Add(new GrabbyIcon());
		Rectangle tileBounds = mapData.TileBounds;
		GFX.FGAutotiler.LevelBounds.Clear();
		// Port (PSP): background layer enabled; the char map is transient (not kept as Level.BgData)
		// and the generated tile grid is frozen to its compact native cache.
		VirtualMap<char> virtualMap = new VirtualMap<char>(tileBounds.Width, tileBounds.Height, '0');
		VirtualMap<char> virtualMap2 = new VirtualMap<char>(tileBounds.Width, tileBounds.Height, '0');
		VirtualMap<bool> virtualMap3 = new VirtualMap<bool>(tileBounds.Width, tileBounds.Height, emptyValue: false);
		Rectangle tileBounds2;
		foreach (LevelData level in mapData.Levels)
		{
			tileBounds2 = level.TileBounds;
			int left = tileBounds2.Left;
			tileBounds2 = level.TileBounds;
			int top = tileBounds2.Top;
			string[] arrayBg = SplitLines(level.Bg);
			for (int k = top; k < top + arrayBg.Length; k++)
			{
				string rowBg = arrayBg[k - top];
				if (rowBg.Length == 0) continue;
				int yBg = k - tileBounds.Y;
				int syBg = yBg / 50;
				int lyBg = yBg - syBg * 50;
				int xBg = left - tileBounds.X;
				int offBg = 0;
				int remBg = rowBg.Length;
				while (remBg > 0)
				{
					int sxBg = xBg / 50;
					int lxBg = xBg - sxBg * 50;
					int nBg = remBg < 50 - lxBg ? remBg : 50 - lxBg;
					char[,] segBg = virtualMap.GetOrCreateSegment(sxBg, syBg);
					for (int tBg = 0; tBg < nBg; tBg++) segBg[lxBg + tBg, lyBg] = rowBg[offBg + tBg];
					xBg += nBg;
					offBg += nBg;
					remBg -= nBg;
				}
			}
			string[] array2 = SplitLines(level.Solids);
			for (int k = top; k < top + array2.Length; k++)
			{
				string row = array2[k - top];
				if (row.Length == 0)
				{
					continue;
				}
				int y = k - tileBounds.Y;
				int sy = y / 50;
				int ly = y - sy * 50;
				int x = left - tileBounds.X;
				int off = 0;
				int rem = row.Length;
				while (rem > 0)
				{
					int sx = x / 50;
					int lx = x - sx * 50;
					int n = rem < 50 - lx ? rem : 50 - lx;
					char[,] seg = virtualMap2.GetOrCreateSegment(sx, sy);
					for (int t = 0; t < n; t++)
					{
						seg[lx + t, ly] = row[off + t];
					}
					x += n;
					off += n;
					rem -= n;
				}
			}
			tileBounds2 = level.TileBounds;
			virtualMap3.FillRect(tileBounds2.Left - tileBounds.X, tileBounds2.Top - tileBounds.Y, tileBounds2.Width, tileBounds2.Height, true);
			GFX.FGAutotiler.LevelBounds.Add(new Rectangle(level.TileBounds.X - tileBounds.X, level.TileBounds.Y - tileBounds.Y, level.TileBounds.Width, level.TileBounds.Height));
		}
		foreach (Rectangle item in mapData.Filler)
		{
			Rectangle current2 = item;
			int fx0 = current2.Left - tileBounds.X;
			int fy0 = current2.Top - tileBounds.Y;
			int fw = current2.Width;
			int fh = current2.Height;
			if (fw <= 0 || fh <= 0) continue;
			bool hasTop = fy0 > 0;
			bool hasLeft = fx0 > 0;
			bool hasRight = fx0 + fw < tileBounds.Width - 1;
			bool hasBottom = fy0 + fh < tileBounds.Height - 1;
			char[] topRow = null;
			char[] bottomRow = null;
			char[] leftCol = null;
			char[] rightCol = null;
			if (hasTop)
			{
				topRow = new char[fw];
				for (int i = 0; i < fw; i++) topRow[i] = virtualMap2[fx0 + i, fy0 - 1];
			}
			if (hasBottom)
			{
				bottomRow = new char[fw];
				for (int i = 0; i < fw; i++) bottomRow[i] = virtualMap2[fx0 + i, fy0 + fh];
			}
			if (hasLeft)
			{
				leftCol = new char[fh];
				for (int j = 0; j < fh; j++) leftCol[j] = virtualMap2[fx0 - 1, fy0 + j];
			}
			if (hasRight)
			{
				rightCol = new char[fh];
				for (int j = 0; j < fh; j++) rightCol[j] = virtualMap2[fx0 + fw, fy0 + j];
			}
			for (int j = 0; j < fh; j++)
			{
				int yy = fy0 + j;
				int sy = yy / 50;
				int ly = yy - sy * 50;
				int i = 0;
				while (i < fw)
				{
					int xx = fx0 + i;
					int sx = xx / 50;
					int lx = xx - sx * 50;
					int n = fw - i;
					int room = 50 - lx;
					if (n > room) n = room;
					char[,] s2 = virtualMap2.GetOrCreateSegment(sx, sy);
					bool[,] s3 = virtualMap3.GetOrCreateSegment(sx, sy);
					for (int t = 0; t < n; t++)
					{
						int xi = i + t;
						char c = '0';
						if (hasTop)
						{
							char c2 = topRow[xi];
							if (c2 != '0') c = c2;
						}
						if (c == '0' && hasLeft)
						{
							char c3 = leftCol[j];
							if (c3 != '0') c = c3;
						}
						if (c == '0' && hasRight)
						{
							char c4 = rightCol[j];
							if (c4 != '0') c = c4;
						}
						if (c == '0' && hasBottom)
						{
							char c5 = bottomRow[xi];
							if (c5 != '0') c = c5;
						}
						if (c == '0') c = '1';
						s2[lx + t, ly] = c;
						s3[lx + t, ly] = true;
					}
					i += n;
				}
			}
		}
		foreach (LevelData level2 in mapData.Levels)
		{
			tileBounds2 = level2.TileBounds;
			int num5 = tileBounds2.Left;
			while (true)
			{
				int num6 = num5;
				tileBounds2 = level2.TileBounds;
				if (num6 >= tileBounds2.Right)
				{
					break;
				}
				tileBounds2 = level2.TileBounds;
				int top2 = tileBounds2.Top;
				char value = virtualMap[num5 - tileBounds.X, top2 - tileBounds.Y];
				for (int num7 = 1; num7 < 4 && !virtualMap3[num5 - tileBounds.X, top2 - tileBounds.Y - num7]; num7++)
				{
					virtualMap[num5 - tileBounds.X, top2 - tileBounds.Y - num7] = value;
				}
				tileBounds2 = level2.TileBounds;
				top2 = tileBounds2.Bottom - 1;
				char value2 = virtualMap[num5 - tileBounds.X, top2 - tileBounds.Y];
				for (int num8 = 1; num8 < 4 && !virtualMap3[num5 - tileBounds.X, top2 - tileBounds.Y + num8]; num8++)
				{
					virtualMap[num5 - tileBounds.X, top2 - tileBounds.Y + num8] = value2;
				}
				num5++;
			}
			tileBounds2 = level2.TileBounds;
			int num9 = tileBounds2.Top - 4;
			while (true)
			{
				int num10 = num9;
				tileBounds2 = level2.TileBounds;
				if (num10 >= tileBounds2.Bottom + 4)
				{
					break;
				}
				tileBounds2 = level2.TileBounds;
				int left2 = tileBounds2.Left;
				char value3 = virtualMap[left2 - tileBounds.X, num9 - tileBounds.Y];
				for (int num11 = 1; num11 < 4 && !virtualMap3[left2 - tileBounds.X - num11, num9 - tileBounds.Y]; num11++)
				{
					virtualMap[left2 - tileBounds.X - num11, num9 - tileBounds.Y] = value3;
				}
				tileBounds2 = level2.TileBounds;
				left2 = tileBounds2.Right - 1;
				char value4 = virtualMap[left2 - tileBounds.X, num9 - tileBounds.Y];
				for (int num12 = 1; num12 < 4 && !virtualMap3[left2 - tileBounds.X + num12, num9 - tileBounds.Y]; num12++)
				{
					virtualMap[left2 - tileBounds.X + num12, num9 - tileBounds.Y] = value4;
				}
				num9++;
			}
		}
		foreach (LevelData level3 in mapData.Levels)
		{
			tileBounds2 = level3.TileBounds;
			int num13 = tileBounds2.Left;
			while (true)
			{
				int num14 = num13;
				tileBounds2 = level3.TileBounds;
				if (num14 >= tileBounds2.Right)
				{
					break;
				}
				tileBounds2 = level3.TileBounds;
				int top3 = tileBounds2.Top;
				if (virtualMap2[num13 - tileBounds.X, top3 - tileBounds.Y] == '0')
				{
					for (int num15 = 1; num15 < 8; num15++)
					{
						virtualMap3[num13 - tileBounds.X, top3 - tileBounds.Y - num15] = true;
					}
				}
				tileBounds2 = level3.TileBounds;
				top3 = tileBounds2.Bottom - 1;
				if (virtualMap2[num13 - tileBounds.X, top3 - tileBounds.Y] == '0')
				{
					for (int num16 = 1; num16 < 8; num16++)
					{
						virtualMap3[num13 - tileBounds.X, top3 - tileBounds.Y + num16] = true;
					}
				}
				num13++;
			}
		}
		foreach (LevelData level4 in mapData.Levels)
		{
			tileBounds2 = level4.TileBounds;
			int num17 = tileBounds2.Left;
			while (true)
			{
				int num18 = num17;
				tileBounds2 = level4.TileBounds;
				if (num18 >= tileBounds2.Right)
				{
					break;
				}
				tileBounds2 = level4.TileBounds;
				int top4 = tileBounds2.Top;
				char value5 = virtualMap2[num17 - tileBounds.X, top4 - tileBounds.Y];
				for (int num19 = 1; num19 < 4 && !virtualMap3[num17 - tileBounds.X, top4 - tileBounds.Y - num19]; num19++)
				{
					virtualMap2[num17 - tileBounds.X, top4 - tileBounds.Y - num19] = value5;
				}
				tileBounds2 = level4.TileBounds;
				top4 = tileBounds2.Bottom - 1;
				char value6 = virtualMap2[num17 - tileBounds.X, top4 - tileBounds.Y];
				for (int num20 = 1; num20 < 4 && !virtualMap3[num17 - tileBounds.X, top4 - tileBounds.Y + num20]; num20++)
				{
					virtualMap2[num17 - tileBounds.X, top4 - tileBounds.Y + num20] = value6;
				}
				num17++;
			}
			tileBounds2 = level4.TileBounds;
			int num21 = tileBounds2.Top - 4;
			while (true)
			{
				int num22 = num21;
				tileBounds2 = level4.TileBounds;
				if (num22 >= tileBounds2.Bottom + 4)
				{
					break;
				}
				tileBounds2 = level4.TileBounds;
				int left3 = tileBounds2.Left;
				char value7 = virtualMap2[left3 - tileBounds.X, num21 - tileBounds.Y];
				for (int num23 = 1; num23 < 4 && !virtualMap3[left3 - tileBounds.X - num23, num21 - tileBounds.Y]; num23++)
				{
					virtualMap2[left3 - tileBounds.X - num23, num21 - tileBounds.Y] = value7;
				}
				tileBounds2 = level4.TileBounds;
				left3 = tileBounds2.Right - 1;
				char value8 = virtualMap2[left3 - tileBounds.X, num21 - tileBounds.Y];
				for (int num24 = 1; num24 < 4 && !virtualMap3[left3 - tileBounds.X + num24, num21 - tileBounds.Y]; num24++)
				{
					virtualMap2[left3 - tileBounds.X + num24, num21 - tileBounds.Y] = value8;
				}
				num21++;
			}
		}
		Vector2 position = new Vector2((float)tileBounds.X, (float)tileBounds.Y) * 8f;
		Calc.PushRandom(mapData.LoadSeed);
		// Port (PSP): release the previous level's compiled tile layers (native memory).
		Native.mgrt_tiles_free_all();
		BackgroundTiles backgroundTiles = null;
		SolidTiles solidTiles = null;
		Level.Add(Level.BgTiles = (backgroundTiles = new BackgroundTiles(position, virtualMap)));
		Level.Add(Level.SolidTiles = (solidTiles = new SolidTiles(position, virtualMap2)));
		// Port (PSP) RAM: the char map is only needed while building the background tile cache;
		// WhiteBlock already reads its tile from the room text on demand (BgTileAt).
		Level.BgData = null;
		Level.SolidsData = virtualMap2;
		Calc.PopRandom();
		// Port (PSP) RAM: FgTilesLightMask is only read by the disabled LightingRenderer.
		Level.FgTilesLightMask = null;
		foreach (LevelData level5 in mapData.Levels)
		{
			tileBounds2 = level5.TileBounds;
			int left4 = tileBounds2.Left;
			tileBounds2 = level5.TileBounds;
			int top5 = tileBounds2.Top;
			int width = level5.TileBounds.Width;
			int height = level5.TileBounds.Height;
			if (!string.IsNullOrEmpty(level5.FgTiles))
			{
				int[,] tiles2 = Calc.ReadCSVIntGrid(level5.FgTiles, width, height);
				solidTiles.Tiles.Overlay(GFX.SceneryTiles, tiles2, left4 - tileBounds.X, top5 - tileBounds.Y);
			}			if (!string.IsNullOrEmpty(level5.BgTiles))
			{
				int[,] tilesBg = Calc.ReadCSVIntGrid(level5.BgTiles, width, height);
				backgroundTiles.Tiles.Overlay(GFX.SceneryTiles, tilesBg, left4 - tileBounds.X, top5 - tileBounds.Y);
			}
		}
		// Port (PSP) RAM: all solid tiles are in place; bake the native cache and drop the
		// chapter-wide VirtualMap<MTexture> segments (~0.5 MB). Runtime feature bit 4 = nofreeze.
		if (Microsoft.Xna.Framework.Native.mgrt_feature_enabled(4) != 0)
		{
			backgroundTiles.Tiles.Freeze();
			solidTiles.Tiles.Freeze();
		}
		if (areaData.OnLevelBegin != null)
		{
			areaData.OnLevelBegin(Level);
		}
		Level.StartPosition = startPosition;
		Level.Pathfinder = new Pathfinder(Level);
		System.Console.WriteLine("LL loadingthread end");
		Loaded = true;
	}

	// Port (PSP): same split as Regex("\r\n|\n\r|\n|\r").Split, without the regex engine (which
	// allocated thousands of closures per room for the long Bg/Solids strings on every load).
	private static string[] SplitLines(string text)
	{
		if (text == null)
		{
			return new string[0];
		}
		System.Collections.Generic.List<string> list = new System.Collections.Generic.List<string>();
		int start = 0;
		int num = text.Length;
		for (int i = 0; i < num; i++)
		{
			char c = text[i];
			if (c == '\r' || c == '\n')
			{
				list.Add(text.Substring(start, i - start));
				if (i + 1 < num && (text[i + 1] == '\n' || text[i + 1] == '\r') && text[i + 1] != c)
				{
					i++;
				}
				start = i + 1;
			}
		}
		list.Add(text.Substring(start));
		return list.ToArray();
	}

	private void StartLevel()
	{
		started = true;
		Session session = Level.Session;
		bool firstRoomLoad = session.JustStarted;
		Player.IntroTypes playerIntro = (PlayerIntroTypeOverride.HasValue ? PlayerIntroTypeOverride.Value : ((!session.FirstLevel || !session.StartedFromBeginning || !session.JustStarted) ? Player.IntroTypes.Respawn : ((session.Area.Mode != AreaMode.CSide) ? AreaData.Get(Level).IntroType : Player.IntroTypes.WalkInRight)));
		System.Console.WriteLine("LL startlevel before loadlevel");
		Level.LoadLevel(playerIntro, isFromLoader: true);
		System.Console.WriteLine("LL startlevel after loadlevel");
		Level.Session.JustStarted = false;
		if (firstRoomLoad)
		{
			// Port (PSP): entering a chapter: collect the loading garbage and unload the
			// Overworld/menu textures not used by the level (only on the first room, not on
			// every room transition).
			if (Microsoft.Xna.Framework.Native.mgrt_feature_enabled(11) != 0)
			{
				System.GC.Collect();
			}
			Microsoft.Xna.Framework.Native.mgrt_core_trim_memory();
			VirtualTexture.nowMs = System.Environment.TickCount;
			VirtualContent.UnloadIdleTextures(VirtualTexture.nowMs, 0);
		}
		if (Engine.Scene == this)
		{
			Engine.Scene = Level;
		}
	}

	public override void Update()
	{
		base.Update();
		if (Level == null)
		{
			if (Engine.FrameCounter < loadFrame)
			{
				return;
			}
			if (Microsoft.Xna.Framework.Native.mgrt_feature_enabled(11) != 0)
			{
				System.GC.Collect();
			}
			Microsoft.Xna.Framework.Native.mgrt_core_trim_memory();
			VirtualTexture.nowMs = System.Environment.TickCount;
			VirtualContent.UnloadIdleTextures(VirtualTexture.nowMs, 0);
			Level = new Level();
			System.Console.WriteLine("LL ctor before loadingthread");
			RunThread.Start(LoadingThread, "LEVEL_LOADER");
			System.Console.WriteLine("LL ctor after loadingthread loaded=" + Loaded);
		}
		if (Loaded && !started)
		{
			StartLevel();
		}
	}
}
