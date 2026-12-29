#include "game.h"
struct Exception {
    u32 code;
    u32 flags;
    u32 next;
    u32 address;
    s32 count;
    u32 magic;
    u32 object;
    u32 *type;
};
extern "C" s32 (__stdcall *g_00de325c)(Exception **);
/* What Windows calls for an exception that nobody caught: a C++ one ends the program, others go to the filter from before. */
/* whether that can be called */
/* terminate */

extern "C" s32 __stdcall fn_0094f425(Exception **info)
{
    Exception *e = *info;
    if (e->code == 0xe06d7363 && e->count == 3 && e->magic == 0x19930520) {
        return fn_0094a58c();
    }
    if (g_00de325c != 0 && fn_0094f4c1((s32)(void *)g_00de325c) != 0) {
        return g_00de325c(info);
    }
    return 0;
}
