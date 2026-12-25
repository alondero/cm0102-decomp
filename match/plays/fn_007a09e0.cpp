#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf224;
extern "C" s32 g_009cf260;
extern "C" s32 g_009cf27c;
extern "C" s32 g_009cf294;
extern "C" s32 g_009cf2b8;
extern "C" s32 g_009cf2dc;
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf33c;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf36c;
extern "C" s32 g_009cf380;
extern "C" s32 g_009cf3d8;
extern "C" s32 g_009cf3e4;
extern "C" s32 g_009cf400;
extern "C" s32 g_009cf408;
extern "C" s32 g_009cf45c;
extern "C" s32 g_009cf470;
extern "C" s32 g_009cf480;
extern "C" s32 g_009cf484;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf4a8;
extern "C" s32 g_009cf4f8;
extern "C" s32 g_009cf510;
extern "C" s32 g_009cf7a0;
extern "C" s32 g_009cfa08;
extern "C" s32 g_009cfa0c;
extern "C" s32 g_009cfa10;
extern "C" s32 g_009cfa14;
extern "C" s32 g_009cfa18;
extern "C" s32 g_009cfa1c;
extern "C" u8 g_00a6a360[];
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b5e134;
extern "C" u8 g_00b67a34[];
s32 fn_0053b4f0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    s8 fn_005fa730(s32, s32, s32, s32, s32);
    u32 fn_007a09e0();
};

u32 T::fn_007a09e0()
{
    u8 whole_frame[520];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s16 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s16 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s8 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    v29 = 0;
    v31 = 0;
    v3 = 0;
    *(s32 *)(self + 242) = 16;
    if (*(s16 *)(self + 64) == 2000) {
        v40 = fn_00944e46(64);
        *(s32 *)(self + 238) = v40;
        if (v40 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a6a360, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 823);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v29;
            }
            return 0;
        }
        *(s32 *)*(s32 *)(self + 238) = fn_0053b4f0(g_00ae23a8 + g_009cf224 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 4) = fn_0053b4f0(g_00ae23a8 + g_009cf360 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 8) = fn_0053b4f0(g_00ae23a8 + g_009cf400 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 12) = fn_0053b4f0(g_00ae23a8 + g_009cf33c * 290);
        *(s32 *)(*(s32 *)(self + 238) + 16) = fn_0053b4f0(g_00ae23a8 + g_009cf4f8 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 20) = fn_0053b4f0(g_00ae23a8 + g_009cf2b8 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 24) = fn_0053b4f0(g_00ae23a8 + g_009cf27c * 290);
        *(s32 *)(*(s32 *)(self + 238) + 28) = fn_0053b4f0(g_00ae23a8 + g_009cf380 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 32) = fn_0053b4f0(g_00ae23a8 + g_009cf480 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 36) = fn_0053b4f0(g_00ae23a8 + g_009cf36c * 290);
        *(s32 *)(*(s32 *)(self + 238) + 40) = fn_0053b4f0(g_00ae23a8 + g_009cf260 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 44) = fn_0053b4f0(g_00ae23a8 + g_009cf470 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 48) = fn_0053b4f0(g_00ae23a8 + g_009cf294 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 52) = fn_0053b4f0(g_00ae23a8 + g_009cf3d8 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 56) = fn_0053b4f0(g_00ae23a8 + g_009cf484 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 60) = fn_0053b4f0(g_00ae23a8 + g_009cf488 * 290);
        return 1;
    }
    v2 = fn_00944e46(*(s32 *)g_00ae2350 * 4);
    if (v2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a6a360, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 854);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v29;
        }
        return 0;
    }
    v35 = ((T *)g_00b5e134)->fn_005fa730(g_009cf7a0, *(s16 *)(self + 64), (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), 1);
    if (v35 > 0) {
        v39 = (u32)&(*(s32 *)(whole_frame + 0));
        do {
            v38 = fn_0053b4f0(g_00ae23a8 + *(s32 *)v39 * 290);
            v39 = v39 + 4;
            *(s32 *)(v2 + v3++ * 4) = v38;
        } while (v3 < v35);
        v31 = 0;
    }
    v32 = g_00ae23a8;
    if (*(s32 *)g_00ae2350 > 0) {
        do {
            v37 = *(s32 *)v32;
            if (v37 != g_009cf45c && v37 != g_009cf2e4 && v37 != g_009cf510 && v37 != g_009cf2dc && v37 != g_009cf3e4 && *(s8 *)(v32 + 117) != 6 && v37 != g_009cf408 && v37 != g_009cf4a8) {
                v33 = 0;
                if (v35 > 0) {
                    v34 = v35;
                    v36 = v2;
                    do {
                        if (*(s32 *)(*(s32 *)v36 + 83) == v32) {
                            v33 = 1;
                        }
                        v36 = v36 + 4;
                        v34 = v34 - 1;
                    } while (v34 != 0);
                    if (v33 != 0) {
                        goto L26_l;
                    }
                }
                *(s32 *)(v2 + v3++ * 4) = fn_0053b4f0(v32);
            }
        L26_l:;
            ;
            v31 = v31 + 1;
            v32 = v32 + 290;
        } while (v31 < *(s32 *)g_00ae2350);
    }
    fn_00945333(v2 + 4, v3 - 1, 4, (u32)fn_004b07d0);
    v30 = fn_00944e46(*(s32 *)(self + 242) * 4);
    v29 = 0;
    v25 = 0;
    *(s32 *)(self + 238) = v30;
    if (v30 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a6a360, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 911);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v29;
        }
        return 0;
    }
    if (v3 > 0) {
        v6 = 0;
        do {
            if (v6 >= 5) {
                break;
            }
            v26 = *(s32 *)(v2 + v25 * 4);
            v28 = *(s32 *)(v26 + 83);
            if (v28 != 0) {
                v27 = *(s32 *)(v28 + 113);
                if (v27 != 0 && *(s32 *)v27 == g_009cfa10) {
                    *(s32 *)(*(s32 *)(self + 238) + v6++ * 4) = v26;
                }
            }
            v25 = v25 + 1;
        } while (v25 < v3);
    } else {
        v6 = 0;
    }
    for (v21 = 0; v21 < v3; v21 = v21 + 1) {
        if (v6 >= 8) {
            break;
        }
        v22 = *(s32 *)(v2 + v21 * 4);
        v24 = *(s32 *)(v22 + 83);
        if (v24 != 0) {
            v23 = *(s32 *)(v24 + 113);
            if (v23 != 0 && *(s32 *)v23 == g_009cfa08) {
                *(s32 *)(*(s32 *)(self + 238) + v6++ * 4) = v22;
            }
        }
    }
    for (v17 = 0; v17 < v3; v17 = v17 + 1) {
        if (v6 >= 10) {
            break;
        }
        v18 = *(s32 *)(v2 + v17 * 4);
        v20 = *(s32 *)(v18 + 83);
        if (v20 != 0) {
            v19 = *(s32 *)(v20 + 113);
            if (v19 != 0 && *(s32 *)v19 == g_009cfa14) {
                *(s32 *)(*(s32 *)(self + 238) + v6++ * 4) = v18;
            }
        }
    }
    for (v13 = 0; v13 < v3; v13 = v13 + 1) {
        if (v6 >= 12) {
            break;
        }
        v14 = *(s32 *)(v2 + v13 * 4);
        v16 = *(s32 *)(v14 + 83);
        if (v16 != 0) {
            v15 = *(s32 *)(v16 + 113);
            if (v15 != 0 && *(s32 *)v15 == g_009cfa1c) {
                *(s32 *)(*(s32 *)(self + 238) + v6++ * 4) = v14;
            }
        }
    }
    for (v9 = 0; v9 < v3; v9 = v9 + 1) {
        if (v6 >= 15) {
            break;
        }
        v10 = *(s32 *)(v2 + v9 * 4);
        v12 = *(s32 *)(v10 + 83);
        if (v12 != 0) {
            v11 = *(s32 *)(v12 + 113);
            if (v11 != 0 && *(s32 *)v11 == g_009cfa0c) {
                *(s32 *)(*(s32 *)(self + 238) + v6++ * 4) = v10;
            }
        }
    }
    for (v4 = 0; v4 < v3; v4 = v4 + 1) {
        if (v6 >= 16) {
            break;
        }
        v5 = *(s32 *)(v2 + v4 * 4);
        v8 = *(s32 *)(v5 + 83);
        if (v8 != 0) {
            v7 = *(s32 *)(v8 + 113);
            if (v7 != 0 && *(s32 *)v7 == g_009cfa18) {
                *(s32 *)(*(s32 *)(self + 238) + v6++ * 4) = v5;
            }
        }
    }
    fn_009452ca(v2);
    v1 = fn_00944e46(*(s32 *)(self + 242) * 4);
    if (v1 == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a6a360, v1, v1, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 989);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        return 0;
    }
    *(s32 *)v1 = *(s32 *)*(s32 *)(self + 238);
    *(s32 *)(v1 + 4) = *(s32 *)(*(s32 *)(self + 238) + 20);
    *(s32 *)(v1 + 8) = *(s32 *)(*(s32 *)(self + 238) + 36);
    *(s32 *)(v1 + 12) = *(s32 *)(*(s32 *)(self + 238) + 52);
    *(s32 *)(v1 + 16) = *(s32 *)(*(s32 *)(self + 238) + 4);
    *(s32 *)(v1 + 20) = *(s32 *)(*(s32 *)(self + 238) + 24);
    *(s32 *)(v1 + 24) = *(s32 *)(*(s32 *)(self + 238) + 40);
    *(s32 *)(v1 + 28) = *(s32 *)(*(s32 *)(self + 238) + 56);
    *(s32 *)(v1 + 32) = *(s32 *)(*(s32 *)(self + 238) + 8);
    *(s32 *)(v1 + 36) = *(s32 *)(*(s32 *)(self + 238) + 28);
    *(s32 *)(v1 + 40) = *(s32 *)(*(s32 *)(self + 238) + 44);
    *(s32 *)(v1 + 44) = *(s32 *)(*(s32 *)(self + 238) + 60);
    *(s32 *)(v1 + 48) = *(s32 *)(*(s32 *)(self + 238) + 12);
    *(s32 *)(v1 + 52) = *(s32 *)(*(s32 *)(self + 238) + 32);
    *(s32 *)(v1 + 56) = *(s32 *)(*(s32 *)(self + 238) + 48);
    *(s32 *)(v1 + 60) = *(s32 *)(*(s32 *)(self + 238) + 16);
    fn_009452ca(*(s32 *)(self + 238));
    *(s32 *)(self + 238) = v1;
    return 1;
}
