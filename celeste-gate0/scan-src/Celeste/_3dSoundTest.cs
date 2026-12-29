using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class _3dSoundTest : Entity
{
	public SoundSource sfx;

	public _3dSoundTest(EntityData data, Vector2 offset)
		: base(data.Position + offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		Add(sfx = new SoundSource());
		sfx.Play("event:/3d_testing");
	}

	public override void Render()
	{
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_007f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		Draw.Rect(base.X - 8f, base.Y - 8f, 16f, 16f, Color.Yellow);
		Camera camera = (base.Scene as Level).Camera;
		Draw.HollowRect(base.X - 320f, camera.Y, 640f, 180f, Color.Red);
		Draw.HollowRect(base.X - 160f, camera.Y, 320f, 180f, Color.Yellow);
		Draw.HollowRect(base.X - 160f - 320f, camera.Y, 960f, 180f, Color.Yellow);
	}
}
