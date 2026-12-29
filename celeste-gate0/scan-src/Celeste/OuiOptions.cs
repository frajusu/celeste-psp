using System.Collections;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class OuiOptions : Oui
{
	private TextMenu menu;

	private const float onScreenX = 960f;

	private const float offScreenX = 2880f;

	private string startLanguage;

	private string currentLanguage;

	private float alpha;

	public override void Added(Scene scene)
	{
		base.Added(scene);
	}

	private void ReloadMenu()
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		//IL_0016: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_005d: Unknown result type (might be due to invalid IL or missing references)
		Vector2 position = Vector2.Zero;
		int num = -1;
		if (menu != null)
		{
			position = menu.Position;
			num = menu.Selection;
			base.Scene.Remove(menu);
		}
		menu = MenuOptions.Create();
		if (num >= 0)
		{
			menu.Selection = num;
			menu.Position = position;
		}
		base.Scene.Add(menu);
	}

	public override IEnumerator Enter(Oui from)
	{
		ReloadMenu();
		TextMenu textMenu = menu;
		OuiOptions ouiOptions = this;
		bool visible = true;
		ouiOptions.Visible = true;
		textMenu.Visible = visible;
		menu.Focused = false;
		currentLanguage = (startLanguage = Settings.Instance.Language);
		for (float p = 0f; p < 1f; p += Engine.DeltaTime * 4f)
		{
			menu.X = 2880f + -1920f * Ease.CubeOut(p);
			alpha = Ease.CubeOut(p);
			yield return null;
		}
		menu.Focused = true;
	}

	public override IEnumerator Leave(Oui next)
	{
		Audio.Play("event:/ui/main/whoosh_large_out");
		menu.Focused = false;
		UserIO.SaveHandler(file: false, settings: true);
		while (UserIO.Saving)
		{
			yield return null;
		}
		for (float p = 0f; p < 1f; p += Engine.DeltaTime * 4f)
		{
			menu.X = 960f + 1920f * Ease.CubeIn(p);
			alpha = 1f - Ease.CubeIn(p);
			yield return null;
		}
		if (startLanguage != Settings.Instance.Language)
		{
			base.Overworld.ReloadMenus(Overworld.StartMode.ReturnFromOptions);
			yield return null;
		}
		TextMenu textMenu = menu;
		OuiOptions ouiOptions = this;
		bool visible = false;
		ouiOptions.Visible = false;
		textMenu.Visible = visible;
		menu.RemoveSelf();
		menu = null;
	}

	public override void Update()
	{
		if (menu != null && menu.Focused && base.Selected && Input.MenuCancel.Pressed)
		{
			Audio.Play("event:/ui/main/button_back");
			base.Overworld.Goto<OuiMainMenu>();
		}
		if (base.Selected && currentLanguage != Settings.Instance.Language)
		{
			currentLanguage = Settings.Instance.Language;
			ReloadMenu();
		}
		base.Update();
	}

	public override void Render()
	{
		//IL_0021: Unknown result type (might be due to invalid IL or missing references)
		//IL_002c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0036: Unknown result type (might be due to invalid IL or missing references)
		if (alpha > 0f)
		{
			Draw.Rect(-10f, -10f, 1940f, 1100f, Color.Black * alpha * 0.4f);
		}
		base.Render();
	}
}
