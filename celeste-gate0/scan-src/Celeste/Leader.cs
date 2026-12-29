using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class Leader : Component
{
	public const int MaxPastPoints = 350;

	public List<Follower> Followers = new List<Follower>();

	public List<Vector2> PastPoints = new List<Vector2>();

	public Vector2 Position;

	private static List<Strawberry> storedBerries;

	private static List<Vector2> storedOffsets;

	public Leader()
		: base(active: true, visible: false)
	{
	}

	public Leader(Vector2 position)
		: base(active: true, visible: false)
	{
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
	}

	public void GainFollower(Follower follower)
	{
		Followers.Add(follower);
		follower.OnGainLeaderUtil(this);
	}

	public void LoseFollower(Follower follower)
	{
		Followers.Remove(follower);
		follower.OnLoseLeaderUtil();
	}

	public void LoseFollowers()
	{
		foreach (Follower follower in Followers)
		{
			follower.OnLoseLeaderUtil();
		}
		Followers.Clear();
	}

	public override void Update()
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_005e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0048: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00c9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_00fe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0103: Unknown result type (might be due to invalid IL or missing references)
		//IL_0123: Unknown result type (might be due to invalid IL or missing references)
		//IL_0128: Unknown result type (might be due to invalid IL or missing references)
		//IL_012d: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = base.Entity.Position + Position;
		if (base.Scene.OnInterval(0.02f))
		{
			if (PastPoints.Count != 0)
			{
				Vector2 val2 = val - PastPoints[0];
				if (!(val2.Length() >= 3f))
				{
					goto IL_008e;
				}
			}
			PastPoints.Insert(0, val);
			if (PastPoints.Count > 350)
			{
				PastPoints.RemoveAt(PastPoints.Count - 1);
			}
		}
		goto IL_008e;
		IL_008e:
		int num = 5;
		foreach (Follower follower in Followers)
		{
			if (num >= PastPoints.Count)
			{
				break;
			}
			Vector2 val3 = PastPoints[num];
			if (follower.DelayTimer <= 0f && follower.MoveTowardsLeader)
			{
				follower.Entity.Position = follower.Entity.Position + (val3 - follower.Entity.Position) * (1f - (float)Math.Pow(0.009999999776482582, Engine.DeltaTime));
			}
			num += 5;
		}
	}

	public bool HasFollower<T>()
	{
		foreach (Follower follower in Followers)
		{
			if (follower.Entity is T)
			{
				return true;
			}
		}
		return false;
	}

	public void TransferFollowers()
	{
		for (int i = 0; i < Followers.Count; i++)
		{
			Follower follower = Followers[i];
			if (!follower.Entity.TagCheck(Tags.Persistent))
			{
				LoseFollower(follower);
				i--;
			}
		}
	}

	public static void StoreStrawberries(Leader leader)
	{
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		storedBerries = new List<Strawberry>();
		storedOffsets = new List<Vector2>();
		foreach (Follower follower in leader.Followers)
		{
			if (follower.Entity is Strawberry)
			{
				storedBerries.Add(follower.Entity as Strawberry);
				storedOffsets.Add(follower.Entity.Position - leader.Entity.Position);
			}
		}
		foreach (Strawberry storedBerry in storedBerries)
		{
			leader.Followers.Remove(storedBerry.Follower);
			storedBerry.Follower.Leader = null;
			storedBerry.AddTag(Tags.Global);
		}
	}

	public static void RestoreStrawberries(Leader leader)
	{
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0039: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		leader.PastPoints.Clear();
		for (int i = 0; i < storedBerries.Count; i++)
		{
			Strawberry strawberry = storedBerries[i];
			leader.GainFollower(strawberry.Follower);
			strawberry.Position = leader.Entity.Position + storedOffsets[i];
			strawberry.RemoveTag(Tags.Global);
		}
	}
}
