using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class BirdPathTrigger : Trigger
{
	private BirdPath bird;

	private bool triggered;

	public BirdPathTrigger(EntityData data, Vector2 offset)
		: base(data, offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)


	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		BirdPath birdPath = base.Scene.Entities.FindFirst<BirdPath>();
		if (birdPath != null)
		{
			bird = birdPath;
			bird.WaitForTrigger();
		}
		else
		{
			RemoveSelf();
		}
	}

	public override void OnEnter(Player player)
	{
		base.OnEnter(player);
		if (!triggered)
		{
			bird.Trigger();
			triggered = true;
		}
	}
}
