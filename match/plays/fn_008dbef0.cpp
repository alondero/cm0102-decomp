#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b7431c;
s32 fn_00546ab0(s32, s32);
s16 fn_005b7d20(s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_0068d1b0();
    void fn_00785790(s32, s32);
    s32 fn_007861e0(s32, s32);
    s32 fn_00786780(s32);
    s32 fn_007875e0(s32);
    s32 fn_008d1130(s32, s32, s32, s32);
    u32 fn_008dbef0(s32);
    s32 fn_008e7a70(s32, s32, s32, s32);
    s32 fn_008e7ef0();
};

u32 T::fn_008dbef0(s32 a1)
{
    u8 whole_frame[368];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    v11 = 0;
    v8 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v1 = ((T *)self)->fn_008d1130(a1, 95, (u32)(*(u8 (*)[120])(whole_frame + 236)), 30);
    if ((s8)v1 != 0) {
        Message o_frame(4008, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v8);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(v8 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(v8 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v8 + 12) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(a1 + 8));
        if (club_unless_5(v8) != 0) {
            v17 = *(s32 *)club_unless_5(v8);
        } else {
            v17 = -1;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, v17);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s32 *)(a1 + 27));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, ((T *)a1)->fn_008e7a70(1, 1, 0, 1));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(s8 *)(a1 + 47));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(12, *(s8 *)(a1 + 17));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(13, ((T *)a1)->fn_008e7ef0());
        if (*(s8 *)(a1 + 47) != 0) {
            if (club_unless_5(v8) != 0 && ((Bits0_4 *)(a1 + 48))->field == 3) {
                v15 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v8);
                if (v15 != 0) {
                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)g_00ae2c90;
                    if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 4)), v15 + 45) != 0) {
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, *(s16 *)(v15 + 45));
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, *(u16 *)(v15 + 47));
                        goto L22_l;
                    }
                }
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(10, 0);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(11, 0);
            }
        }
    L22_l:;
        ;
        v14 = *(s32 *)(a1 + 4);
        v6 = 15;
        v6 = 15;
        if (v14 != 0) {
            *(s32 *)(v14 + 10) = *(s32 *)(v14 + 2);
            v12 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
            if (v12 != 0) {
                do {
                    v13 = *(s32 *)g_00ae23bc + *(s32 *)v12 * 110;
                    if (v11 < 3) {
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(v6, *(s32 *)v13);
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790((s8)(v6 + 1), *(s32 *)(*(s32 *)(v13 + 4) + 51));
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790((s8)(v6 + 2), *(s32 *)(*(s32 *)(v13 + 8) + 51));
                        v7 = v6 + 4;
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790((s8)(v6 + 3), *(s32 *)(*(s32 *)(v13 + 12) + 51));
                        v6 = v7;
                    }
                    v11 = v11 + 1;
                    v12 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
                } while (v12 != 0);
            }
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(14, v11);
        *(s8 *)(*(u8 (*)[8])(whole_frame + 4)) = v6;
        v5 = v6 + 1;
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(*(s32 *)(*(u8 (*)[8])(whole_frame + 4)), fn_0090cfc0(3));
        if (*(s32 *)(v8 + 97) != 0) {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(v5, 1);
            v9 = club_unless_5(v8);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790((s8)(v6 + 2), fn_00546ab0(v8, v9));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790((s8)(v6 + 3), fn_005b7d20(*(s32 *)(v8 + 97)));
        } else {
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(v5, 0);
        }
        if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581) != 0) {
            v1 = ((T *)g_00b7431c)->fn_00786780((u32)(u8 *)&o_frame);
        } else {
            v2 = (u8)v1;
            if ((s8)v1 > 0) {
                v3 = (s8)v1;
                v4 = (u32)(*(u8 (*)[120])(whole_frame + 236));
                do {
                    v1 = ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)v4);
                    v4 = v4 + 4;
                    v3 = v3 - 1;
                } while (v3 != 0);
            } else {
                v1 = v2;
            }
        }
    }
    return v1;
}
