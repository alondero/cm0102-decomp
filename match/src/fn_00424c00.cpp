#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989e34[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct T {
    u32 fn_00424c00();
};

u32 T::fn_00424c00()
{
    u32 self = (u32)this;
    u8 work[512];
    u32 allocation;
    u32 version;
    u32 result;
    *(u8 *)(self + 8u) = 3;
    allocation = fn_00944e46(36);
    *(u32 *)(self + 4u) = allocation;
    if (allocation == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00989e34, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x53u);
            result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return result;
    }
    *(u8 *)allocation = 3;
    *(u8 *)(allocation + 1u) = 0;
    *(s8 *)(allocation + 2u) = -1;
    *(u8 *)(allocation + 3u) = 1;
    *(u8 *)(allocation + 4u) = 5;
    *(u8 *)(allocation + 5u) = 1;
    allocation = *(u32 *)(self + 4u) + 6u;
    *(u8 *)allocation = 3;
    *(u8 *)(allocation + 1u) = 0;
    *(s8 *)(allocation + 2u) = -1;
    *(u8 *)(allocation + 3u) = 0x1e;
    *(u8 *)(allocation + 4u) = 5;
    *(u8 *)(allocation + 5u) = 0;
    allocation = *(u32 *)(self + 4u) + 12u;
    *(u8 *)allocation = 3;
    *(u8 *)(allocation + 1u) = 1;
    *(s8 *)(allocation + 2u) = -1;
    *(u8 *)(allocation + 3u) = 1;
    *(u8 *)(allocation + 4u) = 5;
    *(u8 *)(allocation + 5u) = 1;
    allocation = *(u32 *)(self + 4u) + 18u;
    *(u8 *)allocation = 3;
    *(u8 *)(allocation + 1u) = 1;
    *(s8 *)(allocation + 2u) = -1;
    *(u8 *)(allocation + 3u) = 0x1f;
    *(u8 *)(allocation + 4u) = 0xb;
    *(u8 *)(allocation + 5u) = 0;
    allocation = *(u32 *)(self + 4u) + 24u;
    *(u8 *)allocation = 3;
    *(u8 *)(allocation + 1u) = 2;
    *(s8 *)(allocation + 2u) = -1;
    *(u8 *)(allocation + 3u) = 1;
    *(u8 *)(allocation + 4u) = 5;
    *(u8 *)(allocation + 5u) = 1;
    allocation = *(u32 *)(self + 4u);
    allocation += 30;
    *(u8 *)(allocation + 5u) = 0;
    *(u8 *)allocation = 3;
    *(u8 *)(allocation + 1u) = 2;
    *(s8 *)(allocation + 2u) = -1;
    *(u8 *)(allocation + 3u) = 0x1f;
    *(u8 *)(allocation + 4u) = 2;
    return allocation;
}
