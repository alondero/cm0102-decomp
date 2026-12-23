#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8f18[];
extern "C" u8 g_009c3480[];
extern "C" u8 g_009c349c[];
extern "C" u8 g_009c34a8[];
extern "C" u8 g_009c34c8[];
extern "C" u8 g_009c34d4[];
extern "C" u8 g_009c3504[];
extern "C" u8 g_009c3528[];
extern "C" u8 g_009c3534[];
extern "C" u8 g_009c3554[];
extern "C" u8 g_009c3568[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0066f4e0(u32, u32, ...);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
struct T {
    void fn_0055d0a0(u32, u32, u32);
};

void T::fn_0055d0a0(u32 record, u32 output, u32 size)
{
    u32 unused_this = (u32)this;
    u8 scratch[512];
    u32 local;
    u32 text;
    u32 result;
    u16 count;
    u8 kind;
    local = (u32)scratch;
    if ((s32)size < 15) {
        fn_00944cff((u32)g_009b8f18, 0, 0, local + 0x100, local);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), local + 0x100, local, 0x150e);
        result = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return;
    }
    kind = *(u8 *)(record + 0x10);
    if (kind == 5) {
        fn_0066f4e0(output, (u32)g_009c3568);
        return;
    }
    if (kind == 6) {
        fn_0066f4e0(output, (u32)g_009c3554);
        return;
    }
    if (kind == 0) {
        count = *(u16 *)(record + 0x11);
        fn_0066f4e0(output, (u32)g_009c3534, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 1) {
        count = *(u16 *)(record + 0x11);
        if (count == 1) {
            fn_0066f4e0(output, (u32)g_009c3528);
            return;
        }
        fn_0066f4e0(output, (u32)g_009c3504, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 4) {
        count = *(u16 *)(record + 0x11);
        fn_0066f4e0(output, (u32)g_009c34d4, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 2) {
        count = *(u16 *)(record + 0x11);
        if (count == 1) {
            fn_0066f4e0(output, (u32)g_009c34c8);
            return;
        }
        fn_0066f4e0(output, (u32)g_009c34a8, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 3) {
        fn_0066f4e0(output, (u32)g_009c349c);
        return;
    }
    fn_0066f4e0(output, (u32)g_009c3480);
}
