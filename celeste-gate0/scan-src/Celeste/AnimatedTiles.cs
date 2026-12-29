using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class AnimatedTiles : Component
{
	private class Tile
	{
		public int AnimationID;

		public float Frame;

		public Vector2 Scale;
	}

	public Camera ClipCamera;

	public Vector2 Position;

	public Color Color = Color.White;

	public float Alpha = 1f;

	public AnimatedTilesBank Bank;

	private VirtualMap<List<Tile>> tiles;

	// Port (PSP): cells that actually have animated tiles (Update/RenderAt used to scan every
	// visible VirtualMap cell each tick/frame, ~900 indexer calls for a handful of tiles).
	private struct ActiveTile
	{
		public int X;

		public int Y;

		public Tile Tile;
	}

	private List<ActiveTile> activeTiles = new List<ActiveTile>();

	public AnimatedTiles(int columns, int rows, AnimatedTilesBank bank)
		: base(active: true, visible: true)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		tiles = new VirtualMap<List<Tile>>(columns, rows);
		Bank = bank;
	}

	public void Set(int x, int y, string name, float scaleX = 1f, float scaleY = 1f)
	{
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		if (!string.IsNullOrEmpty(name))
		{
			AnimatedTilesBank.Animation animation = Bank.AnimationsByName[name];
			List<Tile> list = tiles[x, y];
			if (list == null)
			{
				List<Tile> list3 = (tiles[x, y] = new List<Tile>());
				list = list3;
			}
			list.Add(new Tile
			{
				AnimationID = animation.ID,
				Frame = Calc.Random.Next(animation.Frames.Length),
				Scale = new Vector2(scaleX, scaleY)
			});
			activeTiles.Add(new ActiveTile
			{
				X = x,
				Y = y,
				Tile = list[list.Count - 1]
			});
		}
	}

	public Rectangle GetClippedRenderTiles(int extend)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_005f: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_0149: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = base.Entity.Position + Position;
		int val2;
		int val3;
		int val4;
		int val5;
		if (ClipCamera == null)
		{
			val2 = -extend;
			val3 = -extend;
			val4 = tiles.Columns + extend;
			val5 = tiles.Rows + extend;
		}
		else
		{
			Camera clipCamera = ClipCamera;
			val2 = (int)Math.Max(0.0, Math.Floor((clipCamera.Left - val.X) / 8f) - (double)extend);
			val3 = (int)Math.Max(0.0, Math.Floor((clipCamera.Top - val.Y) / 8f) - (double)extend);
			val4 = (int)Math.Min(tiles.Columns, Math.Ceiling((clipCamera.Right - val.X) / 8f) + (double)extend);
			val5 = (int)Math.Min(tiles.Rows, Math.Ceiling((clipCamera.Bottom - val.Y) / 8f) + (double)extend);
		}
		val2 = Math.Max(val2, 0);
		val3 = Math.Max(val3, 0);
		val4 = Math.Min(val4, tiles.Columns);
		val5 = Math.Min(val5, tiles.Rows);
		return new Rectangle(val2, val3, val4 - val2, val5 - val3);
	}

	public override void Update() 
	{
		if (activeTiles.Count == 0) { return; }
		Rectangle clippedRenderTiles = GetClippedRenderTiles(1);
		for (int i = 0; i < activeTiles.Count; i++)
		{
			ActiveTile activeTile = activeTiles[i];
			if (activeTile.X >= clippedRenderTiles.Left && activeTile.X < clippedRenderTiles.Right && activeTile.Y >= clippedRenderTiles.Top && activeTile.Y < clippedRenderTiles.Bottom)
			{
				Tile tile = activeTile.Tile;
				AnimatedTilesBank.Animation animation = Bank.Animations[tile.AnimationID];
				tile.Frame += Engine.DeltaTime / animation.Delay;
			}
		}
	}

	public override void Render()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		RenderAt(base.Entity.Position + Position);
	}

	public void RenderAt(Vector2 position)
	{
		if (activeTiles.Count == 0) { return; }
		Rectangle clippedRenderTiles = GetClippedRenderTiles(1);
		Color color = Color * Alpha;
		for (int i = 0; i < activeTiles.Count; i++)
		{
			ActiveTile activeTile = activeTiles[i];
			if (activeTile.X >= clippedRenderTiles.Left && activeTile.X < clippedRenderTiles.Right && activeTile.Y >= clippedRenderTiles.Top && activeTile.Y < clippedRenderTiles.Bottom)
			{
				Tile tile = activeTile.Tile;
				AnimatedTilesBank.Animation animation = Bank.Animations[tile.AnimationID];
				animation.Frames[(int)tile.Frame % animation.Frames.Length].Draw(position + animation.Offset + new Vector2((float)activeTile.X + 0.5f, (float)activeTile.Y + 0.5f) * 8f, animation.Origin, color, tile.Scale);
			}
		}
	}
}
