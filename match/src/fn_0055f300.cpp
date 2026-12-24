#include "match.h"

extern "C" u8 g_009c3718[];
extern "C" u8 g_009c3720[];
extern "C" u8 g_009c3730[];
extern "C" u8 g_00b67a24[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b77c8c[];
extern "C" u8 g_00dd6bda[];
void fn_005e2eb0(s32, s32, s32, s32);
void fn_005e30e0(s32, s32, s32, s32, s32);
s32 fn_005e3dd0(s32, s32, s32, s32, s32);
void fn_005e3fd0(s32, s32, s32);
s32 fn_005e40d0(s32, s32);
void fn_005e42b0(s32);
void fn_005e42e0(s32, s32, s32, s32);
s32 fn_0090bde0(s32, s32);
extern "C" s32 fn_00951c50(s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_00402e70(s32);
    void fn_00403350();
    u32 fn_0055f300(s16, s16, s16, s16);
    void fn_005ee590(s32);
    s32 fn_007fee80();
};

u32 T::fn_0055f300(s16 a1, s16 a2, s16 a3, s16 a4)
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v7 = ((T *)(u32)g_00b74450)->fn_007fee80();
    if (*(s32 *)(self + 0x12f53d) != 0) {
        return 1;
    }
    *(s8 *)g_00b67a24 = 0;
    if (*(s32 *)g_00dd6bda != 0 && *(s8 *)v7 != 0) {
        strcpy((s8 *)v7, (s8 *)g_009c3730);
    }
    if (fn_00951c50(self + 0x12f55d, v7) != 0) {
        if (*(s8 *)v7 == 0) {
            *(s32 *)(self + 0x12f525) = fn_005e3dd0(0, 0, 799, 599, *(s32 *)(self + 0x12f525));
            *(s8 *)(self + 0x12f55d) = 0;
        } else {
            strcpy((s8 *)(self + 0x12f55d), (s8 *)v7);
            v5 = fn_005e40d0(self + 0x12f55d, *(s32 *)(self + 0x12f525));
            if (v5 == 0) {
                v5 = fn_005e40d0(fn_0090bde0((u32)g_009c3718, (u32)g_009c3720), *(s32 *)(self + 0x12f525));
                if (v5 == 0) {
                    goto L14_l;
                }
            }
            if (v5 != *(s32 *)(self + 0x12f525)) {
                if (*(s32 *)(self + 0x12f525) != 0) {
                    fn_005e42b0(*(s32 *)(self + 0x12f525));
                }
                *(s32 *)(self + 0x12f525) = v5;
            }
        }
    }
L14_l:;
    ;
    if (*(s32 *)(self + 0x12f525) != 0) {
        fn_005e3fd0(0, 0, *(s32 *)(self + 0x12f525));
    }
    if (*(s32 *)(self + 0x12f545) == 0) {
        for (v4 = 0; v4 < *(s16 *)(self + 0x12f4f6); v4 = v4 + 1) {
            ((T *)(*(s16 *)(self + v4 * 2 + 0x12e9a2) * 3057 + self + 4))->fn_00403350();
        }
    }
    for (v3 = 0; v3 < *(s16 *)(self + 0x12f4f6); v3 = v3 + 1) {
        if (*(s32 *)(*(s16 *)(self + v3 * 2 + 0x12e9a2) * 3057 + self + 3053) != 0 && *(s16 *)(*(s16 *)(self + v3 * 2 + 0x12e9a2) * 3057 + self + 530) == -1) {
            ((T *)(*(s16 *)(self + v3 * 2 + 0x12e9a2) * 3057 + self + 4))->fn_00402e70(1);
        }
    }
    for (v2 = 0; v2 < *(s16 *)(self + 0x12f4f8); v2 = v2 + 1) {
        ((T *)(self + *(s16 *)(self + v2 * 2 + 0x12eb96) * 396 + 0xba95e))->fn_005ee590(1);
    }
    for (v1 = 0; v1 < *(s16 *)(self + 0x12f4f6); v1 = v1 + 1) {
        if (*(s32 *)(*(s16 *)(self + v1 * 2 + 0x12e9a2) * 3057 + self + 3053) != 0 && *(s16 *)(*(s16 *)(self + v1 * 2 + 0x12e9a2) * 3057 + self + 530) != -1) {
            ((T *)(*(s16 *)(self + v1 * 2 + 0x12e9a2) * 3057 + self + 4))->fn_00402e70(1);
        }
    }
    if (*(s32 *)(self + 0x12f4fa) != 0 && *(s32 *)g_00b77c8c != 0) {
        fn_005e42e0(0, 0, 799, 599);
    }
    if (*(s32 *)(self + 0x12f535) != 0) {
        *(s32 *)(self + 0x12f535) = 0;
        fn_005e30e0(0, 0, 799, 599, 20);
    }
    if (a1 != -1 && a3 != -1 && a2 != -1 && a4 != -1) {
        fn_005e2eb0(a1, a2, a3, a4);
    } else {
        fn_005e2eb0(0, 0, 799, 599);
    }
    *(s32 *)(self + 0x12f545) = 1;
    return 1;
}
