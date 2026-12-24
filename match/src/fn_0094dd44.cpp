#include "match.h"
#pragma optimize("s", on)

extern "C" char *fn_0094e0f9(char *, s32);
extern "C" char *fn_00951300(char *, s32);
extern "C" u32 fn_009488e0(char *);
extern "C" void *fn_00944e46(u32);
extern "C" void fn_0094c3a0(char *, char *);
extern "C" void fn_0094c3b0(char *, char *);
extern "C" s32 fn_009478d8(char *, s32);
extern "C" s32 fn_0094de8d(s32, char *, char **, char **);
extern "C" void fn_009452ca(void *);
extern "C" char g_00971664[];
extern "C" char *g_00ad9540[];

extern "C" s32 fn_0094dd44(s32 mode, char *name, char **argv, char **envp)
{
    char *path = name;
    char *end;
    char *base;
    char *ext;
    char *full;
    s32 r;
    s32 i;
    end = fn_0094e0f9(name, 92);
    base = fn_0094e0f9(name, 47);
    if (base == 0) {
        if (end == 0 && (end = fn_00951300(name, 58)) == 0) {
            path = (char *)fn_00944e46(fn_009488e0(name) + 3);
            if (path == 0) {
                return -1;
            }
            fn_0094c3a0(path, g_00971664);
            fn_0094c3b0(path, name);
            end = path + 2;
        }
    } else if (end == 0 || base > end) {
        end = base;
    }
    r = -1;
    if (fn_0094e0f9(end, 46) != 0) {
        if (fn_009478d8(path, 0) != -1) {
            r = fn_0094de8d(mode, path, argv, envp);
        }
    } else {
        full = (char *)fn_00944e46(fn_009488e0(path) + 5);
        if (full == 0) {
            return -1;
        }
        fn_0094c3a0(full, path);
        ext = full + fn_009488e0(path);
        for (i = 3; i >= 0; i--) {
            fn_0094c3a0(ext, g_00ad9540[i]);
            if (fn_009478d8(full, 0) != -1) {
                r = fn_0094de8d(mode, full, argv, envp);
                break;
            }
        }
        fn_009452ca(full);
    }
    if (path != name) {
        fn_009452ca(path);
    }
    return r;
}
