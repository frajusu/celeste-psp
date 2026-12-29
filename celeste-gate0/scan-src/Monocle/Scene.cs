using System;
using System.Collections;
using System.Collections.Generic;
using Microsoft.Xna.Framework;

namespace Monocle;

public class Scene : IEnumerable<Entity>, IEnumerable
{
	public bool Paused;

	public float TimeActive;

	public float RawTimeActive;

	private Dictionary<int, double> actualDepthLookup;

	public bool Focused { get; private set; }

	public EntityList Entities { get; private set; }

	public TagLists TagLists { get; private set; }

	public RendererList RendererList { get; private set; }

	public Entity HelperEntity { get; private set; }

	public Tracker Tracker { get; private set; }

	public List<Entity> this[BitTag tag] => TagLists[tag.ID];

	public event Action OnEndOfFrame;

	public Scene()
	{
		Tracker = new Tracker();
		Entities = new EntityList(this);
		TagLists = new TagLists();
		RendererList = new RendererList(this);
		actualDepthLookup = new Dictionary<int, double>();
		HelperEntity = new Entity();
		Entities.Add(HelperEntity);
	}

	public virtual void Begin()
	{
		Focused = true;
		foreach (Entity entity in Entities)
		{
			entity.SceneBegin(this);
		}
	}

	public virtual void End()
	{
		Focused = false;
		foreach (Entity entity in Entities)
		{
			entity.SceneEnd(this);
		}
	}

	public virtual void BeforeUpdate()
	{
		if (!Paused)
		{
			TimeActive += Engine.DeltaTime;
		}
		RawTimeActive += Engine.RawDeltaTime;
		Entities.UpdateLists();
		TagLists.UpdateLists();
		RendererList.UpdateLists();
	}

	public virtual void Update()
	{
		if (!Paused)
		{
			long __t0 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
			Entities.Update();
			long __t1 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
			Engine.Prof("UpdEnt", __t1 - __t0);
			RendererList.Update();
			long __t2 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
			Engine.Prof("UpdRnd", __t2 - __t1);
			if (Engine.PspLog && __t2 - __t0 >= 8000)
			{
				Console.WriteLine("SCN UPD us=" + (__t2 - __t0) + " ent=" + (__t1 - __t0) + " rl=" + (__t2 - __t1) + " sc=" + GetType().Name);
			}
		}
	}

	public virtual void AfterUpdate()
	{
		if (this.OnEndOfFrame != null)
		{
			this.OnEndOfFrame();
			this.OnEndOfFrame = null;
		}
	}

	public virtual void BeforeRender()
	{
		RendererList.BeforeRender();
	}

	public virtual void Render()
	{
		long __t0 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		RendererList.Render();
		long __t1 = Engine.PspLog ? System.Diagnostics.Stopwatch.GetTimestamp() : 0L;
		if (Engine.PspLog && __t1 - __t0 >= 8000)
		{
			Console.WriteLine("SCN RND us=" + (__t1 - __t0) + " sc=" + GetType().Name);
		}
	}

	public virtual void AfterRender()
	{
		RendererList.AfterRender();
	}

	public virtual void HandleGraphicsReset()
	{
		Entities.HandleGraphicsReset();
	}

	public virtual void HandleGraphicsCreate()
	{
		Entities.HandleGraphicsCreate();
	}

	public virtual void GainFocus()
	{
	}

	public virtual void LoseFocus()
	{
	}

	public bool OnInterval(float interval)
	{
		return (int)((TimeActive - Engine.DeltaTime) / interval) < (int)(TimeActive / interval);
	}

	public bool OnInterval(float interval, float offset)
	{
		return Math.Floor((TimeActive - offset - Engine.DeltaTime) / interval) < Math.Floor((TimeActive - offset) / interval);
	}

	public bool BetweenInterval(float interval)
	{
		return Calc.BetweenInterval(TimeActive, interval);
	}

	public bool OnRawInterval(float interval)
	{
		return (int)((RawTimeActive - Engine.RawDeltaTime) / interval) < (int)(RawTimeActive / interval);
	}

	public bool OnRawInterval(float interval, float offset)
	{
		return Math.Floor((RawTimeActive - offset - Engine.RawDeltaTime) / interval) < Math.Floor((RawTimeActive - offset) / interval);
	}

	public bool BetweenRawInterval(float interval)
	{
		return Calc.BetweenInterval(RawTimeActive, interval);
	}

	public bool CollideCheck(Vector2 point, int tag)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = TagLists[tag];
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollidePoint(point))
			{
				return true;
			}
		}
		return false;
	}

	public bool CollideCheck(Vector2 from, Vector2 to, int tag)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = TagLists[tag];
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideLine(from, to))
			{
				return true;
			}
		}
		return false;
	}

	public bool CollideCheck(Rectangle rect, int tag)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = TagLists[tag];
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideRect(rect))
			{
				return true;
			}
		}
		return false;
	}

	public bool CollideCheck(Rectangle rect, Entity entity)
	{
		//IL_0009: Unknown result type (might be due to invalid IL or missing references)
		if (entity.Collidable)
		{
			return entity.CollideRect(rect);
		}
		return false;
	}

	public Entity CollideFirst(Vector2 point, int tag)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = TagLists[tag];
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollidePoint(point))
			{
				return list[i];
			}
		}
		return null;
	}

	public Entity CollideFirst(Vector2 from, Vector2 to, int tag)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = TagLists[tag];
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideLine(from, to))
			{
				return list[i];
			}
		}
		return null;
	}

	public Entity CollideFirst(Rectangle rect, int tag)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = TagLists[tag];
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideRect(rect))
			{
				return list[i];
			}
		}
		return null;
	}

	public void CollideInto(Vector2 point, int tag, List<Entity> hits)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = TagLists[tag];
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollidePoint(point))
			{
				hits.Add(list[i]);
			}
		}
	}

	public void CollideInto(Vector2 from, Vector2 to, int tag, List<Entity> hits)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = TagLists[tag];
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideLine(from, to))
			{
				hits.Add(list[i]);
			}
		}
	}

	public void CollideInto(Rectangle rect, int tag, List<Entity> hits)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = TagLists[tag];
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideRect(rect))
			{
				list.Add(list[i]);
			}
		}
	}

	public List<Entity> CollideAll(Vector2 point, int tag)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = new List<Entity>();
		CollideInto(point, tag, list);
		return list;
	}

	public List<Entity> CollideAll(Vector2 from, Vector2 to, int tag)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = new List<Entity>();
		CollideInto(from, to, tag, list);
		return list;
	}

	public List<Entity> CollideAll(Rectangle rect, int tag)
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = new List<Entity>();
		CollideInto(rect, tag, list);
		return list;
	}

	public void CollideDo(Vector2 point, int tag, Action<Entity> action)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = TagLists[tag];
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollidePoint(point))
			{
				action(list[i]);
			}
		}
	}

	public void CollideDo(Vector2 from, Vector2 to, int tag, Action<Entity> action)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = TagLists[tag];
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideLine(from, to))
			{
				action(list[i]);
			}
		}
	}

	public void CollideDo(Rectangle rect, int tag, Action<Entity> action)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = TagLists[tag];
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideRect(rect))
			{
				action(list[i]);
			}
		}
	}

	public Vector2 LineWalkCheck(Vector2 from, Vector2 to, int tag, float precision)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0043: Unknown result type (might be due to invalid IL or missing references)
		//IL_0063: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0051: Unknown result type (might be due to invalid IL or missing references)
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = to - from;
		val.Normalize();
		val *= precision;
		Vector2 val2 = from - to;
		int num = (int)Math.Floor(val2.Length() / precision);
		Vector2 result = from;
		Vector2 val3 = from + val;
		for (int i = 0; i <= num; i++)
		{
			if (CollideCheck(val3, tag))
			{
				return result;
			}
			result = val3;
			val3 += val;
		}
		return to;
	}

	public bool CollideCheck<T>(Vector2 point) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollidePoint(point))
			{
				return true;
			}
		}
		return false;
	}

	public bool CollideCheck<T>(Vector2 from, Vector2 to) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideLine(from, to))
			{
				return true;
			}
		}
		return false;
	}

	public bool CollideCheck<T>(Rectangle rect) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideRect(rect))
			{
				return true;
			}
		}
		return false;
	}

	public T CollideFirst<T>(Vector2 point) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollidePoint(point))
			{
				return list[i] as T;
			}
		}
		return null;
	}

	public T CollideFirst<T>(Vector2 from, Vector2 to) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideLine(from, to))
			{
				return list[i] as T;
			}
		}
		return null;
	}

	public T CollideFirst<T>(Rectangle rect) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideRect(rect))
			{
				return list[i] as T;
			}
		}
		return null;
	}

	public void CollideInto<T>(Vector2 point, List<Entity> hits) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollidePoint(point))
			{
				hits.Add(list[i]);
			}
		}
	}

	public void CollideInto<T>(Vector2 from, Vector2 to, List<Entity> hits) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideLine(from, to))
			{
				hits.Add(list[i]);
			}
		}
	}

	public void CollideInto<T>(Rectangle rect, List<Entity> hits) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideRect(rect))
			{
				list.Add(list[i]);
			}
		}
	}

	public void CollideInto<T>(Vector2 point, List<T> hits) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollidePoint(point))
			{
				hits.Add(list[i] as T);
			}
		}
	}

	public void CollideInto<T>(Vector2 from, Vector2 to, List<T> hits) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideLine(from, to))
			{
				hits.Add(list[i] as T);
			}
		}
	}

	public void CollideInto<T>(Rectangle rect, List<T> hits) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideRect(rect))
			{
				hits.Add(list[i] as T);
			}
		}
	}

	public List<T> CollideAll<T>(Vector2 point) where T : Entity
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		List<T> list = new List<T>();
		CollideInto(point, list);
		return list;
	}

	public List<T> CollideAll<T>(Vector2 from, Vector2 to) where T : Entity
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		List<T> list = new List<T>();
		CollideInto(from, to, list);
		return list;
	}

	public List<T> CollideAll<T>(Rectangle rect) where T : Entity
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		List<T> list = new List<T>();
		CollideInto(rect, list);
		return list;
	}

	public void CollideDo<T>(Vector2 point, Action<T> action) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollidePoint(point))
			{
				action(list[i] as T);
			}
		}
	}

	public void CollideDo<T>(Vector2 from, Vector2 to, Action<T> action) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideLine(from, to))
			{
				action(list[i] as T);
			}
		}
	}

	public void CollideDo<T>(Rectangle rect, Action<T> action) where T : Entity
	{
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		List<Entity> list = Tracker.GetEntityList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Collidable && list[i].CollideRect(rect))
			{
				action(list[i] as T);
			}
		}
	}

	public Vector2 LineWalkCheck<T>(Vector2 from, Vector2 to, float precision) where T : Entity
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = to - from;
		val.Normalize();
		val *= precision;
		Vector2 val2 = from - to;
		int num = (int)Math.Floor(val2.Length() / precision);
		Vector2 result = from;
		Vector2 val3 = from + val;
		for (int i = 0; i <= num; i++)
		{
			if (CollideCheck<T>(val3))
			{
				return result;
			}
			result = val3;
			val3 += val;
		}
		return to;
	}

	public bool CollideCheckByComponent<T>(Vector2 point) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollidePoint(point))
			{
				return true;
			}
		}
		return false;
	}

	public bool CollideCheckByComponent<T>(Vector2 from, Vector2 to) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollideLine(from, to))
			{
				return true;
			}
		}
		return false;
	}

	public bool CollideCheckByComponent<T>(Rectangle rect) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollideRect(rect))
			{
				return true;
			}
		}
		return false;
	}

	public T CollideFirstByComponent<T>(Vector2 point) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollidePoint(point))
			{
				return list[i] as T;
			}
		}
		return null;
	}

	public T CollideFirstByComponent<T>(Vector2 from, Vector2 to) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollideLine(from, to))
			{
				return list[i] as T;
			}
		}
		return null;
	}

	public T CollideFirstByComponent<T>(Rectangle rect) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollideRect(rect))
			{
				return list[i] as T;
			}
		}
		return null;
	}

	public void CollideIntoByComponent<T>(Vector2 point, List<Component> hits) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollidePoint(point))
			{
				hits.Add(list[i]);
			}
		}
	}

	public void CollideIntoByComponent<T>(Vector2 from, Vector2 to, List<Component> hits) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollideLine(from, to))
			{
				hits.Add(list[i]);
			}
		}
	}

	public void CollideIntoByComponent<T>(Rectangle rect, List<Component> hits) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollideRect(rect))
			{
				list.Add(list[i]);
			}
		}
	}

	public void CollideIntoByComponent<T>(Vector2 point, List<T> hits) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollidePoint(point))
			{
				hits.Add(list[i] as T);
			}
		}
	}

	public void CollideIntoByComponent<T>(Vector2 from, Vector2 to, List<T> hits) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollideLine(from, to))
			{
				hits.Add(list[i] as T);
			}
		}
	}

	public void CollideIntoByComponent<T>(Rectangle rect, List<T> hits) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollideRect(rect))
			{
				list.Add(list[i] as T);
			}
		}
	}

	public List<T> CollideAllByComponent<T>(Vector2 point) where T : Component
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		List<T> list = new List<T>();
		CollideIntoByComponent(point, list);
		return list;
	}

	public List<T> CollideAllByComponent<T>(Vector2 from, Vector2 to) where T : Component
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		List<T> list = new List<T>();
		CollideIntoByComponent(from, to, list);
		return list;
	}

	public List<T> CollideAllByComponent<T>(Rectangle rect) where T : Component
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		List<T> list = new List<T>();
		CollideIntoByComponent(rect, list);
		return list;
	}

	public void CollideDoByComponent<T>(Vector2 point, Action<T> action) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollidePoint(point))
			{
				action(list[i] as T);
			}
		}
	}

	public void CollideDoByComponent<T>(Vector2 from, Vector2 to, Action<T> action) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		//IL_003f: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollideLine(from, to))
			{
				action(list[i] as T);
			}
		}
	}

	public void CollideDoByComponent<T>(Rectangle rect, Action<T> action) where T : Component
	{
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		List<Component> list = Tracker.GetComponentList(typeof(T));
		for (int i = 0; i < list.Count; i++)
		{
			if (list[i].Entity.Collidable && list[i].Entity.CollideRect(rect))
			{
				action(list[i] as T);
			}
		}
	}

	public Vector2 LineWalkCheckByComponent<T>(Vector2 from, Vector2 to, float precision) where T : Component
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0011: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_0018: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		//IL_001e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0032: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0041: Unknown result type (might be due to invalid IL or missing references)
		//IL_0060: Unknown result type (might be due to invalid IL or missing references)
		//IL_004b: Unknown result type (might be due to invalid IL or missing references)
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_004d: Unknown result type (might be due to invalid IL or missing references)
		//IL_004e: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0054: Unknown result type (might be due to invalid IL or missing references)
		//IL_0049: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = to - from;
		val.Normalize();
		val *= precision;
		Vector2 val2 = from - to;
		int num = (int)Math.Floor(val2.Length() / precision);
		Vector2 result = from;
		Vector2 val3 = from + val;
		for (int i = 0; i <= num; i++)
		{
			if (CollideCheckByComponent<T>(val3))
			{
				return result;
			}
			result = val3;
			val3 += val;
		}
		return to;
	}

	internal void SetActualDepth(Entity entity)
	{
		double value = 0.0;
		if (actualDepthLookup.TryGetValue(entity.depth, out value))
		{
			actualDepthLookup[entity.depth] += 9.999999974752427E-07;
		}
		else
		{
			actualDepthLookup.Add(entity.depth, 9.999999974752427E-07);
		}
		entity.actualDepth = (double)entity.depth - value;
		Entities.MarkUnsorted();
		for (int i = 0; i < BitTag.TotalTags; i++)
		{
			if (entity.TagCheck(1 << i))
			{
				TagLists.MarkUnsorted(i);
			}
		}
	}

	public T CreateAndAdd<T>() where T : Entity, new()
	{
		T val = Engine.Pooler.Create<T>();
		Add(val);
		return val;
	}

	public void Add(Entity entity)
	{
		Entities.Add(entity);
	}

	public void Remove(Entity entity)
	{
		Entities.Remove(entity);
	}

	public void Add(IEnumerable<Entity> entities)
	{
		Entities.Add(entities);
	}

	public void Remove(IEnumerable<Entity> entities)
	{
		Entities.Remove(entities);
	}

	public void Add(params Entity[] entities)
	{
		Entities.Add(entities);
	}

	public void Remove(params Entity[] entities)
	{
		Entities.Remove(entities);
	}

	public IEnumerator<Entity> GetEnumerator()
	{
		return Entities.GetEnumerator();
	}

	IEnumerator IEnumerable.GetEnumerator()
	{
		return GetEnumerator();
	}

	public List<Entity> GetEntitiesByTagMask(int mask)
	{
		List<Entity> list = new List<Entity>();
		foreach (Entity entity in Entities)
		{
			if ((entity.Tag & mask) != 0)
			{
				list.Add(entity);
			}
		}
		return list;
	}

	public List<Entity> GetEntitiesExcludingTagMask(int mask)
	{
		List<Entity> list = new List<Entity>();
		foreach (Entity entity in Entities)
		{
			if ((entity.Tag & mask) == 0)
			{
				list.Add(entity);
			}
		}
		return list;
	}

	public void Add(Renderer renderer)
	{
		RendererList.Add(renderer);
	}

	public void Remove(Renderer renderer)
	{
		RendererList.Remove(renderer);
	}
}
