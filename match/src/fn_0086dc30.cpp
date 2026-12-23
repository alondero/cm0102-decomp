#include "match.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_00547870(u32, u32, u32);
void fn_00547d90(u32, u32, u32);
u32 fn_005e8290(u32, u32, u32);
s32 fn_0090cfc0(s32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
struct T {
    Date fn_00417c10(u32);
    void fn_0058e340(u32, u32, u32);
    void fn_0086dc30(u32, u32, u32, u32);
};

void T::fn_0086dc30(u32 player, u32 other, u32 value, u32 detail)
{
    u32 self = (u32)this;
    u32 local;
    u32 id;
    u32 base;
    u32 row;
    u32 receiver;
    u32 text;
    u32 choice;
    s32 attribute;
    s32 first;
    s32 second;
    Held0t38 o_scratch_0;
    ((T *)(u32)(u8 *)&o_scratch_0)->fn_00417c10((u32)g_00ae2c90);
    value &= 0xffffu;
    *((u8 *)&o_scratch_0 + 12) = 0x35;
    *(u32 *)((u8 *)&o_scratch_0 + 8) = *(u32 *)other;
    *(u32 *)((u8 *)&o_scratch_0 + 13) = value;
    *(u32 *)((u8 *)&o_scratch_0 + 17) = detail;
    if (player == 0 || (u32)(u8 *)&o_scratch_0 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (u32)file_name, (u32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1010);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
    } else {
        row = *(u32 *)(self + 0xcu) + *(u32 *)player * 8u;
        ((T *)*(u32 *)self)->fn_0058e340(row, row + 4u, (u32)(u8 *)&o_scratch_0);
    }
    if (fn_0090cfc0(21 - (s32)(s8)*(u8 *)(player + 0x59u)) < fn_0090cfc0(10)) {
        fn_00547d90(player, other, (u32)fn_0090cfc0(2));
        fn_00547870(other, player, (u32)fn_0090cfc0(2));
    }
}
