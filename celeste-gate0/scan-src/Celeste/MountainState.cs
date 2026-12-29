using Microsoft.Xna.Framework;
using Monocle;

namespace Celeste;

public class MountainState
{
	public Skybox Skybox;

	public VirtualTexture TerrainTexture;

	public VirtualTexture BuildingsTexture;

	public Color FogColor;

	public MountainState(VirtualTexture terrainTexture, VirtualTexture buildingsTexture, VirtualTexture[] skyboxFaces, Color fogColor)
	{
		//IL_0026: Unknown result type (might be due to invalid IL or missing references)
		//IL_0028: Unknown result type (might be due to invalid IL or missing references)
		TerrainTexture = terrainTexture;
		BuildingsTexture = buildingsTexture;
		Skybox = new Skybox(skyboxFaces);
		FogColor = fogColor;
	}
}
