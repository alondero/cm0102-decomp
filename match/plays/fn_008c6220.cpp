#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae24d0[];
extern "C" s8 g_00ae2c88;
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_0054c5b0(s32, s32);
    s8 fn_0054cdb0(s32, s32);
    s32 fn_0068d0d0(s32, s32);
    u32 fn_008c6220(s32, s8, s8);
};

u32 T::fn_008c6220(s32 a1, s8 a2, s8 a3)
{
    u8 whole_frame[528];
    s32 self = (s32)this;



    s8 v1;
    s32 v2;
    s8 v3;
    if (*(s16 *)(self + 2127) == 0) {
        {

            ((T *)(self + 2125))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), (u32)g_00ae2c90);
        }
        *(s8 *)(self + 2133) = g_00ae2c88;
    }
    if (a2 >= 50) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x18b9);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        a2 = 10;
    }
    v2 = a1 + 18;
    {
        u8 local_210_1[8];
        ((T *)v2)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 8)), ((T *)(u32)g_00ae2c90)->fn_0054c5b0((u32)local_210_1, a2));
        v3 = g_00ae2c88 + a3;
        *(s8 *)(a1 + 26) = v3;
        if (v3 > 2) {
            do {
                *(s8 *)(a1 + 26) = v3 - 3;
                ((T *)v2)->fn_00417c10((u32)local_210_1, ((T *)v2)->fn_0054c5b0((u32)(*(u8 (*)[8])(whole_frame + 8)), 1));
                v3 = *(s8 *)(a1 + 26);
            } while (v3 > 2);
        }
    }
    v1 = ((T *)v2)->fn_0054cdb0(*(s32 *)(self + 2125), *(s32 *)(self + 2129)) + *(s8 *)(self + 2124);
    if (v1 >= 50) {
        v1 = v1 + (u32)v1 / 50 * 206;
    }
    return ((T *)(self + v1 * 42 + *(s8 *)(a1 + 26) * 14 + 24))->fn_0068d0d0(a1 + 32, 4);
}
