#include "match.h"
#include "classes.h"
void before() {}
struct Held25x2dt50 { u8 gap[0x25]; Date date; Date date_2d; u8 rest[0x1b]; Held25x2dt50() {
    *(s32 *)((u8 *)this + 4) = -1;
    *(s8 *)((u8 *)this + 73) = 0;
    *(s32 *)((u8 *)this + 74) = -1;
    *(s16 *)((u8 *)this + 59) = 0;
    *(s8 *)((u8 *)this + 78) = 0;
    *(s32 *)((u8 *)this + 64) = 0;
    *(s32 *)((u8 *)this + 69) = 0;
    *(s32 *)((u8 *)this + 8) = 0;
    } ~Held25x2dt50() {} };

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
struct T {
    s8 fn_004ca470(s32, s32);
    void fn_0085fc50(s32, s32, s32, s8, s8, s32, s32);
    u8 fn_00866620(s32);
    s32 fn_00866830(s32, s32);
};

u8 T::fn_00866620(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    float v2;
    s32 v3;
    float v4;
    float v5;
    s32 v6;
    s8 v7;
    s8 v8;
    {
    Held25x2dt50 o_frame;
    if (a1 == 0) {
        return 1;
    }
    v8 = ((T *)*(s32 *)g_00ae1050)->fn_004ca470(a1, self);
    v7 = *(u8 *)(self + 79) >> 4;
    if (v8 < v7 && v8 != 0 && v8 != 7) {
        ((T *)(u32)(u8 *)&o_frame)->fn_0085fc50(a1, *(s32 *)g_00ae23b4 + *(s32 *)(self + 4) * 581, -1, v8, 11, 0, 0);
    } else {
        ((T *)(u32)(u8 *)&o_frame)->fn_0085fc50(a1, *(s32 *)g_00ae23b4 + *(s32 *)(self + 4) * 581, -1, (u8)v7, 11, 0, 0);
    }
    v5 = (float)((T *)self)->fn_00866830(a1, (u32)(u8 *)&o_frame);
    v4 = (float)((T *)(u32)(u8 *)&o_frame)->fn_00866830(a1, (u32)(u8 *)&o_frame);
    }
    if (v4 != 0.0f) {
        v2 = v5 * 100.0f / v4;
    } else {
        v2 = 0.0f;
    }
    v3 = *(u16 *)g_00ae2c92 * 365 + *(s16 *)g_00ae2c90 - *(u16 *)(self + 39) * 365 - *(s16 *)(self + 37);
    if (v3 < 0) {
        v3 = 0;
    } else if (v3 > 500) {
        v3 = 500;
    }
    v6 = *(s8 *)(a1 + 89);
    if (v3 < v6 * 15 + 100) {
        v2 = (float)v6 * 7.5 + (v2 + 50.0f) - (double)(v3 / 2);
    }
    if (v2 < 50.0f) {
        return 1;
    }
    v1 = 3;
    if (v2 < 80.0f) {
        return v1;
    }
    v1 = 2;
    return v1;
}
