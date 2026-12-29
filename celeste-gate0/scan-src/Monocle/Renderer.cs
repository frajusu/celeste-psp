namespace Monocle;

public abstract class Renderer
{
	public bool Visible = true;

	// Port (PSP): profiling labels cached by RendererList (see Engine.Prof).
	internal string ProfKeyBefore;

	internal string ProfKeyRender;

	internal string ProfKeyUpdate;

	public virtual void Update(Scene scene)
	{
	}

	public virtual void BeforeRender(Scene scene)
	{
	}

	public virtual void Render(Scene scene)
	{
	}

	public virtual void AfterRender(Scene scene)
	{
	}
}
