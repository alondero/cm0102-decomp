#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_009cf78c;
extern "C" s32 g_009cf790;
extern "C" u8 g_009cf79c[];
extern "C" s32 g_009cf7a0;
extern "C" s32 g_009cf7a4;
extern "C" s32 g_009cf7a8;
extern "C" s32 g_009cf7ac;
extern "C" s32 g_009cf8a0;
extern "C" s32 g_009cf964;
extern "C" s32 g_00ae2a58;
s32 fn_0053b4f0(s32);
s32 fn_005409b0(s32);
extern "C" void fn_009452ca(s32);
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c770(s32);
    Date fn_0054c8e0(s32);
    void fn_0058d460(s32);
    s32 fn_005abf10(s32, s32, s32, s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_0076abf0();
    void fn_0076b100(s32);
    void fn_0076bab0(s32);
    void fn_007771c0(s32, s32, s32);
    void fn_007774b0();
    void fn_007775c0(s32);
    void fn_007777e0(s32);
    void fn_007779e0();
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::fn_0076b100(s32 a1)
{
    u8 record_0[16];
    s32 self = (s32)this;
    s8 o_frame_0__own;
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    u8 v5;
    s32 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s16 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    Date o_frame_10 = ((T *)a1)->fn_0054c770(2);
    v29 = *(s32 *)(self + 36);
    if (v29 != 0) {
        fn_009452ca(v29);
        *(s32 *)(self + 36) = 0;
    }
    {
    Date &o_frame_0 = *new (record_0) Date(1, 0, *(s16 *)(a1 + 2), -1);
    v27 = (u32)&o_frame_0;
    v26 = *(s32 *)v27;
    v28 = *(s32 *)(v27 + 4);
    v25 = *(s16 *)(a1 + 2);
    *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = v26;
    *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = v28;
    if (*(s16 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 2) != v25 || (s16)v26 != *(s16 *)a1) {
        Date o_frame_18(15, 3, v25, -1);
        v24 = (u32)&o_frame_18;
        v23 = *(s32 *)v24;
        *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = *(s32 *)(v24 + 4);
        v22 = *(s16 *)(a1 + 2);
        *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = v23;
        if (*(s16 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 2) != v22 || (s16)v23 != *(s16 *)a1) {
            Date o_frame_20(1, 7, v22, -1);
            v19 = (u32)&o_frame_20;
            v18 = *(s32 *)v19;
            v21 = *(s32 *)(v19 + 4);
            *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = v18;
            v20 = *(s16 *)(a1 + 2);
            *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = v21;
            if (*(s16 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 2) != v20 || (s16)v18 != *(s16 *)a1) {
                v17 = 0;
                goto L10_l;
            }
        }
    }
    v17 = 1;
L10_l:;
    ;
    }
    if (v17 != 0) {
        ((T *)self)->fn_0076abf0();
    }
    o_frame_0__own = 0;
    do {
        v16 = o_frame_0__own;
        v12 = ((T *)g_00ae2a58)->fn_005abf10(*(s32 *)((u8 *)&o_frame_10 + 2), *(s32 *)&o_frame_10, v16, 0);
        v10 = ((T *)g_00ae2a58)->fn_005abf10(*(s32 *)((u8 *)&o_frame_10 + 2), *(s32 *)&o_frame_10, v16, 1);
        *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = v10;
        if ((v12 != 0 && *(s16 *)v12 != 0 || v10 != 0 && *(s16 *)v10 != 0) && *(s32 *)(self + 36) == 0) {
            ((T *)self)->fn_007775c0((u32)(u8 *)&o_frame_10);
            ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_10)->fn_0054c8e0(1)));
            ((T *)self)->fn_007775c0((u32)(u8 *)&o_frame_10);
            ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_10)->fn_0054c5b0(2)));
            ((T *)self)->fn_007775c0((u32)(u8 *)&o_frame_10);
            ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)&(((T *)(u32)(u8 *)&o_frame_10)->fn_0054c8e0(1)));
        }
        if (v12 != 0) {
            *(s32 *)(v12 + 10) = *(s32 *)(v12 + 2);
            v11 = ((T *)v12)->fn_0068d1b0();
            if (v11 != 0) {
                do {
                    ((T *)self)->fn_0076bab0(v11);
                    v15 = *(s32 *)(v11 + 20);
                    if (v15 != 0) {
                        v14 = *(s32 *)v15;
                        if (v14 == *(s32 *)g_009cf79c || v14 == g_009cf7a0 || v14 == g_009cf7a4 || v14 == g_009cf7a8 || v14 == g_009cf7ac || v14 == g_009cf790 || v14 == g_009cf8a0 || v14 == g_009cf78c || v14 == g_009cf964) {
                            goto L39_l;
                        }
                    }
                    if (fn_005409b0(*(s32 *)(v11 + 28)) == 0 && *(s8 *)(v11 + 64) != 0) {
                        ((T *)self)->fn_007771c0(*(s32 *)(v11 + 28), 0, v11);
                        ((T *)self)->fn_007771c0(*(s32 *)(v11 + 32), 0, v11);
                        v13 = *(u16 *)(v11 + 77);
                        if ((s8)(v13 >> 8 & 2) != 0) {
                            ((T *)self)->fn_007771c0(fn_0053b4f0(*(s32 *)(*(s32 *)(v11 + 28) + 83)), 0, v11);
                            ((T *)self)->fn_007771c0(fn_0053b4f0(*(s32 *)(*(s32 *)(v11 + 32) + 83)), 0, v11);
                        } else if ((s8)(v13 >> 8 & 1) != 0) {
                            ((T *)self)->fn_007771c0(*(s32 *)(v11 + 28), 1, v11);
                            ((T *)self)->fn_007771c0(*(s32 *)(v11 + 32), 1, v11);
                        }
                    }
                L39_l:;
                    ;
                    v11 = ((T *)v12)->fn_0068d1b0();
                } while (v11 != 0);
            }
            v10 = *(s32 *)&(*(u8 (*)[8])(record_0 + 8));
        }
        if (v10 != 0) {
            *(s32 *)(v10 + 10) = *(s32 *)(v10 + 2);
            v6 = ((T *)v10)->fn_0068d1b0();
            if (v6 != 0) {
                do {
                    ((T *)self)->fn_0076bab0(v6);
                    v9 = *(s32 *)(v6 + 20);
                    if (v9 != 0) {
                        v8 = *(s32 *)v9;
                        if (v8 == *(s32 *)g_009cf79c || v8 == g_009cf7a0 || v8 == g_009cf7a4 || v8 == g_009cf7a8 || v8 == g_009cf7ac || v8 == g_009cf790 || v8 == g_009cf8a0 || v8 == g_009cf78c || v8 == g_009cf964) {
                            goto L61_l;
                        }
                    }
                    if (fn_005409b0(*(s32 *)(v6 + 28)) == 0 && *(s8 *)(v6 + 64) != 0) {
                        ((T *)self)->fn_007771c0(*(s32 *)(v6 + 28), 0, v6);
                        ((T *)self)->fn_007771c0(*(s32 *)(v6 + 32), 0, v6);
                        v7 = *(u16 *)(v6 + 77);
                        if ((s8)(v7 >> 8 & 2) != 0) {
                            ((T *)self)->fn_007771c0(fn_0053b4f0(*(s32 *)(*(s32 *)(v6 + 28) + 83)), 0, v6);
                            ((T *)self)->fn_007771c0(fn_0053b4f0(*(s32 *)(*(s32 *)(v6 + 32) + 83)), 0, v6);
                        } else if ((s8)(v7 >> 8 & 1) != 0) {
                            ((T *)self)->fn_007771c0(*(s32 *)(v6 + 28), 1, v6);
                            ((T *)self)->fn_007771c0(*(s32 *)(v6 + 32), 1, v6);
                        }
                    }
                L61_l:;
                    ;
                    v6 = ((T *)*(s32 *)&(*(u8 (*)[8])(record_0 + 8)))->fn_0068d1b0();
                } while (v6 != 0);
            }
        }
        v5 = o_frame_0__own += 1;
    } while (v5 <= 2);
    if (*(s32 *)(self + 36) != 0) {
        ((T *)self)->fn_007777e0((u32)(u8 *)&o_frame_10);
    }
    v4 = *(s32 *)self;
    if (v4 != 0) {
        v3 = *(s16 *)a1;
        *(s32 *)(v4 + 10) = *(s32 *)(v4 + 2);
        v2 = ((T *)*(s32 *)self)->fn_0068d1b0();
        if (v2 != 0) {
            do {
                if (*(s16 *)(v2 + 16) == v3) {
                    ((T *)*(s32 *)self)->fn_0068d1f0(v2);
                }
                v2 = ((T *)*(s32 *)self)->fn_0068d1b0();
            } while (v2 != 0);
        }
    }
    v1 = *(s32 *)(self + 28);
    if (v1 != 0) {
        ((T *)v1)->fn_0058d460(a1);
    }
    if (*(s16 *)a1 % 70 == 0) {
        ((T *)self)->fn_007774b0();
    }
    ((T *)self)->fn_007779e0();
}
