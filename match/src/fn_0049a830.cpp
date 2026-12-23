#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00988004[];
extern "C" u8 g_0098ed14[];
extern "C" u8 g_00adae0c[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31aa[];
extern "C" u8 g_00aebdea[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00aebe04[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
extern "C" u8 g_00de1f65[];
s8 fn_0049eb80(s32, s32);
s32 fn_005e5cd0(s16);
void fn_006697c0(s16, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_00403320(s32);
    void fn_004a5120(s32, s32, s32);
    s32 fn_004a54c0(s32);
    void fn_004a5690(s32, s8, s32);
    s32 fn_004ab0c0(s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s16, s32, s32);
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, u8, s32, s32, s16, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32);
    s32 fn_00804030(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s16, s32, s32, s16, s32);
};

inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->fn_00403320(state);
    }
}

void fn_0049a830(s32 a1, s32 a2, s32 a3)
{
    u8 local_7dc__0[2000];
    u8 local_8a4__0[200];
    s8 local_8c0__c;
    s32 local_8c0__8;
    s32 local_8c0__0;
    s32 local_8c8__0;
    s16 local_8c2;
    u8 shown;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    *(s8 *)&local_8c2 = 1;
    *(s8 *)((u8 *)&local_8c2 + 1) = 8;
    Text o_frame(0);
    local_8c0__8 = ((T *)(u32)g_00b74450)->fn_007ff010(9);
    local_8c0__0 = ((T *)(u32)g_00b74450)->fn_007ff010(10);
    local_8c0__c = ((T *)(u32)g_00b74450)->fn_007ff010(20);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00988004);
    v8 = 1;
    v9 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, *(s16 *)g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(110, a2, 235, a2 + 20, 48, *(s16 *)g_00ae317e, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0, 0));
    *(s32 *)g_00adae0c = 1;
    do {
        if (fn_0049eb80(v8, 0) == 6) {
            if (((T *)*(s32 *)(a1 + 8))->fn_004a54c0(v8) != 0) {
                ((T *)*(s32 *)(a1 + 8))->fn_004a5120(v8, (u32)local_8a4__0, 200);
                fn_00944c9f((u32)g_00de1f64, (u32)g_0098ed14, (u32)local_8a4__0);
                if ((s8)v8 == local_8c0__c) {
                    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 1, 1, *(s16 *)g_00aebdea, (u32)g_00de1f64, 0, 8, v8, v9);
                    strcpy((s8 *)local_7dc__0, (s8 *)g_00de1f65);
                } else {
                    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 1, 1, *(s16 *)g_00aebdea, (u32)g_00de1f64, 0, 8, v8, v9);
                }
            } else {
                ((T *)*(s32 *)(a1 + 8))->fn_004a5120(v8, (u32)g_00de1f64, 2000);
                ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 33, 1, *(s16 *)g_00aebdea, (u32)g_00de1f64, 0, 0, 0, v9);
            }
        }
        v8 = v8 + 1;
    } while (v8 <= 22);
    a2 += 25;
    ((T *)(u32)g_00b74450)->fn_00803fd0(110, a2, 780, a2 + 35, 2, 0, 12, 3, *(s16 *)g_00aebdec, (u32)local_7dc__0, 1);
    a2 += 40;
    shown = (a3 - a2) / fn_005e5cd0(2);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, a2, 780, a3, 2, (u32)&local_8c2, shown, 0, 1, 0, -1);
    local_8c8__0 = 0;
    if (local_8c0__8 == 0) {
        local_8c0__8 = ((T *)*(s32 *)(a1 + 8))->fn_004ab0c0((u32)(u8 *)&local_8c0__0);
        ((T *)(u32)g_00b74450)->fn_007ff270(9, local_8c0__8, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(10, local_8c0__0, 0);
    }
    v5 = 0;
    if (local_8c0__0 > 0) {
        v7 = local_8c0__8;
        v6 = local_8c0__c;
        do {
            if (*(u16 *)v7 > 0) {
                fn_006697c0(*(u16 *)v7, *(s32 *)(a1 + 4), (u32)g_00de1f64, 2000);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, local_8c8__0, 48, *(s16 *)g_00aebe04, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64);
                ((T *)*(s32 *)(a1 + 8))->fn_004a5690(v7 + 2, v6, (u32)(u8 *)&o_frame);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, local_8c8__0, 2, 0, 1, 2, 0, 0);
                ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v1, 190, 750, (u32)(u8 *)&local_8c8__0, 2, *(s16 *)g_00aebdec, 2, 0);
                local_8c8__0 += 1;
            }
            v5 = v5 + 1;
            v7 = v7 + 619;
        } while (v5 < local_8c0__0);
    }
    if (local_8c8__0 < shown) {
        do {
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, local_8c8__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, 0);
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, local_8c8__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, 0);
            v4 = local_8c8__0;
            local_8c8__0 = v4 + 1;
        } while (v4 + 1 < shown);
    }
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(21);
    enable(*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768), (s16)v1, v2);
    ((T *)(u32)g_00b74450)->fn_007ff270(22, (s16)v1, 0);
}
