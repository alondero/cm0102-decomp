#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00dd6ec8[];
s32 fn_0053b900(s32);
s8 fn_00544820(s32);
inline s32 later(const DayOfYear *x, u16 year, s16 day)
{
    if (x->year > year) return 1;
    if (x->year < year) return 0;
    return x->day > day;
}
inline s32 earlier(u16 year, s16 day, const DayOfYear *y)
{
    if (year < y->year) return 1;
    if (year > y->year) return 0;
    return day < y->day;
}
struct Day { s16 day; u16 year; s32 more; };
extern "C" Day g_today;
inline s32 operator>(const Day &a, const Day &b)
{
    if (a.year > b.year) return 1;
    if (a.year < b.year) return 0;
    return a.day > b.day;
}
struct T {
    void fn_006a1b00(s32, s8, s8, s32, s8);
    void fn_00785790(s32, s32);
    void fn_007858c0(s8, s32, s32);
    void fn_007863f0(s32, s32);
    void fn_00786780(s32);
};

void T::fn_006a1b00(s32 a1, s8 a2, s8 a3, s32 a4, s8 a5)
{
    s32 self = (s32)this;
    u8 local_f4[8];
    Day when;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 != 0 && a4 != 0) {
        when = *(Day *)g_00dd6ec8;
        if (!(when > *(Day *)g_00ae2c90) && a2 != 5) {
            Message o_frame(0x1770, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 12) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, a2);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)a4);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, a5);
            v4 = *(s32 *)(a4 + 191);
            if (v4 != 0) {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, *(s32 *)(*(s32 *)(v4 + 4) + 51));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(s32 *)(*(s32 *)(*(s32 *)(a4 + 191) + 8) + 51));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, *(s32 *)(*(s32 *)(*(s32 *)(a4 + 191) + 12) + 51));
            } else {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, -1);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, -1);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, -1);
            }
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, a3);
            if (*(s32 *)a1 >= *(s32 *)g_00ae2364 - 16) {
                *(s8 *)local_f4 = 13;
                ((T *)(u32)(u8 *)&o_frame)->fn_007858c0(13, *(s32 *)(a1 + 4), (u32)local_f4);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(12, *(s8 *)local_f4);
                ((T *)(u32)(u8 *)&o_frame)->fn_007858c0(*(s32 *)local_f4, *(s32 *)(a1 + 8), (u32)local_f4);
                ((T *)*(s32 *)g_00b7431c)->fn_00786780((u32)(u8 *)&o_frame);
            } else {
                if (fn_00544820(a4) != 0) {
                    if (fn_0053b900(a4) == 0 && *(s16 *)(a4 + 128) <= 0x1c52) {
                        v1 = *(s32 *)(a4 + 83);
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
