using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class JumpthruPlatform : JumpThru
{
	private int columns;

	private string overrideTexture;

	private int overrideSoundIndex = -1;

	public JumpthruPlatform(Vector2 position, int width, string overrideTexture, int overrideSoundIndex = -1)
		: base(position, width, safe: true)
	{
		//IL_0008: Unknown result type (might be due to invalid IL or missing references)
		columns = width / 8;
		base.Depth = -60;
		this.overrideTexture = overrideTexture;
		this.overrideSoundIndex = overrideSoundIndex;
	}

	public JumpthruPlatform(EntityData data, Vector2 offset)
		: this(data.Position + offset, data.Width, data.Attr("texture", "default"), data.Int("surfaceIndex", -1))
	{
	}//IL_0002: Unknown result type (might be due to invalid IL or missing references)
	//IL_0007: Unknown result type (might be due to invalid IL or missing references)
	//IL_0008: Unknown result type (might be due to invalid IL or missing references)


	public override void Awake(Scene scene)
	{
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_0102: Unknown result type (might be due to invalid IL or missing references)
		//IL_0107: Unknown result type (might be due to invalid IL or missing references)
		//IL_012e: Unknown result type (might be due to invalid IL or missing references)
		//IL_013d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0142: Unknown result type (might be due to invalid IL or missing references)
		string jumpthru = AreaData.Get(scene).Jumpthru;
		if (!string.IsNullOrEmpty(overrideTexture) && !overrideTexture.Equals("default"))
		{
			jumpthru = overrideTexture;
		}
		if (overrideSoundIndex > 0)
		{
			SurfaceSoundIndex = overrideSoundIndex;
		}
		else
		{
			switch (jumpthru.ToLower())
			{
			case "dream":
				SurfaceSoundIndex = 32;
				break;
			case "temple":
			case "templeb":
				SurfaceSoundIndex = 8;
				break;
			case "core":
				SurfaceSoundIndex = 3;
				break;
			default:
				SurfaceSoundIndex = 5;
				break;
			}
		}
		MTexture mTexture = GFX.Game["objects/jumpthru/" + jumpthru];
		int num = mTexture.Width / 8;
		for (int i = 0; i < columns; i++)
		{
			int num2;
			int num3;
			if (i == 0)
			{
				num2 = 0;
				num3 = ((!CollideCheck<Solid, SwapBlock, ExitBlock>(Position + new Vector2(-1f, 0f))) ? 1 : 0);
			}
			else if (i == columns - 1)
			{
				num2 = num - 1;
				num3 = ((!CollideCheck<Solid, SwapBlock, ExitBlock>(Position + new Vector2(1f, 0f))) ? 1 : 0);
			}
			else
			{
				num2 = 1 + Calc.Random.Next(num - 2);
				num3 = Calc.Random.Choose(0, 1);
			}
			Image image = new Image(mTexture.GetSubtexture(num2 * 8, num3 * 8, 8, 8));
			image.X = i * 8;
			Add(image);
		}
	}
}
