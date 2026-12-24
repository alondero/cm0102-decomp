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
extern "C" __int64 fn_0094c827(F9 *);
extern "C" void fn_0094af9e(F9 *);
extern "C" __int64 fn_00951183(s32, __int64, s32);
extern "C" s32 g_00de2f8c;

extern "C" s32 fn_0094c797(F9 *f, __int64 pos, s32 whence)
{
    if ((f->flag & 0x83) && (whence == 0 || whence == 1 || whence == 2)) {
        f->flag &= ~0x10;
        if (whence == 1) {
            pos += fn_0094c827(f);
            whence = 0;
        }
        fn_0094af9e(f);
        if (f->flag & 0x80) {
            f->flag &= ~3;
        } else if ((f->flag & 1) && (f->flag & 8) && !(f->flag & 0x400)) {
            f->bufsiz = 0x200;
        }
        return fn_00951183(f->file, pos, whence) == -1 ? -1 : 0;
    }
    g_00de2f8c = 22;
    return -1;
}
