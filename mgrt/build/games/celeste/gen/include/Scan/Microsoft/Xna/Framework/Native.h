// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Microsoft_Xna_Framework_Native Microsoft_Xna_Framework_Native;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Native_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Native

// [1-1-2] Class layout
/* public static class */ struct Microsoft_Xna_Framework_Native
{
    Microsoft_Xna_Framework_Native_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Native_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Native);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Native

extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_sb_draw_points__System_Int32_System_Array__System_Single_System_Array__System_Byte_System_Array__System_UInt32_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single(int32_t texture, il2c_arraytype(System_Single)* pts, il2c_arraytype(System_Byte)* idx, il2c_arraytype(System_UInt32)* colors, int32_t count, float w, float h, float u0, float v0, float u1, float v1, float camX, float camY);
extern /* public static extern */ float Microsoft_Xna_Framework_Native_mgrt_powf__System_Single_System_Single(float x, float y);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_sb_draw_tiled__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Int32_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Int32_System_UInt32(int32_t texture, float x0, float y0, float xstep, float ystep, int32_t nx, int32_t ny, float w, float h, float u0, float v0, float u1, float v1, int32_t flip, uint32_t color);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_core_trim_memory(void);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_mem_report__System_String(System_String* tag);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_3d_release(void);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_tiles_free_all(void);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_feature_enabled__System_Int32(int32_t bit);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_tiles_free__System_Int32(int32_t layer);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_tiles_compile__System_Int32_System_Array__System_UInt16_System_Array__System_Single_System_Int32(int32_t texture, il2c_arraytype(System_UInt16)* tiles, il2c_arraytype(System_Single)* uvs, int32_t count);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_sb_draw_tiles_compiled__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32(int32_t layer, float ox, float oy, float tw, float th, float cx0, float cy0, float cx1, float cy1, uint32_t color);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_core_note_frame_times__System_Int64_System_Int64(int64_t updUs, int64_t drwUs);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_sb_begin__System_Int32_System_Int32_System_Int32_System_Int32_Microsoft_Xna_Framework_Matrix_REF(int32_t sortMode, int32_t blend, int32_t linear, int32_t wrap, Microsoft_Xna_Framework_Matrix* matrix);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_sb_end(void);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_core_set_target__System_Int32(int32_t handle);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_core_clear__System_UInt32(uint32_t packedAbgr);
extern /* public static extern */ float Microsoft_Xna_Framework_Native_mgrt_sqrtf__System_Single(float x);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_sb_draw_line__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Int32_System_Single_System_Single_System_Single_System_Single_System_UInt32(int32_t texture, float x0, float y0, float x1, float y1, float thickness, int32_t centered, float u0, float v0, float u1, float v1, uint32_t color);
extern /* public static extern */ float Microsoft_Xna_Framework_Native_mgrt_sinf__System_Single(float x);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_core_heap_end(void);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_core_mouse__System_Int32(int32_t field);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_core_mouse_set__System_Int32_System_Int32(int32_t x, int32_t y);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_core_resize__System_Int32_System_Int32(int32_t backBufferWidth, int32_t backBufferHeight);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_core_viewport__System_Int32_System_Int32_System_Int32_System_Int32(int32_t x, int32_t y, int32_t width, int32_t height);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_content_read__System_Int32_System_Int32_System_Array__System_Byte(int32_t asset, int32_t offset, il2c_arraytype(System_Byte)* buffer);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_texture_create_paged_raw__System_Int32_System_Int32_System_String(int32_t width, int32_t height, System_String* pagesName);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_texture_create_vtex__System_String_System_Int32_System_Int32_REF_System_Int32_REF(System_String* name, int32_t maxSide, int32_t* width, int32_t* height);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_content_read_into__System_Int32_System_Int32_System_Array__System_Byte_System_Int32_System_Int32(int32_t asset, int32_t offset, il2c_arraytype(System_Byte)* buffer, int32_t bufferOffset, int32_t count);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_image_info__System_Array__System_Byte_System_Int32_REF_System_Int32_REF(il2c_arraytype(System_Byte)* data, int32_t* width, int32_t* height);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_image_decode__System_Array__System_Byte_System_Array__System_Byte(il2c_arraytype(System_Byte)* data, il2c_arraytype(System_Byte)* rgba);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_texture_release_cpu__System_Int32(int32_t handle);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_type_isinst__System_Object_System_Type(System_Object* obj, System_Type* type);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_sb_draw_tiles__System_Int32_System_Array__System_UInt16_System_Array__System_Single_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32(int32_t texture, il2c_arraytype(System_UInt16)* tiles, il2c_arraytype(System_Single)* uvs, int32_t count, float ox, float oy, float tw, float th, float cx0, float cy0, float cx1, float cy1, uint32_t color);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_sb_draw__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single(int32_t texture, float x, float y, float w, float h, float originX, float originY, float rotation, float u0, float v0, float u1, float v1, uint32_t color, float depth);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_sb_draw_outlines__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single_System_Int32(int32_t texture, float x, float y, float w, float h, float ox, float oy, float rotation, float u0, float v0, float u1, float v1, uint32_t color, float offset, int32_t mode);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_sb_draw_glyph__System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single_System_UInt32_System_UInt32(int32_t texture, float x, float y, float gw, float gh, float ox, float oy, float u0, float v0, float u1, float v1, float sx, float sy, float stroke, uint32_t strokeColor, float edgeDepth, uint32_t edgeColor, uint32_t fillColor);
extern /* public static extern */ uint32_t Microsoft_Xna_Framework_Native_mgrt_core_keys__System_Int32(int32_t word);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_core_deterministic(void);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_core_mouse_visible__System_Int32(int32_t visible);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_core_game_init__System_Int32_System_Int32(int32_t backBufferWidth, int32_t backBufferHeight);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_core_should_quit(void);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_core_game_end(void);
extern /* public static extern */ float Microsoft_Xna_Framework_Native_mgrt_cosf__System_Single(float x);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_content_size__System_Int32(int32_t asset);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_content_copy__System_Int32_System_Array__System_Byte(int32_t asset, il2c_arraytype(System_Byte)* buffer);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_texture_unload__System_Int32(int32_t handle);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_3d_gu_forget__System_Array(System_Array* data);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_core_scissor__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(int32_t enabled, int32_t x, int32_t y, int32_t width, int32_t height);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_font_unload__System_Int32(int32_t font);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_texture_set_data__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Array_System_Int32_System_Int32(int32_t handle, int32_t x, int32_t y, int32_t width, int32_t height, System_Array* data, int32_t startIndex, int32_t elementCount);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_texture_get_data__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Array_System_Int32_System_Int32(int32_t handle, int32_t x, int32_t y, int32_t width, int32_t height, System_Array* data, int32_t startIndex, int32_t elementCount);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_3d_effect__System_Array__System_Single_System_Int32(il2c_arraytype(System_Single)* block, int32_t texture);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_element_size__System_Array(System_Array* array);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_copy_strided__System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_System_Int32_System_Int32(System_Array* from, int32_t fromByte, int32_t fromStride, System_Array* to, int32_t toByte, int32_t toStride, int32_t size, int32_t count);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_3d_state__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(int32_t blend, int32_t linear, int32_t wrap, int32_t depth, int32_t cull);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_3d_sampler2__System_Int32_System_Int32(int32_t linear, int32_t wrap);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_3d_draw__System_Int32_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_System_Array__System_Int32(int32_t primitiveType, System_Array* vertices, int32_t vertexOffset, int32_t vertexCount, System_Array* indices, int32_t indexOffset, int32_t primitiveCount, il2c_arraytype(System_Int32)* layout);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_copy_elements__System_Array_System_Int32_System_Array_System_Int32_System_Int32(System_Array* from, int32_t fromIndex, System_Array* to, int32_t toIndex, int32_t count);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_content_find__System_String(System_String* name);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_content_type__System_Int32(int32_t asset);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_texture_load__System_Int32_System_Int32_REF_System_Int32_REF(int32_t asset, int32_t* width, int32_t* height);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_sound_load__System_Int32_System_Int32_REF(int32_t asset, int32_t* durationMs);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_song_load__System_Int32_System_Int32_REF(int32_t asset, int32_t* durationMs);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_cube_data__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Array_System_Int32_System_Int32(int32_t handle, int32_t face, int32_t x, int32_t y, int32_t width, int32_t height, System_Array* data, int32_t startIndex, int32_t set);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_texture_create__System_Int32_System_Int32(int32_t width, int32_t height);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_texture_create_target__System_Int32_System_Int32(int32_t width, int32_t height);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_core_pad_connected__System_Int32(int32_t index);
extern /* public static extern */ uint32_t Microsoft_Xna_Framework_Native_mgrt_core_pad_buttons__System_Int32(int32_t index);
extern /* public static extern */ float Microsoft_Xna_Framework_Native_mgrt_core_pad_axis__System_Int32_System_Int32(int32_t index, int32_t axis);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_core_pad_vibrate__System_Int32_System_Single_System_Single(int32_t index, float left, float right);
extern /* public static extern */ int64_t Microsoft_Xna_Framework_Native_mgrt_core_time_us(void);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_sound_unload__System_Int32(int32_t sound);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_song_unload__System_Int32(int32_t song);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_cube_free__System_Int32(int32_t handle);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_font_load__System_Int32_System_Int32_REF_System_Single_REF_System_Int32_REF_System_Int32_REF(int32_t asset, int32_t* lineSpacing, float* spacing, int32_t* defaultChar, int32_t* glyphCount);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_font_texture__System_Int32(int32_t font);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_texture_size__System_Int32_System_Int32_REF_System_Int32_REF(int32_t handle, int32_t* width, int32_t* height);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_font_glyph__System_Int32_System_Int32_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Int32_REF_System_Single_REF_System_Single_REF_System_Single_REF(int32_t font, int32_t index, int32_t* character, int32_t* bx, int32_t* by, int32_t* bw, int32_t* bh, int32_t* cx, int32_t* cy, int32_t* cw, int32_t* ch, float* left, float* width, float* right);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_cube_create__System_Int32(int32_t size);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_song_stop(void);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_3d_bones__System_Array__System_Single_System_Int32(il2c_arraytype(System_Single)* bones, int32_t weightsPerVertex);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_song_active(void);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_core_present(void);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_voice_stop__System_Int32(int32_t voice);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_stream_stop__System_Int32(int32_t stream);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_stream_close__System_Int32(int32_t stream);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_stream_pending__System_Int32(int32_t stream);
extern /* public static extern */ void Microsoft_Xna_Framework_Native_mgrt_song_volume__System_Single(float volume);
extern /* public static extern */ int32_t Microsoft_Xna_Framework_Native_mgrt_song_play__System_Int32_System_Int32(int32_t song, int32_t repeat);

#endif

#ifdef __cplusplus
}
#endif
