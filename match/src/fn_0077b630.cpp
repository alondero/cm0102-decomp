#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a649a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cf1(u32);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" __declspec(noreturn) void fn_00945934(u32);
struct T {
    u32 fn_0077b630(u32);
};

u32 T::fn_0077b630(u32 input)
{
    u32 self = (u32)this;
    u8 scratch[512];
    u32 allocation;
    *(u32 *)(self + 0x04u) = 0;
    *(u32 *)(self + 0x08u) = input;
    allocation = fn_00944cf1(input);
    *(u32 *)self = allocation;
    if (allocation == 0) {
        fn_00944cff((u32)g_00a649a8, 0, 0, (void *)&scratch[0x100], (void *)&scratch[0]);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (u32)&scratch[0x100], (u32)&scratch[0], 0x232u);
        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(0xffffffffu);
    }
    return self;
}
