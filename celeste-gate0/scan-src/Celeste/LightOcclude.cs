using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class LightOcclude : Component
{
	public float Alpha = 1f;

	private Rectangle? bounds;

	public Rectangle RenderBounds;

	private Rectangle lastSize;

	private bool lastVisible;

	private float lastAlpha;

	public int Left
	{
		get
		{
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			if (bounds.HasValue)
			{
				int num = (int)base.Entity.X;
				Rectangle value = bounds.Value;
				return num + value.Left;
			}
			return (int)base.Entity.Collider.AbsoluteLeft;
		}
	}

	public int Width
	{
		get
		{
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			if (bounds.HasValue)
			{
				return bounds.Value.Width;
			}
			return (int)base.Entity.Collider.Width;
		}
	}

	public int Top
	{
		get
		{
			//IL_001f: Unknown result type (might be due to invalid IL or missing references)
			//IL_0024: Unknown result type (might be due to invalid IL or missing references)
			if (bounds.HasValue)
			{
				int num = (int)base.Entity.Y;
				Rectangle value = bounds.Value;
				return num + value.Top;
			}
			return (int)base.Entity.Collider.AbsoluteTop;
		}
	}

	public int Height
	{
		get
		{
			//IL_0013: Unknown result type (might be due to invalid IL or missing references)
			if (bounds.HasValue)
			{
				return bounds.Value.Height;
			}
			return (int)base.Entity.Collider.Height;
		}
	}

	public int Right => Left + Width;

	public int Bottom => Top + Height;

	public LightOcclude(float alpha = 1f)
		: base(active: true, visible: true)
	{
		Alpha = alpha;
	}

	public LightOcclude(Rectangle bounds, float alpha = 1f)
		: this(alpha)
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		this.bounds = bounds;
	}

	public override void Update()
	{
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		bool flag = Visible && base.Entity.Visible;
		Rectangle val = default(Rectangle);
		val = new Rectangle(Left, Top, Width, Height);
		if (lastSize != val || lastVisible != flag || lastAlpha != Alpha)
		{
			MakeLightsDirty();
			lastVisible = flag;
			lastSize = val;
			lastAlpha = Alpha;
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
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0092: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a0: Unknown result type (might be due to invalid IL or missing references)
		Rectangle val = default(Rectangle);
		val = new Rectangle(Left, Top, Width, Height);
		Rectangle val2 = default(Rectangle);
		foreach (VertexLight component in base.Entity.Scene.Tracker.GetComponents<VertexLight>())
		{
			if (!component.Dirty)
			{
				val2 = new Rectangle((int)(component.Center.X - component.EndRadius), (int)(component.Center.Y - component.EndRadius), (int)component.EndRadius * 2, (int)component.EndRadius * 2);
				if (val.Intersects(val2) || lastSize.Intersects(val2))
				{
					component.Dirty = true;
				}
			}
		}
	}
}
