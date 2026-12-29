using System;
using System.Collections;
using System.Collections.Generic;
using System.Linq;

namespace Monocle;

public class EntityList : IEnumerable<Entity>, IEnumerable
{
	private List<Entity> entities;

	private List<Entity> toAdd;

	private List<Entity> toAwake;

	private List<Entity> toRemove;

	private HashSet<Entity> current;

	private HashSet<Entity> adding;

	private HashSet<Entity> removing;

	private bool unsorted;

	// Port (PSP): first index that may be out of depth order (entities appended after a sorted
	// prefix); 0 means "re-sort everything" (MarkUnsorted: depth changed).
	private int unsortedFrom;

	public static Comparison<Entity> CompareDepth = (Entity a, Entity b) => Math.Sign(b.actualDepth - a.actualDepth);

	public Scene Scene { get; private set; }

	public int Count => entities.Count;

	public Entity this[int index]
	{
		get
		{
			if (index < 0 || index >= entities.Count)
			{
				throw new IndexOutOfRangeException();
			}
			return entities[index];
		}
	}

	internal EntityList(Scene scene)
	{
		Scene = scene;
		entities = new List<Entity>();
		toAdd = new List<Entity>();
		toAwake = new List<Entity>();
		toRemove = new List<Entity>();
		current = new HashSet<Entity>();
		adding = new HashSet<Entity>();
		removing = new HashSet<Entity>();
	}

	internal void MarkUnsorted()
	{
		unsorted = true;
		unsortedFrom = 0;
	}

	public void UpdateLists()
	{
		if (toAdd.Count > 0)
		{
			int addStart = entities.Count;
			bool addedAny = false;
			for (int i = 0; i < toAdd.Count; i++)
			{
				Entity entity = toAdd[i];
				if (!current.Contains(entity))
				{
					current.Add(entity);
					entities.Add(entity);
					addedAny = true;
					if (Scene != null)
					{
						Scene.TagLists.EntityAdded(entity);
						Scene.Tracker.EntityAdded(entity);
						entity.Added(Scene);
					}
				}
			}
			// Port (PSP): only the newly appended tail needs the insertion-sort pass (the
			// prefix was already sorted); a depth change goes through MarkUnsorted (from 0).
			if (addedAny)
			{
				if (!unsorted)
				{
					unsorted = true;
					unsortedFrom = addStart;
				}
				else if (addStart < unsortedFrom)
				{
					unsortedFrom = addStart;
				}
			}
		}
		if (toRemove.Count > 0)
		{
			for (int j = 0; j < toRemove.Count; j++)
			{
				Entity entity2 = toRemove[j];
				int idx = entities.IndexOf(entity2);
				if (idx >= 0)
				{
					current.Remove(entity2);
					entities.RemoveAt(idx);
					if (idx < unsortedFrom)
					{
						unsortedFrom--;
					}
					if (Scene != null)
					{
						entity2.Removed(Scene);
						Scene.TagLists.EntityRemoved(entity2);
						Scene.Tracker.EntityRemoved(entity2);
						Engine.Pooler.EntityRemoved(entity2);
					}
				}
			}
			toRemove.Clear();
			removing.Clear();
		}
		if (unsorted)
		{
			unsorted = false;
			// Port (PSP): entities are already in depth order except for the few appended at
			// the end (one batch of trail snapshots, particles...), so an inline insertion sort
			// on the appended tail is O(k); List.Sort with the Comparison delegate cost ~10 ms
			// per snapshot batch with ~350 entities. Falls back to List.Sort if too shuffled.
			// Order: CompareDepth(a, b) = Math.Sign(b.actualDepth - a.actualDepth) => descending.
			int n = entities.Count;
			int budget = n * 4 + 64;
			int shifts = 0;
			bool fallback = false;
			int sortStart = unsortedFrom < 1 ? 1 : unsortedFrom;
			if (sortStart > n)
			{
				sortStart = n;
			}
			unsortedFrom = 0;
			for (int i = sortStart; i < n; i++)
			{
				Entity cur = entities[i];
				double d = cur.actualDepth;
				int j = i - 1;
				bool over = false;
				while (j >= 0 && d > entities[j].actualDepth)
				{
					entities[j + 1] = entities[j];
					j--;
					if (++shifts > budget)
					{
						over = true;
						break;
					}
				}
				entities[j + 1] = cur;
				if (over)
				{
					fallback = true;
					break;
				}
			}
			if (fallback)
			{
				entities.Sort(CompareDepth);
			}
		}
		if (toAdd.Count <= 0)
		{
			return;
		}
		toAwake.AddRange(toAdd);
		toAdd.Clear();
		adding.Clear();
		foreach (Entity item in toAwake)
		{
			if (item.Scene == Scene)
			{
				item.Awake(Scene);
			}
		}
		toAwake.Clear();
	}

	public void Add(Entity entity)
	{
		if (!adding.Contains(entity) && !current.Contains(entity))
		{
			adding.Add(entity);
			toAdd.Add(entity);
		}
	}

	public void Remove(Entity entity)
	{
		if (!removing.Contains(entity) && current.Contains(entity))
		{
			removing.Add(entity);
			toRemove.Add(entity);
		}
	}

	public void Add(IEnumerable<Entity> entities)
	{
		foreach (Entity entity in entities)
		{
			Add(entity);
		}
	}

	public void Remove(IEnumerable<Entity> entities)
	{
		foreach (Entity entity in entities)
		{
			Remove(entity);
		}
	}

	public void Add(params Entity[] entities)
	{
		for (int i = 0; i < entities.Length; i++)
		{
			Add(entities[i]);
		}
	}

	public void Remove(params Entity[] entities)
	{
		for (int i = 0; i < entities.Length; i++)
		{
			Remove(entities[i]);
		}
	}

	public int AmountOf<T>() where T : Entity
	{
		int num = 0;
		foreach (Entity entity in entities)
		{
			if (entity is T)
			{
				num++;
			}
		}
		return num;
	}

	public T FindFirst<T>() where T : Entity
	{
		foreach (Entity entity in entities)
		{
			if (entity is T)
			{
				return entity as T;
			}
		}
		return null;
	}

	public List<T> FindAll<T>() where T : Entity
	{
		List<T> list = new List<T>();
		foreach (Entity entity in entities)
		{
			if (entity is T)
			{
				list.Add(entity as T);
			}
		}
		return list;
	}

	public void With<T>(Action<T> action) where T : Entity
	{
		foreach (Entity entity in entities)
		{
			if (entity is T)
			{
				action(entity as T);
			}
		}
	}

	public IEnumerator<Entity> GetEnumerator()
	{
		return entities.GetEnumerator();
	}

	IEnumerator IEnumerable.GetEnumerator()
	{
		return GetEnumerator();
	}

	public Entity[] ToArray()
	{
		return Enumerable.ToArray(entities);
	}

	public bool HasVisibleEntities(int matchTags)
	{
		foreach (Entity entity in entities)
		{
			if (entity.Visible && entity.TagCheck(matchTags))
			{
				return true;
			}
		}
		return false;
	}

	// Port (PSP): the per-entity Stopwatch/Prof instrumentation was 2 clock syscalls per
	// entity per update and per render (~400 entities in Old Site = several ms of every
	// 16.7 ms tick, which the fixed-step catch-up turned into a 2 fps collapse). It now only
	// runs in the diagnostic PspLog mode; the normal path is a plain loop.
	internal void Update()
	{
		if (!Engine.PspLog)
		{
			for (int i = 0; i < entities.Count; i++)
			{
				Entity entity = entities[i];
				if (entity.Active)
				{
					entity.Update();
				}
			}
			return;
		}
		foreach (Entity entity in entities)
		{
			if (entity.Active)
			{
				long __p0 = System.Diagnostics.Stopwatch.GetTimestamp();
				entity.Update();
				long __p1 = System.Diagnostics.Stopwatch.GetTimestamp();
				if (entity.ProfKeyUpdate == null)
				{
					entity.ProfKeyUpdate = "EU:" + entity.GetType().Name;
				}
				Engine.Prof(entity.ProfKeyUpdate, __p1 - __p0);
			}
		}
	}

	public void Render()
	{
		if (!Engine.PspLog)
		{
			for (int i = 0; i < entities.Count; i++)
			{
				Entity entity = entities[i];
				if (entity.Visible)
				{
					entity.Render();
				}
			}
			return;
		}
		foreach (Entity entity in entities)
		{
			if (entity.Visible)
			{
				long __p0 = System.Diagnostics.Stopwatch.GetTimestamp();
				entity.Render();
				long __p1 = System.Diagnostics.Stopwatch.GetTimestamp();
				if (entity.ProfKeyRender == null)
				{
					entity.ProfKeyRender = "ER:" + entity.GetType().Name;
				}
				Engine.Prof(entity.ProfKeyRender, __p1 - __p0);
			}
		}
	}

	public void RenderOnly(int matchTags)
	{
		if (!Engine.PspLog)
		{
			for (int i = 0; i < entities.Count; i++)
			{
				Entity entity = entities[i];
				if (entity.Visible && entity.TagCheck(matchTags))
				{
					entity.Render();
				}
			}
			return;
		}
		foreach (Entity entity in entities)
		{
			if (entity.Visible && entity.TagCheck(matchTags))
			{
				long __p0 = System.Diagnostics.Stopwatch.GetTimestamp();
				entity.Render();
				long __p1 = System.Diagnostics.Stopwatch.GetTimestamp();
				if (entity.ProfKeyHud == null)
				{
					entity.ProfKeyHud = "EH:" + entity.GetType().Name;
				}
				Engine.Prof(entity.ProfKeyHud, __p1 - __p0);
			}
		}
	}

	public void RenderOnlyFullMatch(int matchTags)
	{
		for (int i = 0; i < entities.Count; i++)
		{
			Entity entity = entities[i];
			if (entity.Visible && entity.TagFullCheck(matchTags))
			{
				entity.Render();
			}
		}
	}

	public void RenderExcept(int excludeTags)
	{
		if (!Engine.PspLog)
		{
			for (int i = 0; i < entities.Count; i++)
			{
				Entity entity = entities[i];
				if (entity.Visible && !entity.TagCheck(excludeTags))
				{
					entity.Render();
				}
			}
			return;
		}
		foreach (Entity entity in entities)
		{
			if (entity.Visible && !entity.TagCheck(excludeTags))
			{
				long __p0 = System.Diagnostics.Stopwatch.GetTimestamp();
				entity.Render();
				long __p1 = System.Diagnostics.Stopwatch.GetTimestamp();
				if (entity.ProfKeyRender == null)
				{
					entity.ProfKeyRender = "ER:" + entity.GetType().Name;
				}
				Engine.Prof(entity.ProfKeyRender, __p1 - __p0);
			}
		}
	}

	public void DebugRender(Camera camera)
	{
		foreach (Entity entity in entities)
		{
			entity.DebugRender(camera);
		}
	}

	internal void HandleGraphicsReset()
	{
		foreach (Entity entity in entities)
		{
			entity.HandleGraphicsReset();
		}
	}

	internal void HandleGraphicsCreate()
	{
		foreach (Entity entity in entities)
		{
			entity.HandleGraphicsCreate();
		}
	}
}
