// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Native

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Native

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sb_draw_points(System.Int32,System.Array<System.Single>,System.Array<System.Byte>,System.Array<System.UInt32>,System.Int32,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single)

void Microsoft_Xna_Framework_Native_mgrt_sb_draw_points__System_Int32_System_Array__System_Single_System_Array__System_Byte_System_Array__System_UInt32_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single(int32_t texture, il2c_arraytype(System_Single)* pts, il2c_arraytype(System_Byte)* idx, il2c_arraytype(System_UInt32)* colors, int32_t count, float w, float h, float u0, float v0, float u1, float v1, float camX, float camY)
{
    extern void mgrt_sb_draw_points(int32_t, il2c_arraytype(System_Single)*, il2c_arraytype(System_Byte)*, il2c_arraytype(System_UInt32)*, int32_t, float, float, float, float, float, float, float, float);
    mgrt_sb_draw_points(texture, pts, idx, colors, count, w, h, u0, v0, u1, v1, camX, camY);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_powf(System.Single,System.Single)

float Microsoft_Xna_Framework_Native_mgrt_powf__System_Single_System_Single(float x, float y)
{
    extern float mgrt_powf(float, float);
    return mgrt_powf(x, y);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sb_draw_tiled(System.Int32,System.Single,System.Single,System.Single,System.Single,System.Int32,System.Int32,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Int32,System.UInt32)

void Microsoft_Xna_Framework_Native_mgrt_sb_draw_tiled__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Int32_System_UInt32(int32_t texture, float x0, float y0, float xstep, float ystep, int32_t nx, int32_t ny, float w, float h, float u0, float v0, float u1, float v1, int32_t flip, uint32_t color)
{
    extern void mgrt_sb_draw_tiled(int32_t, float, float, float, float, int32_t, int32_t, float, float, float, float, float, float, int32_t, uint32_t);
    mgrt_sb_draw_tiled(texture, x0, y0, xstep, ystep, nx, ny, w, h, u0, v0, u1, v1, flip, color);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_trim_memory()

void Microsoft_Xna_Framework_Native_mgrt_core_trim_memory(void)
{
    extern void mgrt_core_trim_memory(void);
    mgrt_core_trim_memory();
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_mem_report(System.String)

void Microsoft_Xna_Framework_Native_mgrt_mem_report__System_String(System_String* tag)
{
    extern void mgrt_mem_report(const wchar_t*);
    mgrt_mem_report(tag->string_body__);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_3d_release()

void Microsoft_Xna_Framework_Native_mgrt_3d_release(void)
{
    extern void mgrt_3d_release(void);
    mgrt_3d_release();
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_tiles_free_all()

void Microsoft_Xna_Framework_Native_mgrt_tiles_free_all(void)
{
    extern void mgrt_tiles_free_all(void);
    mgrt_tiles_free_all();
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_feature_enabled(System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_feature_enabled__System_Int32(int32_t bit)
{
    extern int32_t mgrt_feature_enabled(int32_t);
    return mgrt_feature_enabled(bit);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_tiles_free(System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_tiles_free__System_Int32(int32_t layer)
{
    extern void mgrt_tiles_free(int32_t);
    mgrt_tiles_free(layer);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_tiles_compile(System.Int32,System.Array<System.UInt16>,System.Array<System.Single>,System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_tiles_compile__System_Int32_System_Array__System_UInt16_System_Array__System_Single_System_Int32(int32_t texture, il2c_arraytype(System_UInt16)* tiles, il2c_arraytype(System_Single)* uvs, int32_t count)
{
    extern int32_t mgrt_tiles_compile(int32_t, il2c_arraytype(System_UInt16)*, il2c_arraytype(System_Single)*, int32_t);
    return mgrt_tiles_compile(texture, tiles, uvs, count);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sb_draw_tiles_compiled(System.Int32,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.UInt32)

int32_t Microsoft_Xna_Framework_Native_mgrt_sb_draw_tiles_compiled__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32(int32_t layer, float ox, float oy, float tw, float th, float cx0, float cy0, float cx1, float cy1, uint32_t color)
{
    extern int32_t mgrt_sb_draw_tiles_compiled(int32_t, float, float, float, float, float, float, float, float, uint32_t);
    return mgrt_sb_draw_tiles_compiled(layer, ox, oy, tw, th, cx0, cy0, cx1, cy1, color);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_note_frame_times(System.Int64,System.Int64)

void Microsoft_Xna_Framework_Native_mgrt_core_note_frame_times__System_Int64_System_Int64(int64_t updUs, int64_t drwUs)
{
    extern void mgrt_core_note_frame_times(int64_t, int64_t);
    mgrt_core_note_frame_times(updUs, drwUs);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sb_begin(System.Int32,System.Int32,System.Int32,System.Int32,Microsoft.Xna.Framework.Matrix&)

void Microsoft_Xna_Framework_Native_mgrt_sb_begin__System_Int32_System_Int32_System_Int32_System_Int32_Microsoft_Xna_Framework_Matrix_REF(int32_t sortMode, int32_t blend, int32_t linear, int32_t wrap, Microsoft_Xna_Framework_Matrix* matrix)
{
    extern void mgrt_sb_begin(int32_t, int32_t, int32_t, int32_t, Microsoft_Xna_Framework_Matrix*);
    mgrt_sb_begin(sortMode, blend, linear, wrap, matrix);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sb_end()

void Microsoft_Xna_Framework_Native_mgrt_sb_end(void)
{
    extern void mgrt_sb_end(void);
    mgrt_sb_end();
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_set_target(System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_core_set_target__System_Int32(int32_t handle)
{
    extern void mgrt_core_set_target(int32_t);
    mgrt_core_set_target(handle);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_clear(System.UInt32)

void Microsoft_Xna_Framework_Native_mgrt_core_clear__System_UInt32(uint32_t packedAbgr)
{
    extern void mgrt_core_clear(uint32_t);
    mgrt_core_clear(packedAbgr);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sqrtf(System.Single)

float Microsoft_Xna_Framework_Native_mgrt_sqrtf__System_Single(float x)
{
    extern float mgrt_sqrtf(float);
    return mgrt_sqrtf(x);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sb_draw_line(System.Int32,System.Single,System.Single,System.Single,System.Single,System.Single,System.Int32,System.Single,System.Single,System.Single,System.Single,System.UInt32)

void Microsoft_Xna_Framework_Native_mgrt_sb_draw_line__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Int32_System_Single_System_Single_System_Single_System_Single_System_UInt32(int32_t texture, float x0, float y0, float x1, float y1, float thickness, int32_t centered, float u0, float v0, float u1, float v1, uint32_t color)
{
    extern void mgrt_sb_draw_line(int32_t, float, float, float, float, float, int32_t, float, float, float, float, uint32_t);
    mgrt_sb_draw_line(texture, x0, y0, x1, y1, thickness, centered, u0, v0, u1, v1, color);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sinf(System.Single)

float Microsoft_Xna_Framework_Native_mgrt_sinf__System_Single(float x)
{
    extern float mgrt_sinf(float);
    return mgrt_sinf(x);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_heap_end()

int32_t Microsoft_Xna_Framework_Native_mgrt_core_heap_end(void)
{
    extern int32_t mgrt_core_heap_end(void);
    return mgrt_core_heap_end();
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_mouse(System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_core_mouse__System_Int32(int32_t field)
{
    extern int32_t mgrt_core_mouse(int32_t);
    return mgrt_core_mouse(field);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_mouse_set(System.Int32,System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_core_mouse_set__System_Int32_System_Int32(int32_t x, int32_t y)
{
    extern void mgrt_core_mouse_set(int32_t, int32_t);
    mgrt_core_mouse_set(x, y);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_resize(System.Int32,System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_core_resize__System_Int32_System_Int32(int32_t backBufferWidth, int32_t backBufferHeight)
{
    extern void mgrt_core_resize(int32_t, int32_t);
    mgrt_core_resize(backBufferWidth, backBufferHeight);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_viewport(System.Int32,System.Int32,System.Int32,System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_core_viewport__System_Int32_System_Int32_System_Int32_System_Int32(int32_t x, int32_t y, int32_t width, int32_t height)
{
    extern void mgrt_core_viewport(int32_t, int32_t, int32_t, int32_t);
    mgrt_core_viewport(x, y, width, height);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_content_read(System.Int32,System.Int32,System.Array<System.Byte>)

int32_t Microsoft_Xna_Framework_Native_mgrt_content_read__System_Int32_System_Int32_System_Array__System_Byte(int32_t asset, int32_t offset, il2c_arraytype(System_Byte)* buffer)
{
    extern int32_t mgrt_content_read(int32_t, int32_t, il2c_arraytype(System_Byte)*);
    return mgrt_content_read(asset, offset, buffer);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_texture_create_paged_raw(System.Int32,System.Int32,System.String)

int32_t Microsoft_Xna_Framework_Native_mgrt_texture_create_paged_raw__System_Int32_System_Int32_System_String(int32_t width, int32_t height, System_String* pagesName)
{
    extern int32_t mgrt_texture_create_paged_raw(int32_t, int32_t, const wchar_t*);
    return mgrt_texture_create_paged_raw(width, height, pagesName->string_body__);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_texture_create_vtex(System.String,System.Int32,System.Int32&,System.Int32&)

int32_t Microsoft_Xna_Framework_Native_mgrt_texture_create_vtex__System_String_System_Int32_System_Int32_REF_System_Int32_REF(System_String* name, int32_t maxSide, int32_t* width, int32_t* height)
{
    extern int32_t mgrt_texture_create_vtex(const wchar_t*, int32_t, int32_t*, int32_t*);
    return mgrt_texture_create_vtex(name->string_body__, maxSide, width, height);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_content_read_into(System.Int32,System.Int32,System.Array<System.Byte>,System.Int32,System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_content_read_into__System_Int32_System_Int32_System_Array__System_Byte_System_Int32_System_Int32(int32_t asset, int32_t offset, il2c_arraytype(System_Byte)* buffer, int32_t bufferOffset, int32_t count)
{
    extern int32_t mgrt_content_read_into(int32_t, int32_t, il2c_arraytype(System_Byte)*, int32_t, int32_t);
    return mgrt_content_read_into(asset, offset, buffer, bufferOffset, count);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_image_info(System.Array<System.Byte>,System.Int32&,System.Int32&)

int32_t Microsoft_Xna_Framework_Native_mgrt_image_info__System_Array__System_Byte_System_Int32_REF_System_Int32_REF(il2c_arraytype(System_Byte)* data, int32_t* width, int32_t* height)
{
    extern int32_t mgrt_image_info(il2c_arraytype(System_Byte)*, int32_t*, int32_t*);
    return mgrt_image_info(data, width, height);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_image_decode(System.Array<System.Byte>,System.Array<System.Byte>)

int32_t Microsoft_Xna_Framework_Native_mgrt_image_decode__System_Array__System_Byte_System_Array__System_Byte(il2c_arraytype(System_Byte)* data, il2c_arraytype(System_Byte)* rgba)
{
    extern int32_t mgrt_image_decode(il2c_arraytype(System_Byte)*, il2c_arraytype(System_Byte)*);
    return mgrt_image_decode(data, rgba);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_texture_release_cpu(System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_texture_release_cpu__System_Int32(int32_t handle)
{
    extern void mgrt_texture_release_cpu(int32_t);
    mgrt_texture_release_cpu(handle);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_type_isinst(System.Object,System.Type)

int32_t Microsoft_Xna_Framework_Native_mgrt_type_isinst__System_Object_System_Type(System_Object* obj, System_Type* type)
{
    extern int32_t mgrt_type_isinst(System_Object*, System_Type*);
    return mgrt_type_isinst(obj, type);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sb_draw_tiles(System.Int32,System.Array<System.UInt16>,System.Array<System.Single>,System.Int32,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.UInt32)

void Microsoft_Xna_Framework_Native_mgrt_sb_draw_tiles__System_Int32_System_Array__System_UInt16_System_Array__System_Single_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32(int32_t texture, il2c_arraytype(System_UInt16)* tiles, il2c_arraytype(System_Single)* uvs, int32_t count, float ox, float oy, float tw, float th, float cx0, float cy0, float cx1, float cy1, uint32_t color)
{
    extern void mgrt_sb_draw_tiles(int32_t, il2c_arraytype(System_UInt16)*, il2c_arraytype(System_Single)*, int32_t, float, float, float, float, float, float, float, float, uint32_t);
    mgrt_sb_draw_tiles(texture, tiles, uvs, count, ox, oy, tw, th, cx0, cy0, cx1, cy1, color);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sb_draw(System.Int32,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.UInt32,System.Single)

void Microsoft_Xna_Framework_Native_mgrt_sb_draw__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single(int32_t texture, float x, float y, float w, float h, float originX, float originY, float rotation, float u0, float v0, float u1, float v1, uint32_t color, float depth)
{
    extern void mgrt_sb_draw(int32_t, float, float, float, float, float, float, float, float, float, float, float, uint32_t, float);
    mgrt_sb_draw(texture, x, y, w, h, originX, originY, rotation, u0, v0, u1, v1, color, depth);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sb_draw_outlines(System.Int32,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.UInt32,System.Single,System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_sb_draw_outlines__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single_System_Int32(int32_t texture, float x, float y, float w, float h, float ox, float oy, float rotation, float u0, float v0, float u1, float v1, uint32_t color, float offset, int32_t mode)
{
    extern void mgrt_sb_draw_outlines(int32_t, float, float, float, float, float, float, float, float, float, float, float, uint32_t, float, int32_t);
    mgrt_sb_draw_outlines(texture, x, y, w, h, ox, oy, rotation, u0, v0, u1, v1, color, offset, mode);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sb_draw_glyph(System.Int32,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.UInt32,System.Single,System.UInt32,System.UInt32)

void Microsoft_Xna_Framework_Native_mgrt_sb_draw_glyph__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single_System_UInt32_System_UInt32(int32_t texture, float x, float y, float gw, float gh, float ox, float oy, float u0, float v0, float u1, float v1, float sx, float sy, float stroke, uint32_t strokeColor, float edgeDepth, uint32_t edgeColor, uint32_t fillColor)
{
    extern void mgrt_sb_draw_glyph(int32_t, float, float, float, float, float, float, float, float, float, float, float, float, float, uint32_t, float, uint32_t, uint32_t);
    mgrt_sb_draw_glyph(texture, x, y, gw, gh, ox, oy, u0, v0, u1, v1, sx, sy, stroke, strokeColor, edgeDepth, edgeColor, fillColor);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_keys(System.Int32)

uint32_t Microsoft_Xna_Framework_Native_mgrt_core_keys__System_Int32(int32_t word)
{
    extern uint32_t mgrt_core_keys(int32_t);
    return mgrt_core_keys(word);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_deterministic()

int32_t Microsoft_Xna_Framework_Native_mgrt_core_deterministic(void)
{
    extern int32_t mgrt_core_deterministic(void);
    return mgrt_core_deterministic();
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_mouse_visible(System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_core_mouse_visible__System_Int32(int32_t visible)
{
    extern void mgrt_core_mouse_visible(int32_t);
    mgrt_core_mouse_visible(visible);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_game_init(System.Int32,System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_core_game_init__System_Int32_System_Int32(int32_t backBufferWidth, int32_t backBufferHeight)
{
    extern int32_t mgrt_core_game_init(int32_t, int32_t);
    return mgrt_core_game_init(backBufferWidth, backBufferHeight);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_should_quit()

int32_t Microsoft_Xna_Framework_Native_mgrt_core_should_quit(void)
{
    extern int32_t mgrt_core_should_quit(void);
    return mgrt_core_should_quit();
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_game_end()

void Microsoft_Xna_Framework_Native_mgrt_core_game_end(void)
{
    extern void mgrt_core_game_end(void);
    mgrt_core_game_end();
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_cosf(System.Single)

float Microsoft_Xna_Framework_Native_mgrt_cosf__System_Single(float x)
{
    extern float mgrt_cosf(float);
    return mgrt_cosf(x);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_content_size(System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_content_size__System_Int32(int32_t asset)
{
    extern int32_t mgrt_content_size(int32_t);
    return mgrt_content_size(asset);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_content_copy(System.Int32,System.Array<System.Byte>)

void Microsoft_Xna_Framework_Native_mgrt_content_copy__System_Int32_System_Array__System_Byte(int32_t asset, il2c_arraytype(System_Byte)* buffer)
{
    extern void mgrt_content_copy(int32_t, il2c_arraytype(System_Byte)*);
    mgrt_content_copy(asset, buffer);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_texture_unload(System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_texture_unload__System_Int32(int32_t handle)
{
    extern void mgrt_texture_unload(int32_t);
    mgrt_texture_unload(handle);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_3d_gu_forget(System.Array)

void Microsoft_Xna_Framework_Native_mgrt_3d_gu_forget__System_Array(System_Array* data)
{
    extern void mgrt_3d_gu_forget(System_Array*);
    mgrt_3d_gu_forget(data);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_scissor(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_core_scissor__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(int32_t enabled, int32_t x, int32_t y, int32_t width, int32_t height)
{
    extern void mgrt_core_scissor(int32_t, int32_t, int32_t, int32_t, int32_t);
    mgrt_core_scissor(enabled, x, y, width, height);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_font_unload(System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_font_unload__System_Int32(int32_t font)
{
    extern void mgrt_font_unload(int32_t);
    mgrt_font_unload(font);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_texture_set_data(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Array,System.Int32,System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_texture_set_data__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Array_System_Int32_System_Int32(int32_t handle, int32_t x, int32_t y, int32_t width, int32_t height, System_Array* data, int32_t startIndex, int32_t elementCount)
{
    extern int32_t mgrt_texture_set_data(int32_t, int32_t, int32_t, int32_t, int32_t, System_Array*, int32_t, int32_t);
    return mgrt_texture_set_data(handle, x, y, width, height, data, startIndex, elementCount);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_texture_get_data(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Array,System.Int32,System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_texture_get_data__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Array_System_Int32_System_Int32(int32_t handle, int32_t x, int32_t y, int32_t width, int32_t height, System_Array* data, int32_t startIndex, int32_t elementCount)
{
    extern int32_t mgrt_texture_get_data(int32_t, int32_t, int32_t, int32_t, int32_t, System_Array*, int32_t, int32_t);
    return mgrt_texture_get_data(handle, x, y, width, height, data, startIndex, elementCount);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_3d_effect(System.Array<System.Single>,System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_3d_effect__System_Array__System_Single_System_Int32(il2c_arraytype(System_Single)* block, int32_t texture)
{
    extern void mgrt_3d_effect(il2c_arraytype(System_Single)*, int32_t);
    mgrt_3d_effect(block, texture);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_element_size(System.Array)

int32_t Microsoft_Xna_Framework_Native_mgrt_element_size__System_Array(System_Array* array)
{
    extern int32_t mgrt_element_size(System_Array*);
    return mgrt_element_size(array);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_copy_strided(System.Array,System.Int32,System.Int32,System.Array,System.Int32,System.Int32,System.Int32,System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_copy_strided__System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_System_Int32_System_Int32(System_Array* from, int32_t fromByte, int32_t fromStride, System_Array* to, int32_t toByte, int32_t toStride, int32_t size, int32_t count)
{
    extern int32_t mgrt_copy_strided(System_Array*, int32_t, int32_t, System_Array*, int32_t, int32_t, int32_t, int32_t);
    return mgrt_copy_strided(from, fromByte, fromStride, to, toByte, toStride, size, count);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_3d_state(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_3d_state__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(int32_t blend, int32_t linear, int32_t wrap, int32_t depth, int32_t cull)
{
    extern void mgrt_3d_state(int32_t, int32_t, int32_t, int32_t, int32_t);
    mgrt_3d_state(blend, linear, wrap, depth, cull);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_3d_sampler2(System.Int32,System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_3d_sampler2__System_Int32_System_Int32(int32_t linear, int32_t wrap)
{
    extern void mgrt_3d_sampler2(int32_t, int32_t);
    mgrt_3d_sampler2(linear, wrap);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_3d_draw(System.Int32,System.Array,System.Int32,System.Int32,System.Array,System.Int32,System.Int32,System.Array<System.Int32>)

int32_t Microsoft_Xna_Framework_Native_mgrt_3d_draw__System_Int32_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_System_Array__System_Int32(int32_t primitiveType, System_Array* vertices, int32_t vertexOffset, int32_t vertexCount, System_Array* indices, int32_t indexOffset, int32_t primitiveCount, il2c_arraytype(System_Int32)* layout)
{
    extern int32_t mgrt_3d_draw(int32_t, System_Array*, int32_t, int32_t, System_Array*, int32_t, int32_t, il2c_arraytype(System_Int32)*);
    return mgrt_3d_draw(primitiveType, vertices, vertexOffset, vertexCount, indices, indexOffset, primitiveCount, layout);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_copy_elements(System.Array,System.Int32,System.Array,System.Int32,System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_copy_elements__System_Array_System_Int32_System_Array_System_Int32_System_Int32(System_Array* from, int32_t fromIndex, System_Array* to, int32_t toIndex, int32_t count)
{
    extern void mgrt_copy_elements(System_Array*, int32_t, System_Array*, int32_t, int32_t);
    mgrt_copy_elements(from, fromIndex, to, toIndex, count);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_content_find(System.String)

int32_t Microsoft_Xna_Framework_Native_mgrt_content_find__System_String(System_String* name)
{
    extern int32_t mgrt_content_find(const wchar_t*);
    return mgrt_content_find(name->string_body__);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_content_type(System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_content_type__System_Int32(int32_t asset)
{
    extern int32_t mgrt_content_type(int32_t);
    return mgrt_content_type(asset);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_texture_load(System.Int32,System.Int32&,System.Int32&)

int32_t Microsoft_Xna_Framework_Native_mgrt_texture_load__System_Int32_System_Int32_REF_System_Int32_REF(int32_t asset, int32_t* width, int32_t* height)
{
    extern int32_t mgrt_texture_load(int32_t, int32_t*, int32_t*);
    return mgrt_texture_load(asset, width, height);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sound_load(System.Int32,System.Int32&)

int32_t Microsoft_Xna_Framework_Native_mgrt_sound_load__System_Int32_System_Int32_REF(int32_t asset, int32_t* durationMs)
{
    extern int32_t mgrt_sound_load(int32_t, int32_t*);
    return mgrt_sound_load(asset, durationMs);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_song_load(System.Int32,System.Int32&)

int32_t Microsoft_Xna_Framework_Native_mgrt_song_load__System_Int32_System_Int32_REF(int32_t asset, int32_t* durationMs)
{
    extern int32_t mgrt_song_load(int32_t, int32_t*);
    return mgrt_song_load(asset, durationMs);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_cube_data(System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Array,System.Int32,System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_cube_data__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Array_System_Int32_System_Int32(int32_t handle, int32_t face, int32_t x, int32_t y, int32_t width, int32_t height, System_Array* data, int32_t startIndex, int32_t set)
{
    extern int32_t mgrt_cube_data(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, System_Array*, int32_t, int32_t);
    return mgrt_cube_data(handle, face, x, y, width, height, data, startIndex, set);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_texture_create(System.Int32,System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_texture_create__System_Int32_System_Int32(int32_t width, int32_t height)
{
    extern int32_t mgrt_texture_create(int32_t, int32_t);
    return mgrt_texture_create(width, height);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_texture_create_target(System.Int32,System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_texture_create_target__System_Int32_System_Int32(int32_t width, int32_t height)
{
    extern int32_t mgrt_texture_create_target(int32_t, int32_t);
    return mgrt_texture_create_target(width, height);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_pad_connected(System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_core_pad_connected__System_Int32(int32_t index)
{
    extern int32_t mgrt_core_pad_connected(int32_t);
    return mgrt_core_pad_connected(index);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_pad_buttons(System.Int32)

uint32_t Microsoft_Xna_Framework_Native_mgrt_core_pad_buttons__System_Int32(int32_t index)
{
    extern uint32_t mgrt_core_pad_buttons(int32_t);
    return mgrt_core_pad_buttons(index);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_pad_axis(System.Int32,System.Int32)

float Microsoft_Xna_Framework_Native_mgrt_core_pad_axis__System_Int32_System_Int32(int32_t index, int32_t axis)
{
    extern float mgrt_core_pad_axis(int32_t, int32_t);
    return mgrt_core_pad_axis(index, axis);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_pad_vibrate(System.Int32,System.Single,System.Single)

int32_t Microsoft_Xna_Framework_Native_mgrt_core_pad_vibrate__System_Int32_System_Single_System_Single(int32_t index, float left, float right)
{
    extern int32_t mgrt_core_pad_vibrate(int32_t, float, float);
    return mgrt_core_pad_vibrate(index, left, right);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_time_us()

int64_t Microsoft_Xna_Framework_Native_mgrt_core_time_us(void)
{
    extern int64_t mgrt_core_time_us(void);
    return mgrt_core_time_us();
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_sound_unload(System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_sound_unload__System_Int32(int32_t sound)
{
    extern void mgrt_sound_unload(int32_t);
    mgrt_sound_unload(sound);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_song_unload(System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_song_unload__System_Int32(int32_t song)
{
    extern void mgrt_song_unload(int32_t);
    mgrt_song_unload(song);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_cube_free(System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_cube_free__System_Int32(int32_t handle)
{
    extern void mgrt_cube_free(int32_t);
    mgrt_cube_free(handle);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_font_load(System.Int32,System.Int32&,System.Single&,System.Int32&,System.Int32&)

int32_t Microsoft_Xna_Framework_Native_mgrt_font_load__System_Int32_System_Int32_REF_System_Single_REF_System_Int32_REF_System_Int32_REF(int32_t asset, int32_t* lineSpacing, float* spacing, int32_t* defaultChar, int32_t* glyphCount)
{
    extern int32_t mgrt_font_load(int32_t, int32_t*, float*, int32_t*, int32_t*);
    return mgrt_font_load(asset, lineSpacing, spacing, defaultChar, glyphCount);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_font_texture(System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_font_texture__System_Int32(int32_t font)
{
    extern int32_t mgrt_font_texture(int32_t);
    return mgrt_font_texture(font);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_texture_size(System.Int32,System.Int32&,System.Int32&)

void Microsoft_Xna_Framework_Native_mgrt_texture_size__System_Int32_System_Int32_REF_System_Int32_REF(int32_t handle, int32_t* width, int32_t* height)
{
    extern void mgrt_texture_size(int32_t, int32_t*, int32_t*);
    mgrt_texture_size(handle, width, height);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_font_glyph(System.Int32,System.Int32,System.Int32&,System.Int32&,System.Int32&,System.Int32&,System.Int32&,System.Int32&,System.Int32&,System.Int32&,System.Int32&,System.Single&,System.Single&,System.Single&)

void Microsoft_Xna_Framework_Native_mgrt_font_glyph__System_Int32_System_Int32_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Single_REF_System_Single_REF_System_Single_REF(int32_t font, int32_t index, int32_t* character, int32_t* bx, int32_t* by, int32_t* bw, int32_t* bh, int32_t* cx, int32_t* cy, int32_t* cw, int32_t* ch, float* left, float* width, float* right)
{
    extern void mgrt_font_glyph(int32_t, int32_t, int32_t*, int32_t*, int32_t*, int32_t*, int32_t*, int32_t*, int32_t*, int32_t*, int32_t*, float*, float*, float*);
    mgrt_font_glyph(font, index, character, bx, by, bw, bh, cx, cy, cw, ch, left, width, right);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_cube_create(System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_cube_create__System_Int32(int32_t size)
{
    extern int32_t mgrt_cube_create(int32_t);
    return mgrt_cube_create(size);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_song_stop()

void Microsoft_Xna_Framework_Native_mgrt_song_stop(void)
{
    extern void mgrt_song_stop(void);
    mgrt_song_stop();
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_3d_bones(System.Array<System.Single>,System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_3d_bones__System_Array__System_Single_System_Int32(il2c_arraytype(System_Single)* bones, int32_t weightsPerVertex)
{
    extern void mgrt_3d_bones(il2c_arraytype(System_Single)*, int32_t);
    mgrt_3d_bones(bones, weightsPerVertex);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_song_active()

int32_t Microsoft_Xna_Framework_Native_mgrt_song_active(void)
{
    extern int32_t mgrt_song_active(void);
    return mgrt_song_active();
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_core_present()

void Microsoft_Xna_Framework_Native_mgrt_core_present(void)
{
    extern void mgrt_core_present(void);
    mgrt_core_present();
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_voice_stop(System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_voice_stop__System_Int32(int32_t voice)
{
    extern void mgrt_voice_stop(int32_t);
    mgrt_voice_stop(voice);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_stream_stop(System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_stream_stop__System_Int32(int32_t stream)
{
    extern void mgrt_stream_stop(int32_t);
    mgrt_stream_stop(stream);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_stream_close(System.Int32)

void Microsoft_Xna_Framework_Native_mgrt_stream_close__System_Int32(int32_t stream)
{
    extern void mgrt_stream_close(int32_t);
    mgrt_stream_close(stream);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_stream_pending(System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_stream_pending__System_Int32(int32_t stream)
{
    extern int32_t mgrt_stream_pending(int32_t);
    return mgrt_stream_pending(stream);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_song_volume(System.Single)

void Microsoft_Xna_Framework_Native_mgrt_song_volume__System_Single(float volume)
{
    extern void mgrt_song_volume(float);
    mgrt_song_volume(volume);
}

///////////////////////////////////////
// [6] P/Invoke: Microsoft.Xna.Framework.Native.mgrt_song_play(System.Int32,System.Int32)

int32_t Microsoft_Xna_Framework_Native_mgrt_song_play__System_Int32_System_Int32(int32_t song, int32_t repeat)
{
    extern int32_t mgrt_song_play(int32_t, int32_t);
    return mgrt_song_play(song, repeat);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Native, "Microsoft.Xna.Framework.Native", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Native), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
