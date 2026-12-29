using System.Collections.Generic;

namespace Monocle;

public class RendererList
{
	public List<Renderer> Renderers;

	private List<Renderer> adding;

	private List<Renderer> removing;

	private Scene scene;

	internal RendererList(Scene scene)
	{
		this.scene = scene;
		Renderers = new List<Renderer>();
		adding = new List<Renderer>();
		removing = new List<Renderer>();
	}

	internal void UpdateLists()
	{
		if (adding.Count > 0)
		{
			foreach (Renderer item in adding)
			{
				Renderers.Add(item);
			}
		}
		adding.Clear();
		if (removing.Count > 0)
		{
			foreach (Renderer item2 in removing)
			{
				Renderers.Remove(item2);
			}
		}
		removing.Clear();
	}

	// Port (PSP): true while the renderer is queued for removal but UpdateLists has not run yet.
	// The renderer may already have released its resources (e.g. DreamWipe.OnFinished frees the
	// static buffers), so Update/BeforeRender/Render must not touch it in that window.
	private bool PendingRemoval(Renderer r)
	{
		return removing.Count > 0 && removing.Contains(r);
	}

	// Port (PSP): instrumentation only when Engine.PspLog is on (see EntityList.Update).
	internal void Update()
	{
		if (!Engine.PspLog)
		{
			for (int i = 0; i < Renderers.Count; i++)
			{
				if (PendingRemoval(Renderers[i]))
				{
					continue;
				}
				Renderers[i].Update(scene);
			}
			return;
		}
		foreach (Renderer renderer in Renderers)
		{
			if (PendingRemoval(renderer))
			{
				continue;
			}
			long __p0 = System.Diagnostics.Stopwatch.GetTimestamp();
			renderer.Update(scene);
			long __p1 = System.Diagnostics.Stopwatch.GetTimestamp();
			if (renderer.ProfKeyUpdate == null)
			{
				renderer.ProfKeyUpdate = "U:" + renderer.GetType().Name;
			}
			Engine.Prof(renderer.ProfKeyUpdate, __p1 - __p0);
		}
	}

	internal void BeforeRender()
	{
		for (int i = 0; i < Renderers.Count; i++)
		{
			if (Renderers[i].Visible && !PendingRemoval(Renderers[i]))
			{
				Draw.Renderer = Renderers[i];
				if (!Engine.PspLog)
				{
					Renderers[i].BeforeRender(scene);
					continue;
				}
				long __p0 = System.Diagnostics.Stopwatch.GetTimestamp();
				Renderers[i].BeforeRender(scene);
				long __p1 = System.Diagnostics.Stopwatch.GetTimestamp();
				if (Renderers[i].ProfKeyBefore == null)
				{
					Renderers[i].ProfKeyBefore = "B:" + Renderers[i].GetType().Name;
				}
				Engine.Prof(Renderers[i].ProfKeyBefore, __p1 - __p0);
			}
		}
	}

	internal void Render()
	{
		for (int i = 0; i < Renderers.Count; i++)
		{
			if (Renderers[i].Visible)
			{
				Draw.Renderer = Renderers[i];
				if (!Engine.PspLog)
				{
					Renderers[i].Render(scene);
					continue;
				}
				long __p0 = System.Diagnostics.Stopwatch.GetTimestamp();
				Renderers[i].Render(scene);
				long __p1 = System.Diagnostics.Stopwatch.GetTimestamp();
				if (Renderers[i].ProfKeyRender == null)
				{
					Renderers[i].ProfKeyRender = "R:" + Renderers[i].GetType().Name;
				}
				Engine.Prof(Renderers[i].ProfKeyRender, __p1 - __p0);
			}
		}
	}

	internal void AfterRender()
	{
		for (int i = 0; i < Renderers.Count; i++)
		{
			if (Renderers[i].Visible)
			{
				Draw.Renderer = Renderers[i];
				Renderers[i].AfterRender(scene);
			}
		}
	}

	public void MoveToFront(Renderer renderer)
	{
		Renderers.Remove(renderer);
		Renderers.Add(renderer);
	}

	public void Add(Renderer renderer)
	{
		adding.Add(renderer);
	}

	public void Remove(Renderer renderer)
	{
		removing.Add(renderer);
	}
}
