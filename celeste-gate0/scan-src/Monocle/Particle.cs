using System;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;

namespace Monocle;

public struct Particle
{
	public Entity Track;

	public ParticleType Type;

	public MTexture Source;

	public bool Active;

	public Color Color;

	public Color StartColor;

	public Vector2 Position;

	public Vector2 Speed;

	public float Size;

	public float StartSize;

	public float Life;

	public float StartLife;

	public float ColorSwitch;

	public float Rotation;

	public float Spin;

	public bool SimulateFor(float duration)
	{
		if (duration > Life)
		{
			Life = 0f;
			Active = false;
			return false;
		}
		float num = Engine.TimeRate * ((float)((Game)Engine.Instance).TargetElapsedTime.Milliseconds / 1000f);
		if (num > 0f)
		{
			for (float num2 = 0f; num2 < duration; num2 += num)
			{
				Update(num);
			}
		}
		return true;
	}

	public void Update(float? delta = null)
	{
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0078: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_0135: Unknown result type (might be due to invalid IL or missing references)
		//IL_013a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0153: Unknown result type (might be due to invalid IL or missing references)
		//IL_0158: Unknown result type (might be due to invalid IL or missing references)
		//IL_0200: Unknown result type (might be due to invalid IL or missing references)
		//IL_0206: Unknown result type (might be due to invalid IL or missing references)
		//IL_020c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0211: Unknown result type (might be due to invalid IL or missing references)
		//IL_0216: Unknown result type (might be due to invalid IL or missing references)
		//IL_021d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0228: Unknown result type (might be due to invalid IL or missing references)
		//IL_022e: Unknown result type (might be due to invalid IL or missing references)
		//IL_0233: Unknown result type (might be due to invalid IL or missing references)
		//IL_0238: Unknown result type (might be due to invalid IL or missing references)
		//IL_023f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0244: Unknown result type (might be due to invalid IL or missing references)
		//IL_0256: Unknown result type (might be due to invalid IL or missing references)
		//IL_025b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0177: Unknown result type (might be due to invalid IL or missing references)
		//IL_017d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0183: Unknown result type (might be due to invalid IL or missing references)
		//IL_0188: Unknown result type (might be due to invalid IL or missing references)
		//IL_0274: Unknown result type (might be due to invalid IL or missing references)
		//IL_028d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0292: Unknown result type (might be due to invalid IL or missing references)
		//IL_01ee: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_01f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_01da: Unknown result type (might be due to invalid IL or missing references)
		//IL_01df: Unknown result type (might be due to invalid IL or missing references)
		//IL_01be: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b6: Unknown result type (might be due to invalid IL or missing references)
		//IL_01c3: Unknown result type (might be due to invalid IL or missing references)
		float num = 0f;
		num = ((!delta.HasValue) ? (Type.UseActualDeltaTime ? Engine.RawDeltaTime : Engine.DeltaTime) : delta.Value);
		float num2 = Life / StartLife;
		Life -= num;
		if (Life <= 0f)
		{
			Active = false;
			return;
		}
		if (Type.RotationMode == ParticleType.RotationModes.SameAsDirection)
		{
			if (Speed != Vector2.Zero)
			{
				Rotation = Speed.Angle();
			}
		}
		else
		{
			Rotation += Spin * num;
		}
		float num3 = ((Type.FadeMode == ParticleType.FadeModes.Linear) ? num2 : ((Type.FadeMode == ParticleType.FadeModes.Late) ? Math.Min(1f, num2 / 0.25f) : ((Type.FadeMode != ParticleType.FadeModes.InAndOut) ? 1f : ((num2 > 0.75f) ? (1f - (num2 - 0.75f) / 0.25f) : ((!(num2 < 0.25f)) ? 1f : (num2 / 0.25f))))));
		if (num3 == 0f)
		{
			Color = Color.Transparent;
		}
		else
		{
			if (Type.ColorMode == ParticleType.ColorModes.Static)
			{
				Color = StartColor;
			}
			else if (Type.ColorMode == ParticleType.ColorModes.Fade)
			{
				Color = Color.Lerp(Type.Color2, StartColor, num2);
			}
			else if (Type.ColorMode == ParticleType.ColorModes.Blink)
			{
				Color = (Calc.BetweenInterval(Life, 0.1f) ? StartColor : Type.Color2);
			}
			else if (Type.ColorMode == ParticleType.ColorModes.Choose)
			{
				Color = StartColor;
			}
			if (num3 < 1f)
			{
				Color *= num3;
			}
		}
		Position += Speed * num;
		Speed += Type.Acceleration * num;
		Speed = Calc.Approach(Speed, Vector2.Zero, Type.Friction * num);
		if (Type.SpeedMultiplier != 1f)
		{
			Speed *= (float)Math.Pow(Type.SpeedMultiplier, num);
		}
		if (Type.ScaleOut)
		{
			Size = StartSize * Ease.CubeOut(num2);
		}
	}

	public void Render()
	{
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0073: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = default(Vector2);
		val = new Vector2((float)(int)Position.X, (float)(int)Position.Y);
		if (Track != null)
		{
			val += Track.Position;
		}
		// Port (PSP): direct native rotated quad (same maths as SpriteBatch.Draw, without the
		// generic overload's nullable/Rectangle/Vector4 work per particle).
		Rectangle clip = Source.ClipRect;
		Texture2D tex = Source.Texture.Texture;
		if (tex != null)
		{
			float invW = 1f / (float)tex.Width;
			float invH = 1f / (float)tex.Height;
			Draw.SpriteBatch.MgrtDrawRot(tex, val.X, val.Y, clip.Width * Size, clip.Height * Size,
				Source.Center.X * Size, Source.Center.Y * Size, Rotation,
				clip.X * invW, clip.Y * invH, (clip.X + clip.Width) * invW, (clip.Y + clip.Height) * invH, Color);
		}
	}

	public void Render(float alpha)
	{
		//IL_0050: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0068: Unknown result type (might be due to invalid IL or missing references)
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		//IL_0029: Unknown result type (might be due to invalid IL or missing references)
		//IL_0030: Unknown result type (might be due to invalid IL or missing references)
		//IL_0035: Unknown result type (might be due to invalid IL or missing references)
		//IL_003a: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = default(Vector2);
		val = new Vector2((float)(int)Position.X, (float)(int)Position.Y);
		if (Track != null)
		{
			val += Track.Position;
		}
		Rectangle clip = Source.ClipRect;
		Texture2D tex = Source.Texture.Texture;
		if (tex != null)
		{
			float invW = 1f / (float)tex.Width;
			float invH = 1f / (float)tex.Height;
			Draw.SpriteBatch.MgrtDrawRot(tex, val.X, val.Y, clip.Width * Size, clip.Height * Size,
				Source.Center.X * Size, Source.Center.Y * Size, Rotation,
				clip.X * invW, clip.Y * invH, (clip.X + clip.Width) * invW, (clip.Y + clip.Height) * invH, Color * alpha);
		}
	}
}
