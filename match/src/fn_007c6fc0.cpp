#include "match.h"

struct cm_obj_007c6fc0 {
    void *f00;
    u32 f04;
    u32 f08;
    u32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7853c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct T {
    void *fn_007c6fc0(u32, u32, u32, u32, s32);
};

void *T::fn_007c6fc0(u32 arg1, u32 arg2, u32 arg3, u32 arg4, s32 arg5)
{
    void *self = (void *)this;
    cm_obj_007c6fc0 *obj;
    u8 scratch[512];
    u32 allocation;
    u32 ret_0090d130;
    obj = (cm_obj_007c6fc0 *)self;
    obj->f04 = arg1;
    obj->f08 = arg2;
    obj->f0c = arg3;
    obj->f10 = arg4;
    obj->f18 = (u32)arg5;
    obj->f14 = 0u;
    if (arg5 < 1) {
        obj->f00 = (void *)0;
        return self;
    }
    allocation = fn_00944e46((u32)arg5 * 18u);
    obj->f00 = (void *)allocation;
    if (allocation != 0u) {
        return self;
    }
    fn_00944cff((u32)g_00a7853c, 0u, 0u, (void *)(scratch + 0x100), (void *)scratch);
    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), scratch + 0x100, scratch, 0x2fu);
    fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
    *(u32 *)g_00b67a34 = 0u;
    return self;
}
