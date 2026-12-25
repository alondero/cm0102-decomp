#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15708[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74350;
s32 fn_0053b900(s32);
s32 fn_00547d60(s32, s32);
void fn_00547d90(s32, s32, s32);
void fn_005896d0(s32, s32, s32, s32);
void fn_00589bc0(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s8 fn_006b7cf0(s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf5a0(s32);
    s16 fn_007c3a40(s32, s32);
};

void fn_006b79a0(s32 a1, s32 a2, s32 a3, s8 a4, s32 a5)
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v12 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3141);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a3 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3146);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a2 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 3151);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (*(s32 *)(a1 + 207) != 0 && (fn_00600a50(a1, 0, 1, 0, 0) != 0 || *(s16 *)(a1 + 128) >= 0x128e || fn_0090cfc0(100) == 0)) {
        if (fn_006b7cf0(a3, a1) != 0 && *(s8 *)(a3 + 64) != 0 && *(s8 *)(a3 + 65) != 0 && fn_0053b900(a1) == 0) {
            v7 = a1 + 215;
            do {
                v6 = *(s32 *)v7;
                if (v6 != 0) {
                    v14 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v6);
                    if (v14 != 0 && *(s32 *)(v14 + 69) == 0) {
                        v13 = *(s32 *)(v6 + 97);
                        if (v13 != 0 && *(s16 *)(v13 + 11) > 0x109a && *(s8 *)(v6 + 89) > 5 && *(s8 *)(v6 + 87) > 15 && *(s8 *)(v6 + 88) > 10 && a4 > 2 && fn_0090cfc0(a4) != 0) {
                            fn_005896d0(v6, a1, a2, a4);
                            return;
                        }
                    }
                }
                v12 = v12 + 1;
                v7 = v7 + 4;
            } while (v12 < 50);
        }
        v4 = a5 + (*(s32 *)a1 != *(s32 *)a5) * 1573 + 462;
        v8 = 0;
        while (v8 < 20) {
            v3 = *(s32 *)(v4 - 62);
            if (v3 != -1 && *(s8 *)v4 != 0) {
                v5 = *(s32 *)g_00ae23bc;
                v2 = v3 * 110 + v5;
                v1 = v2;
                if (*(s32 *)(v2 + 97) != 0 && (v1 == 0 || *(s32 *)v1 < *(s32 *)g_00ae2364) && *(s8 *)(v1 + 24) <= 20) {
                    v11 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v1);
                    if (v11 != 0 && *(s32 *)(v11 + 69) == 0 && *(s8 *)(a3 + 64) != 0 && *(s8 *)(a3 + 65) != 0) {
                        v10 = *(s32 *)(a3 + 20);
                        if (v10 != 0 && v10 == *(s32 *)(a1 + 87) && fn_0053b900(a1) == 0 && *(s8 *)(v1 + 89) > 15 && *(s8 *)(v1 + 87) > (s8)(fn_0090cfc0(5) + 10)) {
                            v9 = *(s32 *)(v1 + 97);
                            if (v9 != 0 && *(s16 *)(v9 + 11) < 0x109a && ((T *)g_00b74350)->fn_007c3a40(v1, a1) == 0) {
                                fn_00589bc0(v1, a1);
                                if (fn_00547d60(v1, a1) == 0) {
                                    fn_00547d90(v1, a1, 1);
                                }
                                return;
                            }
                        }
                    }
                }
            }
            v8 = v8 + 1;
            v4 = v4 + 73;
        }
    }
}
