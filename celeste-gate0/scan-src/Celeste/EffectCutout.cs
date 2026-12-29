using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class EffectCutout : Component
{
	public float Alpha = 1f;

	private Rectangle lastSize;

	private bool lastVisible;

	private float lastAlpha;

	public int Left => (int)base.Entity.Collider.AbsoluteLeft;

	public int Right => (int)base.Entity.Collider.AbsoluteRight;

	public int Top => (int)base.Entity.Collider.AbsoluteTop;

	public int Bottom => (int)base.Entity.Collider.AbsoluteBottom;

	public Rectangle Bounds => base.Entity.Collider.Bounds;

	public EffectCutout()
		: base(active: true, visible: true)
	{
	}

	public override void Update()
	{
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		bool flag = Visible && base.Entity.Visible;
		Rectangle bounds = Bounds;
		if (lastSize != bounds || lastAlpha != Alpha || lastVisible != flag)
		{
			MakeLightsDirty();
			lastSize = bounds;
			lastAlpha = Alpha;
			lastVisible = flag;
		}
	}

	public override void Removed(Entity entity)
	{
		MakeLightsDirty();
		base.Removed(entity);
	}

	public override void EntityRemoved(Scene scene)
	{
		MakeLightsDirty();
		base.EntityRemoved(scene);
	}

	private void MakeLightsDirty()
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Unknown result type (might be due to invalid IL or missing references)
		Rectangle bounds = Bounds;
		Rectangle val = default(Rectangle);
		foreach (VertexLight component in base.Entity.Scene.Tracker.GetComponents<VertexLight>())
		{
			if (!component.Dirty)
			{
				val = new Rectangle((int)(component.Center.X - component.EndRadius), (int)(component.Center.Y - component.EndRadius), (int)component.EndRadius * 2, (int)component.EndRadius * 2);
				if (bounds.Intersects(val) || lastSize.Intersects(val))
				{
					component.Dirty = true;
				}
			}
		}
	}
}
