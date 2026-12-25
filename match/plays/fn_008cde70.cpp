#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b74448;
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
s32 fn_00600c90(s32, s32, s32);
struct T {
    s32 fn_004cc9e0(s32, s32);
    s32 fn_0068d1b0();
    s32 fn_007f7490(s32, s32);
    void fn_008c5cf0(s32, s32, s32);
    u32 fn_008cde70(s32, s32);
};

u32 T::fn_008cde70(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    {
    List o_frame;
    if (a1 == 0 || *(s32 *)a1 < *(s32 *)g_00ae2364) {
        if (a2 == 0) {
            if (((Bits0_1 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8))->field != 0) {
                v1 = 1;
                return v1;
            }
        } else {
            v10 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
            if (v10 == 0) {
                v1 = (u8)(*(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) & 1);
                return v1;
            }
            v5 = ((T *)g_00b74448)->fn_007f7490(a1, v10);
            ((T *)self)->fn_008c5cf0(a1, (u32)(u8 *)&o_frame, 0);
            *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
            v4 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
            if (v4 != 0) {
                while (1) {
                    v8 = *(s32 *)(*(s32 *)self + *(s32 *)v4 * 4);
                    if (*(s8 *)(v8 + 45) == 0 && fn_00600c90(*(s32 *)g_00ae23b4 + *(s32 *)(v8 + 8) * 581, 0, 1) == 0) {
                        if (club_unless_5(*(s32 *)g_00ae23bc + *(s32 *)(v8 + 12) * 110) != 0) {
                            v6 = club_unless_5(*(s32 *)g_00ae23bc + *(s32 *)(v8 + 12) * 110);
                            if (fn_00600c90(v6, 0, 1) != 0) {
                                goto L23_l;
                            }
                        }
                        if (v5 == 0) {
                            v4 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
                            if (v4 == 0) {
                                break;
                            }
                        } else {
                            goto L23_l;
                        }
                    } else {
                        goto L23_l;
                    }
                }
            }
            v3 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 57);
            if (v3 != 0) {
                v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cc9e0(*(s32 *)a1, *(s32 *)v3);
                if (v2 == 0 || ((Bits0_6 *)(v2 + 53))->field != 5) {
                    goto L24_l;
                }
            } else {
                goto L24_l;
            }
        L23_l:;
            ;
            v1 = 1;
            return v1;
        }
    }
L24_l:;
    ;
    }
    v1 = 0;
    return v1;
}
