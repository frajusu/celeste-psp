using System;
using System.Collections;
using System.Collections.Generic;
using System.Linq;

namespace Monocle;

public class ComponentList : IEnumerable<Component>, IEnumerable
{
	public enum LockModes
	{
		Open,
		Locked,
		Error
	}

	private List<Component> components;

	private List<Component> toAdd;

	private List<Component> toRemove;

	private HashSet<Component> current;

	private HashSet<Component> adding;

	private HashSet<Component> removing;

	private LockModes lockMode;

	public Entity Entity { get; internal set; }

	internal LockModes LockMode
	{
		get
		{
			return lockMode;
		}
		set
		{
			lockMode = value;
			if (toAdd.Count > 0)
			{
				foreach (Component item in toAdd)
				{
					if (!current.Contains(item))
					{
						current.Add(item);
						components.Add(item);
						item.Added(Entity);
					}
				}
				adding.Clear();
				toAdd.Clear();
			}
			if (toRemove.Count <= 0)
			{
				return;
			}
			foreach (Component item2 in toRemove)
			{
				if (current.Contains(item2))
				{
					current.Remove(item2);
					components.Remove(item2);
					item2.Removed(Entity);
				}
			}
			removing.Clear();
			toRemove.Clear();
		}
	}

	public int Count => components.Count;
	internal bool PendingAdds => toAdd.Count != 0;

	public Component this[int index]
	{
		get
		{
			if (index < 0 || index >= components.Count)
			{
				throw new IndexOutOfRangeException();
			}
			return components[index];
		}
	}

	internal ComponentList(Entity entity)
	{
		Entity = entity;
		components = new List<Component>();
		toAdd = new List<Component>();
		toRemove = new List<Component>();
		current = new HashSet<Component>();
		adding = new HashSet<Component>();
		removing = new HashSet<Component>();
	}

	public void Add(Component component)
	{
		switch (lockMode)
		{
		case LockModes.Open:
			if (!current.Contains(component))
			{
				current.Add(component);
				components.Add(component);
				component.Added(Entity);
			}
			break;
		case LockModes.Locked:
			if (!current.Contains(component) && !adding.Contains(component))
			{
				adding.Add(component);
				toAdd.Add(component);
			}
			break;
		case LockModes.Error:
			throw new Exception("Cannot add or remove Entities at this time!");
		}
	}

	public void Remove(Component component)
	{
		switch (lockMode)
		{
		case LockModes.Open:
			if (current.Contains(component))
			{
				current.Remove(component);
				components.Remove(component);
				component.Removed(Entity);
			}
			break;
		case LockModes.Locked:
			if (current.Contains(component) && !removing.Contains(component))
			{
				removing.Add(component);
				toRemove.Add(component);
			}
			break;
		case LockModes.Error:
			throw new Exception("Cannot add or remove Entities at this time!");
		}
	}

	public void Add(IEnumerable<Component> components)
	{
		foreach (Component component in components)
		{
			Add(component);
		}
	}

	public void Remove(IEnumerable<Component> components)
	{
		foreach (Component component in components)
		{
			Remove(component);
		}
	}

	public void RemoveAll<T>() where T : Component
	{
		Remove(GetAll<T>());
	}

	public void Add(params Component[] components)
	{
		foreach (Component component in components)
		{
			Add(component);
		}
	}

	public void Remove(params Component[] components)
	{
		foreach (Component component in components)
		{
			Remove(component);
		}
	}

	public IEnumerator<Component> GetEnumerator()
	{
		return components.GetEnumerator();
	}

	IEnumerator IEnumerable.GetEnumerator()
	{
		return GetEnumerator();
	}

	public Component[] ToArray()
	{
		return Enumerable.ToArray(components);
	}

	// Port (PSP): empty lists return before touching LockMode, and indexed loops avoid the
	// try/finally enumerator IL2C generates for foreach over List<T> (hundreds of entities
	// every tick and every frame).
	internal void Update()
	{
		if (components.Count == 0 && toAdd.Count == 0)
		{
			return;
		}
		LockMode = LockModes.Locked;
		int n = components.Count;
		for (int i = 0; i < n; i++)
		{
			Component component = components[i];
			if (component.Active)
			{
				component.Update();
			}
		}
		LockMode = LockModes.Open;
	}

	internal void Render()
	{
		if (components.Count == 0)
		{
			return;
		}
		LockMode = LockModes.Error;
		int n = components.Count;
		for (int i = 0; i < n; i++)
		{
			Component component = components[i];
			if (component.Visible)
			{
				component.Render();
			}
		}
		LockMode = LockModes.Open;
	}

	internal void DebugRender(Camera camera)
	{
		if (components.Count == 0)
		{
			return;
		}
		LockMode = LockModes.Error;
		int n = components.Count;
		for (int i = 0; i < n; i++)
		{
			components[i].DebugRender(camera);
		}
		LockMode = LockModes.Open;
	}

	internal void HandleGraphicsReset()
	{
		LockMode = LockModes.Error;
		int n = components.Count;
		for (int i = 0; i < n; i++)
		{
			components[i].HandleGraphicsReset();
		}
		LockMode = LockModes.Open;
	}

	internal void HandleGraphicsCreate()
	{
		LockMode = LockModes.Error;
		int n = components.Count;
		for (int i = 0; i < n; i++)
		{
			components[i].HandleGraphicsCreate();
		}
		LockMode = LockModes.Open;
	}

	public T Get<T>() where T : Component
	{
		int n = components.Count;
		for (int i = 0; i < n; i++)
		{
			Component component = components[i];
			if (component is T)
			{
				return component as T;
			}
		}
		return null;
	}

	public IEnumerable<T> GetAll<T>() where T : Component
	{
		foreach (Component component in components)
		{
			if (component is T)
			{
				yield return component as T;
			}
		}
	}
}
