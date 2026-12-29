using System;
using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class DetachStrawberryTrigger : Trigger
{
	public Vector2 Target;

	public bool Global;

	public DetachStrawberryTrigger(EntityData data, Vector2 offset)
		: base(data, offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		Vector2[] array = data.NodesOffset(offset);
		if (array.Length != 0)
		{
			Target = array[0];
		}
		Global = data.Bool("global", defaultValue: true);
	}

	public override void OnEnter(Player player)
	{
		base.OnEnter(player);
		for (int num = player.Leader.Followers.Count - 1; num >= 0; num--)
		{
			if (player.Leader.Followers[num].Entity is Strawberry)
			{
				Add(new Coroutine(DetatchFollower(player.Leader.Followers[num])));
			}
		}
	}

	private IEnumerator DetatchFollower(Follower follower)
	{
		Leader leader = follower.Leader;
		Entity entity = follower.Entity;
		Vector2 val = entity.Position - Target;
		float num = val.Length();
		float time = num / 200f;
		if (entity is Strawberry strawberry)
		{
			strawberry.ReturnHomeWhenLost = false;
		}
		leader.LoseFollower(follower);
		entity.Active = false;
		entity.Collidable = false;
		if (Global)
		{
			entity.AddTag(Tags.Global);
			follower.OnGainLeader = (Action)Delegate.Combine(follower.OnGainLeader, (Action)delegate
			{
				entity.RemoveTag(Tags.Global);
			});
		}
		else
		{
			entity.AddTag(Tags.Persistent);
		}
		Audio.Play("event:/new_content/game/10_farewell/strawberry_gold_detach", entity.Position);
		Vector2 position = entity.Position;
		SimpleCurve curve = new SimpleCurve(position, Target, position + (Target - position) * 0.5f + new Vector2(0f, -64f));
		for (float p = 0f; p < 1f; p += Engine.DeltaTime / time)
		{
			entity.Position = curve.GetPoint(Ease.CubeInOut(p));
			yield return null;
		}
		entity.Active = true;
		entity.Collidable = true;
	}
}
