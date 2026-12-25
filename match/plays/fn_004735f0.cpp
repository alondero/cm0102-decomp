#include "match.h"

extern "C" u8 g_00990cb4[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s16 g_00dd6bde;
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c94(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s16 fn_00468b10(s32);
    s32 fn_00468b40(s32);
    s16 fn_004739a0(s32);
    s32 fn_007ff010(s32);
};

s32 fn_004735f0(s32 a1)
{
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    v12 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v15 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v1 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v16 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v16 == 1) {
        fn_00944c94(v1);
        if (v15 != 0) {
            fn_00944c94(v12);
            return -10;
        }
    } else {
        v13 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v13 == 2) {
            if (*(s8 *)v1 == 0) {
                fn_0066f4e0(v1, (u32)g_00990cb4);
            }
            memcpy((s32 *)v12, (s32 *)v1, 209);
            fn_00944c94(v1);
        } else {
            v10 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v10 == 3) {
                *(s8 *)(v1 + 200) = row_second((u32)g_00b74450, (s16)a1);
                return -11;
            }
            v7 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v7 == 4) {
                *(s8 *)(v1 + 201) = row_second((u32)g_00b74450, (s16)a1);
                return -11;
            }
            v5 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
            if (v5 == 0) {
                v5 = g_00dd6bde;
            }
            if (v5 == 5) {
                *(s8 *)(v1 + 202) = row_second((u32)g_00b74450, (s16)a1);
                return -11;
            }
            v4 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
            if (v4 == 0) {
                v4 = g_00dd6bde;
            }
            if (v4 == 6) {
                *(s16 *)(v1 + 203) = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_004739a0(a1);
                return -11;
            }
            v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_00468b10(a1);
            if (v2 == 0) {
                v2 = g_00dd6bde;
            }
            if (v2 == 7) {
                *(s16 *)(v1 + 205) = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_004739a0(a1);
                return -11;
            }
            if (((T *)(u32)g_00b74450)->fn_00468b40(a1) == 8) {
                *(s16 *)(v1 + 207) = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_004739a0(a1);
                return -11;
            }
            return 0;
        }
    }
    return -9;
}
