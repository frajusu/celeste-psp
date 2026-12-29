using System;
using System.Collections.Generic;
using Microsoft.Xna.Framework;

namespace Monocle
{
	// Port (PSP): no reflection ([Tracked] scan). The entities / components added to the scene
	// are kept in one list per type that has been asked for so far; membership is checked with
	// the runtime's isinst (TitleContainer.IsInstanceOfType -> mgrt_type_isinst).
	public class Tracker
	{
		public static Dictionary<Type, List<Type>> TrackedEntityTypes { get; private set; }

		public static Dictionary<Type, List<Type>> TrackedComponentTypes { get; private set; }

		public static HashSet<Type> StoredEntityTypes { get; private set; }

		public static HashSet<Type> StoredComponentTypes { get; private set; }

		public Dictionary<Type, List<Entity>> Entities { get; private set; }

		public Dictionary<Type, List<Component>> Components { get; private set; }

		private readonly List<Entity> allEntities = new List<Entity>();

		private readonly List<Component> allComponents = new List<Component>();

		public static void Initialize()
		{
			TrackedEntityTypes = new Dictionary<Type, List<Type>>();
			TrackedComponentTypes = new Dictionary<Type, List<Type>>();
			StoredEntityTypes = new HashSet<Type>();
			StoredComponentTypes = new HashSet<Type>();
		}

		public Tracker()
		{
			Entities = new Dictionary<Type, List<Entity>>();
			Components = new Dictionary<Type, List<Component>>();
		}

		// The live list of entities of `type` (created on first use from what the scene has).
		public List<Entity> GetEntityList(Type type)
		{
			List<Entity> list;
			if (!Entities.TryGetValue(type, out list))
			{
				list = new List<Entity>();
				for (int i = 0; i < allEntities.Count; i++)
				{
					if (TitleContainer.IsInstanceOfType(allEntities[i], type))
					{
						list.Add(allEntities[i]);
					}
				}
				Entities[type] = list;
			}
			return list;
		}

		// The live list of components of `type` (created on first use).
		public List<Component> GetComponentList(Type type)
		{
			List<Component> list;
			if (!Components.TryGetValue(type, out list))
			{
				list = new List<Component>();
				for (int i = 0; i < allComponents.Count; i++)
				{
					if (TitleContainer.IsInstanceOfType(allComponents[i], type))
					{
						list.Add(allComponents[i]);
					}
				}
				Components[type] = list;
			}
			return list;
		}

		public bool IsEntityTracked<T>() where T : Entity
		{
			return true;
		}

		public bool IsComponentTracked<T>() where T : Component
		{
			return true;
		}

		public T GetEntity<T>() where T : Entity
		{
			List<Entity> list = GetEntityList(typeof(T));
			if (list.Count == 0)
			{
				return null;
			}
			return list[0] as T;
		}

		public T GetNearestEntity<T>(Vector2 nearestTo) where T : Entity
		{
			List<Entity> entities = GetEntities<T>();
			T val = null;
			float num = 0f;
			foreach (Entity item in entities)
			{
				T val2 = item as T;
				if (val2 == null)
				{
					continue;
				}
				float num2 = Vector2.DistanceSquared(nearestTo, item.Position);
				if (val == null || num2 < num)
				{
					val = val2;
					num = num2;
				}
			}
			return val;
		}

		public List<Entity> GetEntities<T>() where T : Entity
		{
			return GetEntityList(typeof(T));
		}

		public List<Entity> GetEntitiesCopy<T>() where T : Entity
		{
			return new List<Entity>(GetEntities<T>());
		}

		public IEnumerator<T> EnumerateEntities<T>() where T : Entity
		{
			foreach (Entity item in GetEntityList(typeof(T)))
			{
				yield return item as T;
			}
		}

		public int CountEntities<T>() where T : Entity
		{
			return GetEntityList(typeof(T)).Count;
		}

		public T GetComponent<T>() where T : Component
		{
			List<Component> list = GetComponentList(typeof(T));
			if (list.Count == 0)
			{
				return null;
			}
			return list[0] as T;
		}

		public T GetNearestComponent<T>(Vector2 nearestTo) where T : Component
		{
			List<Component> components = GetComponents<T>();
			T val = null;
			float num = 0f;
			foreach (Component component in components)
			{
				T val2 = component as T;
				if (val2 == null)
				{
					continue;
				}
				float num2 = Vector2.DistanceSquared(nearestTo, component.Entity.Position);
				if (val == null || num2 < num)
				{
					val = val2;
					num = num2;
				}
			}
			return val;
		}

		public List<Component> GetComponents<T>() where T : Component
		{
			return GetComponentList(typeof(T));
		}

		public List<Component> GetComponentsCopy<T>() where T : Component
		{
			return new List<Component>(GetComponents<T>());
		}

		public IEnumerator<T> EnumerateComponents<T>() where T : Component
		{
			foreach (Component item in GetComponentList(typeof(T)))
			{
				yield return item as T;
			}
		}

		public int CountComponents<T>() where T : Component
		{
			return GetComponentList(typeof(T)).Count;
		}

		internal void EntityAdded(Entity entity)
		{
			allEntities.Add(entity);
			foreach (KeyValuePair<Type, List<Entity>> pair in Entities)
			{
				if (TitleContainer.IsInstanceOfType(entity, pair.Key))
				{
					pair.Value.Add(entity);
				}
			}
		}

		internal void EntityRemoved(Entity entity)
		{
			allEntities.Remove(entity);
			foreach (KeyValuePair<Type, List<Entity>> pair in Entities)
			{
				pair.Value.Remove(entity);
			}
		}

		internal void ComponentAdded(Component component)
		{
			allComponents.Add(component);
			foreach (KeyValuePair<Type, List<Component>> pair in Components)
			{
				if (TitleContainer.IsInstanceOfType(component, pair.Key))
				{
					pair.Value.Add(component);
				}
			}
		}

		internal void ComponentRemoved(Component component)
		{
			allComponents.Remove(component);
			foreach (KeyValuePair<Type, List<Component>> pair in Components)
			{
				pair.Value.Remove(component);
			}
		}

		public void LogEntities()
		{
			foreach (KeyValuePair<Type, List<Entity>> entity in Entities)
			{
				Engine.Commands.Log(entity.Key.Name + " : " + entity.Value.Count);
			}
		}

		public void LogComponents()
		{
			foreach (KeyValuePair<Type, List<Component>> component in Components)
			{
				string obj = component.Key.Name + " : " + component.Value.Count;
				Engine.Commands.Log(obj);
			}
		}
	}
}
