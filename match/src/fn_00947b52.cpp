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
extern "C" IO g_00ad91f0;
extern "C" u8 g_00ad92e0[];
extern "C" u8 g_00ad9300[];
extern "C" s32 fn_0094ec7b(s32);
extern "C" void fn_0094ec37(F9 *);
extern "C" s32 fn_0094b5d6(s32, void *, s32);
extern "C" s32 fn_0094c552(s32, s32, s32);

extern "C" s32 fn_00947b52(s32 ch, F9 *f)
{
    s32 fh;
    s32 flag;
    s32 count;
    s32 written;
    IO *io;
    flag = f->flag;
    fh = f->file;
    if (!(flag & 0x82) || (flag & 0x40)) {
        goto fail;
    }
    if (flag & 1) {
        f->cnt = 0;
        if (!(flag & 0x10)) {
            goto fail;
        }
        f->ptr = f->base;
        flag &= ~1;
        f->flag = flag;
    }
    flag = f->flag;
    f->cnt = 0;
    written = 0;
    flag &= ~0x10;
    flag |= 2;
    f->flag = flag;
    if (!(flag & 0x10c)) {
        if (!((f == (F9 *)g_00ad92e0 || f == (F9 *)g_00ad9300) && fn_0094ec7b(fh))) {
            fn_0094ec37(f);
        }
    }
    if (f->flag & 0x108) {
        count = f->ptr - f->base;
        f->ptr = f->base + 1;
        f->cnt = f->bufsiz - 1;
        if (count > 0) {
            written = fn_0094b5d6(fh, f->base, count);
        } else {
            io = fh != -1 ? &g_00de42e0[fh >> 5][fh & 31] : &g_00ad91f0;
            if (io->osfile & 0x20) {
                fn_0094c552(fh, 0, 2);
            }
        }
        *f->base = (char)ch;
    } else {
        count = 1;
        written = fn_0094b5d6(fh, &ch, count);
    }
    if (written != count) {
        f->flag |= 0x20;
        return -1;
    }
    return ch & 0xff;
fail:
    f->flag = flag | 0x20;
    return -1;
}
