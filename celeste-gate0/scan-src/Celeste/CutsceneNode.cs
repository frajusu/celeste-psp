using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class CutsceneNode : Entity
{
	public string Name;

	public CutsceneNode(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		Name = data.Attr("nodeName");
	}

	public static CutsceneNode Find(string name)
	{
		foreach (CutsceneNode entity in Engine.Scene.Tracker.GetEntities<CutsceneNode>())
		{
			if (entity.Name != null && entity.Name.Equals(name, StringComparison.InvariantCultureIgnoreCase))
			{
				return entity;
			}
		}
		return null;
	}
}
