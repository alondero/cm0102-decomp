#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00988004[];
extern "C" u8 g_00ad9dac[];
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
s8 fn_00483920(s32, s32);
s32 fn_005e5cd0(s16);
void fn_00669630(s16, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_00403320(s32);
    void fn_004490b0(s32, s32, s32);
    s32 fn_00449590(s32, s32, s8);
    void fn_00449810(s32, s32, s8, s32);
    s32 fn_00450d50(s32, s32);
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

void fn_0046d370(s32 a1, s32 a2)
{
    u8 local_7dc__0[2000];
    s8 local_7fc__10;
    s32 local_7fc__c;
    s32 local_7fc__8;
    s32 local_7fc__0;
    s32 local_804__0;
    s16 local_7fe;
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
    s32 v10;
    *(s8 *)&local_7fe = 1;
    *(s8 *)((u8 *)&local_7fe + 1) = 8;
    Text o_frame(0);
    v8 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    local_7fc__c = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    local_7fc__0 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    local_7fc__10 = ((T *)(u32)g_00b74450)->fn_007ff010(19);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00988004);
    v10 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, *(s16 *)g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(110, a1, 235, a1 + 20, 48, *(s16 *)g_00ae317e, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0, 0));
    if (((T *)*(s32 *)g_00ad9dac)->fn_00449590(*(s32 *)&local_7fc__10, v8, 2) == 0) {
        local_7fc__10 = -1;
    }
    v9 = 1;
    do {
        if (fn_00483920(v9, 0) == 8) {
            if (((T *)*(s32 *)g_00ad9dac)->fn_00449590(v9, v8, 2) != 0) {
                if (local_7fc__10 == -1) {
                    local_7fc__10 = v9;
                }
                ((T *)*(u32 *)g_00ad9dac)->fn_004490b0(v9, (u32)g_00de1f64, 2000);
                ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 1, 1, *(s16 *)g_00aebdea, (u32)g_00de1f64, 0, 10, v9, v10);
                if ((s8)v9 == local_7fc__10) {
                    strcpy((s8 *)local_7dc__0, (s8 *)g_00de1f64);
                }
            } else {
                ((T *)*(u32 *)g_00ad9dac)->fn_004490b0(v9, (u32)g_00de1f64, 2000);
                ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)g_00ae31aa, *(s16 *)g_00aebdec, 33, 1, *(s16 *)g_00aebdea, (u32)g_00de1f64, 0, 0, 0, v10);
            }
        }
        v9 = v9 + 1;
    } while (v9 <= 32);
    a1 += 25;
    ((T *)(u32)g_00b74450)->fn_00803fd0(110, a1, 780, a1 + 35, 2, 0, 12, 3, *(s16 *)g_00aebdec, (u32)local_7dc__0, 1);
    a1 += 40;
    shown = (a2 - a1) / fn_005e5cd0(2);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, a1, 780, a2, 2, (u32)&local_7fe, shown, 0, 1, 0, -1);
    local_804__0 = 0;
    if (local_7fc__c == 0) {
        local_7fc__c = ((T *)*(s32 *)g_00ad9dac)->fn_00450d50(v8, (u32)(u8 *)&local_7fc__0);
        ((T *)(u32)g_00b74450)->fn_007ff270(5, local_7fc__c, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(6, local_7fc__0, 0);
    }
    local_7fc__8 = 0;
    if (local_7fc__0 > 0) {
        v7 = local_7fc__c;
        v6 = local_7fc__10;
        do {
            if (*(u16 *)v7 > 0) {
                fn_00669630(*(u16 *)v7, v8, (u32)g_00de1f64, 2000);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, local_804__0, 48, *(s16 *)g_00aebe04, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64);
                ((T *)*(s32 *)g_00ad9dac)->fn_00449810(v8, v7 + 2, v6, (u32)(u8 *)&o_frame);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, local_804__0, 2, 0, 1, 2, 0, 0);
                ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v1, 190, 750, (u32)(u8 *)&local_804__0, 2, *(s16 *)g_00aebdec, 2, 0);
                local_804__0 += 1;
            }
            local_7fc__8++;
            v7 = v7 + 909;
        } while (local_7fc__8 < local_7fc__0);
    }
    if (local_804__0 < shown) {
        do {
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, local_804__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, 0);
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, local_804__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, 0);
            v4 = local_804__0;
            local_804__0 = v4 + 1;
        } while (v4 + 1 < shown);
    }
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(20);
    enable(*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768), (s16)v1, v2);
    ((T *)(u32)g_00b74450)->fn_007ff270(21, (s16)v1, 0);
}
