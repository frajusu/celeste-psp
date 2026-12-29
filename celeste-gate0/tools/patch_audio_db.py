import base64, json, os, struct, sys

HERE = os.path.dirname(os.path.abspath(__file__))
PAK = os.environ.get("AUDIO_PAK", os.path.join(os.path.dirname(HERE), "dist", "data", "audio.pak"))
BIN = os.path.join(HERE, "events.bin")
BAK = os.path.join(HERE, "audio_db_backup.json")


def main():
    mode = sys.argv[1] if len(sys.argv) > 1 else "patch"
    if mode == "restore":
        if not os.path.exists(BAK):
            print("no backup", BAK)
            return 1
        bak = json.load(open(BAK))
        orig_size = int(bak["orig_size"])
        hdr = base64.b64decode(bak["orig_header_b64"])
        with open(PAK, "r+b") as f:
            f.truncate(orig_size)
            f.seek(0)
            f.write(hdr)
            f.flush()
        print("restored audio.pak size=%d evOff=%d evSize=%d" % (
            orig_size, struct.unpack_from("<I", hdr, 16)[0], struct.unpack_from("<I", hdr, 20)[0]))
        return 0

    blob = open(BIN, "rb").read()
    if blob[:4] != b"CEVT" or struct.unpack_from("<I", blob, 4)[0] != 1:
        raise SystemExit("bad events.bin magic/version")
    bak = None
    if os.path.exists(BAK):
        bak = json.load(open(BAK))
    with open(PAK, "r+b") as f:
        f.seek(0)
        hdr = f.read(32)
        magic, ver, nsamp, dir_off, ev_off, ev_size, data_off, rate = struct.unpack("<8I", hdr)
        if magic != 0x44554143 or ver != 1:
            raise SystemExit("bad audio.pak header")
        if bak is None:
            orig_size = os.path.getsize(PAK)
            bak = {
                "orig_size": orig_size,
                "orig_header_b64": base64.b64encode(hdr).decode("ascii"),
                "orig_ev_off": ev_off,
                "orig_ev_size": ev_size,
                "data_off": data_off,
            }
        else:
            orig_size = int(bak["orig_size"])
        # Work from the original file size: drop any previously appended DB, then append the new one.
        f.truncate(orig_size)
        f.seek(orig_size)
        f.write(blob)
        new_off = orig_size
        new_size = len(blob)
        hh = bytearray(hdr)
        struct.pack_into("<I", hh, 16, new_off)
        struct.pack_into("<I", hh, 20, new_size)
        f.seek(0)
        f.write(bytes(hh))
        f.flush()
        bak["new_ev_off"] = new_off
        bak["new_ev_size"] = new_size
        json.dump(bak, open(BAK, "w"), indent=1)
        print("patched audio.pak: evOff %d -> %d, evSize %d -> %d (delta %+d bytes), dataOff=%d unchanged" % (
            ev_off, new_off, ev_size, new_size, new_size - ev_size, data_off))
    return 0


if __name__ == "__main__":
    sys.exit(main())
