/* Image decoding natives of the core: PNG -> RGBA8 pixels for Texture2D.FromStream
 * (Celeste's Monocle.VirtualTexture loads raw .png files: the color grading tables, the
 * SplashScreen, the language icons). stb_image, PNG only. */
#include <stdlib.h>
#include <string.h>

#include <il2c.h>

#include "mgrt_platform.h"

#define STB_IMAGE_IMPLEMENTATION
#define STBI_ONLY_PNG
#define STBI_NO_STDIO
#include "../../third_party/stb/stb_image.h"

/* Whether `data` is an image that can be decoded, and its size. Returns 1 or 0. */
int32_t mgrt_image_info(System_Array *data, int32_t *width, int32_t *height)
{
    int w = 0, h = 0, comp = 0;
    if (data == NULL || width == NULL || height == NULL || data->Length <= 0) return 0;
    if (!stbi_info_from_memory((const stbi_uc *)il2c_array_item0ptr__(data), (int)data->Length, &w, &h, &comp)) return 0;
    if (w <= 0 || h <= 0) return 0;
    *width = (int32_t)w;
    *height = (int32_t)h;
    return 1;
}

/* Decodes the image of `data` into `out` (width * height * 4 RGBA bytes). Returns 0 or -1. */
int32_t mgrt_image_decode(System_Array *data, System_Array *out)
{
    int      w = 0, h = 0, comp = 0;
    stbi_uc *pixels;
    size_t   size;
    if (data == NULL || out == NULL || data->Length <= 0) return -1;
    pixels = stbi_load_from_memory((const stbi_uc *)il2c_array_item0ptr__(data), (int)data->Length, &w, &h, &comp, 4);
    if (pixels == NULL) return -1;
    size = (size_t)w * (size_t)h * 4u;
    if ((size_t)out->Length < size) { free(pixels); return -1; }
    memcpy(il2c_array_item0ptr__(out), pixels, size);
    free(pixels);
    return 0;
}
