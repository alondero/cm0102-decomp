#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b7431c[];
s32 fn_00547d60(s32, s32);
s32 fn_0090cfc0(s32);
#pragma pack(push, 1)
struct St { u8 p[63]; s8 b; u8 q[4]; s8 a; };
struct Man { u8 p[97]; St *st; };
#pragma pack(pop)
inline s32 low_a(Man *m) { return m->st && m->st->a < 5; }
inline s32 low_b(Man *m) { return m->st && m->st->b < 5; }
inline bool low_c(Man *m) { return m->st != 0 && m->st->a < 5; }
inline bool low_d(Man *m) { return m->st != 0 && m->st->b < 5; }
struct T {
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
};

void fn_00587c60(s32 a1, s32 a2, s8 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 != 0 && *(s32 *)(a1 + 97) != 0 && a2 != 0) {
        v3 = *(s32 *)(a1 + 57);
        if (v3 == 0 || ((T *)*(s32 *)g_00b7431c)->fn_007875e0(v3) != 0) {
            Message o_frame(3015, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 12) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)a2);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(*(s32 *)(a2 + 4) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)(*(s32 *)(a2 + 8) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, *(s32 *)(*(s32 *)(a2 + 12) + 51));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, a3);
            if (a3 == 0) {
                if (*(s8 *)(a1 + 91) == 1 && fn_0090cfc0(4) != 0) {
                    v1 = 0;
                } else {
                    if (*(s8 *)(a1 + 91) < 5) {
                        if (fn_00547d60(a1, *(s32 *)(a1 + 57)) != 0) {
                            v1 = fn_0090cfc0(4);
                            if (v1 == 0) {
                                goto L31_l;
                            }
                        }
                        if (*(s8 *)(a1 + 91) < 5 && fn_0090cfc0(4) != 0) {
                            v1 = 1;
                            goto L31_l;
                        }
                    }
                    if (*(s8 *)(a1 + 91) > 15 && fn_0090cfc0(4) != 0) {
                        v1 = 2;
                    } else {
                        v1 = 3;
                    }
                }
            } else {
                if (a3 == 2) {
                    if (*(s8 *)(a1 + 91) > 15) {
                        if (*(s8 *)(a2 + 91) < 5) {
                            v1 = 0;
                            goto L31_l;
                        }
                        if (low_a((Man *)a2)) {
                            v1 = 1;
                            goto L31_l;
                        }
                        if (low_b((Man *)a2)) {
                            v1 = 2;
                            goto L31_l;
                        }
                    }
                    v1 = fn_0090cfc0(3) + 3;
                } else {
                    v1 = fn_0090cfc0(3);
                }
            }
        L31_l:;
            ;
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, v1);
            ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)(a1 + 57));
        }
    }
}
