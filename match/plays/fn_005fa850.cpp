#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
s8 fn_0090cfc0(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_005fb3f0();
struct T {
    void fn_005fa850(s32);
    void fn_005fad20();
    void fn_005faec0(s32);
    void fn_0068d0d0(s32, s32);
};

void T::fn_005fa850(s32 a1)
{
    u8 whole_frame[80];
    s32 self = (s32)this;
    u8 frame__26[4];
    u8 frame__0[16];


    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s16 v7;
    u32 v8;
    u32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    u16 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u16 v19;
    s16 v20;
    s32 v21;
    u32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    u16 v26;
    u32 v27;
    s32 v28;
    s32 v29;
    u16 v30;
    s32 v31;
    s32 v32;
    s16 v33;
    v8 = *(s32 *)self + *(s16 *)(self + 4) * 34 - 34;
    List o_frame_18;
    v33 = *(s16 *)(a1 + 2);
    if (v33 != 2001) {
        *(Words2 *)(*(u8 (*)[8])(whole_frame + 0)) = *(Words2 *)(u32)&(Date(1, 6, v33, -1));
        v32 = *(s32 *)(*(u8 (*)[8])(whole_frame + 0));
        if (*(s16 *)((*(u8 (*)[8])(whole_frame + 0)) + 2) == *(s16 *)(a1 + 2) && (s16)v32 == *(s16 *)a1) {
            ((T *)self)->fn_005fad20();
        }
    }
    v31 = *(s32 *)self;
    *(s16 *)((*(u8 (*)[36])(whole_frame + 32)) + 4) = *(s16 *)(a1 + 2) + 8;
    *(s16 *)((*(u8 (*)[36])(whole_frame + 32)) + 31) = *(s16 *)a1;
    *(s32 *)&frame__26 = fn_00946464((u32)(*(u8 (*)[36])(whole_frame + 32)), v31, *(s16 *)(self + 4), 34, (u32)fn_005fb3f0);
    if (*(s32 *)&frame__26 != 0) {
        v27 = *(u32 *)self;
        if (*(u32 *)&frame__26 <= v27) {
            v22 = *(s32 *)&frame__26;
        } else {
            v23 = *(s32 *)&frame__26;
            do {
                v22 = v23 - 34;
                *(s32 *)&frame__26 = v22;
                v30 = *(u16 *)(v22 + 4);
                if (v30 != (u16)*(s16 *)((*(u8 (*)[36])(whole_frame + 32)) + 4)) {
                    v28 = *(s32 *)((*(u8 (*)[36])(whole_frame + 32)) + 4);
                    v29 = v30;
                } else {
                    v28 = *(s32 *)((*(u8 (*)[36])(whole_frame + 32)) + 31);
                    v29 = *(u16 *)(v22 + 31);
                }
                if (v29 - (u16)v28 != 0) {
                    *(s32 *)&frame__26 = v23;
                    v22 = v23;
                    break;
                }
                v23 = v22;
            } while (v22 > v27);
        }
        if (v22 <= v8) {
            do {
                v26 = *(u16 *)(v22 + 4);
                if (v26 != (u16)*(s16 *)((*(u8 (*)[36])(whole_frame + 32)) + 4)) {
                    v24 = *(s32 *)((*(u8 (*)[36])(whole_frame + 32)) + 4);
                    v25 = v26;
                } else {
                    v24 = *(s32 *)((*(u8 (*)[36])(whole_frame + 32)) + 31);
                    v25 = *(u16 *)(v22 + 31);
                }
                if (v25 - (u16)v24 != 0) {
                    break;
                }
                if (*(s8 *)(v22 + 30) == -2) {
                    *(s8 *)(v22 + 30) = -1;
                    v22 = *(s32 *)&frame__26;
                }
                if (*(s8 *)(v22 + 30) == -1) {
                    ((T *)(u32)(u8 *)&o_frame_18)->fn_0068d0d0((u32)(u8 *)&frame__26, 4);
                    v22 = *(s32 *)&frame__26;
                }
                v22 = v22 + 34;
                *(s32 *)&frame__26 = v22;
            } while (v22 <= v8);
        }
    }
    v21 = *(s32 *)self;
    v20 = *(s16 *)(self + 4);
    *(s16 *)((*(u8 (*)[36])(whole_frame + 32)) + 4) = *(s16 *)(a1 + 2) + 5;
    *(s32 *)&frame__0 = fn_00946464((u32)(*(u8 (*)[36])(whole_frame + 32)), v21, v20, 34, (u32)fn_005fb3f0);
    if (*(s32 *)&frame__0 != 0) {
        v14 = *(u32 *)self;
        v16 = *(s32 *)((*(u8 (*)[36])(whole_frame + 32)) + 31);
        v17 = *(s32 *)((*(u8 (*)[36])(whole_frame + 32)) + 4);
        if (*(u32 *)&frame__0 <= v14) {
            v9 = *(s32 *)&frame__0;
        } else {
            v12 = *(s32 *)&frame__0;
            do {
                v9 = v12 - 34;
                *(s32 *)&frame__0 = v9;
                v19 = *(u16 *)(v9 + 4);
                if (v19 != (u16)*(s16 *)((*(u8 (*)[36])(whole_frame + 32)) + 4)) {
                    v18 = v19;
                    v15 = v17;
                } else {
                    v18 = *(u16 *)(v9 + 31);
                    v15 = v16;
                }
                if (v18 - (u16)v15 != 0) {
                    *(s32 *)&frame__0 = v12;
                    v9 = v12;
                    break;
                }
                v12 = v9;
            } while (v9 > v14);
        }
        if (v9 <= v8) {
            do {
                v13 = *(u16 *)(v9 + 4);
                if (v13 != (u16)*(s16 *)((*(u8 (*)[36])(whole_frame + 32)) + 4)) {
                    v11 = v13 - (u16)*(s32 *)((*(u8 (*)[36])(whole_frame + 32)) + 4);
                } else {
                    v11 = *(u16 *)(v9 + 31) - (u16)*(s32 *)((*(u8 (*)[36])(whole_frame + 32)) + 31);
                }
                if (v11 != 0) {
                    break;
                }
                ((T *)(u32)(u8 *)&o_frame_18)->fn_0068d0d0((u32)(u8 *)&frame__0, 4);
                v10 = *(s8 *)(*(s32 *)&frame__0 + 30);
                if (v10 == -1 || v10 == -2) {
                    *(s8 *)(*(s32 *)&frame__0 + 30) = fn_0090cfc0(3);
                }
                v9 = *(s32 *)&frame__0 += 34;
            } while (v9 <= v8);
        }
    }
    if (*(s16 *)((*(u8 (*)[36])(whole_frame + 32)) + 31) == 0) {
        v1 = 0;
        v7 = *(s16 *)(self + 4);
        *(s16 *)((*(u8 (*)[36])(whole_frame + 32)) + 4) = *(s16 *)(a1 + 2);
        if (v7 > 0) {
            do {
                v4 = v1 * 34;
                v6 = *(s32 *)self + v4;
                v5 = *(u16 *)(v6 + 4);
                if (v5 < *(u16 *)((*(u8 (*)[36])(whole_frame + 32)) + 4) && v5 != 0) {
                    *(s16 *)(v6 + 4) = *(s8 *)(v6 + 33) + v5;
                    v3 = *(s32 *)self;
                    v2 = v4 + v3 + 30;
                    if (*(s8 *)(v4 + v3 + 30) != -3) {
                        *(s8 *)v2 = -2;
                    }
                }
                v1 = v1 + 1;
            } while (v1 < *(s16 *)(self + 4));
        }
        fn_00945333(*(s32 *)self, *(s16 *)(self + 4), 34, (u32)fn_005fb3f0);
    }
    ((T *)self)->fn_005faec0((u32)(u8 *)&o_frame_18);
}
