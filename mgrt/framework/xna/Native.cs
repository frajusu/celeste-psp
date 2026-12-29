// The natives of the runtime core this assembly calls (runtime/core/mgrt_core.c).
// "__Internal": statically linked C functions (see tools/translator/il2c, fix 2).

using System;
using System.Runtime.InteropServices;

namespace Microsoft.Xna.Framework
{
    // Port (PSP): public so the game (Celeste.MTN) can call the memory release/trim natives.
    public static class Native
    {
        [DllImport("__Internal")] public static extern int mgrt_core_game_init(int backBufferWidth, int backBufferHeight);
        [DllImport("__Internal")] public static extern void mgrt_core_game_end();
        [DllImport("__Internal")] public static extern int mgrt_core_should_quit();
        [DllImport("__Internal")] public static extern long mgrt_core_time_us();
        [DllImport("__Internal")] public static extern void mgrt_core_note_frame_times(long updUs, long drwUs);
        [DllImport("__Internal")] public static extern float mgrt_sinf(float x);
        [DllImport("__Internal")] public static extern float mgrt_cosf(float x);
        [DllImport("__Internal")] public static extern float mgrt_sqrtf(float x);
        [DllImport("__Internal")] public static extern float mgrt_powf(float x, float y);
        [DllImport("__Internal")] public static extern void mgrt_3d_release();
        [DllImport("__Internal")] public static extern void mgrt_mem_report(string tag);
        [DllImport("__Internal")] public static extern void mgrt_core_trim_memory();
        [DllImport("__Internal")] public static extern int mgrt_core_deterministic();
        [DllImport("__Internal")] public static extern void mgrt_core_clear(uint packedAbgr);
        [DllImport("__Internal")] public static extern void mgrt_core_present();
        [DllImport("__Internal")] public static extern void mgrt_core_viewport(int x, int y, int width, int height);
        [DllImport("__Internal")] public static extern void mgrt_core_resize(int backBufferWidth, int backBufferHeight);
        [DllImport("__Internal")] public static extern int mgrt_core_pad_connected(int index);
        [DllImport("__Internal")] public static extern uint mgrt_core_pad_buttons(int index);
        [DllImport("__Internal")] public static extern float mgrt_core_pad_axis(int index, int axis);
        [DllImport("__Internal")] public static extern uint mgrt_core_keys(int word);
        [DllImport("__Internal")] public static extern int mgrt_core_pad_has(int index);
        [DllImport("__Internal")] public static extern int mgrt_core_pad_vibrate(int index, float left, float right);
        [DllImport("__Internal")] public static extern int mgrt_core_mouse(int field);
        [DllImport("__Internal")] public static extern void mgrt_core_mouse_set(int x, int y);
        [DllImport("__Internal")] public static extern void mgrt_core_mouse_visible(int visible);
        [DllImport("__Internal")] public static extern void mgrt_core_log(string text);
        [DllImport("__Internal")] public static extern int mgrt_core_heap_end();
        [DllImport("__Internal")] public static extern int mgrt_type_isinst(object obj, Type type);

        // content and textures (runtime/core/mgrt_graphics.c)
        [DllImport("__Internal")] public static extern int mgrt_content_find(string name);
        [DllImport("__Internal")] public static extern int mgrt_content_raw_find(string name);
        [DllImport("__Internal")] public static extern int mgrt_content_read(int asset, int offset, byte[] buffer);
        [DllImport("__Internal")] public static extern int mgrt_content_read_into(int asset, int offset, byte[] buffer, int bufferOffset, int count);
        [DllImport("__Internal")] public static extern int mgrt_content_type(int asset);
        [DllImport("__Internal")] public static extern int mgrt_content_size(int asset);
        [DllImport("__Internal")] public static extern void mgrt_content_copy(int asset, byte[] buffer);
        [DllImport("__Internal")] public static extern int mgrt_texture_load(int asset, out int width, out int height);
        [DllImport("__Internal")] public static extern void mgrt_texture_unload(int handle);
        [DllImport("__Internal")] public static extern void mgrt_texture_size(int handle, out int width, out int height);
        [DllImport("__Internal")] public static extern int mgrt_texture_create(int width, int height);
        [DllImport("__Internal")] public static extern void mgrt_texture_release_cpu(int handle);
        [DllImport("__Internal")] public static extern int mgrt_texture_create_paged_raw(int width, int height, string pagesName);
        [DllImport("__Internal")] public static extern int mgrt_texture_create_vtex(string name, int maxSide, out int width, out int height);
        [DllImport("__Internal")] public static extern int mgrt_image_info(byte[] data, out int width, out int height);
        [DllImport("__Internal")] public static extern int mgrt_image_decode(byte[] data, byte[] rgba);
        [DllImport("__Internal")] public static extern int mgrt_texture_create_target(int width, int height);
        [DllImport("__Internal")] public static extern void mgrt_core_set_target(int handle);
        [DllImport("__Internal")] public static extern void mgrt_core_scissor(int enabled, int x, int y, int width, int height);
        [DllImport("__Internal")] public static extern void mgrt_3d_effect(float[] block, int texture);
        [DllImport("__Internal")] public static extern void mgrt_3d_state(int blend, int linear, int wrap, int depth, int cull);
        [DllImport("__Internal")] public static extern void mgrt_3d_sampler2(int linear, int wrap);
        [DllImport("__Internal")] public static extern void mgrt_3d_bones(float[] bones, int weightsPerVertex);
        [DllImport("__Internal")] public static extern int mgrt_cube_create(int size);
        [DllImport("__Internal")] public static extern void mgrt_cube_free(int handle);
        [DllImport("__Internal")] public static extern int mgrt_cube_data(int handle, int face, int x, int y, int width, int height, Array data, int startIndex, int set);
        [DllImport("__Internal")] public static extern int mgrt_3d_sphere_visible(float x, float y, float z, float radius);
        [DllImport("__Internal")] public static extern int mgrt_3d_draw(int primitiveType, Array vertices, int vertexOffset, int vertexCount,
                                                                       Array indices, int indexOffset, int primitiveCount, int[] layout);
        [DllImport("__Internal")] public static extern void mgrt_3d_gu_forget(Array data);
        [DllImport("__Internal")] public static extern void mgrt_copy_elements(Array from, int fromIndex, Array to, int toIndex, int count);
        [DllImport("__Internal")] public static extern int mgrt_element_size(Array array);
        [DllImport("__Internal")] public static extern int mgrt_copy_strided(Array from, int fromByte, int fromStride, Array to, int toByte, int toStride, int size, int count);
        [DllImport("__Internal")] public static extern int mgrt_texture_set_data(int handle, int x, int y, int width, int height, Array data, int startIndex, int elementCount);
        [DllImport("__Internal")] public static extern int mgrt_texture_get_data(int handle, int x, int y, int width, int height, Array data, int startIndex, int elementCount);
        [DllImport("__Internal")] public static extern int mgrt_font_load(int asset, out int lineSpacing, out float spacing, out int defaultChar, out int glyphCount);
        [DllImport("__Internal")] public static extern int mgrt_font_texture(int font);
        [DllImport("__Internal")] public static extern void mgrt_font_glyph(int font, int index, out int character,
            out int bx, out int by, out int bw, out int bh, out int cx, out int cy, out int cw, out int ch,
            out float left, out float width, out float right);
        [DllImport("__Internal")] public static extern void mgrt_font_unload(int font);

        // audio (runtime/core/mgrt_audio.c)
        [DllImport("__Internal")] public static extern int mgrt_sound_load(int asset, out int durationMs);
        [DllImport("__Internal")] public static extern int mgrt_sound_create(byte[] buffer, int offset, int count, int sampleRate, int channels, int loopStart, int loopLength, out int durationMs);
        [DllImport("__Internal")] public static extern int mgrt_stream_open(int sampleRate, int channels);
        [DllImport("__Internal")] public static extern void mgrt_stream_close(int stream);
        [DllImport("__Internal")] public static extern int mgrt_stream_submit(int stream, byte[] buffer, int offset, int count);
        [DllImport("__Internal")] public static extern int mgrt_stream_pending(int stream);
        [DllImport("__Internal")] public static extern void mgrt_stream_play(int stream);
        [DllImport("__Internal")] public static extern void mgrt_stream_pause(int stream, int paused);
        [DllImport("__Internal")] public static extern void mgrt_stream_stop(int stream);
        [DllImport("__Internal")] public static extern void mgrt_stream_set(int stream, float volume, float pitch, float pan);
        [DllImport("__Internal")] public static extern void mgrt_sound_unload(int sound);
        [DllImport("__Internal")] public static extern int mgrt_sound_play(int sound, float volume, float pitch, float pan, int loop);
        [DllImport("__Internal")] public static extern void mgrt_voice_stop(int voice);
        [DllImport("__Internal")] public static extern void mgrt_voice_pause(int voice, int paused);
        [DllImport("__Internal")] public static extern void mgrt_voice_set(int voice, float volume, float pitch, float pan);
        [DllImport("__Internal")] public static extern int mgrt_voice_active(int voice);
        [DllImport("__Internal")] public static extern int mgrt_song_load(int asset, out int durationMs);
        [DllImport("__Internal")] public static extern void mgrt_song_unload(int song);
        [DllImport("__Internal")] public static extern int mgrt_song_play(int song, int repeat);
        [DllImport("__Internal")] public static extern void mgrt_song_stop();
        [DllImport("__Internal")] public static extern void mgrt_song_pause(int paused);
        [DllImport("__Internal")] public static extern void mgrt_song_volume(float volume);
        [DllImport("__Internal")] public static extern void mgrt_song_repeat(int repeat);
        [DllImport("__Internal")] public static extern int mgrt_song_active();
        [DllImport("__Internal")] public static extern int mgrt_song_position_ms();

        // SpriteBatch
        [DllImport("__Internal")] public static extern void mgrt_sb_begin(int sortMode, int blend, int linear, int wrap, ref Matrix matrix);
        [DllImport("__Internal")] public static extern void mgrt_sb_draw(int texture, float x, float y, float w, float h,
            float originX, float originY, float rotation, float u0, float v0, float u1, float v1, uint color, float depth);
        [DllImport("__Internal")] public static extern void mgrt_sb_draw_line(int texture, float x0, float y0, float x1, float y1,
            float thickness, int centered, float u0, float v0, float u1, float v1, uint color);
        [DllImport("__Internal")] public static extern void mgrt_sb_draw_tiles(int texture, ushort[] tiles, float[] uvs, int count, float ox, float oy, float tw, float th,
            float cx0, float cy0, float cx1, float cy1, uint color);
        [DllImport("__Internal")] public static extern void mgrt_sb_draw_points(int texture, float[] pts, byte[] idx, uint[] colors, int count,
            float w, float h, float u0, float v0, float u1, float v1, float camX, float camY);
        [DllImport("__Internal")] public static extern void mgrt_sb_draw_tiled(int texture, float x0, float y0, float xstep, float ystep, int nx, int ny,
            float w, float h, float u0, float v0, float u1, float v1, int flip, uint color);
        [DllImport("__Internal")] public static extern int mgrt_tiles_compile(int texture, ushort[] tiles, float[] uvs, int count);
        [DllImport("__Internal")] public static extern void mgrt_tiles_free(int layer);
        [DllImport("__Internal")] public static extern void mgrt_tiles_free_all();
        [DllImport("__Internal")] public static extern int mgrt_sb_draw_tiles_compiled(int layer, float ox, float oy, float tw, float th,
            float cx0, float cy0, float cx1, float cy1, uint color);
        [DllImport("__Internal")] public static extern int mgrt_feature_enabled(int bit);
        [DllImport("__Internal")] public static extern void mgrt_sb_draw_outlines(int texture, float x, float y, float w, float h, float ox, float oy,
            float rotation, float u0, float v0, float u1, float v1, uint color, float offset, int mode);
        [DllImport("__Internal")] public static extern void mgrt_sb_draw_glyph(int texture, float x, float y, float gw, float gh, float ox, float oy,
            float u0, float v0, float u1, float v1, float sx, float sy, float stroke, uint strokeColor, float edgeDepth, uint edgeColor, uint fillColor);
        [DllImport("__Internal")] public static extern void mgrt_sb_end();
    }
}
