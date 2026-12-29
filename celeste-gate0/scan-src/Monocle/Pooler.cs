using System;
using System.Collections.Generic;
using System.Reflection;

namespace Monocle;

public class Pooler
{
	internal Dictionary<Type, Queue<Entity>> Pools { get; private set; }

	public Pooler()
	{
		Pools = new Dictionary<Type, Queue<Entity>>();
	}

	public T Create<T>() where T : Entity, new()
	{
		if (!Pools.ContainsKey(typeof(T)))
		{
			return new T();
		}
		Queue<Entity> queue = Pools[typeof(T)];
		if (queue.Count == 0)
		{
			return new T();
		}
		return queue.Dequeue() as T;
	}

	internal void EntityRemoved(Entity entity)
	{
		Type type = entity.GetType();
		if (Pools.ContainsKey(type))
		{
			Pools[type].Enqueue(entity);
		}
	}

	// Port (PSP) RAM: drop all pooled (removed) entities on scene transitions. They keep their
	// fields (MTextures, lists, references to the old Level/Player) alive while sitting in the pool.
	public void Clear()
	{
		if (Pools != null)
		{
			foreach (KeyValuePair<Type, Queue<Entity>> pool in Pools)
			{
				pool.Value.Clear();
			}
		}
	}

	public void Log()
	{
		if (Pools.Count == 0)
		{
			Engine.Commands.Log("No Entity types are marked as Pooled!");
		}
		foreach (KeyValuePair<Type, Queue<Entity>> pool in Pools)
		{
			string obj = pool.Key.Name + " : " + pool.Value.Count;
			Engine.Commands.Log(obj);
		}
	}
}
