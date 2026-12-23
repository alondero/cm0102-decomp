#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae23f0[];
extern "C" u8 g_00ae23f4[];
extern "C" u8 g_00ae23f8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b67a34[];
u32 fn_0053e2e0(u32, u32, u32, u32, u32, u32, u32);
u32 fn_0053e990(u32, u32, u32, u32, u32);
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, u32, u32);
struct T {
    u32 fn_006005e0(u32, u32);
    u32 fn_00600740(u32, u32);
};

u32 fn_0053e140(u32 first, u32 second, u32 third, u32 output, u32 size, u32 kind, u32 person)
{
    u8 scratch[520];
    u32 first_name;
    u32 second_name;
    u32 preferred;
    u32 object;
    u32 offset;
    u32 base;
    u32 text;
    if (output == 0 || (s16)size < 0x69) {
        {
            u8 ext_1[256];
            u8 name_1[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (u32)name_1, (u32)ext_1);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)name_1, (u32)ext_1, 0x3cd7);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if ((s32)first > -1) {
        first_name = *(u32 *)g_00ae23f0 + first * 60;
    } else {
        first_name = 0;
    }
    if ((s32)second > -1) {
        second_name = *(u32 *)g_00ae23f4 + second * 60;
    } else {
        second_name = 0;
    }
    if ((s32)person > -1) {
        object = *(u32 *)g_00b63c98;
        if (object != 0) {
            if (((T *)object)->fn_00600740(*(u32 *)g_00ae23bc + person * 110, 0) != 0) {
                base = *(u32 *)g_00ae23bc;
                if (fn_0053e990(*(u32 *)g_00ae23bc + person * 110, first, second, third, 0) != 0) {
                    base = *(u32 *)g_00ae23bc;
                    object = *(u32 *)g_00b63c98;
                    preferred = ((T *)object)->fn_006005e0(person * 110 + *(u32 *)g_00ae23bc, 0);
                    goto format_l;
                }
            }
        }
    }
    if ((s32)third > -1) {
        preferred = *(u32 *)g_00ae23f8 + third * 60;
    } else {
        preferred = 0;
    }
format_l:;
    return fn_0053e2e0(first_name, second_name, preferred, output, size, kind, 0xffffffffu);
}
