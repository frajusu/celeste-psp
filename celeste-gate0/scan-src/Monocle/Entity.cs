using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;

namespace Monocle;

public class Entity : IEnumerable<Component>, IEnumerable
{
	public bool Active = true;

	public bool Visible = true;

	public bool Collidable = true;

	public Vector2 Position;

	private int tag;

	private Collider collider;

	internal int depth;

	internal double actualDepth;

	// Port (PSP): cached labels for the per-entity profiling keys (Engine.Prof).
	internal string ProfKeyUpdate;

	internal string ProfKeyRender;

	internal string ProfKeyHud;

	public Scene Scene { get; private set; }

	public ComponentList Components { get; private set; }

	public int Depth
	{
		get
		{
			return depth;
		}
		set
		{
			if (depth != value)
			{
				depth = value;
				if (Scene != null)
				{
					Scene.SetActualDepth(this);
				}
			}
		}
	}

	public float X
	{
		get
		{
			return Position.X;
		}
		set
		{
			Position.X = value;
		}
	}

	public float Y
	{
		get
		{
			return Position.Y;
		}
		set
		{
			Position.Y = value;
		}
	}

	public Collider Collider
	{
		get
		{
			return collider;
		}
		set
		{
			if (value != collider)
			{
				if (collider != null)
				{
					collider.Removed();
				}
				collider = value;
				if (collider != null)
				{
					collider.Added(this);
				}
			}
		}
	}

	public float Width
	{
		get
		{
			if (Collider == null)
			{
				return 0f;
			}
			return Collider.Width;
		}
	}

	public float Height
	{
		get
		{
			if (Collider == null)
			{
				return 0f;
			}
			return Collider.Height;
		}
	}

	public float Left
	{
		get
		{
			if (Collider == null)
			{
				return X;
			}
			return Position.X + Collider.Left;
		}
		set
		{
			if (Collider == null)
			{
				Position.X = value;
			}
			else
			{
				Position.X = value - Collider.Left;
			}
		}
	}

	public float Right
	{
		get
		{
			if (Collider == null)
			{
				return Position.X;
			}
			return Position.X + Collider.Right;
		}
		set
		{
			if (Collider == null)
			{
				Position.X = value;
			}
			else
			{
				Position.X = value - Collider.Right;
			}
		}
	}

	public float Top
	{
		get
		{
			if (Collider == null)
			{
				return Position.Y;
			}
			return Position.Y + Collider.Top;
		}
		set
		{
			if (Collider == null)
			{
				Position.Y = value;
			}
			else
			{
				Position.Y = value - Collider.Top;
			}
		}
	}

	public float Bottom
	{
		get
		{
			if (Collider == null)
			{
				return Position.Y;
			}
			return Position.Y + Collider.Bottom;
		}
		set
		{
			if (Collider == null)
			{
				Position.Y = value;
			}
			else
			{
				Position.Y = value - Collider.Bottom;
			}
		}
	}

	public float CenterX
	{
		get
		{
			if (Collider == null)
			{
				return Position.X;
			}
			return Position.X + Collider.CenterX;
		}
		set
		{
			if (Collider == null)
			{
				Position.X = value;
			}
			else
			{
				Position.X = value - Collider.CenterX;
			}
		}
	}

	public float CenterY
	{
		get
		{
			if (Collider == null)
			{
				return Position.Y;
			}
			return Position.Y + Collider.CenterY;
		}
		set
		{
			if (Collider == null)
			{
				Position.Y = value;
			}
			else
			{
				Position.Y = value - Collider.CenterY;
			}
		}
	}

	public Vector2 TopLeft
	{
		get
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			return new Vector2(Left, Top);
		}
		set
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			Left = value.X;
			Top = value.Y;
		}
	}

	public Vector2 TopRight
	{
		get
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			return new Vector2(Right, Top);
		}
		set
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			Right = value.X;
			Top = value.Y;
		}
	}

	public Vector2 BottomLeft
	{
		get
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			return new Vector2(Left, Bottom);
		}
		set
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			Left = value.X;
			Bottom = value.Y;
		}
	}

	public Vector2 BottomRight
	{
		get
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			return new Vector2(Right, Bottom);
		}
		set
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			Right = value.X;
			Bottom = value.Y;
		}
	}

	public Vector2 Center
	{
		get
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			return new Vector2(CenterX, CenterY);
		}
		set
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			CenterX = value.X;
			CenterY = value.Y;
		}
	}

	public Vector2 CenterLeft
	{
		get
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			return new Vector2(Left, CenterY);
		}
		set
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			Left = value.X;
			CenterY = value.Y;
		}
	}

	public Vector2 CenterRight
	{
		get
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			return new Vector2(Right, CenterY);
		}
		set
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			Right = value.X;
			CenterY = value.Y;
		}
	}

	public Vector2 TopCenter
	{
		get
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			return new Vector2(CenterX, Top);
		}
		set
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			CenterX = value.X;
			Top = value.Y;
		}
	}

	public Vector2 BottomCenter
	{
		get
		{
			//IL_000c: Unknown result type (might be due to invalid IL or missing references)
			return new Vector2(CenterX, Bottom);
		}
		set
		{
			//IL_0001: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			CenterX = value.X;
			Bottom = value.Y;
		}
	}

	public int Tag
	{
		get
		{
			return tag;
		}
		set
		{
			if (tag == value)
			{
				return;
			}
			if (Scene != null)
			{
				for (int i = 0; i < BitTag.TotalTags; i++)
				{
					int num = 1 << i;
					bool flag = (value & num) != 0;
					if ((Tag & num) != 0 != flag)
					{
						if (flag)
						{
							Scene.TagLists[i].Add(this);
						}
						else
						{
							Scene.TagLists[i].Remove(this);
						}
					}
				}
			}
			tag = value;
		}
	}

	public Entity(Vector2 position)
	{
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		Position = position;
		Components = new ComponentList(this);
	}

	public Entity()
		: this(Vector2.Zero)
	{
	}//IL_0001: Unknown result type (might be due to invalid IL or missing references)


	public virtual void SceneBegin(Scene scene)
	{
	}

	public virtual void SceneEnd(Scene scene)
	{
		if (Components == null)
		{
			return;
		}
		foreach (Component component in Components)
		{
			component.SceneEnd(scene);
		}
	}

	public virtual void Awake(Scene scene)
	{
		if (Components == null)
		{
			return;
		}
		foreach (Component component in Components)
		{
			component.EntityAwake();
		}
	}

	public virtual void Added(Scene scene)
	{
		Scene = scene;
		if (Components != null)
		{
			foreach (Component component in Components)
			{
				component.EntityAdded(scene);
			}
		}
		Scene.SetActualDepth(this);
	}

	public virtual void Removed(Scene scene)
	{
		if (Components != null)
		{
			foreach (Component component in Components)
			{
				component.EntityRemoved(scene);
			}
		}
		Scene = null;
	}

	public virtual void Update()
	{
		// Port (PSP): ComponentList.Update already returns early when empty; the extra check
		// avoids the virtual call for the many entities without components.
		ComponentList c = Components;
		if (c.Count != 0 || c.PendingAdds)
		{
			c.Update();
		}
	}

	public virtual void Render()
	{
		ComponentList c = Components;
		if (c.Count != 0)
		{
			c.Render();
		}
	}

	public virtual void DebugRender(Camera camera)
	{
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		if (Collider != null)
		{
			Collider.Render(camera, Collidable ? Color.Red : Color.DarkRed);
		}
		Components.DebugRender(camera);
	}

	public virtual void HandleGraphicsReset()
	{
		Components.HandleGraphicsReset();
	}

	public virtual void HandleGraphicsCreate()
	{
		Components.HandleGraphicsCreate();
	}

	public void RemoveSelf()
	{
		if (Scene != null)
		{
			Scene.Entities.Remove(this);
		}
	}

	public bool TagFullCheck(int tag)
	{
		return (this.tag & tag) == tag;
	}

	public bool TagCheck(int tag)
	{
		return (this.tag & tag) != 0;
	}

	public void AddTag(int tag)
	{
		Tag |= tag;
	}

	public void RemoveTag(int tag)
	{
		Tag &= ~tag;
	}

	public bool CollideCheck(Entity other)
	{
		return Collide.Check(this, other);
	}

	public bool CollideCheck(Entity other, Vector2 at)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		return Collide.Check(this, other, at);
	}

	public bool CollideCheck(BitTag tag)
	{
		return Collide.Check(this, Scene[tag]);
	}

	public bool CollideCheck(BitTag tag, Vector2 at)
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		return Collide.Check(this, Scene[tag], at);
	}

	public bool CollideCheck<T>() where T : Entity
	{
		return Collide.Check(this, Scene.Tracker.GetEntityList(typeof(T)));
	}

	public bool CollideCheck<T>(Vector2 at) where T : Entity
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		return Collide.Check(this, Scene.Tracker.GetEntityList(typeof(T)), at);
	}

	public bool CollideCheck<T, Exclude>() where T : Entity where Exclude : Entity
	{
		List<Entity> list = Scene.Tracker.GetEntityList(typeof(Exclude));
		foreach (Entity item in Scene.Tracker.GetEntityList(typeof(T)))
		{
			if (!list.Contains(item) && Collide.Check(this, item))
			{
				return true;
			}
		}
		return false;
	}

	public bool CollideCheck<T, Exclude>(Vector2 at) where T : Entity where Exclude : Entity
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position = at;
		bool result = CollideCheck<T, Exclude>();
		Position = position;
		return result;
	}

	public bool CollideCheck<T, Exclude1, Exclude2>() where T : Entity where Exclude1 : Entity where Exclude2 : Entity
	{
		List<Entity> list = Scene.Tracker.GetEntityList(typeof(Exclude1));
		List<Entity> list2 = Scene.Tracker.GetEntityList(typeof(Exclude2));
		foreach (Entity item in Scene.Tracker.GetEntityList(typeof(T)))
		{
			if (!list.Contains(item) && !list2.Contains(item) && Collide.Check(this, item))
			{
				return true;
			}
		}
		return false;
	}

	public bool CollideCheck<T, Exclude1, Exclude2>(Vector2 at) where T : Entity where Exclude1 : Entity where Exclude2 : Entity
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position = at;
		bool result = CollideCheck<T, Exclude1, Exclude2>();
		Position = position;
		return result;
	}

	public bool CollideCheckByComponent<T>() where T : Component
	{
		foreach (Component item in Scene.Tracker.GetComponentList(typeof(T)))
		{
			if (Collide.Check(this, item.Entity))
			{
				return true;
			}
		}
		return false;
	}

	public bool CollideCheckByComponent<T>(Vector2 at) where T : Component
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position = at;
		bool result = CollideCheckByComponent<T>();
		Position = position;
		return result;
	}

	public bool CollideCheckOutside(Entity other, Vector2 at)
	{
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		if (!Collide.Check(this, other))
		{
			return Collide.Check(this, other, at);
		}
		return false;
	}

	public bool CollideCheckOutside(BitTag tag, Vector2 at)
	{
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		foreach (Entity item in Scene[tag])
		{
			if (!Collide.Check(this, item) && Collide.Check(this, item, at))
			{
				return true;
			}
		}
		return false;
	}

	public bool CollideCheckOutside<T>(Vector2 at) where T : Entity
	{
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		foreach (Entity item in Scene.Tracker.GetEntityList(typeof(T)))
		{
			if (!Collide.Check(this, item) && Collide.Check(this, item, at))
			{
				return true;
			}
		}
		return false;
	}

	public bool CollideCheckOutsideByComponent<T>(Vector2 at) where T : Component
	{
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		foreach (Component item in Scene.Tracker.GetComponentList(typeof(T)))
		{
			if (!Collide.Check(this, item.Entity) && Collide.Check(this, item.Entity, at))
			{
				return true;
			}
		}
		return false;
	}

	public Entity CollideFirst(BitTag tag)
	{
		return Collide.First(this, Scene[tag]);
	}

	public Entity CollideFirst(BitTag tag, Vector2 at)
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		return Collide.First(this, Scene[tag], at);
	}

	public T CollideFirst<T>() where T : Entity
	{
		return Collide.First(this, Scene.Tracker.GetEntityList(typeof(T))) as T;
	}

	public T CollideFirst<T>(Vector2 at) where T : Entity
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		return Collide.First(this, Scene.Tracker.GetEntityList(typeof(T)), at) as T;
	}

	public T CollideFirstByComponent<T>() where T : Component
	{
		foreach (Component item in Scene.Tracker.GetComponentList(typeof(T)))
		{
			if (Collide.Check(this, item.Entity))
			{
				return item as T;
			}
		}
		return null;
	}

	public T CollideFirstByComponent<T>(Vector2 at) where T : Component
	{
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		foreach (Component item in Scene.Tracker.GetComponentList(typeof(T)))
		{
			if (Collide.Check(this, item.Entity, at))
			{
				return item as T;
			}
		}
		return null;
	}

	public Entity CollideFirstOutside(BitTag tag, Vector2 at)
	{
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		foreach (Entity item in Scene[tag])
		{
			if (!Collide.Check(this, item) && Collide.Check(this, item, at))
			{
				return item;
			}
		}
		return null;
	}

	public T CollideFirstOutside<T>(Vector2 at) where T : Entity
	{
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		foreach (Entity item in Scene.Tracker.GetEntityList(typeof(T)))
		{
			if (!Collide.Check(this, item) && Collide.Check(this, item, at))
			{
				return item as T;
			}
		}
		return null;
	}

	public T CollideFirstOutsideByComponent<T>(Vector2 at) where T : Component
	{
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		foreach (Component item in Scene.Tracker.GetComponentList(typeof(T)))
		{
			if (!Collide.Check(this, item.Entity) && Collide.Check(this, item.Entity, at))
			{
				return item as T;
			}
		}
		return null;
	}

	public List<Entity> CollideAll(BitTag tag)
	{
		return Collide.All(this, Scene[tag]);
	}

	public List<Entity> CollideAll(BitTag tag, Vector2 at)
	{
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		return Collide.All(this, Scene[tag], at);
	}

	public List<Entity> CollideAll<T>() where T : Entity
	{
		return Collide.All(this, Scene.Tracker.GetEntityList(typeof(T)));
	}

	public List<Entity> CollideAll<T>(Vector2 at) where T : Entity
	{
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		return Collide.All(this, Scene.Tracker.GetEntityList(typeof(T)), at);
	}

	public List<Entity> CollideAll<T>(Vector2 at, List<Entity> into) where T : Entity
	{
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		into.Clear();
		return Collide.All(this, Scene.Tracker.GetEntityList(typeof(T)), into, at);
	}

	public List<T> CollideAllByComponent<T>() where T : Component
	{
		List<T> list = new List<T>();
		foreach (Component item in Scene.Tracker.GetComponentList(typeof(T)))
		{
			if (Collide.Check(this, item.Entity))
			{
				list.Add(item as T);
			}
		}
		return list;
	}

	public List<T> CollideAllByComponent<T>(Vector2 at) where T : Component
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Position;
		Position = at;
		List<T> result = CollideAllByComponent<T>();
		Position = position;
		return result;
	}

	public bool CollideDo(BitTag tag, Action<Entity> action)
	{
		bool result = false;
		foreach (Entity item in Scene[tag])
		{
			if (CollideCheck(item))
			{
				action(item);
				result = true;
			}
		}
		return result;
	}

	public bool CollideDo(BitTag tag, Action<Entity> action, Vector2 at)
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		bool result = false;
		Vector2 position = Position;
		Position = at;
		foreach (Entity item in Scene[tag])
		{
			if (CollideCheck(item))
			{
				action(item);
				result = true;
			}
		}
		Position = position;
		return result;
	}

	public bool CollideDo<T>(Action<T> action) where T : Entity
	{
		bool result = false;
		foreach (Entity item in Scene.Tracker.GetEntityList(typeof(T)))
		{
			if (CollideCheck(item))
			{
				action(item as T);
				result = true;
			}
		}
		return result;
	}

	public bool CollideDo<T>(Action<T> action, Vector2 at) where T : Entity
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0075: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		bool result = false;
		Vector2 position = Position;
		Position = at;
		foreach (Entity item in Scene.Tracker.GetEntityList(typeof(T)))
		{
			if (CollideCheck(item))
			{
				action(item as T);
				result = true;
			}
		}
		Position = position;
		return result;
	}

	public bool CollideDoByComponent<T>(Action<T> action) where T : Component
	{
		bool result = false;
		foreach (Component item in Scene.Tracker.GetComponentList(typeof(T)))
		{
			if (CollideCheck(item.Entity))
			{
				action(item as T);
				result = true;
			}
		}
		return result;
	}

	public bool CollideDoByComponent<T>(Action<T> action, Vector2 at) where T : Component
	{
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_000a: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_007a: Unknown result type (might be due to invalid IL or missing references)
		//IL_007b: Unknown result type (might be due to invalid IL or missing references)
		bool result = false;
		Vector2 position = Position;
		Position = at;
		foreach (Component item in Scene.Tracker.GetComponentList(typeof(T)))
		{
			if (CollideCheck(item.Entity))
			{
				action(item as T);
				result = true;
			}
		}
		Position = position;
		return result;
	}

	public bool CollidePoint(Vector2 point)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		return Collide.CheckPoint(this, point);
	}

	public bool CollidePoint(Vector2 point, Vector2 at)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		return Collide.CheckPoint(this, point, at);
	}

	public bool CollideLine(Vector2 from, Vector2 to)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		return Collide.CheckLine(this, from, to);
	}

	public bool CollideLine(Vector2 from, Vector2 to, Vector2 at)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Unknown result type (might be due to invalid IL or missing references)
		return Collide.CheckLine(this, from, to, at);
	}

	public bool CollideRect(Rectangle rect)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		return Collide.CheckRect(this, rect);
	}

	public bool CollideRect(Rectangle rect, Vector2 at)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		return Collide.CheckRect(this, rect, at);
	}

	public void Add(Component component)
	{
		Components.Add(component);
	}

	public void Remove(Component component)
	{
		Components.Remove(component);
	}

	public void Add(params Component[] components)
	{
		Components.Add(components);
	}

	public void Remove(params Component[] components)
	{
		Components.Remove(components);
	}

	public T Get<T>() where T : Component
	{
		return Components.Get<T>();
	}

	public IEnumerator<Component> GetEnumerator()
	{
		return Components.GetEnumerator();
	}

	IEnumerator IEnumerable.GetEnumerator()
	{
		return GetEnumerator();
	}

	public Entity Closest(params Entity[] entities)
	{
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Unknown result type (might be due to invalid IL or missing references)
		Entity entity = entities[0];
		float num = Vector2.DistanceSquared(Position, entity.Position);
		for (int i = 1; i < entities.Length; i++)
		{
			float num2 = Vector2.DistanceSquared(Position, entities[i].Position);
			if (num2 < num)
			{
				entity = entities[i];
				num = num2;
			}
		}
		return entity;
	}

	public Entity Closest(BitTag tag)
	{
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Scene[tag];
		Entity entity = null;
		if (list.Count >= 1)
		{
			entity = list[0];
			float num = Vector2.DistanceSquared(Position, entity.Position);
			for (int i = 1; i < list.Count; i++)
			{
				float num2 = Vector2.DistanceSquared(Position, list[i].Position);
				if (num2 < num)
				{
					entity = list[i];
					num = num2;
				}
			}
		}
		return entity;
	}

	public T SceneAs<T>() where T : Scene
	{
		return Scene as T;
	}
}
