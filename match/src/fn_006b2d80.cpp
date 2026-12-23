#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_009909b8[];
extern "C" u8 g_00a155e8[];
extern "C" u8 g_00a15614[];
extern "C" u8 g_00a15630[];
extern "C" u8 g_00a15668[];
extern "C" u8 g_00a15688[];
extern "C" u8 g_00a156a0[];
extern "C" u8 g_00a156c8[];
extern "C" u8 g_00a156e8[];
extern "C" u8 g_00a156f4[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
void fn_0041c250(s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_005e5cd0(s16);
void fn_0066f4e0(s32, s32);
void fn_0075db00(u8, s32);
s32 fn_00839590(s32);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s16, s32, s32);
    void fn_004afa40();
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, u8, s32, s32, s32, s32);
    s8 fn_005fea50(s8, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s16, s32);
};

void fn_006b2d80()
{
    s16 local_1e;
    s32 row;
    u8 lines;
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s16 v7;
    s16 v8;
    s16 v9;
    s16 v10;
    s16 v11;
    s16 v12;
    s16 v13;
    s16 v14;
    s16 v15;
    s16 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    *(s8 *)&local_1e = 3;
    *(s8 *)((u8 *)&local_1e + 1) = 1;
    Text o_frame(0);
    v18 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
    v20 = *(s32 *)(v18 + 57);
    if (v20 != 0) {
        fn_0041c250(v20, 0, 0);
    } else {
        v19 = *(s32 *)(v18 + 36);
        if (v19 != 0) {
            fn_0041c250(v19, 0, 0);
        } else {
            fn_0041bfb0();
        }
    }
    fn_0075db00(4, 0);
    fn_0053dba0(v18, (u32)g_00de1f64, 2000, 1);
    ((T *)(u32)g_00b74450)->fn_00803f30(fn_00839590(0), fn_00839590(1), (u32)g_00de1f64);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009909b8);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 0);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, 145, 780, 535, 1, 0, 1, 0, 2, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a156f4);
    ((T *)(u32)g_00b74450)->fn_00803fd0(110, 165, 780, 200, 1, 0, 12, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1);
    lines = 290 / fn_005e5cd0(3);
    v3 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(130, 250, 760, 535, 1, 0, lines, 0, 1, 0, -1);
    row = 0;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a156e8);
    ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, row, 1, 0, 1, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    row += 2;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a156c8);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0((u32)g_00de1f64, 3, 0);
    if (((T *)*(s32 *)g_00b63c98)->fn_005fea50(0, 0) == 1) {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae3184, 2, 0);
    } else {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae317e, 2, 0);
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_004afa40();
    row += 1;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a156a0);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0((u32)g_00de1f64, 3, 1);
    if (((T *)*(s32 *)g_00b63c98)->fn_005fea50(0, 0) == 2) {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae3184, 2, 0);
    } else {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae317e, 2, 0);
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_004afa40();
    row += 1;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a15688);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0((u32)g_00de1f64, 3, 2);
    if (((T *)*(s32 *)g_00b63c98)->fn_005fea50(4, 0) == 1) {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae3184, 2, 0);
    } else {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae317e, 2, 0);
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_004afa40();
    row += 1;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a15668);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0((u32)g_00de1f64, 3, 3);
    if (((T *)*(s32 *)g_00b63c98)->fn_005fea50(4, 0) == 2) {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae3184, 2, 0);
    } else {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae317e, 2, 0);
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_004afa40();
    row += 2;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a15630);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0((u32)g_00de1f64, 3, 4);
    if (((T *)*(s32 *)g_00b63c98)->fn_005fea50(1, 0) != 0) {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae3184, 2, 0);
    } else {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae317e, 2, 0);
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_004afa40();
    row += 1;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a15614);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0((u32)g_00de1f64, 3, 5);
    if (((T *)*(s32 *)g_00b63c98)->fn_005fea50(2, 0) != 0) {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae3184, 2, 0);
    } else {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae317e, 2, 0);
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_004afa40();
    row += 1;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a155e8);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
    ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0((u32)g_00de1f64, 3, 6);
    if (((T *)*(s32 *)g_00b63c98)->fn_005fea50(3, 0) != 0) {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae3184, 2, 0);
    } else {
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v3, 150, 760, (u32)&row, 3, *(s16 *)g_00ae317e, 2, 0);
    }
    ((T *)(u32)(u8 *)&o_frame)->fn_004afa40();
    row += 1;
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_1e, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
}
