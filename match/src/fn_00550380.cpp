#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8dc0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
u32 fn_005cc7d0();
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
u32 fn_00932c30(u32, u32, u32, u32);
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" __declspec(noreturn) void fn_00945934(u32);
extern "C" u32 fn_00945bfe(u32, u32, u32, u32);

u32 fn_00550380(u32 stream, u32 reading, u32 buffer, u32 record)
{
    u8 scratch[512];
    u32 count;
    u32 result;
    s8 *text;
    count = *(u32 *)(record + 0x37);
    switch (*(u32 *)(record + 0x3f)) {
    case 2:
        break;
    default:
        fn_00944cff((u32)g_009b8dc0, 0, 0, (void *)(scratch + 0x100), (void *)scratch);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), scratch + 0x100, scratch, 0x638);
        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(0xffffffffu);
        break;
    }
    if (reading != 0) {
        result = fn_00932c30(buffer, 0x65, count, stream);
    } else {
        result = fn_00945bfe(buffer, 0x65, count, stream);
    }
    return (u32)(result == count);
}
