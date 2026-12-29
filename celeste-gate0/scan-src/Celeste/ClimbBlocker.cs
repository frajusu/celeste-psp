using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class ClimbBlocker : Component
{
	public bool Blocking = true;

	public bool Edge;

	public ClimbBlocker(bool edge)
		: base(active: false, visible: false)
	{
		Edge = edge;
	}

	public static bool Check(Scene scene, Entity entity, Vector2 at)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = entity.Position;
		entity.Position = at;
		bool result = Check(scene, entity);
		entity.Position = position;
		return result;
	}

	public static bool Check(Scene scene, Entity entity)
	{
		foreach (ClimbBlocker component in scene.Tracker.GetComponents<ClimbBlocker>())
		{
			if (component.Blocking && entity.CollideCheck(component.Entity))
			{
				return true;
			}
		}
		return false;
	}

	public static bool EdgeCheck(Scene scene, Entity entity, int dir)
	{
		//IL_0038: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		foreach (ClimbBlocker component in scene.Tracker.GetComponents<ClimbBlocker>())
		{
			if (component.Blocking && component.Edge && entity.CollideCheck(component.Entity, entity.Position + Vector2.UnitX * (float)dir))
			{
				return true;
			}
		}
		return false;
	}
}
