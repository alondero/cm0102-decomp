#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c94[];
struct Stamp_ { s16 day; u16 year; s32 rest; };
inline s32 earlier_(const Stamp_ &a, const Stamp_ &b)
{
    if (a.year < b.year) return 1;
    if (a.year > b.year) return 0;
    return a.day < b.day;
}
struct T {
    void fn_004cf560(s32);
    s32 fn_0068d1b0();
    void fn_008c3310(s32, s32);
    void fn_008c41c0(s32, s32, s32, s32);
    void fn_008c47d0(s32);
    void fn_008c6220(s32, s8, u8);
    void fn_008cb9a0(s32, s32);
    void fn_008cee70(s32, s32);
    void fn_008e05d0(s32, s32);
};

void T::fn_008c3310(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 frame__8[14];
    s32 v1;
    s32 v2;
    s32 v3;
    u16 v4;
    u16 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    Date o_frame_0;
    if (a2 != 0 && *(s32 *)a2 == *(s32 *)(a1 + 8)) {
        v8 = *(s8 *)(a1 + 44);
        if (v8 == 11) {
            *(s8 *)(a1 + 44) = 13;
            goto L10_l;
        }
        if (v8 != 12) {
            goto L10_l;
        }
    } else {
        v7 = *(s8 *)(a1 + 44);
        if (v7 == 11) {
            *(s8 *)(a1 + 44) = 12;
            goto L10_l;
        }
        if (v7 != 13) {
            goto L10_l;
        }
    }
    *(s8 *)(a1 + 44) = 14;
L10_l:;
    ;
    if (*(s8 *)(a1 + 44) == 14) {
        if (((Bits0_4 *)(a1 + 48))->field != 0) {
            ((T *)self)->fn_008cee70(a1, (u32)(u8 *)&o_frame_0);
            Stamp_ today = *(Stamp_ *)g_00ae2c90;
            if (earlier_(today, *(Stamp_ *)&o_frame_0)) {
                {
                List o_frame_16;
                ((T *)self)->fn_008c41c0(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110, a1, 0, 0);
                v2 = *(s32 *)(a1 + 4);
                if (v2 != 0) {
                    *(s32 *)(v2 + 10) = *(s32 *)(v2 + 2);
                    v1 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
                    if (v1 != 0) {
                        do {
                            ((T *)self)->fn_008c41c0(*(s32 *)g_00ae23bc + *(s32 *)v1 * 110, a1, 0, 0);
                            ((T *)self)->fn_008c47d0(*(s32 *)g_00ae23bc + *(s32 *)v1 * 110);
                            v1 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
                        } while (v1 != 0);
                    }
                }
                }
                ((T *)*(s32 *)g_00ae1050)->fn_004cf560(*(s32 *)(a1 + 12));
                ((T *)self)->fn_008e05d0(a1, (u32)(u8 *)&o_frame_0);
                ((T *)self)->fn_008cb9a0(a1, (u32)(u8 *)&o_frame_0);
                return;
            }
        }
        ((T *)self)->fn_008c6220(a1, 0, 1);
    }
}
