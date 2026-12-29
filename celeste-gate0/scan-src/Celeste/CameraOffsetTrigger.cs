using Microsoft.Xna.Framework;

namespace Celeste;

public class CameraOffsetTrigger : Trigger
{
	public Vector2 CameraOffset;

	public CameraOffsetTrigger(EntityData data, Vector2 offset)
		: base(data, offset)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_002e: Unknown result type (might be due to invalid IL or missing references)
		CameraOffset = new Vector2(data.Float("cameraX"), data.Float("cameraY"));
		CameraOffset.X *= 48f;
		CameraOffset.Y *= 32f;
	}

	public override void OnEnter(Player player)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		SceneAs<Level>().CameraOffset = CameraOffset;
	}
}
