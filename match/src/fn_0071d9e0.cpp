#include "match.h"
#include "classes.h"
void before() {}
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); void fn_0071dd70(const fn_00453c30_00453c10 &o); fn_00453c30_00453c10 &operator=(const fn_00453c30_00453c10 &o) { fn_0071dd70(o); return *this; } };

extern "C" u8 g_0098e8d4[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f64[];
void fn_0053b640(s32, u8, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
#pragma pack(push, 1)
struct S13 { s32 a, b, c; s8 d; };
struct Wrap { fn_00453c30_00453c10 x; };
struct Pair { fn_00453c30_00453c10 at[2]; };
struct New0 {
    s32 f0, f4; s16 f8, f10;
    s16 a12[5], a22[5], a32[5], a42[5];
    s32 f52, f56, f60; s32 a64[3]; s8 f76; s16 f77, f79, f81; s32 f83;
    s32 a87[50];
    fn_00453c30_00453c10 items[2];
    S13 f3433;
    s32 f3446;
    New0() {}
};
#pragma pack(pop)
struct T {
    void fn_0071dd70(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00800890(u16, u16, u16, u16, u16);
    void fn_00801040(u16, u8);
    void fn_00801c70(u16, s32);
};

void fn_0071d9e0()
{
    u8 frame[4];
    s16 local_28;
    s16 local_26;
    s32 row;
    s32 left;
    s32 local_14;
    s32 local_10;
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
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s16 v23;
    s16 v24;
    s16 v25;
    s16 v26;
    s32 v27;
    s8 v28;
    s8 v29;
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(29);
    row = ((T *)(u32)g_00b74450)->fn_007ff010(33);
    s32 z39;
    z39 = ((T *)(u32)g_00b74450)->fn_007ff010(34);
    v24 = z39;
    if (v2 != 0) {
        v1 = *(s32 *)(v2 + 95);
        if (*(s32 *)(v1 + 83) == 0) {
            fn_0053b640(*(s32 *)g_00ae23b4 + *(s32 *)v1 * 581, *(s8 *)(v1 + 338), (u32)&local_14, (u32)&local_28);
            fn_0053b640(*(s32 *)g_00ae23b4 + *(s32 *)(v1 + 4) * 581, *(s8 *)(v1 + 1911), (u32)&local_10, (u32)&local_26);
            if (v3 == 0 || *(s8 *)(v1 + 322) != *(s8 *)(v3 + 322)) {
                u8 pct;
                if (*(s8 *)(v1 + 322) != 0 && *(s8 *)(v1 + 1895) != 0) {
                    pct = *(u8 *)(v1 + 322);
                } else {
                    pct = 50;
                }
                v27 = (u8)pct;
                fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8d4, v27);
                v23 = v24 - 20;
                v26 = v27 * 436 / 100 + 277;
                v25 = v24 - 35;
                ((T *)(u32)g_00b74450)->fn_00800890((s16)(row + 3), 277, v25, v26, v23);
                ((T *)(u32)g_00b74450)->fn_00801c70((s16)(row + 3), (u32)g_00de1f64);
                fn_00944c9f((u32)g_00de1f64, (u32)g_0098e8d4, -v27 + 100);
                v22 = row + 4;
                ((T *)(u32)g_00b74450)->fn_00800890(v22, v26, v25, 713, v23);
                ((T *)(u32)g_00b74450)->fn_00801c70(v22, (u32)g_00de1f64);
                if (pct >= 50) {
                    v21 = *&local_14;
                } else {
                    v21 = *&local_10;
                }
                ((T *)(u32)g_00b74450)->fn_00801040((s16)(row + 5), v21);
            }
        }
        if (v3 == 0) {
            v3 = (u32)new New0;
            ((T *)(u32)g_00b74450)->fn_007ff270(29, v3, 0);
        }
        *(New0 *)v3 = *(New0 *)v1;
    }
}
