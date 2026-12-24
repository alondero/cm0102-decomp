#include "match.h"
#pragma optimize("s", on)

struct F9 {
    char *ptr;
    s32 cnt;
    char *base;
    s32 flag;
    s32 file;
    s32 charbuf;
    s32 bufsiz;
    char *tmp;
};
struct IO { s32 h; u8 osfile; u8 ch; u16 pad; };
extern "C" IO *g_00de42e0[];
extern "C" s32 g_00de2f8c;
extern "C" __int64 fn_00951183(s32, __int64, s32);

extern "C" __int64 fn_0094c827(F9 *f)
{
    s32 fd = f->file;
    __int64 filepos;
    u32 offset;
    char *p;
    char *max;
    u32 rdcnt;
    if (f->cnt < 0) {
        f->cnt = 0;
    }
    if ((filepos = fn_00951183(fd, 0, 1)) < 0) {
        return -1;
    }
    if (!(f->flag & 0x108)) {
        return filepos - f->cnt;
    }
    offset = f->ptr - f->base;
    if (f->flag & 3) {
        if (g_00de42e0[fd >> 5][fd & 31].osfile & 0x80) {
            for (p = f->base; p < f->ptr; p++) {
                if (*p == 10) {
                    offset++;
                }
            }
        }
    } else if (!(f->flag & 0x80)) {
        g_00de2f8c = 22;
        return -1;
    }
    if (filepos == 0) {
        return offset;
    }
    if (f->flag & 1) {
        if (f->cnt == 0) {
            offset = 0;
        } else {
            rdcnt = f->ptr - f->base + f->cnt;
            if (g_00de42e0[fd >> 5][fd & 31].osfile & 0x80) {
                if (fn_00951183(fd, 0, 2) == filepos) {
                    for (p = f->base, max = p + rdcnt; p < max; p++) {
                        if (*p == 10) {
                            rdcnt++;
                        }
                    }
                    if (*((u8 *)&f->flag + 1) & 0x20) {
                        rdcnt++;
                    }
                } else {
                    fn_00951183(fd, filepos, 0);
                    if (rdcnt <= 0x200 && (f->flag & 8) && !(f->flag & 0x400)) {
                        rdcnt = 0x200;
                    } else {
                        rdcnt = f->bufsiz;
                    }
                    if (g_00de42e0[fd >> 5][fd & 31].osfile & 4) {
                        ++rdcnt;
                    }
                }
            }
            filepos -= rdcnt;
        }
    }
    return filepos + offset;
}
