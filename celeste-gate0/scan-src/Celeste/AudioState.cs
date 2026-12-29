using System;

namespace Celeste;

[Serializable]
public class AudioState
{
	public static string[] LayerParameters = new string[10] { "layer0", "layer1", "layer2", "layer3", "layer4", "layer5", "layer6", "layer7", "layer8", "layer9" };

	public AudioTrackState Music = new AudioTrackState();

	public AudioTrackState Ambience = new AudioTrackState();

	public AudioState()
	{
	}

	public AudioState(AudioTrackState music, AudioTrackState ambience)
	{
		if (music != null)
		{
			Music = music.Clone();
		}
		if (ambience != null)
		{
			Ambience = ambience.Clone();
		}
	}

	public AudioState(string music, string ambience)
	{
		Music.Event = music;
		Ambience.Event = ambience;
	}

	public void Apply(bool forceSixteenthNoteHack = false)
	{
		bool flag = Audio.SetMusic(Music.Event, startPlaying: false);
		if (Audio.CurrentMusicEventInstance != null)
		{
			for (int i = 0; Music.Parameters != null && i < Music.Parameters.Count; i++)
			{
				MEP parameter = Music.Parameters[i];
				if (parameter != null && (!(parameter.Key == "sixteenth_note") || forceSixteenthNoteHack))
				{
					Audio.SetParameter(Audio.CurrentMusicEventInstance, parameter.Key, parameter.Value);
				}
			}
			if (flag)
			{
				Audio.CurrentMusicEventInstance.start();
			}
		}
		flag = Audio.SetAmbience(Ambience.Event, startPlaying: false);
		if (!(Audio.CurrentAmbienceEventInstance != null))
		{
			return;
		}
		for (int j = 0; Ambience.Parameters != null && j < Ambience.Parameters.Count; j++)
		{
			MEP parameter2 = Ambience.Parameters[j];
			if (parameter2 != null)
			{
				Audio.SetParameter(Audio.CurrentAmbienceEventInstance, parameter2.Key, parameter2.Value);
			}
		}
		if (flag)
		{
			Audio.CurrentAmbienceEventInstance.start();
		}
	}

	public void Stop(bool allowFadeOut = true)
	{
		Audio.SetMusic(null, startPlaying: false, allowFadeOut);
		Audio.SetAmbience(null);
	}

	public AudioState Clone()
	{
		return new AudioState
		{
			Music = Music.Clone(),
			Ambience = Ambience.Clone()
		};
	}
}
