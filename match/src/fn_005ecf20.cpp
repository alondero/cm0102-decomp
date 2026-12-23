#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cdbc8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct T {
    void fn_005ecf20();
};

void T::fn_005ecf20()
{
    u8 *self = (u8 *)this;
    u8 local_area[512];
    u8 *buffer0;
    u8 *buffer100;
    u32 allocation;
    u32 error_text;
    u32 row;
    u32 row_2;
    u32 row_3;
    *(self + 8) = 2;
    allocation = fn_00944e46(0x18u);
    *(u32 *)(self + 4) = allocation;
    if (allocation == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cdbc8, 0u, 0u, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x51u);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(u8 *)(allocation + 0u) = 0x0b;
    *(u8 *)(allocation + 1u) = 0;
    *(u8 *)(allocation + 2u) = 0;
    *(u8 *)(allocation + 3u) = 0x16;
    *(u8 *)(allocation + 4u) = 4;
    *(u8 *)(allocation + 5u) = 1;
    row = *(u32 *)(self + 4);
    row += 6u;
    *(u8 *)(row + 0u) = 0x0b;
    *(u8 *)(row + 1u) = 0;
    *(u8 *)(row + 2u) = 6;
    *(u8 *)(row + 3u) = 0x1d;
    *(u8 *)(row + 4u) = 7;
    *(u8 *)(row + 5u) = 0;
    row_2 = *(u32 *)(self + 4);
    row_2 += 0x0cu;
    *(u8 *)(row_2 + 0u) = 0x0b;
    *(u8 *)(row_2 + 1u) = 1;
    *(s8 *)(row_2 + 2u) = -1;
    *(u8 *)(row_2 + 3u) = 1;
    *(u8 *)(row_2 + 4u) = 0;
    *(u8 *)(row_2 + 5u) = 1;
    row_3 = *(u32 *)(self + 4);
    row_3 += 0x12u;
    *(u8 *)(row_3 + 4u) = 0;
    *(u8 *)(row_3 + 5u) = 0;
    *(u8 *)(row_3 + 0u) = 0x0b;
    *(u8 *)(row_3 + 1u) = 1;
    *(s8 *)(row_3 + 2u) = -1;
    *(u8 *)(row_3 + 3u) = 0x14;
}
