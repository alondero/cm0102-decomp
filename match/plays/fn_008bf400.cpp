#include "match.h"
#include "never_set.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae1050[];
extern "C" s32 g_00ae28f0;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00dd7ef0;
s8 fn_0053c590(s32, s32, s32);
void fn_00540980(s32, s32);
s32 fn_00540a50(s32, s32, s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    void fn_004cc0f0(s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004cf6d0(s32);
    void fn_004d01e0(s32);
    Date fn_0054c5b0(s32);
    void fn_005563f0(s32);
    void fn_0085a470(s32, s32);
    s32 fn_0085add0(s32, s32);
    void fn_0085e590(s32, s32, s32, s32, s32, s32);
    void fn_008bf400(s32, s32, s32, s32);
    void fn_008c7070(s32, s32, s32, s32, s32);
    s32 fn_008c7560(s32, s32, s32);
};

void T::fn_008bf400(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 frame__88[16];
    u8 frame__8[16];
    s32 local_100038;
    s32 local_6c;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Search o_frame_18;
    NEVER_SET(*(u8 *)((u8 *)&o_frame_18 + 53), 0x80);
    NEVER_SET(*(u8 *)((u8 *)&o_frame_18 + 61), 0xf9);
    NEVER_SET(*(u8 *)((u8 *)&o_frame_18 + 79), 0x20);
    *&local_100038 = fn_00540a50(a2, (u32)&local_6c, 1);
    if (*&local_100038 != 0 && *&local_6c != 0) {
        *&local_100038 = 0;
    }
    if (fn_0053c590(a2, 0, 0) < 50 && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a1) == 0) {
        v7 = *(s32 *)(a3 + 4);
        *(s32 *)((u8 *)&frame__8 + 8) = *(s32 *)a3;
        *(s32 *)((u8 *)&frame__8 + 12) = v7;
        if (date_later((u32)((u8 *)&frame__8 + 8), (u32)g_00ae2c90) == 0) {
            v6 = *(s32 *)(a4 + 4);
            *(s32 *)((u8 *)&frame__88 + 8) = *(s32 *)a4;
            *(s32 *)((u8 *)&frame__88 + 12) = v6;
            if (date_earlier((u32)((u8 *)&frame__88 + 8), (u32)g_00ae2c90) == 0 && ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1) != 0) {
                v5 = *(s32 *)(a1 + 74);
                *(s32 *)&frame__88 = *(s32 *)(a1 + 70);
                *(s32 *)((u8 *)&frame__88 + 4) = v5;
                if (date_earlier((u32)(u8 *)&frame__88, a4) != 0) {
                    ((T *)(a1 + 70))->fn_00417c10(a4);
                    ((T *)(((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1) + 45))->fn_00417c10(a4);
                }
                v1 = *&local_100038;
                if (v1 != 0) {
                    v4 = v1;
                } else {
                    v4 = a2;
                }
                ((T *)(u32)(u8 *)&o_frame_18)->fn_0085e590(a1, v4, a4, 0, 1, 1);
                ((T *)(u32)((u8 *)&o_frame_18 + 37))->fn_00417c10(a3);
                ((T *)*(s32 *)g_00ae1050)->fn_004d01e0((u32)(u8 *)&o_frame_18);
                ((T *)g_00ae28f0)->fn_005563f0(a1);
                fn_00540980(a1, 1);
                if (*(s8 *)(a1 + 109) == 2) {
                    *(s8 *)(a1 + 109) = 16;
                }
                v3 = v1;
                if (v1 == 0) {
                    v3 = a2;
                }
                if (((T *)g_00dd7ef0)->fn_0085add0(v3, 0) != 0) {
                    v2 = v1;
                    if (v1 == 0) {
                        v2 = a2;
                    }
                    ((T *)g_00dd7ef0)->fn_0085a470(v2, 0);
                }
                if (v1 != 0 && v1 != a2) {
                    ((T *)*(s32 *)g_00ae1050)->fn_004cc0f0(a1, v1);
                }
                if (((T *)self)->fn_008c7560(a1, a2, 0) != 0) {
                    ((T *)a4)->fn_00417c10((u32)&(((Plain *)a4)->fn_0054c5b0(7)));
                    ((T *)self)->fn_008c7070(a1, *(s32 *)(a2 + 83), *(s16 *)(a3 + 2), 1, 1);
                }
            }
        }
    }
}
