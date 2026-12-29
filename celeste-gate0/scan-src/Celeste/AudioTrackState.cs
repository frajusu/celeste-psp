using System;
using System.Collections.Generic;
using System.Xml.Serialization;

namespace Celeste;

[Serializable]
public class AudioTrackState
{
	[XmlIgnore]
	private string ev;

	public List<MEP> Parameters = new List<MEP>();

	[XmlAttribute]
	public string Event
	{
		get
		{
			return ev;
		}
		set
		{
			if (ev != value)
			{
				ev = value;
				Parameters.Clear();
			}
		}
	}

	[XmlIgnore]
	public int Progress
	{
		get
		{
			return (int)GetParam("progress");
		}
		set
		{
			Param("progress", value);
		}
	}

	public AudioTrackState()
	{
	}

	public AudioTrackState(string ev)
	{
		Event = ev;
	}

	public AudioTrackState Layer(int index, float value)
	{
		// Port (PSP): avoid indexing the static LayerParameters array / cctor.
		return Param(LayerParameterName(index), value);
	}

	public AudioTrackState Layer(int index, bool value)
	{
		return Param(LayerParameterName(index), value);
	}

	private static string LayerParameterName(int index)
	{
		switch (index)
		{
		case 0:
			return "layer0";
		case 1:
			return "layer1";
		case 2:
			return "layer2";
		case 3:
			return "layer3";
		case 4:
			return "layer4";
		case 5:
			return "layer5";
		case 6:
			return "layer6";
		case 7:
			return "layer7";
		case 8:
			return "layer8";
		case 9:
			return "layer9";
		default:
			return "layer" + index;
		}
	}

	public AudioTrackState SetProgress(int value)
	{
		Progress = value;
		return this;
	}

	public AudioTrackState Param(string key, float value)
	{
		// Port (PSP): indexed loop instead of List enumerator (struct copies).
		if (Parameters == null)
		{
			Parameters = new List<MEP>();
		}
		for (int i = 0; i < Parameters.Count; i++)
		{
			MEP parameter = Parameters[i];
			if (parameter != null && parameter.Key != null && parameter.Key.Equals(key, StringComparison.InvariantCultureIgnoreCase))
			{
				parameter.Value = value;
				return this;
			}
		}
		Parameters.Add(new MEP(key, value));
		return this;
	}

	public AudioTrackState Param(string key, bool value)
	{
		return Param(key, value ? 1 : 0);
	}

	public float GetParam(string key)
	{
		if (Parameters == null)
		{
			return 0f;
		}
		for (int i = 0; i < Parameters.Count; i++)
		{
			MEP parameter = Parameters[i];
			if (parameter != null && parameter.Key != null && parameter.Key.Equals(key, StringComparison.InvariantCultureIgnoreCase))
			{
				return parameter.Value;
			}
		}
		return 0f;
	}

	public AudioTrackState Clone()
	{
		AudioTrackState audioTrackState = new AudioTrackState();
		audioTrackState.Event = Event;
		if (Parameters != null)
		{
			for (int i = 0; i < Parameters.Count; i++)
			{
				MEP parameter = Parameters[i];
				if (parameter != null)
				{
					audioTrackState.Parameters.Add(new MEP(parameter.Key, parameter.Value));
				}
			}
		}
		return audioTrackState;
	}
}
