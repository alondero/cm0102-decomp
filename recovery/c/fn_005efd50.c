#include "cmre.h"

struct cm_frame {
    volatile u32 category;
    volatile u32 header;
    volatile u8 version;
    u8 padding[3];
    volatile u32 stream;
    volatile u32 self;
    volatile u32 checksum;
    u8 first[0x100];
    u8 second[0x100];
};

extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern void CM_THISCALL cm_fn_005ef970(u32, u32, u32);
extern u32 CM_CDECL cm_fn_005f0680(u32, s32, u32);
extern char *CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern void CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern u32 CM_CDECL cm_fn_00945a09(u32);
extern u32 CM_CDECL cm_fn_00945b00(u32, const s8 *);
extern u32 CM_CDECL cm_fn_00945bfe(u32, u32, u32, u32);

u32 CM_THISCALL cm_fn_005efd50(u32 self, u32 path, u32 mode)
{
    struct cm_frame f;
    u32 stream;
    u32 line;
    u8 *name;
    u8 *extension;
    char *text;

    f.self = self;
    if (!path) {
        stream = 0;
        name = f.second;
        extension = f.first;
        line = 0x20f;
    } else {
        stream = cm_fn_00945b00(path, &CM_GLOBAL(const s8, 0x0098f928));
        f.stream = stream;
        name = f.first;
        extension = f.second;
        if (!stream) {
            line = 0x218;
        } else if (cm_fn_00945bfe((u32)&f.header, 5, 1, stream) != 1) {
            line = 0x220;
        } else if (f.header != 0x3abfb2u) {
            line = 0x229;
        } else if (f.version != 1) {
            line = 0x232;
        } else if (cm_fn_00945bfe(0x00b0be38, 0x52080, 1, stream) != 1) {
            line = 0x23b;
        } else if (cm_fn_00945bfe((u32)&f.checksum, 4, 1, stream) != 1) {
            line = 0x244;
        } else if (!cm_fn_005f0680(0x00b0be38, 0x52080, f.checksum)) {
            line = 0x24d;
        } else {
            if (!mode) {
                u32 record = 0x00b0be38;
                u8 category = 0;
                volatile u8 *category_byte = (volatile u8 *)&f.category;
                *category_byte = category;
                do {
                    u32 category_word = f.category;
                    u32 remaining = 100;
                    do {
                        if (CM_GLOBAL(volatile s32, record + 0x64u) > 0)
                            cm_fn_005ef970(f.self, category_word, record);
                        record += 0x78u;
                    } while (--remaining);
                    ++category;
                    *category_byte = category;
                } while (category < 0x1c);
                stream = f.stream;
            }
            cm_fn_00945a09(stream);
            return 1;
        }
    }

    if (!mode) {
        cm_fn_00944cff(0x009ce408, 0, 0, name, extension);
        text = cm_fn_0090d130();
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, text, name, extension, line);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
    }
    if (stream)
        cm_fn_00945a09(stream);
    return 0;
}
