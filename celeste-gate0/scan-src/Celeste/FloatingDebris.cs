using System;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

[Tracked(false)]
public class FloatingDebris : Entity
{
	private Vector2 start;

	private Image image;

	private SineWave sine;

	private float rotateSpeed;

	private Vector2 pushOut;

	private float accelMult = 1f;

	public FloatingDebris(Vector2 position)
		: base(position)
	{
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0014: Unknown result type (might be due to invalid IL or missing references)
		//IL_0019: Unknown result type (might be due to invalid IL or missing references)
		start = Position;
		base.Collider = new Hitbox(12f, 12f, -6f, -6f);
		base.Depth = -5;
		MTexture mTexture = GFX.Game["scenery/debris"];
		MTexture texture = new MTexture(mTexture, Calc.Random.Next(mTexture.Width / 8) * 8, 0, 8, 8);
		image = new Image(texture);
		image.CenterOrigin();
		Add(image);
		rotateSpeed = (float)(Calc.Random.Choose<int>(-2, -1, 0, 0, 0, 0, 0, 0, 0, 1, 2) * 40) * ((float)Math.PI / 180f);
		Add(sine = new SineWave(0.4f));
		sine.Randomize();
		image.Y = sine.Value * 2f;
		Add(new PlayerCollider(OnPlayer));
	}

	public FloatingDebris(EntityData data, Vector2 offset)
		: this(data.Position + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Update()
	{
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0070: Unknown result type (might be due to invalid IL or missing references)
		//IL_0076: Unknown result type (might be due to invalid IL or missing references)
		//IL_0086: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_001a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0020: Unknown result type (might be due to invalid IL or missing references)
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0040: Unknown result type (might be due to invalid IL or missing references)
		//IL_0057: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		base.Update();
		if (pushOut != Vector2.Zero)
		{
			Position += pushOut * Engine.DeltaTime;
			pushOut = Calc.Approach(pushOut, Vector2.Zero, 64f * accelMult * Engine.DeltaTime);
		}
		else
		{
			accelMult = 1f;
			Position = Calc.Approach(Position, start, 6f * Engine.DeltaTime);
		}
		image.Rotation += rotateSpeed * Engine.DeltaTime;
		image.Y = sine.Value * 2f;
	}

	private void OnPlayer(Player player)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0022: Unknown result type (might be due to invalid IL or missing references)
		//IL_0027: Unknown result type (might be due to invalid IL or missing references)
		//IL_003d: Unknown result type (might be due to invalid IL or missing references)
		//IL_003e: Unknown result type (might be due to invalid IL or missing references)
		Vector2 val = (Position - player.Center).SafeNormalize(player.Speed.Length() * 0.2f);
		if (val.LengthSquared() > pushOut.LengthSquared())
		{
			pushOut = val;
		}
		accelMult = 1f;
	}

	public void OnExplode(Vector2 from)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0017: Unknown result type (might be due to invalid IL or missing references)
		pushOut = (Position - from).SafeNormalize(160f);
		accelMult = 4f;
	}
}
