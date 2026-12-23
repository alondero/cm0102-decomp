#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct T {
    u32 fn_00785670();
    u32 fn_00786fe0(s32, u8);
};

u32 T::fn_00786fe0(s32 record, u8 kind)
{
    s32 self = (s32)this;
    s32 work_0;
    u8 work_4[256];
    u8 work_104[256];
    s32 index;
    s32 total;
    s32 table;
    s32 row;
    s32 value;
    s32 i;
    s32 start;
    s32 base;
    s32 address;
    s32 result;
    s32 version;
    s32 line;
    void *name;
    void *extension;
    if (record == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x230e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    index = *(u32 *)record;
    index = index - *(u32 *)g_00ae2364 + 16;
    if (index < 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (void *)file_name_1, (void *)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x2319);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    row = *(u32 *)(self + 8) + index * 12;
    value = *(u32 *)(row + 8);
    if (value < 0) {
        *(u32 *)(row + 8) = 0;
    }
    if (kind == 0) {
        return *(u32 *)(row + 8);
    }
    if (*(u32 *)row == 0xffffffffu) {
        return 0;
    }
    work_0 = 0;
    for (i = 0; i < 100; ++i) {
        address = *(u32 *)self + (*(u32 *)row + i) * 223;
        value = *(u32 *)(address + 0xd6);
        if (value != 0) {
            if ((u8)((T *)address)->fn_00785670() == kind && *(u32 *)(address + 0xda) == 0) {
                value = work_0;
                work_0 = value + 1;
            }
        }
    }
    return work_0;
}
