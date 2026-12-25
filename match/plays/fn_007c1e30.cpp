#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78310[];
extern "C" s32 g_00ae236c;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    float fn_007c1e30(s32, s8, s8, float);
    double fn_007c2150(s32, s32, float);
    s32 fn_007c3920(s32, s32);
};

float T::fn_007c1e30(s32 a1, s8 a2, s8 a3, float a4)
{
    s32 self = (s32)this;
    /* The original reads the averages of areas 4 and 5 also where the team has nobody there. They are then what lies on the
       stack: for area 4 the number of players in areas 2 and 3 in the lowest byte, everything else from earlier calls. For
       area 5 it is often the whole number that the last call of this function left there. */
    u8 stack[0x20c];
    float &of_area_4 = *(float *)stack;
    float &of_area_5 = *(float *)(stack + 8);
    volatile s32 &left_there = *(volatile s32 *)(stack + 8);
    double v1;
    float &v2 = *(float *)(stack + 4);
    double v3;
    u8 v4;
    s32 v5;
    u8 v6;
    s32 v7;
    s16 v8;
    double v9;
    double v11;
    u8 v12;
    s32 v13;
    u8 v15;
    s32 v16;
    double average_5;
    s32 v17;
    v6 = 0;
    v8 = 0;
    v4 = 0;
    stack[0] = 0;
    if (a1 == 0) {
        {
            u8 *file_type = stack + 12;
            u8 *file_name = stack + 268;
            fn_00944cff((u32)g_00a78310, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1625);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return 0.0f;
    }
    if (*(s32 *)a1 >= g_00ae236c) {
        return 0.0f;
    }
    if (a3 != 19 && a2 <= 6) {
        v17 = ((T *)self)->fn_007c3920(a1, a2);
        if (v17 != 0) {
            return ((T *)self)->fn_007c2150(v17, a3, a4);
        }
        if (a3 != 18 && a3 != 20) {
            return 0.0f;
        }
        return a4;
    }
    v7 = ((T *)self)->fn_007c3920(a1, 2);
    if (v7 != 0) {
        v6 = *(s8 *)v7;
        v8 = *(s16 *)(v7 + 14);
        v4 = v6;
        stack[0] = v4;
    }
    v5 = ((T *)self)->fn_007c3920(a1, 3);
    if (v5 != 0) {
        v4 = v6 + *(s8 *)v5;
        v8 = v8 + *(s16 *)(v5 + 14);
        v6 = v4;
        stack[0] = v4;
    }
    if (v6 < 20) {
        v3 = ((float)(-v4 + 20) * 5.0 + (double)v8) * 0.05f;
    } else {
        v3 = (float)v8 / (float)v4;
    }
    v2 = v3;
    v13 = ((T *)self)->fn_007c3920(a1, 4);
    if (v13 != 0) {
        v12 = *(u8 *)v13;
        if (v12 < 8) {
            v11 = ((float)(-v12 + 8) * 3.0 + (double)*(s16 *)(v13 + 14)) * 0.125f;
        } else {
            v11 = (float)*(s16 *)(v13 + 14) / (float)v12;
        }
        of_area_4 = v11;
    }
    v16 = ((T *)self)->fn_007c3920(a1, 5);
    if (v16 != 0) {
        v15 = *(u8 *)v16;
        if (v15 < 5) {
            left_there = *(s16 *)(v16 + 14);
            average_5 = ((float)(-v15 + 5) + (double)*(s16 *)(v16 + 14)) / 5.0f;
        } else {
            left_there = v15;
            average_5 = (float)*(s16 *)(v16 + 14) / (float)v15;
        }
    } else {
        average_5 = of_area_5;
    }
    switch (a2) {
    default:
        return 0.0f;
    case 102:
        return (average_5 * 5.0 + of_area_4 * 4.0 + v2) * 0.1;
    case 101:
        v9 = average_5 * 3.0 + of_area_4 * 5.0;
        v1 = v2 * 2.0f;
        break;
    case 100:
        v9 = average_5 * 1.5 + of_area_4 * 2.5;
        v1 = v2 * 6.0;
        break;
    }
    return (v9 + v1) * 0.1;
}
