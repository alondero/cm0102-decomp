#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b74350[];
void fn_00549c90(s32);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_0054c770(s32, s32);
    s8 fn_007c6830(s32, s32, u8, s32);
    void fn_0085e480(s32, s32, s32);
};

void T::fn_0085e480(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_10[8];
    u8 local_8[8];
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    *(s32 *)self = *(s32 *)a1;
    *(s32 *)(self + 4) = *(s32 *)a2;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 12) = 200;
    ((T *)(self + 37))->fn_00417c10((u32)local_10, (u32)g_00ae2c90);
    ((T *)(self + 45))->fn_00417c10((u32)local_8, ((T *)(u32)g_00ae2c90)->fn_0054c770((u32)local_10, a3));
    v5 = *(s8 *)(self + 53);
    *(s32 *)(self + 54) = 200;
    *(s8 *)(self + 58) = 0;
    *(s8 *)(self + 68) = 0;
    *(s8 *)(self + 53) = v5 & 197 | 5;
    v4 = *(s32 *)self;
    *(s8 *)(self + 78) = 0;
    *(s32 *)(self + 69) = 0;
    fn_00549c90(*(s32 *)g_00ae23bc + v4 * 110);
    *(s32 *)(self + 64) = 0;
    *(s8 *)(self + 78) = 4;
    *(s8 *)(self + 63) = 0;
    *(s8 *)(self + 62) = 0;
    if (a2 != 0) {
        v3 = *(s32 *)(a2 + 83);
        if (v3 != 0) {
            v2 = ((T *)*(s32 *)g_00b74350)->fn_007c6830(a1, a2, *(s8 *)(v3 + 119), 0);
            s32 n = v2 > 10 ? 10 : v2;
            *(s8 *)(self + 79) = (*(s8 *)(self + 79) ^ n) & 15 ^ *(s8 *)(self + 79);
        }
    }
    *(s8 *)(self + 73) = 0;
    *(s32 *)(self + 74) = -1;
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
}
