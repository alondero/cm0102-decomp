#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0098a198[];
extern "C" u8 g_0098a1a0[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_009afe7c[];
extern "C" u8 g_009cbffc[];
extern "C" u8 g_009cc01c[];
extern "C" u8 g_009cc03c[];
extern "C" u8 g_009cc050[];
extern "C" u8 g_009cc060[];
extern "C" u8 g_009cc074[];
extern "C" u8 g_009cc08c[];
extern "C" u8 g_009cc0e8[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2a3c[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdea[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00aebe04[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_005e5cd0(s16);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s16, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s8, s32, s32, s32, s32);
    void fn_005a73a0(s8, s32, s16, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32,s16, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    s16 fn_008040a0(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
    s16 fn_00804100(s32, s32, s32, s32, s16, s32, s32, s16, s32);
};

void fn_005a83e0()
{
    u8 local_200__0[500];
    s8 local_228__8;
    s8 local_228__7;
    s32 local_228__0;
    s16 local_21c;
    s16 local_21a;
    u8 local_218[8];
    s32 local_210;
    s32 local_204;
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    v1 = 0;
    *(s8 *)local_218 = 2;
    *(s8 *)(local_218 + 1) = 20;
    *(s8 *)(local_218 + 2) = 2;
    *(s8 *)(local_218 + 3) = 10;
    *(s8 *)(local_218 + 4) = 2;
    *(s8 *)(local_218 + 5) = 4;
    *(s8 *)(local_218 + 6) = 3;
    *(s8 *)&local_21c = 3;
    *(s8 *)((u8 *)&local_21c + 1) = 1;
    *(s8 *)&local_21a = 2;
    *(s8 *)((u8 *)&local_21a + 1) = 17;
    Text o_frame(0);
    local_228__0 = 0;
    v18 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v19 = *(s32 *)g_00ae23bc;
    v17 = v18 * 110 + v19;
    v20 = *(s32 *)(v17 + 57);
    v16 = v17;
    if (v20 == 0) {
        return;
    }
    {
        v13 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        local_228__7 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        fn_0041c790(v16, 0, 0);
        fn_0053b640(v20, 1, (u32)&local_204, (u32)&local_210);
        fn_0053dba0(v16, (u32)local_200__0, 500, 1);
        ((T *)(u32)g_00b74450)->fn_00803f30(*&local_210, *&local_204, (u32)local_200__0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cc0e8);
        ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
        local_228__8 = 405 / fn_005e5cd0(3);
        v12 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, 140, 780, 545, 7, (u32)local_218, local_228__8, 0, 2, 0, -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cc08c, 100, (u32)local_200__0);
        ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
        ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0((u32)local_200__0, 2007, v16);
        local_228__0 = 0;
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v12, 110, 780, (u32)(u8 *)&local_228__0, 3, *(s16 *)g_00ae3184, 0, 0);
        v11 = 2;
        local_228__0 += 2;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cc074);
        ((T *)(u32)g_00b74450)->fn_008040a0(v12, 1, local_228__0, 1, 0, 1, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0, 0);
        if (v13 <= 1) {
            v14 = ((T *)(u32)g_00b74450)->fn_00804100(v12, 2, local_228__0, 48, *(s16 *)g_00aebe04, 12, 3, *(s16 *)g_00ae317e, (u32)g_0098ba0c);
        } else {
            v14 = ((T *)(u32)g_00b74450)->fn_008040a0(v12, 2, local_228__0, 48, *(s16 *)g_00aebe04, 12, 3, *(s16 *)g_00ae3184, (u32)g_0098ba0c, 2, 0);
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(2, v14, 0);
        if (v13 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cc060);
        } else {
            if (fn_0066f4d0() == 10) {
                if (v13 == 2) {
                    strcpy((s8 *)g_00de1f64, (s8 *)g_009cc050);
                    v1 = 0;
                    v11 = 2;
                    goto L13_l;
                }
                fn_00944c9f((u32)g_00de1f64, (u32)g_009cc03c, v13 - 1);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009cc01c, v13 - 1);
            }
        }
    L13_l:;
        ;
        ((T *)(u32)g_00b74450)->fn_00804100(v12, 3, local_228__0, 1, *(s16 *)g_00aebdea, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64);
        if (v13 >= 3) {
            ((T *)(u32)g_00b74450)->fn_00804100(v12, 4, local_228__0, 48, *(s16 *)g_00aebe04, 12, 3, *(s16 *)g_00ae317e, (u32)g_009afe7c);
        } else {
            ((T *)(u32)g_00b74450)->fn_008040a0(v12, 4, local_228__0, 48, *(s16 *)g_00aebe04, 12, 3, *(s16 *)g_00ae3184, (u32)g_009afe7c, 1, v1);
        }
        local_228__0 += v11;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cbffc);
        ((T *)(u32)g_00b74450)->fn_008040a0(v12, 1, local_228__0, 1, v1, 1, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, v1, v1);
        local_228__0 += v11;
        v7 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, 140, 780, 545, v11, (u32)&local_21a, local_228__8, v1, 1, v1, -1);
        v3 = 0;
        local_228__8 = 0;
        v4 = 0;
        do {
            ((T *)*(s32 *)g_00ae2a3c)->fn_005a73a0(local_228__8, (u32)g_00de1f64, 2000, v1);
            if (local_228__7 != v3) {
                ((T *)(u32)g_00b74450)->fn_008040a0(v7, 1, local_228__0, 1, v1, 1, 3, *(s16 *)g_00ae317e, (u32)g_00de1f64, 3, v4);
            } else {
                ((T *)(u32)g_00b74450)->fn_008040a0(v7, 1, local_228__0, 1, v1, 1, 3, *(s16 *)g_00aebdec, (u32)g_00de1f64, 3, v4);
            }
            local_228__0 += 1;
            v3 = v3 + 1;
            v4 = v4 + 1;
            local_228__8 = v3;
        } while (v3 <= 4);
        fn_0075db00(4, v1);
        v2 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_21c, 1, v1, 1, *&local_210, -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a1a0);
        ((T *)(u32)g_00b74450)->fn_008040a0(v2, v1, v1, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 4, v1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a198);
        ((T *)(u32)g_00b74450)->fn_008040a0(v2, 1, v1, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 5, v1);
    }
}
