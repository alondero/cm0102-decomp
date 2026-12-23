#include "match.h"

extern "C" u8 g_009cf3d0[];
extern "C" u8 g_009cf4f8[];
extern "C" u8 g_009cf590[];
extern "C" u8 g_009cf728[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
void fn_004afbd0(s32, s16, s32);
s32 fn_004afd80(s32, s32);
s32 fn_0053b900(s32);
struct T {
    u32 fn_004c11a0();
};

u32 T::fn_004c11a0()
{
    s32 self = (s32)this;
    u8 local_990[48];
    u8 local_960[800];
    u8 local_640[800];
    u8 local_320[800];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    u8 v5;
    u8 v6;
    u8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v4 = 0;
    v4 = 0;
    *(s16 *)(self + 62) = 8;
    v9 = *(s32 *)g_00ae23b4;
    v7 = 0;
    v6 = 0;
    v5 = 0;
    v3 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf728 * 4);
    for (v8 = 0; v8 < *(s32 *)g_00ae235c; v8 = v8 + 1) {
        if (fn_0053b900(v9 + v8 * 581) != 0) {
            break;
        }
        v10 = *(s32 *)(v9 + v8 * 581 + 83);
        if (v10 != 0) {
            v11 = *(s32 *)v10;
            if (v11 == *(s32 *)g_009cf3d0) {
                if (v7 < 200) {
                    *(s32 *)((u32)local_640 + v7 * 4) = v9 + v8 * 581;
                    v7 = v7 + 1;
                }
            } else {
                v12 = *(s32 *)(v9 + v8 * 581 + 87);
                if (v12 != 0 && *(s32 *)v12 == *(s32 *)g_009cf590) {
                    if (v4 < 12) {
                        *(s32 *)((u32)local_990 + v4++ * 4) = v9 + v8 * 581;
                    }
                } else {
                    if (v11 != *(s32 *)g_009cf4f8 && *(s8 *)(v10 + 117) == 7) {
                        if (v6 < 200) {
                            *(s32 *)((u32)local_960 + v6 * 4) = v9 + v8 * 581;
                            v6 = v6 + 1;
                        }
                    } else {
                        if (*(s8 *)(v10 + 117) == 6 && v5 < 200) {
                            *(s32 *)((u32)local_320 + v5++ * 4) = v9 + v8 * 581;
                        }
                    }
                }
            }
        }
    }
    fn_004afbd0((u32)local_640, v7, 2);
    fn_004afbd0((u32)local_960, v6, 3);
    fn_004afbd0((u32)local_320, v5, 1);
    fn_004afbd0((u32)local_990, v4, 1);
    *(s32 *)(*(s32 *)(self + 167) + 12) = *(s32 *)local_640;
    *(s32 *)(*(s32 *)(self + 167) + 18) = *(s32 *)(local_640 + 4);
    *(s32 *)(*(s32 *)(self + 167) + 24) = *(s32 *)local_960;
    *(s32 *)(*(s32 *)(self + 167) + 30) = *(s32 *)(local_960 + 4);
    *(s32 *)(*(s32 *)(self + 167) + 36) = *(s32 *)(local_960 + 8);
    *(s32 *)(*(s32 *)(self + 167) + 42) = *(s32 *)local_320;
    if (v3 == 0) {
        *(s32 *)*(s32 *)(self + 167) = *(s32 *)local_990;
        *(s32 *)(*(s32 *)(self + 167) + 6) = *(s32 *)(local_990 + 4);
    } else {
        *(s32 *)*(s32 *)(self + 167) = fn_004afd80(*(s32 *)g_009cf590 * 107 + *(s32 *)g_00ae23d0, 0);
        *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(*(s32 *)(v3 + 4), 0);
        if (*(s32 *)*(s32 *)(self + 167) == *(s32 *)(*(s32 *)(self + 167) + 6)) {
            *(s32 *)*(s32 *)(self + 167) = fn_004afd80(*(s32 *)g_009cf590 * 107 + *(s32 *)g_00ae23d0, 1);
        }
    }
    v2 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            v1 = v2 + 1;
            *(s8 *)(*(s32 *)(self + 167) + v2 * 6 + 4) = 0;
            *(s8 *)(*(s32 *)(self + 167) + v2 * 6 + 5) = 0;
            v2 = v1;
        } while (v1 < *(s16 *)(self + 62));
    }
    return 1;
}
