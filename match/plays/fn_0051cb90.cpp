#include "never_set.h"
#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00dd7ef4;
struct T {
    Date fn_00417c10(s32);
    u32 fn_0051cb90(s16, s16, s32);
    void fn_00522950(s32, s32);
    s16 fn_0054a3f0();
    Date fn_0054c5b0(s32);
    void fn_005aa680(s32, s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s32 fn_007875e0(s32);
    void fn_0085c260(s32, s32, s32);
};
struct V7c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void call(s32); };

u32 T::fn_0051cb90(s16 a1, s16 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 frame__158[32];
    s32 local_100040;
    s32 local_100038;
    s32 local_100008;
    u8 local_154[80];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s8 v27;
    s16 v28;
    s16 v29;
    s16 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s8 v35;
    s32 v36;
    *&local_100008 = *(s32 *)*(s32 *)(self + 4);
    if (a2 == -1) {
        v34 = *(s16 *)(*(s32 *)(self + 163) + a1 * 104 + 26);
        a2 = 0;
        if (v34 > 0) {
            v36 = *(s32 *)(*(s32 *)(self + 173) + a1 * 4);
            while (1) {
                v35 = *(s8 *)(a2 * 53 + v36 + 52);
                if (v35 != 1) {
                    if (v35 != 2) {
                        a2 = a2 + 1;
                        if (a2 >= v34) {
                            break;
                        }
                    } else {
                        a3 = 0;
                        goto L9_l;
                    }
                } else {
                    a3 = 1;
                    goto L9_l;
                }
            }
            v1 = 0;
            return v1;
        L9_l:;
            ;
            if (a2 != -1) {
                goto L12_l;
            }
        }
        v1 = 0;
        return v1;
    }
L12_l:;
    ;
    if (a3 != 0) {
        *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + a2 * 53 + 52) = 2;
    } else {
        v19 = a2 * 53;
        *(s8 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + v19 + 52) = 3;
        v24 = *(s32 *)(self + 173);
        v23 = v24 + a1 * 4;
        v33 = *(s32 *)(v24 + a1 * 4) + v19;
        if (*(s16 *)v33 != -1 && *(s16 *)(v33 + 2) != -1) {
            v32 = *(s32 *)(self + 4);
            if (v32 != 0) {
                v31 = *(s32 *)v32;
                *(s32 *)(local_154 + 20) = v32;
                *(s32 *)local_154 = v31;
            } else {
                *(s32 *)local_154 = -1;
                *(s32 *)(local_154 + 20) = 0;
            }
            v30 = *(s16 *)(self + 58);
            *(s16 *)(local_154 + 44) = *(s16 *)(self + 64);
            *(s16 *)(local_154 + 50) = v30;
            v26 = *(s32 *)(self + 163);
            v5 = a1 * 104;
            *&local_100038 = v5;
            v25 = v5 + v26;
            v29 = *(s16 *)(v25 + 7);
            if (*(s8 *)(v5 + v26 + 33) == 2) {
                v29 = v29 + 3;
            }
            *(s16 *)(local_154 + 48) = v29;
            *(s16 *)(local_154 + 52) = *(s16 *)(v25 + 9);
            *(s8 *)(local_154 + 58) = *(s8 *)(v25 + 23);
            *(s16 *)(local_154 + 54) = *(s16 *)(v25 + 11);
            v28 = *(s16 *)(v25 + 13);
            *(s16 *)(local_154 + 77) = *(s16 *)(local_154 + 77) & 0xf4ff;
            *(s16 *)(local_154 + 56) = v28;
            v27 = *(s8 *)(self + 68);
            *(s8 *)(local_154 + 67) = -1;
            *(s8 *)(local_154 + 68) = -1;
            *(s8 *)(local_154 + 75) = -1;
            *(s8 *)(local_154 + 76) = -1;
            *(s8 *)(local_154 + 69) = -1;
            *(s8 *)(local_154 + 70) = -1;
            *(s8 *)(local_154 + 71) = -1;
            *(s8 *)(local_154 + 72) = -1;
            *(s8 *)(local_154 + 73) = -1;
            *(s8 *)(local_154 + 74) = -1;
            *(s32 *)(local_154 + 8) = -1;
            *(s8 *)(local_154 + 66) = v27;
            NEVER_SET(*(u8 *)(local_154 + 60), 0x90);
            *(s8 *)(local_154 + 61) = 0;
            *(s8 *)(local_154 + 62) = 0;
            *(s8 *)(local_154 + 59) = -1;
            *(s8 *)(local_154 + 64) = 1;
            *(s8 *)(local_154 + 65) = 1;
            if (*(s8 *)(v25 + 33) < 2 && (s16)(*(s32 *)(local_154 + 56) & 2048) != 0) {
                *(s16 *)(local_154 + 56) = *(s8 *)(*(s32 *)(self + 167) + *(s16 *)(v19 + *(s32 *)v23) * 6 + 4) < *(s8 *)(*(s32 *)(self + 167) + *(s16 *)(v19 + *(s32 *)v23 + 2) * 6 + 4) ? 2048 : 0x1000;
                v5 = *&local_100038;
            }
            ((V7c_0 *)self)->call((u32)local_154);
            v16 = *(s32 *)(self + 163);
            v15 = v5 + v16;
            if (*(s8 *)(v5 + v16 + 33) < 2 && *(s8 *)(v15 + 32) > 0) {
                *(s8 *)(local_154 + 78) = *(s8 *)(local_154 + 78) | 4;
            } else {
                *(s16 *)(local_154 + 77) = *(s16 *)(local_154 + 77) & 0xfbff;
            }
            v22 = *(s32 *)(self + 173) + a1 * 4;
            v20 = *(s32 *)(self + 167);
            *&local_100040 = v22;
            v21 = *(s32 *)(v20 + *(s16 *)(v19 + *(s32 *)v22) * 6);
            *(s32 *)(local_154 + 28) = v21;
            if (v21 != 0) {
                *(s32 *)(local_154 + 12) = *(s32 *)v21;
            } else {
                *(s32 *)(local_154 + 12) = -1;
            }
            v18 = *(s32 *)(v20 + *(s16 *)(v19 + *(s32 *)*&local_100040 + 2) * 6);
            *(s32 *)(local_154 + 32) = v18;
            if (v18 != 0) {
                *(s32 *)(local_154 + 16) = *(s32 *)v18;
            } else {
                *(s32 *)(local_154 + 16) = -1;
            }
            v17 = *(s16 *)(self + 64);
            *(s16 *)(local_154 + 40) = *(s8 *)(v15 + 5) + v17;
            *(s16 *)(local_154 + 42) = *(s16 *)(v15 + 3);
            *(s8 *)(local_154 + 63) = *(s8 *)(v15 + 6);
            if (a1 < *(s16 *)(self + 60) - 1) {
                *(s16 *)(local_154 + 38) = *(s16 *)(v15 + 107);
                *(s16 *)(local_154 + 36) = *(s8 *)(v15 + 109) + v17;
            } else {
                *(s16 *)(local_154 + 38) = 0;
                *(s16 *)(local_154 + 36) = 0;
            }
            ((T *)g_00dd7ef4)->fn_0085c260(*(s32 *)(v15 + 19), (u32)local_154, *(s32 *)(self + 36));
            v14 = *(s32 *)g_00ae2c90;
            *(s32 *)((u8 *)&frame__158 + 28) = g_00ae2c94;
            *(s32 *)((u8 *)&frame__158 + 24) = v14;
            v13 = date_earlier((u32)((u8 *)&frame__158 + 24), (u32)&(Date(*(s16 *)(s32 *)(local_154 + 42), *(s16 *)(s32 *)(local_154 + 40))));
            if (v13 == 0) {
                Date o_frame_0 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(1);
                *(s16 *)(local_154 + 42) = *(s16 *)&o_frame_0;
                *(s16 *)(local_154 + 40) = *(s16 *)((u8 *)&o_frame_0 + 2);
            }
            ((T *)g_00ae2a58)->fn_005aa680((u32)local_154, 1);
            if ((((T *)g_00b7431c)->fn_007875e0(*(s32 *)(local_154 + 28)) != 0 || ((T *)g_00b7431c)->fn_007875e0(*(s32 *)(local_154 + 32)) != 0) && (s16)(*(s16 *)(v5 + *(s32 *)(self + 163) + 13) & 256) == 0) {
                Message o_frame_70(20, 0);
                ((T *)(u32)(u8 *)&o_frame_70)->fn_00785790(0, *(s32 *)*(s32 *)(self + 4));
                ((T *)(u32)(u8 *)&o_frame_70)->fn_00785790(1, *(s16 *)(self + 58));
                ((T *)(u32)(u8 *)&o_frame_70)->fn_00785790(2, *(s16 *)(v5 + *(s32 *)(self + 163) + 7));
                ((T *)(u32)(u8 *)&o_frame_70)->fn_00785790(5, *(s8 *)(v5 + *(s32 *)(self + 163) + 33) == 2);
                ((T *)(u32)(u8 *)&o_frame_70)->fn_00785790(6, *(s32 *)(local_154 + 4));
                ((T *)(u32)(u8 *)&o_frame_70)->fn_00785790(7, *(u16 *)(local_154 + 42));
                ((T *)(u32)(u8 *)&o_frame_70)->fn_00785790(8, *(u16 *)(local_154 + 40));
                if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)(local_154 + 28)) != 0) {
                    ((T *)(u32)(u8 *)&o_frame_70)->fn_00785790(3, *(s32 *)(local_154 + 12));
                    ((T *)(u32)(u8 *)&o_frame_70)->fn_00785790(4, *(s32 *)(local_154 + 16));
                } else {
                    ((T *)(u32)(u8 *)&o_frame_70)->fn_00785790(3, *(s32 *)(local_154 + 16));
                    ((T *)(u32)(u8 *)&o_frame_70)->fn_00785790(4, *(s32 *)(local_154 + 12));
                }
                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_70, *(s32 *)(local_154 + 28));
                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_70, *(s32 *)(local_154 + 32));
            }
            if (*(s32 *)(g_00adadfc + *&local_100008 * 4) != 0) {
                v12 = *(s32 *)(self + 163);
                v11 = v5 + v12;
                if (*(s8 *)(v5 + v12 + 33) == 2) {
                    if (*(s8 *)(v11 + 32) > 0) {
                        *(s8 *)(local_154 + 78) = *(s8 *)(local_154 + 78) | 4;
                    } else {
                        *(s16 *)(local_154 + 77) = *(s16 *)(local_154 + 77) & 0xfbff;
                    }
                    *(s16 *)(local_154 + 48) = *(s16 *)(v11 + 7) + 4;
                    {
                    Date o_frame_58(*(s16 *)(v11 + 3), (s16)(*(s8 *)(v11 + 5) + *(s16 *)(self + 64)));
                    ((T *)(u32)(u8 *)&o_frame_58)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_58)->fn_0054c5b0(*(u8 *)(v5 + *(s32 *)(self + 163) + 34))));
                    v9 = *(s32 *)((u8 *)&o_frame_58 + 2);
                    v10 = *(s32 *)&o_frame_58;
                    *(s16 *)(local_154 + 40) = v9;
                    *(s16 *)(local_154 + 42) = v10;
                    v8 = ((T *)(u32)&(Date(v10, v9)))->fn_0054a3f0();
                    }
                    if (v8 != 5) {
                        *(s8 *)(local_154 + 63) = 2;
                        if (v8 != 6) {
                            goto L61_l;
                        }
                    }
                    *(s8 *)(local_154 + 63) = 1;
                L61_l:;
                    ;
                    v6 = *(s32 *)(local_154 + 32);
                    *(s16 *)(local_154 + 77) = *(s16 *)(local_154 + 77) & 0xf4ff;
                    *(s32 *)(local_154 + 32) = *(s32 *)(local_154 + 28);
                    v7 = *(s32 *)(local_154 + 12);
                    *(s32 *)(local_154 + 12) = *(s32 *)(local_154 + 16);
                    v4 = *(s32 *)(self + 163);
                    *(s32 *)(local_154 + 16) = v7;
                    v3 = *(s32 *)(self + 36);
                    *(s32 *)(local_154 + 28) = v6;
                    ((T *)g_00dd7ef4)->fn_0085c260(*(s32 *)(v5 + v4 + 19), (u32)local_154, v3);
                    v2 = *(s32 *)g_00ae2c90;
                    *(s32 *)((u8 *)&frame__158 + 20) = g_00ae2c94;
                    *(s32 *)((u8 *)&frame__158 + 16) = v2;
                    if (date_earlier((u32)((u8 *)&frame__158 + 16), (u32)&(Date(*(s16 *)(s32 *)(local_154 + 42), *(s16 *)(s32 *)(local_154 + 40)))) == 0) {
                        Date o_frame_60 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(1);
                        *(s16 *)(local_154 + 42) = *(s16 *)&o_frame_60;
                        *(s16 *)(local_154 + 40) = *(s16 *)((u8 *)&o_frame_60 + 2);
                    }
                    ((T *)g_00ae2a58)->fn_005aa680((u32)local_154, 1);
                }
            }
        } else {
            ((T *)self)->fn_00522950(a1, a2);
        }
    }
    v1 = 1;
    return v1;
}
