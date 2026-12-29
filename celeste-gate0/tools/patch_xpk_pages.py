"""Patch the .pages assets inside an existing content.xpk with pages128/<name>.pages.
Appends the new blobs at EOF and updates the 4 table entries (old blobs stay untouched, so
--restore can put the original entries back from xpk_pages_backup.json)."""
import struct, os, sys, json

GATE = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PAGES = os.path.join(GATE, "pages128")
BACKUP = os.path.join(GATE, "xpk_pages_backup.json")
XDEFAULT = os.environ.get("CELESTE_XPK", os.path.join(os.path.dirname(GATE), "dist", "data", "content.xpk"))

def load_table(f):
    head = f.read(32)
    magic = head[:4]
    assert magic == b"XPKG", magic
    fsize = struct.unpack_from("<I", head, 8)[0]
    table_off, count, str_off, str_size = struct.unpack_from("<IIII", head, 12)
    f.seek(table_off)
    raw = f.read(count * 16)
    f.seek(str_off)
    strings = f.read(str_size)
    def name_of(n):
        e = strings.find(b"\x00", n)
        return strings[n:e].decode("utf-8", "replace")
    entries = []
    for i in range(count):
        name, typ, off, size = struct.unpack_from("<IB3xII", raw, i * 16)
        entries.append((i, name_of(name), typ, off, size))
    return head, fsize, table_off, count, entries

def patch(path):
    files = {}
    for fn in os.listdir(PAGES):
        if fn.endswith(".pages"):
            files["Graphics/Atlases/" + fn] = os.path.join(PAGES, fn)
    f = open(path, "r+b")
    head, fsize, table_off, count, entries = load_table(f)
    backup = {}
    if os.path.exists(BACKUP):
        backup = json.load(open(BACKUP))
    f.seek(0, os.SEEK_END)
    end = f.tell()
    for i, name, typ, off, size in entries:
        if name not in files:
            continue
        if name not in backup:
            backup[name] = {"index": i, "off": off, "size": size, "file_size": fsize}
        data = open(files[name], "rb").read()
        if end % 16:
            pad = 16 - (end % 16)
            f.write(b"\x00" * pad)
            end += pad
        new_off = end
        f.write(data)
        end += len(data)
        f.seek(table_off + i * 16 + 8)
        f.write(struct.pack("<II", new_off, len(data)))
        print("patched %s: %u -> %u bytes @ %u" % (name, size, len(data), new_off))
        f.seek(0, os.SEEK_END)
    f.seek(8)
    f.write(struct.pack("<I", end))
    f.close()
    json.dump(backup, open(BACKUP, "w"), indent=1)
    print("new file size", end)

def restore(path):
    backup = json.load(open(BACKUP))
    f = open(path, "r+b")
    head, fsize, table_off, count, entries = load_table(f)
    for i, name, typ, off, size in entries:
        if name in backup:
            b = backup[name]
            f.seek(table_off + i * 16 + 8)
            f.write(struct.pack("<II", b["off"], b["size"]))
            print("restored", name, b["off"], b["size"])
    old_fs = None
    for b in backup.values():
        old_fs = max(old_fs or 0, b.get("file_size", 0))
    if old_fs:
        f.seek(8)
        f.write(struct.pack("<I", old_fs))
    f.close()

if __name__ == "__main__":
    mode = sys.argv[1] if len(sys.argv) > 1 else "patch"
    path = sys.argv[2] if len(sys.argv) > 2 else XDEFAULT
    if mode == "restore":
        restore(path)
    else:
        patch(path)
