using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class SoundEmitter : Entity
{
	public SoundSource Source { get; private set; }

	public static SoundEmitter Play(string sfx)
	{
		SoundEmitter soundEmitter = new SoundEmitter(sfx);
		Engine.Scene.Add(soundEmitter);
		return soundEmitter;
	}

	public static SoundEmitter Play(string sfx, Entity follow, Vector2? offset = null)
	{
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		SoundEmitter soundEmitter = new SoundEmitter(sfx, follow, offset.HasValue ? offset.Value : Vector2.Zero);
		Engine.Scene.Add(soundEmitter);
		return soundEmitter;
	}

	private SoundEmitter(string sfx)
	{
		Add(Source = new SoundSource());
		Source.Play(sfx);
		Source.DisposeOnTransition = false;
		base.Tag = (int)Tags.Persistent | (int)Tags.TransitionUpdate;
		Add(new LevelEndingHook(OnLevelEnding));
	}

	private SoundEmitter(string sfx, Entity follow, Vector2 offset)
	{
		//IL_001c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		Add(Source = new SoundSource());
		Position = follow.Position + offset;
		Source.Play(sfx);
		Source.DisposeOnTransition = false;
		base.Tag = (int)Tags.Persistent | (int)Tags.TransitionUpdate;
		Add(new LevelEndingHook(OnLevelEnding));
	}

	public override void Update()
	{
		base.Update();
		if (!Source.Playing)
		{
			RemoveSelf();
		}
	}

	private void OnLevelEnding()
	{
		Source.Stop();
	}
}
