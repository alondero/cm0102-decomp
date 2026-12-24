#include "match.h"
#pragma optimize("s", on)

extern "C" char *fn_0094e0f9(char *, s32);
extern "C" s32 fn_0094df8b(char *, char *);
extern "C" char g_00971434[];
extern "C" char g_0097142c[];
extern "C" char g_00971424[];
extern "C" char g_0097141c[];

extern "C" u16 fn_009474fd(u32 attr, char *name)
{
    char *p = name;
    u32 mode;
    char *ext;
    attr &= 0xff;
    if (name[1] == 58) {
        p = name + 2;
    }
    if (((*p == 92 || *p == 47) && p[1] == 0) || (attr & 0x10) || *p == 0) {
        mode = 0x4040;
    } else {
        mode = 0x8000;
    }
    mode |= (((u8)~attr & 1) | 2) << 7;
    ext = fn_0094e0f9(name, 46);
    if (ext != 0) {
        if (!fn_0094df8b(ext, g_00971434) || !fn_0094df8b(ext, g_0097142c) || !fn_0094df8b(ext, g_00971424) || !fn_0094df8b(ext, g_0097141c)) {
            mode |= 0x40;
        }
    }
    mode |= (mode & 0x1c0) >> 3;
    mode |= (mode & 0x1c0) >> 6;
    return (u16)mode;
}
