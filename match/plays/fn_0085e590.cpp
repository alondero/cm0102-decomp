#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8360c[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74350;
void fn_00549c90(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_004cf5a0(s32);
    s8 fn_007c6830(s32, s32, s32, s32);
    void fn_0085e590(s32, s32, s32, s8, s8, s8);
};

void T::fn_0085e590(s32 a1, s32 a2, s32 a3, s8 a4, s8 a5, s8 a6)
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    v8 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
    if (v8 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8360c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 245);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)self = *(s32 *)a1;
    v9 = *(s32 *)a2;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 4) = v9;
    *(s32 *)(self + 12) = *(s32 *)(v8 + 12) * a4 / 100;
    ((T *)(self + 37))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), (u32)g_00ae2c90);
    ((T *)(self + 45))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), a3);
    v6 = *(s32 *)self;
    v7 = *(s8 *)(self + 53) & 198 | 6;
    *(s32 *)(self + 54) = *(s32 *)(self + 12);
    *(s8 *)(self + 53) = v7;
    v5 = v6 * 5;
    *(s8 *)(self + 58) = 0;
    *(s8 *)(self + 73) = 0;
    v4 = v6 + v5 * 2;
    *(s32 *)(self + 74) = -1;
    *(s8 *)(self + 68) = 0;
    *(s8 *)(self + 78) = 0;
    *(s32 *)(self + 69) = 0;
    fn_00549c90(*(s32 *)g_00ae23bc + v4 * 10);
    *(s32 *)(self + 64) = 0;
    *(s8 *)(self + 78) = 4;
    *(s8 *)(self + 63) = 0;
    *(s8 *)(self + 62) = 0;
    if (a2 != 0) {
        v3 = *(s32 *)(a2 + 83);
        if (v3 != 0) {
            v2 = ((T *)g_00b74350)->fn_007c6830(a1, a2, *(s8 *)(v3 + 119), 0);
            v1 = 10;
            if (v2 <= 10) {
                v1 = v2;
            }
            ((Bits0_4 *)(self + 79))->field = v1;
        }
    }
    *(s16 *)(self + 59) = 0;
    *(s8 *)(self + 28) = 0;
    *(s8 *)(self + 29) = 0;
    *(s8 *)(self + 30) = 0;
    *(s8 *)(self + 31) = 0;
    *(s8 *)(self + 32) = 0;
    *(s32 *)(self + 16) = -1;
    *(s32 *)(self + 20) = -1;
    *(s32 *)(self + 24) = -1;
    *(s32 *)(self + 33) = 0;
    *(s8 *)(self + 28) = a5;
    *(s8 *)(self + 29) = a6;
}
