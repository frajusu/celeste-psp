using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class IntroCar : JumpThru
{
	private Image bodySprite;

	private Entity wheels;

	private float startY;

	private bool didHaveRider;

	public IntroCar(Vector2 position)
		: base(position, 25, safe: true)
	{
		//IL_0001: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		//IL_0067: Unknown result type (might be due to invalid IL or missing references)
		startY = position.Y;
		base.Depth = 1;
		Add(bodySprite = new Image(GFX.Game["scenery/car/body"]));
		bodySprite.Origin = new Vector2(bodySprite.Width / 2f, bodySprite.Height);
		Hitbox hitbox = new Hitbox(25f, 4f, -15f, -17f);
		Hitbox hitbox2 = new Hitbox(19f, 4f, 8f, -11f);
		base.Collider = new ColliderList(hitbox, hitbox2);
		SurfaceSoundIndex = 2;
	}

	public IntroCar(EntityData data, Vector2 offset)
		: this(data.Position + offset)
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Added(Scene scene)
	{
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_003b: Unknown result type (might be due to invalid IL or missing references)
		//IL_008b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0090: Unknown result type (might be due to invalid IL or missing references)
		//IL_009f: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_00db: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ea: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ef: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f6: Unknown result type (might be due to invalid IL or missing references)
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		//IL_0116: Unknown result type (might be due to invalid IL or missing references)
		//IL_011b: Unknown result type (might be due to invalid IL or missing references)
		//IL_0121: Unknown result type (might be due to invalid IL or missing references)
		base.Added(scene);
		Image image = new Image(GFX.Game["scenery/car/wheels"]);
		image.Origin = new Vector2(image.Width / 2f, image.Height);
		wheels = new Entity(Position);
		wheels.Add(image);
		wheels.Depth = 3;
		scene.Add(wheels);
		Level level = scene as Level;
		if (level.Session.Area.ID == 0)
		{
			Rectangle bounds = level.Bounds;
			Vector2 position = new Vector2((float)bounds.Left, base.Y);
			float x = base.X;
			bounds = level.Bounds;
			IntroPavement introPavement = new IntroPavement(position, (int)(x - (float)bounds.Left - 48f));
			introPavement.Depth = -10001;
			level.Add(introPavement);
			level.Add(new IntroCarBarrier(Position + new Vector2(32f, 0f), -10, Color.White));
			level.Add(new IntroCarBarrier(Position + new Vector2(41f, 0f), 5, Color.DarkGray));
		}
	}

	public override void Update()
	{
		//IL_0079: Unknown result type (might be due to invalid IL or missing references)
		bool flag = HasRider();
		if (base.Y > startY && (!flag || base.Y > startY + 1f))
		{
			float moveV = -10f * Engine.DeltaTime;
			MoveV(moveV);
		}
		if (base.Y <= startY && !didHaveRider && flag)
		{
			MoveV(2f);
		}
		if (didHaveRider && !flag)
		{
			Audio.Play("event:/game/00_prologue/car_up", Position);
		}
		didHaveRider = flag;
		base.Update();
	}

	public override int GetLandSoundIndex(Entity entity)
	{
		//IL_0006: Unknown result type (might be due to invalid IL or missing references)
		Audio.Play("event:/game/00_prologue/car_down", Position);
		return -1;
	}
}
