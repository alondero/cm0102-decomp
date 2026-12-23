#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00dd6ec8[];
s32 fn_0053b900(s32);
s8 fn_00544820(s32);
struct Day { s16 day; u16 year; s32 more; };
inline s32 operator>(const Day &a, const Day &b)
{
    if (a.year > b.year) return 1;
    if (a.year < b.year) return 0;
    return a.day > b.day;
}
struct T {
    void fn_006a2e00(s32, s32, s32, s8);
    void fn_00785790(s32, s32);
    void fn_007858c0(s8, s32, s32);
    void fn_007863f0(s32, s32);
    void fn_00786780(s32);
};

void T::fn_006a2e00(s32 a1, s32 a2, s32 a3, s8 a4)
{
    s32 self = (s32)this;
    u8 local_f4[8];
    Day when;
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (a1 != 0 && a3 != 0) {
        when = *(Day *)g_00dd6ec8;
        if (!(when > *(Day *)g_00ae2c90) && a4 != 5) {
            v7 = *(s32 *)(a3 + 83);
            if (v7 != 0 && *(s8 *)(v7 + 284) != 0) {
                v6 = *(s32 *)(a3 + 87);
                if (v6 != 0 && *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)v6 * 4) != 0) {
                    goto L12_l;
                }
            }
            if (fn_0053b900(a3) == 0 || *(s8 *)(*(s32 *)(a3 + 83) + 284) == 0) {
                return;
            }
        L12_l:;
            ;
            Message o_frame(0x1787, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 12) + 51));
            if (a2 != 0) {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)a2);
            } else {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, -1);
            }
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)a3);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, a4);
            if (a2 != 0) {
                if (fn_0053b900(a2) != 0) {
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, *(s8 *)(a1 + 40));
                } else {
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, *(s8 *)(a1 + 61));
                }
            } else {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, -1);
            }
            if (*(s32 *)a1 >= *(s32 *)g_00ae2364 - 16) {
                *(s8 *)local_f4 = 8;
                ((T *)(u32)(u8 *)&o_frame)->fn_007858c0(8, *(s32 *)(a1 + 4), (u32)local_f4);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, *(s8 *)local_f4);
                ((T *)(u32)(u8 *)&o_frame)->fn_007858c0(*(s32 *)local_f4, *(s32 *)(a1 + 8), (u32)local_f4);
                ((T *)*(s32 *)g_00b7431c)->fn_00786780((u32)(u8 *)&o_frame);
            } else {
                if (fn_00544820(a3) != 0) {
                    if (fn_0053b900(a3) == 0 && *(s16 *)(a3 + 128) <= 0x1c52) {
                        v1 = *(s32 *)(a3 + 83);
                        if (v1 != 0) {
                            ((T *)*(s32 *)g_00b7431c)->fn_007863f0((u32)(u8 *)&o_frame, v1);
                        }
                    } else {
                        ((T *)*(s32 *)g_00b7431c)->fn_00786780((u32)(u8 *)&o_frame);
                    }
                }
            }
        }
    }
}
