#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_0096f104[];
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7a858[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    u32 fn_007e7760(u32);
    u32 fn_007e78a0(u32);
};

u32 T::fn_007e7760(u32 input)
{
    u32 self = (u32)this;
    u32 scratch[129];
    u32 allocation;
    u32 value;
    s8 *text;
    *(u32 *)self = (u32)g_0096f104;
    *(u32 *)(self + 7u) = (u32)new fn_0068d020();
    *(u32 *)(self + 0xbu) = 0;
    *(u32 *)(self + 0xfu) = 0;
    *(u32 *)(self + 0x13u) = 0;
    if (input != 0 && ((T *)self)->fn_007e78a0(input) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7a858, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), file_name, file_type, 0x36u);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
    }
    return self;
}
