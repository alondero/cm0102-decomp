#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
s32 fn_0053b620(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
struct T {
    u32 fn_0043f4e0(s32);
    s64 fn_00598800(s32, s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    s32 fn_0068d1b0();
    void fn_008420e0(s32, s32);
    s32 fn_008cd240(s32, s32, s32);
    s32 fn_008cd450(s32, s32, s32, s32);
    s32 fn_008cdb80(s32, s32, s32, s32, s32, s32);
    s32 fn_008cdd80(s32, s32, s32);
    s16 fn_008cee70(s32, s32);
    u8 fn_008cfc90(s32, s32, s32, s32);
    s32 fn_008e7a70(s32, s32, s32, s32);
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 call(s32, s32, s32, s32); };

#pragma optimize("p", on)
u8 T::fn_008cfc90(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 frame__4[8];
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v10;
    u32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s64 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    u16 v22;
    u16 v23;
    s16 v24;
    Date o_frame_c;
    v8 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
    v19 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v6 = club_unless_5(v19);
    if (((Bits0_4 *)(a1 + 48))->field != 0 && *(s8 *)(a1 + 44) != 19) {
        v24 = ((T *)self)->fn_008cee70(a1, (u32)(u8 *)&o_frame_c);
        if (a3 != 0) {
            *(s16 *)a3 = v24;
        }
        if (v24 == 0) {
            v21 = *(s32 *)g_00ae2c90;
            v22 = *(u16 *)((u8 *)&o_frame_c + 2);
            *(s64 *)&frame__4 = *(s64 *)g_00ae2c90;
            v23 = *(u16 *)((u8 *)&frame__4 + 2);
            if (v23 < v22 || v23 <= v22 && (s16)v21 < *(s16 *)&o_frame_c) {
                goto L57_l;
            }
        } else {
            goto L25_l;
        }
    }
    if (a4 == 0 && *(s32 *)(v19 + 97) != 0 && fn_0053b620(*(s8 *)(a1 + 17)) != 0) {
        if (a2 == v6 && *(s8 *)(a1 + 47) == 0) {
            if (((T *)self)->fn_008cd240(a1, 0, 0) == 0) {
                v20 = ((T *)self)->fn_008cdb80(a1, v8, v6, v19, a2, a3);
                goto L24_l;
            }
        }
        if (a2 == v8) {
            v20 = ((T *)self)->fn_008cdb80(a1, v8, v6, v19, a2, a3);
        } else {
            goto L26_l;
        }
    L24_l:;
        ;
        if (v20 != 0) {
            goto L25_l;
        }
    }
L26_l:;
    ;
    v18 = ((T *)((T *)g_00ae2a38)->fn_005a0590(v8))->fn_00598800(v19, 0, 0, 0, 0);
    v17 = (s32)v18;
    if (v18 < 0) {
        v17 = 0;
        *(s32 *)((u8 *)&frame__4 + 4) = 0;
    }
    {
    {
    Money o_frame_0(v17);
    v10 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f4e0(4);
    }
    *(s64 *)&frame__4 = (s32)v10;
    v9 = ((T *)a1)->fn_008e7a70(0, 1, 1, 0);
    if (a2 == v8) {
        if ((double)*(s64 *)&frame__4 * 1.1 < (double)v9) {
            if (a3 != 0) {
                *(s16 *)a3 = 3;
            }
            if (fn_00600a50(v8, 0, 1, 0, 0) == 0) {
                {
                List o_frame_14;
                v15 = *(s32 *)((u8 *)&frame__4 + 4);
                ((T *)*(s32 *)(self + 2134))->fn_008420e0(v8, (u32)(u8 *)&o_frame_14);
                *(s32 *)((u8 *)&o_frame_14 + 10) = *(s32 *)((u8 *)&o_frame_14 + 2);
                v16 = ((T *)(u32)(u8 *)&o_frame_14)->fn_0068d1b0();
                if (v16 != 0) {
                    do {
                        v13 = ((T *)self)->fn_008cdd80(*(s32 *)g_00ae23bc + *(s32 *)v16 * 110, v8, 0);
                        if (v13 != 0) {
                            v12 = *(s32 *)(v13 + 27);
                            v11 = v10 + v12;
                            v15 = v15 + (v12 >> 31) + (v11 < v10);
                            v10 = v11;
                        }
                        v16 = ((T *)(u32)(u8 *)&o_frame_14)->fn_0068d1b0();
                    } while (v16 != 0);
                }
                v14 = v9 >> 31;
                if (v15 >= v14 && (v15 > v14 || v10 > (u32)v9)) {
                    v3 = 1;
                    return v3;
                }
                }
                v3 = 2;
                return v3;
            }
            goto L49_l;
        }
        if (((T *)self)->fn_008cd450(v8, a1, a4, a3) == 0) {
            v3 = 1;
            return v3;
        }
    }
    if (v6 != a2 || ((T *)self)->fn_008cd450(v6, a1, a4, a3) != 0) {
        if (a3 != 0) {
            *(s16 *)a3 = 0;
        }
        if (*(s32 *)(a1 + 4) == 0 && fn_0053b620(*(s8 *)(a1 + 17)) == 0) {
            goto L57_l;
        }
        v4 = 0;
        v2 = self + 2220;
        v5 = *(s32 *)(a2 + 83);
        while (v4 < 28) {
            if (*(s32 *)(*(s32 *)v2 + 10) == v5) {
                v1 = *(s32 *)v2;
                if (v1 != 0 && ((Vc_0 *)v1)->call(a1, a2, (u32)g_00ae2c90, a3) == 0 && (*(s16 *)a3 != 9 || ((Bits0_4 *)(a1 + 48))->field != 5)) {
                    v3 = 2;
                    return v3;
                }
                break;
            }
            v4 = v4 + 1;
            v2 = v2 + 4;
        }
        goto L57_l;
    }
L49_l:;
    ;
    v3 = 1;
    return v3;
    }
L25_l:;
    ;
    v3 = 2;
    return v3;
L57_l:;
    ;
    v3 = 0;
    return v3;
}
