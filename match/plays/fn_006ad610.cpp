#include "match.h"
#include "classes.h"
void before() {}
struct Heldat13 { u8 gap[0xa]; Date date; u8 rest[0x1]; Heldat13() {} ~Heldat13() {} };

// unplaced: object without a beginning
// unplaced: object built inside an expression
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2d14;
void fn_00547af0(s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_0054c5b0(s32, s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_0068d0d0(s32, s32);
    void fn_006aca50(s32, s32, s32);
    void fn_006ad610(s32, s32, s8);
    void fn_006ad930(s32, s32, s32, s32, s32, s32);
};

void T::fn_006ad610(s32 a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    u8 o_frame_0[8];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    Heldat13 o_frame_10;
    if (a1 != 0 && *(s32 *)(a1 + 105) != 0 && a2 != 0 && *(s32 *)(a2 + 87) != 0 && *(s32 *)(a2 + 105) != 0) {
        v16 = *(s32 *)a1;
        *(s32 *)((u8 *)&o_frame_10 + 4) = *(s32 *)a2;
        *(s32 *)&o_frame_10 = v16;
        ((T *)(u32)((u8 *)&o_frame_10 + 10))->fn_00417c10(((T *)(u32)g_00ae2c90)->fn_0054c5b0((u32)(u8 *)&o_frame_0, 1));
        v15 = *(s32 *)(a1 + 105);
        *(s8 *)((u8 *)&o_frame_10 + 8) = a3;
        v13 = 0;
        if (*(s16 *)(v15 + 10) > 0x1a5e || *(s16 *)(*(s32 *)(a1 + 105) + 10) > (s16)(fn_0090cfc0(0x1a5e) + 2000)) {
            v13 = 1;
        }
        *(s8 *)((u8 *)&o_frame_10 + 18) = v13;
        if (v13 != 0) {
            v14 = *(s32 *)a2;
            if (*(s8 *)(g_00ae2d14 + v14 * 6 + 4) <= 0 && (*(s16 *)(v14 * 73 + *(s32 *)self + 8) <= 0x1482 || ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(a1 + 62), *(s32 *)(a1 + 66)) <= 1000) && *(s16 *)(*(s32 *)a2 * 73 + *(s32 *)self + 8) <= 0x186a && (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(a1 + 62), *(s32 *)(a1 + 66)) >= 180 || *(s16 *)(*(s32 *)(a1 + 105) + 10) <= 0x1964)) {
                ((T *)self)->fn_006ad930(a1, a2, a3, 1, 1, 0);
            } else {
                ((T *)self)->fn_006ad930(a1, a2, a3, 1, 2, 0);
            }
        }
        *(s8 *)((u8 *)&o_frame_10 + 9) = 0;
        ((T *)self)->fn_006aca50((u32)(u8 *)&o_frame_10, a2, a1);
        ((T *)self)->fn_006ad930(a1, a2, *(s32 *)((u8 *)&o_frame_10 + 8), 3, *(s32 *)((u8 *)&o_frame_10 + 9), v13);
        v6 = *(s8 *)((u8 *)&o_frame_10 + 9);
        if (v6 == 2) {
            v12 = *(s32 *)(a1 + 105);
            *(s32 *)((u8 *)&o_frame_0 + 2) = *(s32 *)a2;
            if (v12 != 0) {
                v11 = *(s16 *)(v12 + 10);
                if (v11 > 0x1482 && (v11 > 0x1c52 || v11 > *(s16 *)(a2 + 128) - 750)) {
                    *(s8 *)((u8 *)&o_frame_0 + 1) = 12;
                    goto L28_l;
                }
            }
            if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(a1 + 62), *(s32 *)(a1 + 66)) < 240) {
                *(s8 *)((u8 *)&o_frame_0 + 1) = 13;
            } else {
                *(s8 *)((u8 *)&o_frame_0 + 1) = *(s8 *)((u8 *)&o_frame_10 + 18) == 0 ? 15 : 14;
            }
        L28_l:;
            ;
            v10 = *(s32 *)(self + 4);
            *(s8 *)&o_frame_0 = 1;
            ((T *)v10)->fn_0068d0d0((u32)(u8 *)&o_frame_0, 6);
            *(s8 *)(*(s32 *)a2 * 73 + *(s32 *)self + 2) = *(s8 *)(*(s32 *)a2 * 73 + *(s32 *)self + 2) | 2;
            v9 = *(s32 *)(a2 + 191);
            if (v9 != 0 && *(s32 *)(v9 + 101) != 0) {
                v8 = *(s32 *)(v9 + 105);
                if (v8 != 0) {
                    v7 = fn_0090cfc0(*(s8 *)(v8 + 29));
                    if (v7 < fn_0090cfc0(21)) {
                        fn_00547af0(*(s32 *)(a2 + 191), a1, 1);
                        return;
                    }
                }
            }
        } else {
            if (v6 == 3) {
                *(s16 *)(*(s32 *)a2 * 73 + *(s32 *)self + 6) -= 1250;
            } else if (v6 == 4) {
                *(s16 *)(*(s32 *)a2 * 73 + *(s32 *)self + 6) -= 500;
            } else {
                return;
            }
            v3 = *(s32 *)self;
            v4 = *(s32 *)a2 * 73;
            v5 = v4 + v3 + 6;
            v2 = *(s16 *)(v4 + v3 + 6);
            if (v2 < 1) {
                v1 = 1;
            } else if (v2 > 0x2710) {
                v1 = 0x2710;
            } else {
                v1 = v2;
            }
            *(s16 *)v5 = v1;
        }
    }
}
