using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Bridge : Entity
{
	private List<BridgeTile> tiles;

	private Level level;

	private bool canCollapse;

	private bool canEndCollapseA;

	private bool canEndCollapseB;

	private float collapseTimer;

	private int width;

	private List<Rectangle> tileSizes = new List<Rectangle>();

	private bool ending;

	private float gapStartX;

	private float gapEndX;

	private SoundSource collapseSfx;

	public Bridge(Vector2 position, int width, float gapStartX, float gapEndX)
		: base(position)
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ce: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0111: Unknown result type (might be due to invalid IL or missing references)
		this.width = width;
		this.gapStartX = gapStartX;
		this.gapEndX = gapEndX;
		tileSizes.Add(new Rectangle(0, 0, 16, 52));
		tileSizes.Add(new Rectangle(16, 0, 8, 52));
		tileSizes.Add(new Rectangle(24, 0, 8, 52));
		tileSizes.Add(new Rectangle(32, 0, 8, 52));
		tileSizes.Add(new Rectangle(40, 0, 8, 52));
		tileSizes.Add(new Rectangle(48, 0, 8, 52));
		tileSizes.Add(new Rectangle(56, 0, 8, 52));
		tileSizes.Add(new Rectangle(64, 0, 8, 52));
		tileSizes.Add(new Rectangle(72, 0, 8, 52));
		tileSizes.Add(new Rectangle(80, 0, 16, 52));
		tileSizes.Add(new Rectangle(96, 0, 8, 52));
		Add(collapseSfx = new SoundSource());
	}

	public Bridge(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Nodes[0].X, data.Nodes[1].X)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_006c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_009e: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a3: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_008f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c1: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b2: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		level = scene as Level;
		tiles = new List<BridgeTile>();
		float num = gapStartX;
		Rectangle bounds = level.Bounds;
		gapStartX = num + (float)bounds.Left;
		float num2 = gapEndX;
		bounds = level.Bounds;
		gapEndX = num2 + (float)bounds.Left;
		Calc.PushRandom(1);
		Vector2 position = Position;
		int num3 = 0;
		while (position.X < base.X + (float)width)
		{
			Rectangle val = ((num3 < 2 || num3 > 7) ? tileSizes[num3] : tileSizes[2 + Calc.Random.Next(6)]);
			if (position.X < gapStartX || position.X >= gapEndX)
			{
				BridgeTile bridgeTile = new BridgeTile(position, val);
				tiles.Add(bridgeTile);
				level.Add(bridgeTile);
			}
			position.X += val.Width;
			num3 = (num3 + 1) % tileSizes.Count;
		}
		Calc.PopRandom();
	}

	public override void Update()
	{
		base.Update();
		Player entity = level.Tracker.GetEntity<Player>();
		if (entity == null || entity.Dead)
		{
			collapseSfx.Stop();
		}
		if (!canCollapse)
		{
			if (entity != null && entity.X >= base.X + 112f)
			{
				Audio.SetMusic("event:/music/lvl0/bridge");
				collapseSfx.Play("event:/game/00_prologue/bridge_rumble_loop");
				canCollapse = true;
				canEndCollapseA = true;
				canEndCollapseB = true;
				for (int i = 0; i < 11; i++)
				{
					tiles[0].Fall(Calc.Random.Range(0.1f, 0.5f));
					tiles.RemoveAt(0);
				}
			}
		}
		else if (tiles.Count > 0)
		{
			if (entity == null)
			{
				return;
			}
			if (canEndCollapseA && entity.X > base.X + (float)width - 216f)
			{
				canEndCollapseA = false;
				for (int j = 0; j < 5; j++)
				{
					tiles[tiles.Count - 8].Fall(Calc.Random.Range(0.1f, 0.5f));
					tiles.RemoveAt(tiles.Count - 8);
				}
			}
			else if (canEndCollapseB && entity.X > base.X + (float)width - 104f)
			{
				canEndCollapseB = false;
				for (int k = 0; k < 7; k++)
				{
					if (tiles.Count <= 0)
					{
						break;
					}
					tiles[tiles.Count - 1].Fall(Calc.Random.Range(0.1f, 0.3f));
					tiles.RemoveAt(tiles.Count - 1);
				}
			}
			else if (collapseTimer > 0f)
			{
				collapseTimer -= Engine.DeltaTime;
				if (tiles.Count >= 5 && entity.X >= tiles[4].X)
				{
					int index = 0;
					tiles[index].Fall();
					tiles.RemoveAt(index);
				}
			}
			else
			{
				tiles[0].Fall();
				tiles.RemoveAt(0);
				collapseTimer = 0.2f;
			}
		}
		else if (!ending)
		{
			ending = true;
			StopCollapseLoop();
		}
	}

	public void StopCollapseLoop()
	{
		collapseSfx.Stop();
	}
}
