// Microsoft.Xna.Framework.TitleContainer (MonoGame 3.5 API): opens the files of the game
// (MGCB /copy items, e.g. level text files), which the content pipeline stores in the package
// as raw assets. Names are relative to the game's directory, so "Content/Levels/0.txt" finds
// the raw asset "Levels/0.txt" of the content root; case and '\' do not matter (as on
// Windows). The stream is a read-only MemoryStream over a copy of the file.

using System;
using System.IO;
using System.Runtime.InteropServices;
using Microsoft.Xna.Framework.Graphics;

namespace Microsoft.Xna.Framework
{
    public static class TitleContainer
    {
        private const int AssetRaw = 5;

        public static Stream OpenStream(string name)
        {
            if (name == null) throw new ArgumentNullException("name");
            int asset = Find(name);
            if (asset < 0) throw new FileNotFoundException(name);
            byte[] data = new byte[Native.mgrt_content_size(asset)];
            Native.mgrt_content_copy(asset, data);
            return new MemoryStream(data, false);
        }

        // MonoGame Homebrew Toolkit (Celeste): dynamic isinst (Tracker type lists without reflection).
        public static bool IsInstanceOfType(object obj, Type type)
        {
            return obj != null && type != null && Native.mgrt_type_isinst(obj, type) != 0;
        }

        // MonoGame Homebrew Toolkit (Celeste): diagnostics (current newlib heap end address).
        public static int HeapEnd() { return Native.mgrt_core_heap_end(); }

        [DllImport("__Internal")] private static extern void mgrt_mem_mark(string tag);
        public static void MemMark(string tag) { mgrt_mem_mark(tag); }

        // MonoGame Homebrew Toolkit (Celeste): reads up to buffer.Length bytes at an offset of a
        // raw content file without loading the whole file (texture headers for lazy loading).
        // Returns the bytes read, or -1 if the file is not a raw asset of the package.
        public static int ReadRaw(string name, int offset, byte[] buffer)
        {
            if (name == null || buffer == null || offset < 0) return -1;
            int asset = Find(name);
            if (asset < 0) return -1;
            return Native.mgrt_content_read(asset, offset, buffer);
        }

        // MonoGame Homebrew Toolkit (Celeste): reads up to `count` bytes at an offset of a raw
        // content file directly into buffer[bufferOffset..], far from the package (streaming
        // compressed texture atlases without loading the whole file in memory).
        public static int ReadRawInto(string name, int offset, byte[] buffer, int bufferOffset, int count)
        {
            if (name == null || buffer == null || offset < 0 || bufferOffset < 0 || count < 0 || bufferOffset + count > buffer.Length) return -1;
            int asset = Find(name);
            if (asset < 0) return -1;
            return Native.mgrt_content_read_into(asset, offset, buffer, bufferOffset, count);
        }

        // MonoGame Homebrew Toolkit (Celeste): a baked paged atlas (256x256 16-bit pages, raw
        // asset "PGP1") streamed on demand by the core; null if there are no pages for it.
        public static Texture2D CreatePagedTexture(int width, int height, string pagesName)
        {
            if (pagesName == null) return null;
            int handle = Native.mgrt_texture_create_paged_raw(width, height, pagesName);
            if (handle < 0) return null;
            return new Texture2D(handle, width, height);
        }

        // MonoGame Homebrew Toolkit (Celeste): a ".data" virtual texture decoded natively by
        // the core (the C# RLE decoder took seconds per big atlas); null if not available.
        public static Texture2D CreateVirtualTexture(string name, int maxSide)
        {
            if (name == null) return null;
            int width, height;
            int handle = Native.mgrt_texture_create_vtex(name, maxSide, out width, out height);
            if (handle < 0) return null;
            return new Texture2D(handle, width, height);
        }

        private static int Find(string name)
        {
            int asset = Native.mgrt_content_find(name);
            if (asset >= 0 && Native.mgrt_content_type(asset) == AssetRaw) return asset;
            // The content root ("Content" in MonoGame's templates) is the package root.
            string n = name.Replace('\\', '/');
            while (n.StartsWith("./")) n = n.Substring(2);
            int slash = n.IndexOf('/');
            if (slash > 0)
            {
                asset = Native.mgrt_content_find(n.Substring(slash + 1));
                if (asset >= 0 && Native.mgrt_content_type(asset) == AssetRaw) return asset;
            }
            return -1;
        }
    }
}
