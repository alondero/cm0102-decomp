#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23b4[];
s16 fn_0090cfc0(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    u32 fn_005c4040(s32, s32, s8);
    void fn_005c5570(s32);
    s32 fn_005c6b70(s32, s32, s32);
    s32 fn_005c6f00(s32, s32, s32, s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
};

inline void *operator new(unsigned int, void *place) { return place; }

u32 T::fn_005c4040(s32 a1, s32 a2, s8 a3)
{
    u8 record_10[16];
    s32 self = (s32)this;
    u8 local_54[8];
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
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s16 v16;
    s16 v17;
    s32 v18;
    s16 v19;
    s16 v20;
    s16 v21;
    s8 v22;
    v18 = *(s32 *)a2;
    v17 = *(s16 *)(v18 + 14);
    v16 = *(s16 *)(a1 + 14);
    v20 = *(s16 *)(a1 + 16);
    if (v17 != -1) {
        if (v17 > v16) {
            v16 = v17;
        }
        v21 = *(s16 *)(v18 + 16);
        if (v21 < v20) {
            v20 = v21;
        }
    }
    v15 = (s8)(a3 * 2 + 1);
    v19 = v20 - v15;
    if (v16 >= v19) {
        return 0;
    }
    v22 = 0;
    Date o_frame_0;
    Date &o_frame_10 = *new (record_10) Date;
    while (1) {
        if (v22 < 5) {
            v16 = v16 + fn_0090cfc0(v19 - v16);
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(self + 167))->fn_0054c5b0(v16)));
            ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(v15)));
            v14 = *(s32 *)(a1 + 18);
            if (v14 != 0) {
                *(s32 *)(v14 + 10) = *(s32 *)(v14 + 2);
                v10 = ((T *)*(s32 *)(a1 + 18))->fn_0068d1b0();
                v9 = 1;
                if (v10 != 0) {
                    do {
                        *(Words2 *)local_54 = *(Words2 *)(u32)&(((T *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(2));
                        if (date_earlier((u32)local_54, v10) == 0) {
                            Date o_frame_48 = ((T *)(u32)(u8 *)&o_frame_10)->fn_0054c5b0(2);
                            v13 = (u32)&o_frame_48;
                            v12 = *(s32 *)(v13 + 4);
                            *(s32 *)&(*(u8 (*)[8])(record_10 + 8)) = *(s32 *)v13;
                            *(s32 *)((u8 *)&(*(u8 (*)[8])(record_10 + 8)) + 4) = v12;
                            if (date_later((u32)(u8 *)&(*(u8 (*)[8])(record_10 + 8)), v10) == 0) {
                                v11 = 0;
                                goto L19_l;
                            }
                        }
                        v11 = 1;
                    L19_l:;
                        ;
                        if (v11 != 0) {
                            v9 = 0;
                            goto L23_l;
                        }
                        v10 = ((T *)*(s32 *)(a1 + 18))->fn_0068d1b0();
                    } while (v10 != 0);
                    v9 = 1;
                }
            L23_l:;
                ;
                v22 = v22 + 1;
                if (v9 != 0) {
                    break;
                }
            } else {
                break;
            }
        } else {
            break;
        }
    }
    v8 = *(s32 *)g_00ae23b4 + *(s32 *)a1 * 581;
    if (a3 > 0) {
        v1 = a3;
        do {
            v7 = *(s32 *)g_00ae23b4 + *(s32 *)*(s32 *)a2 * 581;
            if (((T *)self)->fn_005c6b70((u32)(u8 *)&o_frame_0, v7, 0) != 0) {
                v6 = ((T *)self)->fn_005c6f00(v8, (u32)(u8 *)&o_frame_0, v7, 0);
                if (v6 != 0) {
                    ((T *)self)->fn_005c5570(v6);
                    if (*(s32 *)(a1 + 18) == 0) {
                        v4 = (u32)new fn_0068d020();
                        *(s32 *)(a1 + 18) = v4;
                    }
                    if (*(s32 *)(*(s32 *)a2 + 18) == 0) {
                        v2 = (u32)new fn_0068d020();
                        *(s32 *)(*(s32 *)a2 + 18) = v2;
                    }
                    ((T *)*(s32 *)(a1 + 18))->fn_0068d0d0((u32)(u8 *)&o_frame_0, 8);
                    ((T *)*(s32 *)(*(s32 *)a2 + 18))->fn_0068d0d0((u32)(u8 *)&o_frame_0, 8);
                }
            }
            a2 = a2 + 4;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(2)));
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    return 1;
}
