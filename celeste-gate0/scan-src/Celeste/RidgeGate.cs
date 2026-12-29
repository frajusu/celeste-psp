using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class RidgeGate : Solid
{
	private Vector2? node;

	public RidgeGate(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Height, data.FirstNodeNullable(offset), data.Bool("ridge", defaultValue: true))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)
	//IL_001c: Unknown result type (might be due to invalid IL or missing references)


	public RidgeGate(Vector2 position, float width, float height, Vector2? node, bool ridgeImage = true)
		: base(position, width, height, safe: true)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		this.node = node;
		Add(new Image(GFX.Game[ridgeImage ? "objects/ridgeGate" : "objects/farewellGate"]));
	}

	public override void Awake(Scene scene)
	{
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0046: Unknown result type (might be due to invalid IL or missing references)
		base.Awake(scene);
		if (node.HasValue && CollideCheck<Player>())
		{
			Visible = (Collidable = false);
			Vector2 position = Position;
			Position = node.Value;
			Add(new Coroutine(EnterSequence(position)));
		}
	}

	private IEnumerator EnterSequence(Vector2 moveTo)
	{
		//IL_000e: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		RidgeGate ridgeGate = this;
		RidgeGate ridgeGate2 = this;
		bool visible = true;
		ridgeGate2.Collidable = true;
		ridgeGate.Visible = visible;
		yield return 0.25f;
		Audio.Play("event:/game/04_cliffside/stone_blockade", Position);
		yield return 0.25f;
		Vector2 start = Position;
		Tween tween = Tween.Create(Tween.TweenMode.Oneshot, Ease.CubeOut, 1f, start: true);
		tween.OnUpdate = delegate(Tween t)
		{
			//IL_0007: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			//IL_0018: Unknown result type (might be due to invalid IL or missing references)
			MoveTo(Vector2.Lerp(start, moveTo, t.Eased));
		};
		Add(tween);
	}
}
