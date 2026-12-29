using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class LedgeBlocker : Component
{
	public bool Blocking = true;

	public Func<Player, bool> BlockChecker;

	public LedgeBlocker(Func<Player, bool> blockChecker = null)
		: base(active: false, visible: false)
	{
		BlockChecker = blockChecker;
	}

	public bool HopBlockCheck(Player player)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		if (Blocking && player.CollideCheck(base.Entity, player.Position + Vector2.UnitX * (float)player.Facing * 8f))
		{
			if (BlockChecker != null)
			{
				return BlockChecker(player);
			}
			return true;
		}
		return false;
	}

	public bool JumpThruBoostCheck(Player player)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		if (Blocking && player.CollideCheck(base.Entity, player.Position - Vector2.UnitY * 2f))
		{
			if (BlockChecker != null)
			{
				return BlockChecker(player);
			}
			return true;
		}
		return false;
	}

	public bool DashCorrectCheck(Player player)
	{
		//IL_0010: Unknown result type (might be due to invalid IL or missing references)
		if (Blocking && player.CollideCheck(base.Entity, player.Position))
		{
			if (BlockChecker != null)
			{
				return BlockChecker(player);
			}
			return true;
		}
		return false;
	}
}
