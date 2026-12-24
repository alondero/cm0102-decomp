#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009cf6f0[];
extern "C" u8 g_009cf6f8[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00b7431c[];
void fn_00541f90(s32, s32, s32);
struct T {
    void fn_00785790(s8, s32);
    void fn_007861e0(s32, s32);
    void fn_0085b020(s32, s32, s8);
};

void T::fn_0085b020(s32 a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    u8 local_d4__0[200];
    s8 v1;
    u8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v1 = 0;
    v2 = 25;
    fn_00541f90(a1, (u32)local_d4__0, 0);
    v4 = 50;
    v7 = (u32)local_d4__0;
    do {
        v6 = *(s32 *)v7;
        if (v6 != 0 && *(s32 *)v6 < *(s32 *)g_00ae2364) {
            v5 = *(s8 *)(v6 + 109);
            if (v5 != 0 && (s8)(v5 & 24) == 0) {
                v1 = v1 + 1;
            }
        }
        v7 = v7 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    if (v1 == 25) {
        if (a3 != 3) {
            return;
        }
    } else if (a3 != 3) {
        goto L13_l;
    }
    v3 = v1 + 2;
    v2 = 25;
    if (v3 <= 25) {
        v2 = (u8)v3;
    }
L13_l:;
    ;
    if (a2 == *(s32 *)g_009cf6f8) {
        a2 = *(s32 *)g_009cf6f0;
    }
    Message o_frame(25, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, a2);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, a3);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, 0);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, (s8)v2);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, v1);
    ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, 0);
    ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, a1);
}
