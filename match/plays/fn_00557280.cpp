#include "match.h"
#include "classes.h"
void before() {}
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2c90[];
extern "C" u16 g_00ae2c92;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
s32 fn_0053b900(s32);
void fn_007e4750(s32, s32, s32);
void fn_007e4920(s32, s32);
void fn_007e4de0(s32, s32, s32);
void fn_007e5160(s32, s32, s32);
struct T {
    s8 fn_00557280(s32, s32, s32);
    s64 fn_00785790(s8, s32);
    s8 fn_007861e0(s32, s32);
    s8 fn_00786780(s32);
    s32 fn_007875e0(s32);
    s8 fn_008d1da0(s32, s32, s32, s32);
};

s8 T::fn_00557280(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 local_1a6;
    u8 local_1a4[8];
    u8 local_84[120];
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    u16 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    u8 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    s8 v26;
    u16 v27;
    s8 v28;
    s8 v29;
    s16 v30;
    s8 v31;
    s16 v32;
    s8 v33;
    s8 v34;
    s8 v35;
    s16 v36;
    s8 v37;
    s32 v38;
    v38 = g_00de1f54;
    *&local_1a6 = 0;
    if (v38 != 0) {
        v6 = ((T *)v38)->fn_008d1da0(a1, 218, (u32)local_84, 30);
    } else {
        v6 = 0;
    }
    Message o_frame_38(2002, 0);
    Held10 o_frame_20;
    fn_007e4920(a1, (u32)(u8 *)&o_frame_20);
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, 0);
    v35 = *&local_1a6;
    if (a3 != 0) {
        v36 = *(s16 *)(a3 + 46);
        *&local_1a6 = v35 + 1;
        ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(v35, v36);
    } else {
        *&local_1a6 = v35 + 1;
        ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(v35, -1);
    }
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, *(s8 *)a2);
    v32 = *(s16 *)(a2 + 2);
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, v32);
    *(Words2 *)local_1a4 = *(Words2 *)g_00ae2c90;
    if (date_earlier((u32)local_1a4, a2 + 4) != 0) {
        v30 = *(s16 *)(a2 + 4);
        ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, v30);
        v27 = *(u16 *)(a2 + 6);
        ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, v27);
    } else {
        ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, 0);
        ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, 0);
    }
    v24 = *(s8 *)(a2 + 12);
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, v24);
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, *(s8 *)(a2 + 13));
    v21 = *(s8 *)(a2 + 14);
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, v21);
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, *(s8 *)(a2 + 15));
    v18 = *(s8 *)(a2 + 16);
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, v18);
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, *(s16 *)(a2 + 17));
    v15 = (u8)*(s8 *)(a2 + 19) >> 1 & 1;
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, v15);
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, (u8)((u8)*(s8 *)(a2 + 19) >> 2 & 1));
    v12 = *(s8 *)(a2 + 19);
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, (u8)(v12 & 1));
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, *(s16 *)g_00ae2c90);
    v9 = g_00ae2c92;
    ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790((*&local_1a6)++, v9);
    fn_007e5160((u32)(u8 *)&o_frame_20, (u32)(u8 *)&o_frame_38, (u32)&local_1a6);
    v8 = *&local_1a6;
    if (a3 != 0) {
        *&local_1a6 = v8 + 1;
        ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(v8, 1);
        Held0t20 o_frame_0;
        if (fn_0053b900(*(s32 *)(a3 + 28)) != 0) {
            v5 = *(s32 *)(a1 + 36);
            v1 = v5;
            if (v5 != *(s32 *)(a3 + 28) && v5 != *(s32 *)(a3 + 32)) {
                return v1;
            }
            fn_007e4750(a3, v5, (u32)(u8 *)&o_frame_0);
        } else {
            v4 = *(s32 *)(a1 + 57);
            v1 = v4;
            if (v4 != *(s32 *)(a3 + 28) && v4 != *(s32 *)(a3 + 32)) {
                return v1;
            }
            fn_007e4750(a3, v4, (u32)(u8 *)&o_frame_0);
        }
        fn_007e4de0((u32)(u8 *)&o_frame_0, (u32)(u8 *)&o_frame_38, (u32)&local_1a6);
    } else {
        *&local_1a6 = v8 + 1;
        ((T *)(u32)(u8 *)&o_frame_38)->fn_00785790(v8, 0);
    }
    if (*(s16 *)(a2 + 2) > 50) {
        v7 = *(s32 *)(a1 + 97);
        if (v7 != 0 && *(s16 *)(v7 + 13) > 0x1f40) {
            v1 = ((T *)g_00b7431c)->fn_00786780((u32)(u8 *)&o_frame_38);
        } else {
            *&local_1a6 = 0;
            if (v6 > 0) {
                v1 = 0;
                do {
                    ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_38, *(s32 *)((u32)local_84 + v1 * 4));
                    v1 = *&local_1a6 += 1;
                } while (v1 < v6);
            } else {
                v1 = 0;
            }
        }
    } else {
        v3 = *(s32 *)(a1 + 57);
        v1 = v3;
        if (v3 != 0) {
            v2 = ((T *)g_00b7431c)->fn_007875e0(v3);
            v1 = v2;
            if (v2 != 0) {
                v1 = ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_38, *(s32 *)(a1 + 57));
            }
        }
    }
    return v1;
}
