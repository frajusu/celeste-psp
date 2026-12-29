using System;
using System.Collections.Generic;
using System.Globalization;
using System.Reflection;
using System.Text;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Input;

namespace Monocle;

public class Commands
{
	private struct CommandInfo
	{
		public Action<string[]> Action;

		public string Help;

		public string Usage;
	}

	private struct Line
	{
		public string Text;

		public Color Color;

		public Line(string text)
		{
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			//IL_000d: Unknown result type (might be due to invalid IL or missing references)
			Text = text;
			Color = Color.White;
		}

		public Line(string text, Color color)
		{
			//IL_0008: Unknown result type (might be due to invalid IL or missing references)
			//IL_0009: Unknown result type (might be due to invalid IL or missing references)
			Text = text;
			Color = color;
		}
	}

	private const float UNDERSCORE_TIME = 0.5f;

	private const float REPEAT_DELAY = 0.5f;

	private const float REPEAT_EVERY = 1f / 30f;

	private const float OPACITY = 0.8f;

	public bool Enabled = true;

	public bool Open;

	private Dictionary<string, CommandInfo> commands;

	private List<string> sorted;

	private KeyboardState oldState;

	private KeyboardState currentState;

	private string currentText = "";

	private List<Line> drawCommands;

	private bool underscore;

	private float underscoreCounter;

	private List<string> commandHistory;

	private int seekIndex = -1;

	private int tabIndex = -1;

	private string tabSearch;

	private float repeatCounter;

	private Keys? repeatKey;

	private bool canOpen;

	public Action[] FunctionKeyActions { get; private set; }

	public Commands()
	{
		commandHistory = new List<string>();
		drawCommands = new List<Line>();
		commands = new Dictionary<string, CommandInfo>();
		sorted = new List<string>();
		FunctionKeyActions = new Action[12];
		BuildCommandsList();
	}

	public void Log(object obj, Color color)
	{
		//IL_0052: Unknown result type (might be due to invalid IL or missing references)
		//IL_00d7: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f0: Unknown result type (might be due to invalid IL or missing references)
		//IL_0105: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_0084: Unknown result type (might be due to invalid IL or missing references)
		//IL_00bb: Unknown result type (might be due to invalid IL or missing references)
		string text = obj.ToString();
		if (text.Contains("\n"))
		{
			string[] array = text.Split('\n');
			foreach (string obj2 in array)
			{
				Log(obj2, color);
			}
			return;
		}
		int num = ((Game)Engine.Instance).Window.ClientBounds.Width - 40;
		while (Draw.DefaultFont.MeasureString(text).X > (float)num)
		{
			int num2 = -1;
			for (int j = 0; j < text.Length; j++)
			{
				if (text[j] == ' ')
				{
					if (!(Draw.DefaultFont.MeasureString(text.Substring(0, j)).X <= (float)num))
					{
						break;
					}
					num2 = j;
				}
			}
			if (num2 == -1)
			{
				break;
			}
			drawCommands.Insert(0, new Line(text.Substring(0, num2), color));
			text = text.Substring(num2 + 1);
		}
		drawCommands.Insert(0, new Line(text, color));
		int num3 = (((Game)Engine.Instance).Window.ClientBounds.Height - 100) / 30;
		while (drawCommands.Count > num3)
		{
			drawCommands.RemoveAt(drawCommands.Count - 1);
		}
	}

	public void Log(object obj)
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		Log(obj, Color.White);
	}

	internal void UpdateClosed()
	{
		//IL_002f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		if (!canOpen)
		{
			canOpen = true;
		}
		else if (MInput.Keyboard.Pressed((Keys)192, (Keys)223))
		{
			Open = true;
			currentState = Keyboard.GetState();
		}
		for (int i = 0; i < FunctionKeyActions.Length; i++)
		{
			if (MInput.Keyboard.Pressed((Keys)(112 + i)))
			{
				ExecuteFunctionKeyAction(i);
			}
		}
	}

	internal void UpdateOpen()
	{
		//IL_0002: Unknown result type (might be due to invalid IL or missing references)
		//IL_0007: Unknown result type (might be due to invalid IL or missing references)
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0012: Unknown result type (might be due to invalid IL or missing references)
		//IL_0072: Unknown result type (might be due to invalid IL or missing references)
		//IL_0077: Unknown result type (might be due to invalid IL or missing references)
		//IL_007d: Invalid comparison between Unknown and I4
		//IL_00e4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00eb: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ec: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f4: Unknown result type (might be due to invalid IL or missing references)
		//IL_009a: Unknown result type (might be due to invalid IL or missing references)
		oldState = currentState;
		currentState = Keyboard.GetState();
		underscoreCounter += Engine.DeltaTime;
		while (underscoreCounter >= 0.5f)
		{
			underscoreCounter -= 0.5f;
			underscore = !underscore;
		}
		if (repeatKey.HasValue)
		{
			if ((int)currentState[repeatKey.Value] == 1)
			{
				repeatCounter += Engine.DeltaTime;
				while (repeatCounter >= 0.5f)
				{
					HandleKey(repeatKey.Value);
					repeatCounter -= 1f / 30f;
				}
			}
			else
			{
				repeatKey = null;
			}
		}
		Keys[] pressedKeys = currentState.GetPressedKeys();
		foreach (Keys val in pressedKeys)
		{
			if ((int)oldState[val] == 0)
			{
				HandleKey(val);
				break;
			}
		}
	}

	private void HandleKey(Keys key)
	{
		//IL_0000: Unknown result type (might be due to invalid IL or missing references)
		//IL_0003: Invalid comparison between Unknown and I4
		//IL_003c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0042: Invalid comparison between Unknown and I4
		//IL_0005: Unknown result type (might be due to invalid IL or missing references)
		//IL_000b: Invalid comparison between Unknown and I4
		//IL_0085: Unknown result type (might be due to invalid IL or missing references)
		//IL_0088: Invalid comparison between Unknown and I4
		//IL_0044: Unknown result type (might be due to invalid IL or missing references)
		//IL_004a: Invalid comparison between Unknown and I4
		//IL_000d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0013: Invalid comparison between Unknown and I4
		//IL_00a6: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Invalid comparison between Unknown and I4
		//IL_008a: Unknown result type (might be due to invalid IL or missing references)
		//IL_008c: Invalid comparison between Unknown and I4
		//IL_004c: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Invalid comparison between Unknown and I4
		//IL_0015: Unknown result type (might be due to invalid IL or missing references)
		//IL_001b: Invalid comparison between Unknown and I4
		//IL_0129: Unknown result type (might be due to invalid IL or missing references)
		//IL_012f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0151: Expected I4, but got Unknown
		//IL_00ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_00ae: Unknown result type (might be due to invalid IL or missing references)
		//IL_011c: Expected I4, but got Unknown
		//IL_0091: Unknown result type (might be due to invalid IL or missing references)
		//IL_0094: Invalid comparison between Unknown and I4
		//IL_0058: Unknown result type (might be due to invalid IL or missing references)
		//IL_0059: Unknown result type (might be due to invalid IL or missing references)
		//IL_005c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0061: Unknown result type (might be due to invalid IL or missing references)
		//IL_001d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0023: Invalid comparison between Unknown and I4
		//IL_064d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0653: Invalid comparison between Unknown and I4
		//IL_0845: Unknown result type (might be due to invalid IL or missing references)
		//IL_084b: Invalid comparison between Unknown and I4
		//IL_0551: Unknown result type (might be due to invalid IL or missing references)
		//IL_0557: Invalid comparison between Unknown and I4
		//IL_07f1: Unknown result type (might be due to invalid IL or missing references)
		//IL_07f7: Invalid comparison between Unknown and I4
		//IL_05a5: Unknown result type (might be due to invalid IL or missing references)
		//IL_05ab: Invalid comparison between Unknown and I4
		//IL_05f9: Unknown result type (might be due to invalid IL or missing references)
		//IL_05ff: Invalid comparison between Unknown and I4
		//IL_0151: Unknown result type (might be due to invalid IL or missing references)
		//IL_0157: Unknown result type (might be due to invalid IL or missing references)
		//IL_017d: Expected I4, but got Unknown
		//IL_04fd: Unknown result type (might be due to invalid IL or missing references)
		//IL_0503: Invalid comparison between Unknown and I4
		//IL_0209: Unknown result type (might be due to invalid IL or missing references)
		//IL_020f: Invalid comparison between Unknown and I4
		//IL_025d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0263: Invalid comparison between Unknown and I4
		//IL_02b1: Unknown result type (might be due to invalid IL or missing references)
		//IL_02b7: Invalid comparison between Unknown and I4
		//IL_0305: Unknown result type (might be due to invalid IL or missing references)
		//IL_030b: Invalid comparison between Unknown and I4
		//IL_0359: Unknown result type (might be due to invalid IL or missing references)
		//IL_035f: Invalid comparison between Unknown and I4
		//IL_03ad: Unknown result type (might be due to invalid IL or missing references)
		//IL_03b3: Invalid comparison between Unknown and I4
		//IL_0401: Unknown result type (might be due to invalid IL or missing references)
		//IL_0407: Invalid comparison between Unknown and I4
		//IL_0455: Unknown result type (might be due to invalid IL or missing references)
		//IL_045b: Invalid comparison between Unknown and I4
		//IL_04a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_04af: Invalid comparison between Unknown and I4
		//IL_011c: Unknown result type (might be due to invalid IL or missing references)
		//IL_011f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0122: Invalid comparison between Unknown and I4
		//IL_0998: Unknown result type (might be due to invalid IL or missing references)
		//IL_099e: Invalid comparison between Unknown and I4
		//IL_0099: Unknown result type (might be due to invalid IL or missing references)
		//IL_009c: Invalid comparison between Unknown and I4
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0025: Unknown result type (might be due to invalid IL or missing references)
		//IL_002b: Invalid comparison between Unknown and I4
		//IL_0660: Unknown result type (might be due to invalid IL or missing references)
		//IL_0666: Invalid comparison between Unknown and I4
		//IL_0858: Unknown result type (might be due to invalid IL or missing references)
		//IL_085e: Invalid comparison between Unknown and I4
		//IL_0564: Unknown result type (might be due to invalid IL or missing references)
		//IL_056a: Invalid comparison between Unknown and I4
		//IL_0804: Unknown result type (might be due to invalid IL or missing references)
		//IL_080a: Invalid comparison between Unknown and I4
		//IL_05b8: Unknown result type (might be due to invalid IL or missing references)
		//IL_05be: Invalid comparison between Unknown and I4
		//IL_060c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0612: Invalid comparison between Unknown and I4
		//IL_0749: Unknown result type (might be due to invalid IL or missing references)
		//IL_074f: Invalid comparison between Unknown and I4
		//IL_079d: Unknown result type (might be due to invalid IL or missing references)
		//IL_07a3: Invalid comparison between Unknown and I4
		//IL_06a1: Unknown result type (might be due to invalid IL or missing references)
		//IL_06a7: Invalid comparison between Unknown and I4
		//IL_06f5: Unknown result type (might be due to invalid IL or missing references)
		//IL_06fb: Invalid comparison between Unknown and I4
		//IL_01a0: Unknown result type (might be due to invalid IL or missing references)
		//IL_01a6: Invalid comparison between Unknown and I4
		//IL_0510: Unknown result type (might be due to invalid IL or missing references)
		//IL_0516: Invalid comparison between Unknown and I4
		//IL_021c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0222: Invalid comparison between Unknown and I4
		//IL_0270: Unknown result type (might be due to invalid IL or missing references)
		//IL_0276: Invalid comparison between Unknown and I4
		//IL_02c4: Unknown result type (might be due to invalid IL or missing references)
		//IL_02ca: Invalid comparison between Unknown and I4
		//IL_0318: Unknown result type (might be due to invalid IL or missing references)
		//IL_031e: Invalid comparison between Unknown and I4
		//IL_036c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0372: Invalid comparison between Unknown and I4
		//IL_03c0: Unknown result type (might be due to invalid IL or missing references)
		//IL_03c6: Invalid comparison between Unknown and I4
		//IL_0414: Unknown result type (might be due to invalid IL or missing references)
		//IL_041a: Invalid comparison between Unknown and I4
		//IL_0468: Unknown result type (might be due to invalid IL or missing references)
		//IL_046e: Invalid comparison between Unknown and I4
		//IL_04bc: Unknown result type (might be due to invalid IL or missing references)
		//IL_04c2: Invalid comparison between Unknown and I4
		//IL_0abb: Unknown result type (might be due to invalid IL or missing references)
		//IL_0abe: Unknown result type (might be due to invalid IL or missing references)
		//IL_0ac4: Expected I4, but got Unknown
		//IL_09ab: Unknown result type (might be due to invalid IL or missing references)
		//IL_09b1: Invalid comparison between Unknown and I4
		//IL_002d: Unknown result type (might be due to invalid IL or missing references)
		//IL_0033: Invalid comparison between Unknown and I4
		//IL_075c: Unknown result type (might be due to invalid IL or missing references)
		//IL_0762: Invalid comparison between Unknown and I4
		//IL_07b0: Unknown result type (might be due to invalid IL or missing references)
		//IL_07b6: Invalid comparison between Unknown and I4
		//IL_06b4: Unknown result type (might be due to invalid IL or missing references)
		//IL_06ba: Invalid comparison between Unknown and I4
		//IL_0708: Unknown result type (might be due to invalid IL or missing references)
		//IL_070e: Invalid comparison between Unknown and I4
		//IL_01b3: Unknown result type (might be due to invalid IL or missing references)
		//IL_01b9: Invalid comparison between Unknown and I4
		if ((int)key != 9 && (int)key != 160 && (int)key != 161 && (int)key != 165 && (int)key != 164 && (int)key != 163 && (int)key != 162)
		{
			tabIndex = -1;
		}
		if ((int)key != 192 && (int)key != 223 && (int)key != 13 && repeatKey != (Keys?)key)
		{
			repeatKey = key;
			repeatCounter = 0f;
		}
		if ((int)key <= 13)
		{
			if ((int)key == 8)
			{
				if (currentText.Length > 0)
				{
					currentText = currentText.Substring(0, currentText.Length - 1);
				}
				return;
			}
			if ((int)key == 9)
			{
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					if (tabIndex == -1)
					{
						tabSearch = currentText;
						FindLastTab();
					}
					else
					{
						tabIndex--;
						if (tabIndex < 0 || (tabSearch != "" && sorted[tabIndex].IndexOf(tabSearch) != 0))
						{
							FindLastTab();
						}
					}
				}
				else if (tabIndex == -1)
				{
					tabSearch = currentText;
					FindFirstTab();
				}
				else
				{
					tabIndex++;
					if (tabIndex >= sorted.Count || (tabSearch != "" && sorted[tabIndex].IndexOf(tabSearch) != 0))
					{
						FindFirstTab();
					}
				}
				if (tabIndex != -1)
				{
					currentText = sorted[tabIndex];
				}
				return;
			}
			if ((int)key == 13)
			{
				if (currentText.Length > 0)
				{
					EnterCommand();
				}
				return;
			}
		}
		else if ((int)key <= 123)
		{
			switch ((int)key - 32)
			{
			default:
				if ((int)key - 112 > 11)
				{
					break;
				}
				ExecuteFunctionKeyAction((int)key - 112);
				return;
			case 1:
			case 2:
			case 3:
			case 4:
			case 5:
			case 7:
			case 9:
			case 10:
			case 11:
			case 12:
			case 13:
			case 15:
				break;
			case 17:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "!";
				}
				else
				{
					currentText += "1";
				}
				return;
			case 18:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "@";
				}
				else
				{
					currentText += "2";
				}
				return;
			case 19:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "#";
				}
				else
				{
					currentText += "3";
				}
				return;
			case 20:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "$";
				}
				else
				{
					currentText += "4";
				}
				return;
			case 21:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "%";
				}
				else
				{
					currentText += "5";
				}
				return;
			case 22:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "^";
				}
				else
				{
					currentText += "6";
				}
				return;
			case 23:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "&";
				}
				else
				{
					currentText += "7";
				}
				return;
			case 24:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "*";
				}
				else
				{
					currentText += "8";
				}
				return;
			case 25:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "(";
				}
				else
				{
					currentText += "9";
				}
				return;
			case 16:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += ")";
				}
				else
				{
					currentText += "0";
				}
				return;
			case 0:
				currentText += " ";
				return;
			case 14:
				currentText = "";
				return;
			case 6:
				if (seekIndex < commandHistory.Count - 1)
				{
					seekIndex++;
					currentText = string.Join(" ", commandHistory[seekIndex]);
				}
				return;
			case 8:
				if (seekIndex > -1)
				{
					seekIndex--;
					if (seekIndex == -1)
					{
						currentText = "";
						return;
					}
					currentText = string.Join(" ", commandHistory[seekIndex]);
				}
				return;
			}
		}
		else
		{
			switch ((int)key - 186)
			{
			default:
				switch ((int)key - 219)
				{
				case 3:
					goto IL_0696;
				case 7:
					goto IL_06ea;
				case 0:
					goto IL_073e;
				case 2:
					goto IL_0792;
				case 4:
					goto IL_0ada;
				}
				break;
			case 2:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "<";
				}
				else
				{
					currentText += ",";
				}
				return;
			case 4:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += ">";
				}
				else
				{
					currentText += ".";
				}
				return;
			case 5:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "?";
				}
				else
				{
					currentText += "/";
				}
				return;
			case 0:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += ":";
				}
				else
				{
					currentText += ";";
				}
				return;
			case 3:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "_";
				}
				else
				{
					currentText += "-";
				}
				return;
			case 1:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "+";
				}
				else
				{
					currentText += "=";
				}
				return;
			case 6:
				goto IL_0ada;
				IL_073e:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "{";
				}
				else
				{
					currentText += "[";
				}
				return;
				IL_06ea:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "|";
				}
				else
				{
					currentText += "\\";
				}
				return;
				IL_0ada:
				Open = (canOpen = false);
				return;
				IL_0696:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "\"";
				}
				else
				{
					currentText += "'";
				}
				return;
				IL_0792:
				if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
				{
					currentText += "}";
				}
				else
				{
					currentText += "]";
				}
				return;
			}
		}
		if (((object)key).ToString().Length == 1)
		{
			if ((int)currentState[(Keys)160] == 1 || (int)currentState[(Keys)161] == 1)
			{
				currentText += ((object)key).ToString();
			}
			else
			{
				currentText += ((object)key).ToString().ToLower();
			}
		}
	}

	private void EnterCommand()
	{
		//IL_0062: Unknown result type (might be due to invalid IL or missing references)
		string[] array = currentText.Split(new char[2] { ' ', ',' }, StringSplitOptions.RemoveEmptyEntries);
		if (commandHistory.Count == 0 || commandHistory[0] != currentText)
		{
			commandHistory.Insert(0, currentText);
		}
		drawCommands.Insert(0, new Line(currentText, Color.Aqua));
		currentText = "";
		seekIndex = -1;
		string[] array2 = new string[array.Length - 1];
		for (int i = 1; i < array.Length; i++)
		{
			array2[i - 1] = array[i];
		}
		ExecuteCommand(array[0].ToLower(), array2);
	}

	private void FindFirstTab()
	{
		for (int i = 0; i < sorted.Count; i++)
		{
			if (tabSearch == "" || sorted[i].IndexOf(tabSearch) == 0)
			{
				tabIndex = i;
				break;
			}
		}
	}

	private void FindLastTab()
	{
		for (int i = 0; i < sorted.Count; i++)
		{
			if (tabSearch == "" || sorted[i].IndexOf(tabSearch) == 0)
			{
				tabIndex = i;
			}
		}
	}

	internal void Render()
	{
		//IL_002a: Unknown result type (might be due to invalid IL or missing references)
		//IL_0034: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a4: Unknown result type (might be due to invalid IL or missing references)
		//IL_00a9: Unknown result type (might be due to invalid IL or missing references)
		//IL_006f: Unknown result type (might be due to invalid IL or missing references)
		//IL_0074: Unknown result type (might be due to invalid IL or missing references)
		//IL_00e9: Unknown result type (might be due to invalid IL or missing references)
		//IL_00f3: Unknown result type (might be due to invalid IL or missing references)
		//IL_012b: Unknown result type (might be due to invalid IL or missing references)
		//IL_013c: Unknown result type (might be due to invalid IL or missing references)
		int viewWidth = Engine.ViewWidth;
		int viewHeight = Engine.ViewHeight;
		Draw.SpriteBatch.Begin();
		Draw.Rect(10f, viewHeight - 50, viewWidth - 20, 40f, Color.Black * 0.8f);
		if (underscore)
		{
			Draw.SpriteBatch.DrawString(Draw.DefaultFont, ">" + currentText + "_", new Vector2(20f, (float)(viewHeight - 42)), Color.White);
		}
		else
		{
			Draw.SpriteBatch.DrawString(Draw.DefaultFont, ">" + currentText, new Vector2(20f, (float)(viewHeight - 42)), Color.White);
		}
		if (drawCommands.Count > 0)
		{
			int num = 10 + 30 * drawCommands.Count;
			Draw.Rect(10f, viewHeight - num - 60, viewWidth - 20, num, Color.Black * 0.8f);
			for (int i = 0; i < drawCommands.Count; i++)
			{
				Draw.SpriteBatch.DrawString(Draw.DefaultFont, drawCommands[i].Text, new Vector2(20f, (float)(viewHeight - 92 - 30 * i)), drawCommands[i].Color);
			}
		}
		Draw.SpriteBatch.End();
	}

	public void ExecuteCommand(string command, string[] args)
	{
		//IL_0037: Unknown result type (might be due to invalid IL or missing references)
		if (commands.ContainsKey(command))
		{
			commands[command].Action(args);
		}
		else
		{
			Log("Command '" + command + "' not found! Type 'help' for list of commands", Color.Yellow);
		}
	}

	public void ExecuteFunctionKeyAction(int num)
	{
		if (FunctionKeyActions[num] != null)
		{
			FunctionKeyActions[num]();
		}
	}

	private void BuildCommandsList()
	{
		sorted.Clear();
		foreach (KeyValuePair<string, CommandInfo> command in commands)
		{
			sorted.Add(command.Key);
		}
		sorted.Sort();
	}

	private void LogStackTrace(string stackTrace)
	{
		//IL_00d6: Unknown result type (might be due to invalid IL or missing references)
		string[] array = stackTrace.Split('\n');
		for (int i = 0; i < array.Length; i++)
		{
			string text = array[i];
			int num = text.LastIndexOf(" in ") + 4;
			int num2 = text.LastIndexOf('\\') + 1;
			if (num != -1 && num2 != -1)
			{
				text = text.Substring(0, num) + text.Substring(num2);
			}
			int num3 = text.IndexOf('(') + 1;
			int num4 = text.IndexOf(')');
			if (num3 != -1 && num4 != -1)
			{
				text = text.Substring(0, num3) + text.Substring(num4);
			}
			int num5 = text.LastIndexOf(':');
			if (num5 != -1)
			{
				text = text.Insert(num5 + 1, " ").Insert(num5, " ");
			}
			text = text.TrimStart();
			text = "-> " + text;
			Engine.Commands.Log(text, Color.White);
		}
	}

	private static string ArgString(string arg)
	{
		if (arg == null)
		{
			return "";
		}
		return arg;
	}

	private static bool ArgBool(string arg)
	{
		if (arg != null)
		{
			if (!(arg == "0") && !(arg.ToLower() == "false"))
			{
				return !(arg.ToLower() == "f");
			}
			return false;
		}
		return false;
	}

	private static int ArgInt(string arg)
	{
		try
		{
			return Convert.ToInt32(arg);
		}
		catch
		{
			return 0;
		}
	}

	private static float ArgFloat(string arg)
	{
		try
		{
			return Convert.ToSingle(arg, CultureInfo.InvariantCulture);
		}
		catch
		{
			return 0f;
		}
	}

	[Command("clear", "Clears the terminal")]
	public static void Clear()
	{
		Engine.Commands.drawCommands.Clear();
	}

	[Command("exit", "Exits the game")]
	private static void Exit()
	{
		((Game)Engine.Instance).Exit();
	}

	[Command("vsync", "Enables or disables vertical sync")]
	private static void Vsync(bool enabled = true)
	{
		Engine.Graphics.SynchronizeWithVerticalRetrace = enabled;
		Engine.Graphics.ApplyChanges();
		Engine.Commands.Log("Vertical Sync " + (enabled ? "Enabled" : "Disabled"));
	}

	[Command("count", "Logs amount of Entities in the Scene. Pass a tagIndex to count only Entities with that tag")]
	private static void Count(int tagIndex = -1)
	{
		if (Engine.Scene == null)
		{
			Engine.Commands.Log("Current Scene is null!");
		}
		else if (tagIndex < 0)
		{
			Engine.Commands.Log(Engine.Scene.Entities.Count.ToString());
		}
		else
		{
			Engine.Commands.Log(Engine.Scene.TagLists[tagIndex].Count.ToString());
		}
	}

	[Command("tracker", "Logs all tracked objects in the scene. Set mode to 'e' for just entities, or 'c' for just components")]
	private static void Tracker(string mode)
	{
		if (Engine.Scene == null)
		{
			Engine.Commands.Log("Current Scene is null!");
		}
		else if (!(mode == "e"))
		{
			if (!(mode == "c"))
			{
				Engine.Commands.Log("-- Entities --");
				Engine.Scene.Tracker.LogEntities();
				Engine.Commands.Log("-- Components --");
				Engine.Scene.Tracker.LogComponents();
			}
			else
			{
				Engine.Scene.Tracker.LogComponents();
			}
		}
		else
		{
			Engine.Scene.Tracker.LogEntities();
		}
	}

	[Command("pooler", "Logs the pooled Entity counts")]
	private static void Pooler()
	{
		Engine.Pooler.Log();
	}

	[Command("fullscreen", "Switches to fullscreen mode")]
	private static void Fullscreen()
	{
		Engine.SetFullscreen();
	}

	[Command("window", "Switches to window mode")]
	private static void Window(int scale = 1)
	{
		Engine.SetWindowed(320 * scale, 180 * scale);
	}

	[Command("help", "Shows usage help for a given command")]
	private static void Help(string command)
	{
		if (Engine.Commands.sorted.Contains(command))
		{
			CommandInfo commandInfo = Engine.Commands.commands[command];
			StringBuilder stringBuilder = new StringBuilder();
			stringBuilder.Append(":: ");
			stringBuilder.Append(command);
			if (!string.IsNullOrEmpty(commandInfo.Usage))
			{
				stringBuilder.Append(" ");
				stringBuilder.Append(commandInfo.Usage);
			}
			Engine.Commands.Log(stringBuilder.ToString());
			if (string.IsNullOrEmpty(commandInfo.Help))
			{
				Engine.Commands.Log("No help info set");
			}
			else
			{
				Engine.Commands.Log(commandInfo.Help);
			}
		}
		else
		{
			StringBuilder stringBuilder2 = new StringBuilder();
			stringBuilder2.Append("Commands list: ");
			stringBuilder2.Append(string.Join(", ", Engine.Commands.sorted));
			Engine.Commands.Log(stringBuilder2.ToString());
			Engine.Commands.Log("Type 'help command' for more info on that command!");
		}
	}
}
