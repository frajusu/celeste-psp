using System;
using System.Collections.Generic;
using System.Threading;
using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public static class RunThread
{
	private static List<Thread> threads = new List<Thread>();

	public static void Start(Action method, string name, bool highPriority = false)
	{
		RunThreadWithLogging(method);
	}

	private static void RunThreadWithLogging(Action method)
	{
		try
		{
			method();
		}
		catch (Exception ex)
		{
			Console.WriteLine(ex.ToString());
			ErrorLog.Write(ex);
			ErrorLog.Open();
			((Game)Engine.Instance).Exit();
		}
		finally
		{
			lock (threads)
			{
				threads.Remove(Thread.CurrentThread);
			}
		}
	}

	public static void WaitAll()
	{
		while (true)
		{
			Thread thread;
			lock (threads)
			{
				if (threads.Count == 0)
				{
					break;
				}
				thread = threads[0];
			}
			thread.Join();
		}
	}
}
