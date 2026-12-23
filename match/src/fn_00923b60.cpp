#include "match.h"

extern "C" u8 g_00ad4f20[];
extern "C" u8 g_00ad4f5c[];
extern "C" u8 g_00ad4f84[];
extern "C" u8 g_00ad4f8c[];
extern "C" u8 g_00ad4f94[];
extern "C" u8 g_00ad4fa4[];
extern "C" u8 g_00ad4fac[];
extern "C" u8 g_00ad4fb4[];
extern "C" u8 g_00ad9c64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_00923b60(s32, s8);
};

void T::fn_00923b60(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    switch (a2) {
    case 0:
        fn_0066f4e0(a1, (u32)g_00ad4fb4, (u32)g_00ad9c64);
        return;
    case 1:
        fn_0066f4e0(a1, (u32)g_00ad4fac);
        return;
    case 2:
        fn_0066f4e0(a1, (u32)g_00ad4fa4);
        return;
    case 4:
        fn_0066f4e0(a1, (u32)g_00ad4f20);
        return;
    case 8:
        fn_0066f4e0(a1, (u32)g_00ad4f94);
        return;
    case 16:
        fn_0066f4e0(a1, (u32)g_00ad4f8c);
        return;
    case 32:
        fn_0066f4e0(a1, (u32)g_00ad4f84);
        return;
    case 64:
        fn_0066f4e0(a1, (u32)g_00ad4f5c, (u32)g_00ad9c64);
        return;
    default:
        fn_0066f4e0(a1, (u32)g_00ad4fb4, (u32)g_00ad9c64);
        return;
    }
}
