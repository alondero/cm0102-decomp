#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7e840[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Part { void fn_00806450(); };
struct Entry { u8 body[0x99]; Entry() { ((Part *)this)->fn_00806450(); } };
void fn_008133a0();
void fn_00818100();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_00813210(s32 a1)
{
    u8 frame[4];
    s8 v1;
    s32 v2;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7e840, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x100c);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008133a0, (u32)fn_00818100, 1, 0, 0) != 0) {
        v2 = (u32)new Entry;
        memcpy((s32 *)v2, (s32 *)(*(s8 *)a1 * 688 + a1 + 507), 153);
        v1 = *(s8 *)(*(s8 *)a1 * 688 + a1 + 676);
        ((T *)(u32)g_00b74450)->fn_007ff270(0, a1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, v2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, v1, 0);
    }
}
