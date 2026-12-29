using System;
using System.Collections.Generic;
using System.Globalization;
using System.IO;
using Microsoft.Xna.Framework;
using Microsoft.Xna.Framework.Graphics;
using Monocle;

namespace Celeste;

public class ObjModel : IDisposable
{
	public class Mesh
	{
		public string Name = "";

		public ObjModel Model;

		public int VertexStart;

		public int VertexCount;
	}

	public List<Mesh> Meshes = new List<Mesh>();

	public VertexBuffer Vertices;

	private VertexPositionTexture[] verts;

	private bool ResetVertexBuffer()
	{
		if (verts == null) return false;
		//IL_0045: Unknown result type (might be due to invalid IL or missing references)
		//IL_004f: Expected O, but got Unknown
		if (Vertices == null || ((GraphicsResource)Vertices).IsDisposed || ((GraphicsResource)Vertices).GraphicsDevice.IsDisposed)
		{
			Vertices = new VertexBuffer(Engine.Graphics.GraphicsDevice, typeof(VertexPositionTexture), verts.Length, (BufferUsage)0);
			Vertices.SetData<VertexPositionTexture>(verts);
			// Port (PSP): the vertex buffer keeps its own copy; drop the parsed array (~3 MB).
			verts = null;
			return true;
		}
		return false;
	}

	public void ReassignVertices()
	{
		if (verts != null && !ResetVertexBuffer())
		{
			Vertices.SetData<VertexPositionTexture>(verts);
		}
	}

	public void Draw(Effect effect)
	{
		ResetVertexBuffer();
		Engine.Graphics.GraphicsDevice.SetVertexBuffer(Vertices);
		foreach (EffectPass pass in effect.CurrentTechnique.Passes)
		{
			pass.Apply();
			Engine.Graphics.GraphicsDevice.DrawPrimitives((PrimitiveType)0, 0, Vertices.VertexCount / 3);
		}
	}

	public void Dispose()
	{
		((GraphicsResource)Vertices).Dispose();
		Meshes = null;
	}

	public static ObjModel Create(string filename)
	{
		Path.GetDirectoryName(filename);
		ObjModel objModel = new ObjModel();
		if (File.Exists(filename + ".export"))
		{
			List<VertexPositionTexture> list = new List<VertexPositionTexture>();
			List<Vector3> list2 = new List<Vector3>();
			List<Vector2> list3 = new List<Vector2>();
			Mesh mesh = null;
			using BinaryReader binaryReader = new BinaryReader(File.OpenRead(filename + ".export"));
			int num = binaryReader.ReadInt32();
			for (int i = 0; i < num; i++)
			{
				if (mesh != null)
				{
					mesh.VertexCount = list.Count - mesh.VertexStart;
				}
				mesh = new Mesh();
				mesh.Name = binaryReader.ReadString();
				mesh.VertexStart = list.Count;
				objModel.Meshes.Add(mesh);
				int num2 = binaryReader.ReadInt32();
				for (int j = 0; j < num2; j++)
				{
					float num3 = binaryReader.ReadSingle();
					float num4 = binaryReader.ReadSingle();
					float num5 = binaryReader.ReadSingle();
					list2.Add(new Vector3(num3, num4, num5));
				}
				int num6 = binaryReader.ReadInt32();
				for (int k = 0; k < num6; k++)
				{
					float num7 = binaryReader.ReadSingle();
					float num8 = binaryReader.ReadSingle();
					list3.Add(new Vector2(num7, num8));
				}
				int num9 = binaryReader.ReadInt32();
				for (int l = 0; l < num9; l++)
				{
					int index = binaryReader.ReadInt32() - 1;
					int index2 = binaryReader.ReadInt32() - 1;
					list.Add(new VertexPositionTexture
					{
						Position = list2[index],
						TextureCoordinate = new Vector2(list3[index2].X, 1f - list3[index2].Y)
					});
				}
			}
			if (mesh != null)
			{
				mesh.VertexCount = list.Count - mesh.VertexStart;
			}
			objModel.verts = list.ToArray();
			Console.WriteLine("OBJ " + filename + " verts=" + objModel.verts.Length);
			objModel.ResetVertexBuffer();
			return objModel;
		}
		// Port (PSP): two passes with exact-size arrays: the old List<VertexPositionTexture>
		// growth arrays + ToArray() needed ~8 MB of transient memory per Overworld load.
		int countV = 0, countVT = 0, countFaces = 0;
		using (StreamReader counter = new StreamReader(filename))
		{
			string line;
			while ((line = counter.ReadLine()) != null)
			{
				if (line.Length < 2)
				{
					continue;
				}
				char c0 = line[0];
				char c1 = line[1];
				if (c0 == 'v' && c1 == ' ')
				{
					countV++;
				}
				else if (c0 == 'v' && c1 == 't' && line.Length > 2 && line[2] == ' ')
				{
					countVT++;
				}
				else if (c0 == 'f' && c1 == ' ')
				{
					int spaces = 0;
					for (int i = 1; i < line.Length; i++)
					{
						if (line[i] == ' ')
						{
							spaces++;
						}
					}
					countFaces += spaces < 3 ? spaces : 3;
				}
			}
		}
		Vector3[] positions = new Vector3[countV < 1 ? 1 : countV];
		Vector2[] texcoords = new Vector2[countVT < 1 ? 1 : countVT];
		VertexPositionTexture[] verts = new VertexPositionTexture[countFaces];
		int nv = 0, nt = 0, nf = 0;
		Mesh mesh2 = null;
		using (StreamReader streamReader = new StreamReader(filename))
		{
			string text;
			while ((text = streamReader.ReadLine()) != null)
			{
				string[] array = text.Split(' ');
				if (array.Length == 0)
				{
					continue;
				}
				switch (array[0])
				{
				case "o":
					if (mesh2 != null)
					{
						mesh2.VertexCount = nf - mesh2.VertexStart;
					}
					mesh2 = new Mesh();
					mesh2.Name = array[1];
					mesh2.VertexStart = nf;
					objModel.Meshes.Add(mesh2);
					break;
				case "v":
					positions[nv++] = new Vector3(Float(array[1]), Float(array[2]), Float(array[3]));
					break;
				case "vt":
					texcoords[nt++] = new Vector2(Float(array[1]), 1f - Float(array[2]));
					break;
				case "f":
				{
					for (int m = 1; m < Math.Min(4, array.Length); m++)
					{
						VertexPositionTexture item = default(VertexPositionTexture);
						string[] array2 = array[m].Split('/');
						if (array2[0].Length > 0)
						{
							item.Position = positions[int.Parse(array2[0]) - 1];
						}
						if (array2[1].Length > 0)
						{
							item.TextureCoordinate = texcoords[int.Parse(array2[1]) - 1];
						}
						if (nf < verts.Length)
						{
							verts[nf++] = item;
						}
					}
					break;
				}
				}
			}
		}
		if (mesh2 != null)
		{
			mesh2.VertexCount = nf - mesh2.VertexStart;
		}
		if (nf != verts.Length)
		{
			VertexPositionTexture[] trimmed = new VertexPositionTexture[nf];
			Array.Copy(verts, 0, trimmed, 0, nf);
			verts = trimmed;
		}
		objModel.verts = verts;
		Console.WriteLine("OBJ " + filename + " verts=" + objModel.verts.Length);
		objModel.ResetVertexBuffer();
		return objModel;
	}

	private static float Float(string data)
	{
		return float.Parse(data, CultureInfo.InvariantCulture);
	}
}
