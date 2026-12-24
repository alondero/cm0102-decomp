#include "match.h"

extern "C" u8 g_00a649d4[];
extern "C" u8 g_00a80288[];
extern "C" u8 g_00a80534[];
extern "C" u8 g_00a8053c[];
extern "C" u8 g_00a80544[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31a8[];
extern "C" u8 g_00aebde8[];
extern "C" u8 g_00aebe04[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00b77c90[];
extern "C" u8 g_00dd6cd0[];
extern "C" u8 g_00dd70a8[];
extern "C" u8 g_00dd70dc[];
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
void fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
void fn_00838a80();
void fn_00838c00();
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);
    s16 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_007fec60(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_007ff500(s32, s32);
    void fn_00803f30(u16, u16, s32);
    void fn_00803f80(s32, s32);
    void fn_00804030(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_008040a0(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_00804100(u16, s32, s32, s32, u16, s32, s32, u16, s32);
    void fn_008aec90(s32, s32, s32, s32, s32, s32);
};

void fn_0081f8d0()
{
    s32 local_4;
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    v9 = *(s32 *)g_00b77c90;
    *(s8 *)&local_4 = 1;
    *(s8 *)((u8 *)&local_4 + 1) = 3;
    if (v9 == 0) {
        ((T *)(u32)g_00b74450)->fn_007ff500((u32)fn_00838a80, (u32)fn_00838c00);
        v8 = *(s32 *)g_00b77c90;
        if (v8 != 0) {
            *(s16 *)(v8 + 0xc3a6a) = 0;
            ((T *)v8)->fn_008aec90((u32)g_00a649d4, strlen((s8 *)g_00a649d4) + 1, 0x1a0b, 0, 0, 0);
        }
    }
    fn_0041bfb0();
    fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s16 *)g_00ae31a8, *(s16 *)g_00ae3184, (u32)g_00dd70a8);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80544);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8053c);
    ((T *)(u32)g_00b74450)->fn_00804030(655, 145, 780, 165, 48, *(s16 *)g_00ae317e, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 21, 0);
    v7 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(190, 195, 700, 231, 2, (u32)&local_4, 1, 0, 2, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80534);
    ((T *)(u32)g_00b74450)->fn_00804100(v7, 0, 0, 1, 0, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(24, 0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 3, *(s16 *)g_00aebde8, (u32)g_00dd70dc, 50, 22, 0, v7);
    v3 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(190, 234, 700, 510, 1, 0, 6, 0, 1, 0, -1);
    v5 = *(s32 *)g_00b77c90;
    v2 = 0;
    if (v5 != 0) {
        if ((u32)g_00dd6cd0 != 0) {
            v4 = *(s16 *)(v5 + 0xc3a6a);
            memcpy((s32 *)g_00dd6cd0, (s32 *)(v5 + 0xc3a6c), 500);
        } else {
            v4 = 0;
        }
    } else {
        v4 = *&local_4;
    }
    for (; v2 < v4; v2 = v2 + 1) {
        v6 = (u32)g_00dd6cd0 + v2 * 50;
        ((T *)(u32)g_00b74450)->fn_008040a0(v3, 0, v2, 34, *(s16 *)g_00aebe04, 12, 4, *(s16 *)g_00ae3184, v6, 23, v6);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(0, v4, 0);
    if (v2 < 6) {
        do {
            ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, v2, 34, *(s16 *)g_00aebe04, 12, 4, *(s16 *)g_00ae3184, 0);
            v2 = v2 + 1;
        } while (v2 < 6);
    }
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, (s32)strlen((s8 *)g_00dd70dc) != 0);
}
