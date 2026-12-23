#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009cf764[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00dd6ec8[];
extern "C" u8 g_00dd6ecc[];
s8 fn_00544410(s32, s8);
s32 fn_0090cfc0(s32);
struct Day { s16 day; u16 year; s32 more; };
inline s32 operator>(const Day &a, const Day &b)
{
    if (a.year > b.year) return 1;
    if (a.year < b.year) return 0;
    return a.day > b.day;
}
struct T {
    Date fn_00417c10(s32);
    void fn_006a0e70(s32, s8);
    void fn_00785790(s32, s32);
    void fn_007862d0(s32, s32);
    void fn_007863f0(s32, s32);
    void fn_00786780(s32);
};

void T::fn_006a0e70(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    Day when;
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    u16 v11;
    u16 v12;
    s32 v13;
    if (a1 != 0) {
        v5 = *(s32 *)(a1 + 207);
        if (v5 != 0) {
            when = *(Day *)g_00dd6ec8;
            if (!(when > *(Day *)g_00ae2c90)) {
                Message o_frame_8(0x1777, 0);
                ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(0, *(s32 *)v5);
                ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(1, *(s32 *)(*(s32 *)(v5 + 4) + 51));
                ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(2, *(s32 *)(*(s32 *)(v5 + 8) + 51));
                ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(3, *(s32 *)(*(s32 *)(v5 + 12) + 51));
                ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(4, *(s32 *)a1);
                v10 = *(s32 *)(a1 + 191);
                if (v10 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(5, *(s32 *)(*(s32 *)(v10 + 4) + 51));
                    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(6, *(s32 *)(*(s32 *)(*(s32 *)(a1 + 191) + 8) + 51));
                    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(7, *(s32 *)(*(s32 *)(*(s32 *)(a1 + 191) + 12) + 51));
                    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(10, *(s32 *)*(s32 *)(a1 + 191));
                } else {
                    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(5, -1);
                    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(6, -1);
                    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(7, -1);
                    ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(10, -1);
                }
                if (*(s16 *)(*(s32 *)self + *(s32 *)a1 * 73 + 8) < *(s16 *)(*(s32 *)self + *(s32 *)a1 * 73 + 6) - 500 && fn_0090cfc0(3) == 0) {
                    v8 = 2;
                } else {
                    if (*(s16 *)(*(s32 *)self + *(s32 *)a1 * 73 + 10) < *(s16 *)(*(s32 *)self + *(s32 *)a1 * 73 + 6) - 500 && fn_0090cfc0(3) == 0) {
                        v8 = 1;
                    } else {
                        if (*(s16 *)(*(s32 *)self + *(s32 *)a1 * 73 + 12) < *(s16 *)(*(s32 *)self + *(s32 *)a1 * 73 + 6) - 500 && fn_0090cfc0(3) == 0) {
                            v8 = fn_0090cfc0(5) != 0 ? 4 : 3;
                        } else {
                            v8 = 0;
                        }
                    }
                }
                ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(8, v8);
                ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(9, a2);
                v6 = fn_0090cfc0(10);
                v7 = *(s32 *)(v5 + 105);
                if (v7 != 0 && fn_00544410(v7, *(s8 *)(v7 + 27)) > 10) {
                    v6 = 1;
                }
                ((T *)(u32)(u8 *)&o_frame_8)->fn_00785790(11, v6);
                if (*(s32 *)v5 >= *(s32 *)g_00ae2364 - 16) {
                    ((T *)*(s32 *)g_00b7431c)->fn_00786780((u32)(u8 *)&o_frame_8);
                } else {
                    if (*(s16 *)(a1 + 128) > 0x1388) {
                        ((T *)*(s32 *)g_00b7431c)->fn_007863f0((u32)(u8 *)&o_frame_8, *(s32 *)(a1 + 83));
                    } else {
                        v4 = *(s32 *)(a1 + 87);
                        if (v4 != 0 && *(s32 *)v4 != *(s32 *)g_009cf764) {
                            ((T *)*(s32 *)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_frame_8, v4);
                        }
                    }
                }
                ;
                ((T *)(*(s32 *)a1 * 73 + *(s32 *)self + 24))->fn_00417c10((u32)g_00ae2c90);
            }
        }
    }

}
