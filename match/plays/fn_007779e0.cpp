#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_009cf7a4;
extern "C" s32 g_009cfa10;
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23a4;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00b5e134;
extern "C" s32 g_00b7431c;
s32 fn_0090cfc0(s32);
struct T {
    void fn_005fa7d0(s32, s32, s32);
    void fn_0068d080();
    s32 fn_0068d1b0();
    void fn_007779e0();
    void fn_00785790(s32, s32);
    void fn_00786640(s32, s32);
    void fn_00786780(s32);
};

void T::fn_007779e0()
{
    u8 whole_frame[664];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    v1 = self + 40;
    if (*(s16 *)(self + 40) != 0) {
        Message o_frame(44, 0);
        while (1) {
            v17 = *(s32 *)(v1 + 2);
            v2 = 0;
            *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 4) = 0;
            *(s32 *)(v1 + 10) = v17;
            v3 = ((T *)v1)->fn_0068d1b0();
            if (v3 != 0) {
                do {
                    if (*(s32 *)v3 != 0) {
                        if (v2 == 0) {
                            v2 = *(s32 *)(v3 + 4);
                            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v2);
                            v4 = 0;
                        } else if (*(s32 *)(v3 + 4) == v2) {
                        } else {
                            goto L9_l;
                        }
                        *(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 252)) + v4++ * 4) = *(s32 *)*(s32 *)v3;
                        *(s32 *)v3 = 0;
                    }
                L9_l:;
                    ;
                    v3 = ((T *)v1)->fn_0068d1b0();
                } while (v3 != 0);
                *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 4) = v2;
                if (v2 != 0) {
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, v4);
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, fn_0090cfc0(4));
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, fn_0090cfc0(2));
                    *&(*(s32 *)(whole_frame + 4)) = 0;
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = -1;
                    ((T *)g_00b5e134)->fn_005fa7d0(*(s32 *)v2, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[8])(whole_frame + 8)));
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *&(*(s32 *)(whole_frame + 4)));
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(*(u8 (*)[8])(whole_frame + 8)));
                    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)v2 * 4) + 64));
                    v7 = v4 - 2;
                    v8 = 0;
                    if (v7 > 0) {
                        v10 = v4 - 1;
                        do {
                            v9 = v8 + 1;
                            v11 = v9;
                            if (v11 < v10) {
                                v14 = (u32)(*(u8 (*)[400])(whole_frame + 252)) + v8 * 4;
                                v12 = v9;
                                do {
                                    v15 = (u32)(*(u8 (*)[400])(whole_frame + 252)) + v11 * 4;
                                    v13 = *(s32 *)v14;
                                    v16 = *(s32 *)v15;
                                    if (*(s16 *)(*(s32 *)g_00ae23b4 + v13 * 581 + 128) < *(s16 *)(*(s32 *)g_00ae23b4 + v16 * 581 + 128)) {
                                        *(s32 *)v14 = v16;
                                        *(s32 *)v15 = v13;
                                    }
                                    v12 = v12 + 1;
                                    v11 = v12;
                                } while (v11 < v10);
                                v2 = *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 4);
                                v8 = v9;
                            } else {
                                v8 = v9;
                            }
                        } while (v8 < v7);
                    }
                    v6 = (u32)(*(u8 (*)[400])(whole_frame + 252));
                    for (v5 = 0; v5 < v4; v5 = v5 + 1, v6 = v6 + 4) {
                        ((T *)(u32)(u8 *)&o_frame)->fn_00785790((s8)(v5 + 7), *(s32 *)v6);
                    }
                    if (*(s32 *)v2 == g_009cf7a4) {
                        ((T *)g_00b7431c)->fn_00786640((u32)(u8 *)&o_frame, g_00ae23a4 + g_009cfa10 * 198);
                    } else {
                        ((T *)g_00b7431c)->fn_00786780((u32)(u8 *)&o_frame);
                    }
                } else {
                    break;
                }
            } else {
                break;
            }
        }
        ((T *)v1)->fn_0068d080();
    }
}
