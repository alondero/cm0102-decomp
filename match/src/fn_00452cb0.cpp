#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b6a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
extern "C" u32 fn_00945667(u32, u32);
struct T {
    u32 fn_00452cb0(u32, u8);
};

u32 T::fn_00452cb0(u32 arg1, u8 arg2)
{
    u32 self = (u32)this;
    u8 local_area[512];
    u32 cap;
    u32 count;
    u32 base;
    u32 index;
    u32 new_ptr;
    u32 ret;
    cap = *(u32 *)(self + 0x28u);
    if (*(u32 *)(self + 0x2cu) == cap) {
        cap = cap + 5u;
        *(u32 *)(self + 0x28u) = cap;
        new_ptr = fn_00945667(*(u32 *)(self + 0x24u), cap * 6u);
        *(u32 *)(self + 0x24u) = new_ptr;
        if (new_ptr == 0u) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_0098b6a0, 0u, 0u, (u32)file_name, (u32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x174fu);
                fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
                *(u32 *)g_00b67a34 = 0u;
            }
            return 0u;
        }
    }
    *(u32 *)(*(u32 *)(self + 0x24u) + *(u32 *)(self + 0x2cu) * 6u) = arg1;
    *(u8 *)(*(u32 *)(self + 0x24u) + *(u32 *)(self + 0x2cu) * 6u + 4u) = arg2;
    *(u32 *)(self + 0x2cu) = *(u32 *)(self + 0x2cu) + 1u;
    return 1u;
}
