#include "match.h"

extern "C" u8 g_00ae2420[];
extern "C" s16 g_00ae2422;
extern "C" s32 g_00ae2424;
extern "C" s8 g_00ae2469;
extern "C" void fn_0094627a(s32);
void fn_0054c760();
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_0054c5b0(s32, s32);
    s32 fn_0054c8e0(s32, s32);
};

s32 T::fn_0054c5b0(s32 a1, s32 a2)
{
    u8 whole_frame[16];
    s32 self = (s32)this;


    u16 v1;
    s16 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    v4 = g_00ae2469;
    v5 = v4 & 1;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 0)) = 0;
    if (v5 == 0) {
        v3 = v4 | 1;
        *(s16 *)g_00ae2420 = 40;
        g_00ae2469 = v3;
        g_00ae2422 = 1972;
        g_00ae2424 = 1;
        fn_0094627a((u32)fn_0054c760);
    }
    if ((s16)a2 < 0) {
        ((T *)(u32)g_00ae2420)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), self);
        ((T *)(u32)g_00ae2420)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 8)), ((T *)(u32)g_00ae2420)->fn_0054c8e0((u32)(*(u8 (*)[8])(whole_frame + 0)), -a2));
        *(s32 *)a1 = *(s32 *)g_00ae2420;
        *(s32 *)(a1 + 4) = g_00ae2424;
        return a1;
    }
    v1 = *(s16 *)(self + 2);
    g_00ae2422 = v1;
    v2 = *(s16 *)self + a2;
    *(s16 *)g_00ae2420 = v2;
    while (1) {
        if (v1 % 2 != 1 && v1 % 4 == 0 && (v1 % 100 != 0 || v1 % 400 == 0)) {
            if (v2 > 365) {
                v2 = v2 - 366;
                v1 = v1 + 1;
            } else {
                break;
            }
        } else if (v2 > 364) {
            v2 = v2 - 365;
            v1 = v1 + 1;
        } else {
            break;
        }
    }
    g_00ae2422 = v1;
    *(s16 *)g_00ae2420 = v2;
    if (v1 % 2 != 1 && v1 % 4 == 0 && (v1 % 100 != 0 || v1 % 400 == 0)) {
        g_00ae2424 = 1;
    } else {
        g_00ae2424 = 0;
    }
    *(s32 *)a1 = *(s32 *)g_00ae2420;
    *(s32 *)(a1 + 4) = g_00ae2424;
    return a1;
}
