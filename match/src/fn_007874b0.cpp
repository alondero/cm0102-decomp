#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct T {
    u32 fn_00784100(u32, u32);
    u32 fn_007874b0(u32, u32);
};

u32 T::fn_007874b0(u32 person, u32 value)
{
    u32 self = (u32)this;
    u8 work[512];
    u8 *name;
    u8 *extension;
    u32 line;
    u32 version;
    u32 id;
    u32 total;
    u32 index;
    u32 table;
    u32 row;
    u32 first;
    u32 cursor;
    u32 base;
    u32 record;
    u32 next;
    if (person == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2460u);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    index = *(u32 *)person - *(u32 *)g_00ae2364 + 16u;
    if ((s32)index < 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (void *)file_name_1, (void *)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x246bu);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    row = *(u32 *)(self + 8u) + index * 12u;
    first = *(u32 *)row;
    if (first == 0xffffffffu) {
        return 1;
    }
    cursor = *(u32 *)(row + 4u) - 1u;
    do {
        first = *(u32 *)row;
        if ((s32)cursor < (s32)first) {
            cursor = first + 99u;
        }
        if (*(u32 *)(*(u32 *)self + cursor * 223u + 0xd6u) == 0) {
            break;
        }
        ((T *)(void *)(*(u32 *)self + cursor * 223u))->fn_00784100(person, value);
        next = *(u32 *)(row + 4u);
        --cursor;
        --next;
    } while (cursor != next);
    return 1;
}
