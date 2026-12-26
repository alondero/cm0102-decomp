#include "match.h"
// Emulator: differs, but only with random numbers outside 0..2, which index past the nine places

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15884[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_006d1770(s32);
    s16 fn_00717410();
};

void T::fn_006d1770(s32 a1)
{
    u8 whole_frame[1056];
    s32 self = (s32)this;





    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s8 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    s8 v27;
    s32 v28;
    s16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    v6 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x4383);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    v34 = a1 + 7;
    *(s8 *)a1 = *(s8 *)(self + 0x8ea7);
    *(s8 *)(a1 + 1) = *(s8 *)(self + 0x8ea8);
    v32 = 2;
    do {
        v33 = 11;
        do {
            *(s8 *)v34 = 0;
            v34 = v34 + 6;
            v33 = v33 - 1;
        } while (v33 != 0);
        v32 = v32 - 1;
    } while (v32 != 0);
    v1 = 0;
    while (1) {
        v2 = 0;
        v15 = v6;
        do {
            v16 = v1 * 27 / 9 + 1;
            v14 = v15 / 12 + 1;
            *(s32 *)(*(u8 (*)[12])(whole_frame + 4)) = 0;
            v4 = self + v6 * 90 + v1 * 12 * 90 + 0x215e;
            *(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 4) = 0;
            *(s8 *)((*(u8 (*)[12])(whole_frame + 4)) + 8) = 0;
            v3 = fn_0090cfc0(2);
            v22 = 0;
            if (*(s8 *)(v4 + v3 + 88) > 0) {
                v21 = v16;
                do {
                    v26 = v3 * 11;
                    v28 = *(s32 *)(v4 + v22 * 4 + v26 * 4);
                    v27 = *(s8 *)(v28 + 25);
                    if (v27 < 0) {
                        {
                            u8 file_name_1[256];
                            u8 file_type_2[256];
                            fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name_1, (s32)file_type_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x43a7);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                    } else if (v28 == *(s32 *)(self + 0xf582)) {
                        v31 = a1 + v27 * 6 + v26 * 6;
                        *(s8 *)(v31 + 2) = v21;
                        *(s8 *)(v31 + 3) = v14;
                        *(s8 *)(v31 + 4) = *(s8 *)v28;
                        *(s16 *)(v31 + 5) = ((T *)v28)->fn_00717410();
                        *(s8 *)(v31 + 7) = 1;
                        *(s8 *)((*(u8 (*)[12])(whole_frame + 4)) + 4) = 1;
                    } else {
                        v29 = 0;
                        do {
                            v23 = fn_0090cfc0(3);
                            v24 = fn_0090cfc0(3);
                            v29 = v29 + 1;
                            v30 = *(s32 *)(self + 0xf582);
                        } while (v30 != 0 && *(s8 *)(v30 + 258) == v1 && *(s8 *)(v30 + 259) == v2 && v23 == 1 && v24 == v23 || *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 4)) + v24 + v23 * 3) > v29 / 50);
                        v25 = a1 + v27 * 6 + v26 * 6;
                        *(s8 *)(v25 + 2) = v23 + v16 - 1;
                        *(s8 *)(v25 + 3) = v24 + v14 - 1;
                        *(s8 *)(v25 + 4) = *(s8 *)v28;
                        *(s16 *)(v25 + 5) = ((T *)v28)->fn_00717410();
                        *(s8 *)(v25 + 7) = 1;
                        *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 4)) + v24 + v23 * 3) = 1;
                        v21 = v16;
                    }
                    v22 = v22 + 1;
                } while (v22 < *(s8 *)(v4 + v3 + 88));
            } else {
                v21 = v16;
            }
            for (v7 = 0; v7 < *(s8 *)(v4 + (v3 == 0) + 88); v7 = v7 + 1) {
                v11 = v3 == 0 ? 11 : 0;
                v13 = *(s32 *)(v4 + v7 * 4 + v11 * 4);
                v12 = *(s8 *)(v13 + 25);
                if (v12 < 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name_3, (s32)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x43d0);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                } else if (v13 == *(s32 *)(self + 0xf582)) {
                    v20 = a1 + v12 * 6 + v11 * 6;
                    *(s8 *)(v20 + 2) = v21;
                    *(s8 *)(v20 + 3) = v14;
                    *(s8 *)(v20 + 4) = *(s8 *)v13;
                    *(s16 *)(v20 + 5) = ((T *)v13)->fn_00717410();
                    *(s8 *)(v20 + 7) = 1;
                    *(s8 *)((*(u8 (*)[12])(whole_frame + 4)) + 4) = 1;
                } else {
                    v18 = 0;
                    do {
                        v8 = fn_0090cfc0(3);
                        v9 = fn_0090cfc0(3);
                        v18 = v18 + 1;
                        v19 = *(s32 *)(self + 0xf582);
                    } while (v19 != 0 && *(s8 *)(v19 + 258) == v1 && *(s8 *)(v19 + 259) == v2 && v8 == 1 && v9 == v8 || *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 4)) + v9 + v8 * 3) > v18 / 50);
                    v10 = a1 + v12 * 6 + v11 * 6;
                    *(s8 *)(v10 + 2) = v8 + v16 - 1;
                    *(s8 *)(v10 + 3) = v9 + v14 - 1;
                    *(s8 *)(v10 + 4) = *(s8 *)v13;
                    *(s16 *)(v10 + 5) = ((T *)v13)->fn_00717410();
                    *(s8 *)(v10 + 7) = 1;
                    *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 4)) + v9 + v8 * 3) = 1;
                    v21 = v16;
                }
            }
            v2 = v2 + 1;
            v6 = v6 + 1;
            v15 = v15 + 36;
        } while (v2 < 12);
        v1 = v1 + 1;
        if (v1 >= 9) {
            break;
        }
        v6 = 0;
    }
}
