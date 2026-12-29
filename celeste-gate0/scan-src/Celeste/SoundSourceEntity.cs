using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class SoundSourceEntity : Entity
{
	private string eventName;

	private SoundSource sfx;

	public SoundSourceEntity(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		base.Tag = Tags.TransitionUpdate;
		Add(sfx = new SoundSource());
		eventName = SFX.EventnameByHandle(data.Attr("sound"));
		Visible = true;
		base.Depth = -8500;
	}

	public override void Awake(Scene scene)
	{
		base.Awake(scene);
		sfx.Play(eventName);
	}
}
