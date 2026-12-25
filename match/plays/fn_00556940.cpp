#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8f18[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
void fn_0055e5f0();
struct T {
    void fn_00556940(s32, s32);
    void fn_00556c70(s32);
    s32 fn_007e82e0(s32, s32);
    void fn_007e8510(s32, s32);
};

void T::fn_00556940(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    s8 v26;
    s16 v27;
    s16 v28;
    s8 v29;
    v28 = 0;
    while (v28 < 4) {
        v29 = *(s8 *)(v28 + a2 + 12);
        if (v29 != -1) {
            v23 = ((T *)*(s32 *)(*(s32 *)self + v29 * 4))->fn_007e82e0(a1, 0);
            if (v23 != 0 && *(s16 *)(v23 + 6) > -1) {
                v24 = *(s32 *)(self + 4);
                v22 = *(s16 *)(v23 + 6) * 20 + v24;
                v21 = v22;
                v25 = *(s8 *)v22;
                if (v25 != -1) {
                    v26 = *(s8 *)a2;
                    if (v26 != -1) {
                        *(s8 *)v21 = v26 + v25;
                        goto L15_l;
                    }
                }
                *(s16 *)(v21 + 2) += *(s16 *)(a2 + 2);
            L15_l:;
                ;
                *(s8 *)(a2 + 19) = *(s8 *)(a2 + 19) | 1;
                *(s8 *)(v21 + 19) = *(s8 *)(v21 + 19) | 1;
                return;
            }
            *(s8 *)(a2 + 19) = *(s8 *)(a2 + 19) & 254;
        }
        v28 = v28 + 1;
    }
    v27 = *(s16 *)(self + 10);
    v20 = *(s32 *)(self + 4);
    if (v27 > 0) {
        v17 = 0;
        do {
            if (*(s8 *)v20 == -1 && *(s16 *)(v20 + 2) == -1) {
                ((T *)v20)->fn_00556c70(a2);
                if ((s16)v17 == -1) {
                    break;
                }
                goto L19_l;
            }
            v17 = v17 + 1;
            v20 = v20 + 20;
        } while ((s16)v17 < v27);
    } else {
        v17 = 0;
    }
    v19 = *(s16 *)(self + 10);
    v8 = *(s16 *)(self + 8);
    if (v19 < v8) {
        v18 = v19 * 5;
        *(s16 *)(self + 10) = v19 + 1;
        ((T *)(*(s32 *)(self + 4) + v18 * 4))->fn_00556c70(a2);
        v17 = (u16)(*(s16 *)(self + 10) - 1);
    } else {
        if (v8 >= 0x7d00) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1025);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v9 = *(s32 *)(self + 4);
        v7 = v8 + 100;
        *(s16 *)(self + 8) = v7;
        v6 = v7;
        if (v9 == 0) {
            v5 = fn_00944e46(v6 * 20);
        } else {
            v5 = fn_00945667(v9, v6 * 20);
        }
        *(s32 *)(self + 4) = v5;
        if (v5 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009b8f18, v5, v5, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1040);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v4 = *(s16 *)(self + 10);
        v17 = (u16)v4;
        v3 = v4 * 5;
        *(s16 *)(self + 10) = v4 + 1;
        ((T *)(v5 + v3 * 4))->fn_00556c70(a2);
        v1 = *(s16 *)(self + 10);
        v2 = *(s32 *)(self + 4) + v1 * 20;
        if (v1 < *(s16 *)(self + 8)) {
            do {
                *(s8 *)v2 = -1;
                *(s16 *)(v2 + 2) = -1;
                v1 = v1 + 1;
                v2 = v2 + 20;
            } while (v1 < *(s16 *)(self + 8));
        }
    }
L19_l:;
    ;
    v16 = a2 + 12;
    v14 = 4;
    do {
        v15 = *(s8 *)v16;
        if (v15 != -1) {
            ((T *)*(s32 *)(*(s32 *)self + v15 * 4))->fn_007e8510(a1, v17);
        }
        v16 = v16 + 1;
        v14 = v14 - 1;
    } while (v14 != 0);
    if (*(s8 *)(a2 + 15) != -1) {
        v13 = *(s16 *)(self + 16);
        if (v13 == *(s16 *)(self + 18)) {
            v12 = v13 + 20;
            v11 = v12 * 8;
            *(s16 *)(self + 16) = v12;
            v10 = fn_00945667(*(s32 *)(self + 12), v11);
            *(s32 *)(self + 12) = v10;
            if (v10 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1086);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            }
        }
        *(s32 *)(*(s32 *)(self + 12) + *(s16 *)(self + 18) * 8) = a1;
        *(s32 *)(*(s32 *)(self + 12) + *(s16 *)(self + 18) * 8 + 4) = *(s32 *)*(s32 *)(*(s32 *)g_00ae23bc + a1 * 110 + 26);
        *(s16 *)(self + 18) += 1;
        fn_00945333(*(s32 *)(self + 12), *(s16 *)(self + 18), 8, (u32)fn_0055e5f0);
    }
}
