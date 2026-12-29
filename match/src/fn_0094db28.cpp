#include "match.h"
#pragma optimize("s", on)
struct File {
    u32 next;
    s32 left;
    u32 base;
    s32 flags;
    s32 handle;
    s32 character;
    s32 size;
    u32 temporary_name;
};
struct Handle {
    s32 handle;
    s32 state;
};
extern "C" s32 g_00de42c0;
extern "C" File **g_00de32bc;
extern "C" File g_00ad92c0[20];
extern "C" Handle *g_00de42e0[];
extern "C" File **allocate_zeroed(s32, s32);  // fn_00945501
extern "C" void fn_00947b09(s32);

extern "C" void make_file_table()
{
    s32 i;
    if (g_00de42c0 == 0) {
        g_00de42c0 = 512;
    } else if (g_00de42c0 < 20) {
        g_00de42c0 = 20;
    }
    g_00de32bc = allocate_zeroed(g_00de42c0, 4);
    if (g_00de32bc == 0) {
        g_00de42c0 = 20;
        g_00de32bc = allocate_zeroed(20, 4);
        if (g_00de32bc == 0) {
            fn_00947b09(26);
        }
    }
    for (i = 0; i < 20; i++) {
        g_00de32bc[i] = &g_00ad92c0[i];
    }
    for (i = 0; i < 3; i++) {
        s32 handle = g_00de42e0[i >> 5][i & 31].handle;
        if (handle == -1 || handle == 0) {
            g_00ad92c0[i].handle = -1;
        }
    }
}
