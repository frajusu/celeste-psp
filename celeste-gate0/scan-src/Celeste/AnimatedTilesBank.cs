using System.Collections.Generic;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class AnimatedTilesBank
{
	public struct Animation
	{
		public int ID;

		public string Name;

		public float Delay;

		public Vector2 Offset;

		public Vector2 Origin;

		public MTexture[] Frames;
	}

	public Dictionary<string, Animation> AnimationsByName = new Dictionary<string, Animation>();

	public List<Animation> Animations = new List<Animation>();

	public void Add(string name, float delay, Vector2 offset, Vector2 origin, List<MTexture> textures)
	{
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0024: Unknown result type (might be due to invalid IL or missing references)
		Animation animation = default(Animation);
		animation.Name = name;
		animation.Delay = delay;
		animation.Offset = offset;
		animation.Origin = origin;
		animation.Frames = textures.ToArray();
		Animation animation2 = animation;
		animation2.ID = Animations.Count;
		Animations.Add(animation2);
		AnimationsByName.Add(name, animation2);
	}
}
