using FMOD.Studio;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class SoundSource : Component
{
	public string EventName;

	public Vector2 Position = Vector2.Zero;

	public bool DisposeOnTransition = true;

	public bool RemoveOnOneshotEnd;

	private EventInstance instance;

	private bool is3D;

	private bool isOneshot;

	public bool Playing { get; private set; }

	public bool Is3D => is3D;

	public bool IsOneshot => isOneshot;

	public bool InstancePlaying
	{
		get
		{
			if (instance != null)
			{
				instance.getPlaybackState(out var state);
				if (state == PLAYBACK_STATE.PLAYING || state == PLAYBACK_STATE.STARTING || state == PLAYBACK_STATE.SUSTAINING)
				{
					return true;
				}
			}
			return false;
		}
	}

	public SoundSource()
		: base(active: true, visible: false)
	{
	}//IL_0001: Unknown result type (might be due to invalid IL or missing references)
	//IL_0006: Unknown result type (might be due to invalid IL or missing references)


	public SoundSource(string path)
		: this()
	{
		Play(path);
	}

	public SoundSource(Vector2 offset, string path)
		: this()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		Position = offset;
		Play(path);
	}

	public override void Added(Entity entity)
	{
		base.Added(entity);
		UpdateSfxPosition();
	}

	public SoundSource Play(string path, string param = null, float value = 0f)
	{
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0083: Unknown result type (might be due to invalid IL or missing references)
		//IL_006b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007c: Unknown result type (might be due to invalid IL or missing references)
		Stop();
		EventName = path;
		EventDescription eventDescription = Audio.GetEventDescription(path);
		if (eventDescription != null)
		{
			eventDescription.createInstance(out instance);
			eventDescription.is3D(out is3D);
			eventDescription.isOneshot(out isOneshot);
		}
		if (instance != null)
		{
			if (is3D)
			{
				Vector2 val = Position;
				if (base.Entity != null)
				{
					val += base.Entity.Position;
				}
				Audio.Position(instance, val);
			}
			if (param != null)
			{
				instance.setParameterValue(param, value);
			}
			instance.start();
			Playing = true;
		}
		return this;
	}

	public SoundSource Param(string param, float value)
	{
		if (instance != null)
		{
			instance.setParameterValue(param, value);
		}
		return this;
	}

	public SoundSource Pause()
	{
		if (instance != null)
		{
			instance.setPaused(paused: true);
		}
		Playing = false;
		return this;
	}

	public SoundSource Resume()
	{
		if (instance != null)
		{
			instance.getPaused(out var paused);
			if (paused)
			{
				instance.setPaused(paused: false);
				Playing = true;
			}
		}
		return this;
	}

	public SoundSource Stop(bool allowFadeout = true)
	{
		Audio.Stop(instance, allowFadeout);
		instance = null;
		Playing = false;
		return this;
	}

	public void UpdateSfxPosition()
	{
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0031: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		if (is3D && instance != null)
		{
			Vector2 val = Position;
			if (base.Entity != null)
			{
				val += base.Entity.Position;
			}
			Audio.Position(instance, val);
		}
	}

	public override void Update()
	{
		UpdateSfxPosition();
		if (!isOneshot || !(instance != null))
		{
			return;
		}
		instance.getPlaybackState(out var state);
		if (state == PLAYBACK_STATE.STOPPED)
		{
			instance.release();
			instance = null;
			Playing = false;
			if (RemoveOnOneshotEnd)
			{
				RemoveSelf();
			}
		}
	}

	public override void EntityRemoved(Scene scene)
	{
		base.EntityRemoved(scene);
		Stop();
	}

	public override void Removed(Entity entity)
	{
		base.Removed(entity);
		Stop();
	}

	public override void SceneEnd(Scene scene)
	{
		base.SceneEnd(scene);
		Stop(allowFadeout: false);
	}

	public override void DebugRender(Camera camera)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		//IL_000f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0089: Unknown result type (might be due to invalid IL or missing references)
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		//IL_005b: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = Position;
		if (base.Entity != null)
		{
			val += base.Entity.Position;
		}
		if (instance != null && Playing)
		{
			Draw.Circle(val, 4f + base.Scene.RawTimeActive * 2f % 1f * 16f, Color.BlueViolet, 16);
		}
		Draw.HollowRect(val.X - 2f, val.Y - 2f, 4f, 4f, Color.BlueViolet);
	}
}
