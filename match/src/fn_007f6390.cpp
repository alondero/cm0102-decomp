#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b058[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct T {
};

struct fn_008e84a0_008e8540 { virtual void fn_00583470(); fn_008e84a0_008e8540(u32, s32, s32, u32, u32); ~fn_008e84a0_008e8540(); };
#pragma pack(push, 1)
struct fn_007f6390 : fn_008e84a0_008e8540 { fn_007f6390(u32, u32, u32, u32, u32); virtual void fn_00583470_1(); virtual void fn_00583470_2(); virtual void fn_008e8800(); virtual void fn_008e8560(); virtual void fn_0040a5f0(); virtual void fn_007f65d0(); virtual void fn_007f64c0(); virtual void fn_007f6650(); virtual void fn_0040a610(); virtual void fn_007f6530(); virtual void fn_008e9080(); virtual void fn_008e91b0(); };
#pragma pack(pop)

fn_007f6390::fn_007f6390(u32 a, u32 b, u32 c, u32 d, u32 e)
    : fn_008e84a0_008e8540(a, (s32)b, (s32)c, d, e)
{
    u32 self = (u32)this;
    u8 work__104[256];
    u8 work__4[256];
    u32 allocation;
    u32 version;
    *(u8 *)(self + 8u) = 1;
    allocation = fn_00944e46(12);
    *(u32 *)(self + 4u) = allocation;
    if (allocation == 0) {
        fn_00944cff((u32)g_00a7b058, 0, 0, (void *)(u8 *)&work__104, (void *)(u8 *)&work__4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u8 *)&work__104, (u8 *)&work__4, 0x50u);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
    } else {
        *(u8 *)allocation = 0x15;
        *(u8 *)(allocation + 1u) = 0;
        *(u8 *)(allocation + 2u) = 6;
        *(u8 *)(allocation + 3u) = 0x1e;
        *(u8 *)(allocation + 4u) = 4;
        *(u8 *)(allocation + 5u) = 1;
        allocation = *(u32 *)(self + 4u) + 6u;
        *(u8 *)allocation = 0x15;
        *(u8 *)(allocation + 1u) = 0;
        *(u8 *)(allocation + 2u) = 4;
        *(u8 *)(allocation + 3u) = 0x1e;
        *(u8 *)(allocation + 4u) = 2;
        *(u8 *)(allocation + 5u) = 0;
    }
    *(u32 *)(self + 0x15u) = 1;
}
