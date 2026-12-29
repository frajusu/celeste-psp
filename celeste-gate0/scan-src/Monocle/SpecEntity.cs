using Microsoft.Xna.Framework;

namespace Monocle;

public class SpecEntity<T> : Entity where T : Scene
{
	public T SpecScene { get; private set; }

	public SpecEntity(Vector2 position)
		: base(position)
	{
	}//IL_0001: Unknown result type (might be due to invalid IL or missing references)


	public SpecEntity()
	{
	}

	public override void Added(Scene scene)
	{
		base.Added(scene);
		if (base.Scene is T)
		{
			SpecScene = base.Scene as T;
		}
	}

	public override void Removed(Scene scene)
	{
		SpecScene = null;
		base.Removed(scene);
	}
}
