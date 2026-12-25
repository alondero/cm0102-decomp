#include "match.h"
#include "classes.h"
void before() {}
struct Held0tf { Date date; u8 rest[0x7]; Held0tf() {} ~Held0tf() {} };

extern "C" s32 g_00ae2c90;
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63e38[];
extern "C" u8 g_00b64738[];
struct T {
    Date fn_00417c10(s32);
};

u32 fn_00669bd0(s32 a1, s32 a2, s32 a3)
{
    s16 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    v2 = (u32)g_00b63e38;
    Held0tf o_frame_10;
    v12 = *(s32 *)(a1 + 83);
    v2 = (u32)g_00b63e38;
    if (v12 != 0) {
        v3 = 0;
        v11 = (u32)g_00b63d60;
        while (v11 < (s32)(u32)g_00b64738) {
            if (*(s32 *)v11 == v12) {
                v2 = (u32)g_00b63d60 + v3 * 72;
                v7 = v2 + 57;
                ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10(v7);
                v10 = *(s16 *)(v7 + 8);
                v6 = *(s8 *)(v7 + 10);
                *(s16 *)((u8 *)&o_frame_10 + 11) = *(s16 *)(v7 + 11);
                v8 = *(s32 *)(a1 + 475);
                *(s16 *)((u8 *)&o_frame_10 + 8) = v10;
                v9 = *(s16 *)(v7 + 13);
                *(s8 *)((u8 *)&o_frame_10 + 10) = v6;
                *(s16 *)((u8 *)&o_frame_10 + 13) = v9;
                if (v8 != -1 && (v6 == 3 || v6 == 4 || v6 == 5)) {
                    *(s8 *)((u8 *)&o_frame_10 + 10) = 4;
                    *(s16 *)((u8 *)&o_frame_10 + 8) = 30;
                    break;
                }
                break;
            }
            v11 = v11 + 72;
            v3 = v3 + 1;
        }
    }
    v1 = *(s16 *)(v2 + 42);
    v4 = *(s16 *)&o_frame_10;
    v5 = g_00ae2c90;
    if (v1 > v4) {
        if ((s16)v5 > v1) {
            if (a2 != 0) {
                ((T *)a2)->fn_00417c10((u32)&(Date(v1, g_00ae2c92)));
            }
            if (a3 != 0) {
                ((T *)a3)->fn_00417c10((u32)&(Date(*(s32 *)&o_frame_10, (s16)(g_00ae2c92 + 1))));
            }
        } else if ((s16)v5 < v4) {
            if (a2 != 0) {
                ((T *)a2)->fn_00417c10((u32)&(Date(v1, (s16)(g_00ae2c92 - 1))));
            }
            if (a3 != 0) {
                ((T *)a3)->fn_00417c10((u32)&(Date(*(s32 *)&o_frame_10, g_00ae2c92)));
            }
        } else {
            if (a2 != 0) {
                ((T *)a2)->fn_00417c10((u32)&(Date(v1, g_00ae2c92)));
            }
            if (a3 != 0) {
                ((T *)a3)->fn_00417c10((u32)&(Date(*(s32 *)&o_frame_10, g_00ae2c92)));
            }
            return 0;
        }
    } else {
        if ((s16)v5 < v1) {
            if (a2 != 0) {
                ((T *)a2)->fn_00417c10((u32)&(Date(v1, g_00ae2c92)));
            }
            if (a3 != 0) {
                ((T *)a3)->fn_00417c10((u32)&(Date(*(s32 *)&o_frame_10, g_00ae2c92)));
            }
            return 0;
        }
        if ((s16)v5 > v4) {
            if (a2 != 0) {
                ((T *)a2)->fn_00417c10((u32)&(Date(v1, (s16)(g_00ae2c92 + 1))));
            }
            if (a3 != 0) {
                ((T *)a3)->fn_00417c10((u32)&(Date(*(s32 *)&o_frame_10, (s16)(g_00ae2c92 + 1))));
            }
        } else {
            if (a2 != 0) {
                ((T *)a2)->fn_00417c10((u32)&(Date(v1, g_00ae2c92)));
            }
            if (a3 != 0) {
                ((T *)a3)->fn_00417c10((u32)&(Date(*(s32 *)&o_frame_10, g_00ae2c92)));
            }
        }
    }
    return 1;
}
