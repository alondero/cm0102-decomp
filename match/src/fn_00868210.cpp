#include "match.h"
#define DATE_ORDER
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2330[];
extern "C" u8 g_00ae233c[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
s8 fn_0053ab90(s32, s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054cc30(s32, s32); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054cc30(s32, s32);
    u32 fn_00868210(u32, s32, s32);
};

u32 T::fn_00868210(u32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 frame__8[8];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Date o_frame_0;
    if (a2 != 0) {
        *(s32 *)a2 = 0;
    }
    if (*(s8 *)g_00ae233c != 1) {
        return 1;
    }
    v4 = self + 37;
    ;
    ;
    if ((*(Date *)((u32)g_00ae2330) > *(Date *)v4) != 0) {
        return 1;
    }
    ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054cc30(*(s32 *)v4, *(s32 *)(v4 + 4))));
    v2 = fn_0053ab90(*(s32 *)g_00ae23bc + *(s32 *)self * 110, v4) < 28 ? 3 : 2;
    if (a3 != 0) {
        *(s8 *)a3 = v2;
    }
    ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054cc30(*(s32 *)v4, *(s32 *)(v4 + 4))));
    v1 = v2;
    v3 = (u16)*(s32 *)((u8 *)&o_frame_0 + 2);
    if (v3 < v1) {
        return 1;
    }
    if (a2 != 0 && v3 == v1 && *(s16 *)&o_frame_0 == 0) {
        *(s32 *)a2 = 1;
    }
    return 0;
}
