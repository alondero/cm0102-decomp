#include "match.h"
#pragma optimize("s", on)
struct File {
    u32 next;
    s32 left;
    u32 base;
    s32 flags;
};
extern "C" s32 g_00de42c0;
extern "C" File **g_00de32bc;
extern "C" s32 fn_00945a09(File *);
extern "C" void fn_009452ca(File *);

extern "C" s32 close_all_files()
{
    s32 i;
    s32 closed = 0;
    for (i = 3; i < g_00de42c0; i++) {
        if (g_00de32bc[i] != 0) {
            if ((g_00de32bc[i]->flags & 0x83) != 0 && fn_00945a09(g_00de32bc[i]) != -1) {
                closed++;
            }
            if (i >= 20) {
                fn_009452ca(g_00de32bc[i]);
                g_00de32bc[i] = 0;
            }
        }
    }
    return closed;
}
