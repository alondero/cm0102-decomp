#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf5dc;
extern "C" s32 g_009cf5e0;
extern "C" s32 g_009cf5e4;
extern "C" s32 g_009cf5e8;
extern "C" s32 g_009cf6e8;
extern "C" s32 g_009cf6f0;
extern "C" u8 g_00a7af38[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s64 fn_00945333(s32, s32, s32, s32);
void fn_00522190();
struct T {
    u32 fn_007f0400();
};

u32 T::fn_007f0400()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s16 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    v34 = 0;
    v1 = 0;
    if (*(s16 *)(self + 64) == 1999) {
        *(s16 *)(self + 62) = 40;
    } else {
        *(s16 *)(self + 62) = 42;
    }
    *(s8 *)(self + 178) = 0;
    v39 = fn_00944e46(*(s16 *)(self + 62) * 6);
    *(s32 *)(self + 167) = v39;
    if (v39 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7af38, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 401);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v36 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        v35 = 0;
        do {
            v38 = *(s32 *)(v36 + 87);
            if (v38 != 0) {
                if (*(s32 *)v38 == g_009cf5e8) {
                    v37 = *(s32 *)(v36 + 475);
                    if (v37 != g_009cf6e8 && v37 != g_009cf6f0) {
                        *(s32 *)(*(s32 *)(self + 167) + v35) = v36;
                        v1 = v1 + 1;
                        *(s8 *)(*(s32 *)(self + 167) + v35 + 4) = *(s8 *)(v36 + 95) + 80;
                        *(s8 *)(*(s32 *)(self + 167) + v35 + 5) = 0;
                        v35 = v35 + 6;
                    }
                }
            }
            v34 = v34 + 1;
            v36 = v36 + 581;
        } while (v34 < *(s32 *)g_00ae235c);
    }
    v31 = *(s32 *)g_00ae23b4;
    v29 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v30 = v1 * 6;
        do {
            v33 = *(s32 *)(v31 + 87);
            if (v33 != 0 && *(s32 *)v33 == g_009cf5e4) {
                v32 = *(s32 *)(v31 + 475);
                if (v32 != g_009cf6e8 && v32 != g_009cf6f0) {
                    *(s32 *)(*(s32 *)(self + 167) + v30) = v31;
                    v1 = v1 + 1;
                    *(s8 *)(*(s32 *)(self + 167) + v30 + 4) = *(s8 *)(v31 + 95) + 60;
                    *(s8 *)(*(s32 *)(self + 167) + v30 + 5) = 0;
                    v30 = v30 + 6;
                }
            }
            v31 = v31 + 581;
            v29 = v29 + 1;
        } while (v29 < *(s32 *)g_00ae235c);
    }
    v26 = *(s32 *)g_00ae23b4;
    v24 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v25 = v1 * 6;
        do {
            v28 = *(s32 *)(v26 + 87);
            if (v28 != 0 && *(s32 *)v28 == g_009cf5e0) {
                v27 = *(s32 *)(v26 + 475);
                if (v27 != g_009cf6e8 && v27 != g_009cf6f0) {
                    *(s32 *)(*(s32 *)(self + 167) + v25) = v26;
                    *(s8 *)(*(s32 *)(self + 167) + v25 + 4) = *(s8 *)(v26 + 95) + 40;
                    if (*(s32 *)*(s32 *)(v26 + 91) == g_009cf5dc) {
                        *(s8 *)(*(s32 *)(self + 167) + v25 + 4) = 40;
                    }
                    v1 = v1 + 1;
                    *(s8 *)(*(s32 *)(self + 167) + v25 + 5) = 0;
                    v25 = v25 + 6;
                }
            }
            v26 = v26 + 581;
            v24 = v24 + 1;
        } while (v24 < *(s32 *)g_00ae235c);
    }
    v21 = *(s32 *)g_00ae23b4;
    v19 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v20 = v1 * 6;
        do {
            if (v1 >= *(s16 *)(self + 62)) {
                break;
            }
            v23 = *(s32 *)(v21 + 87);
            if (v23 != 0 && *(s32 *)v23 == g_009cf5dc) {
                v22 = *(s32 *)(v21 + 475);
                if (v22 != g_009cf6e8 && v22 != g_009cf6f0) {
                    *(s32 *)(v20 + *(s32 *)(self + 167)) = v21;
                    v1 = v1 + 1;
                    *(s8 *)(v20 + *(s32 *)(self + 167) + 4) = *(s8 *)(v21 + 95) + 20;
                    *(s8 *)(v20 + *(s32 *)(self + 167) + 5) = 0;
                    v20 = v20 + 6;
                }
            }
            v21 = v21 + 581;
            v19 = v19 + 1;
        } while (v19 < *(s32 *)g_00ae235c);
    }
    v15 = *(s32 *)g_00ae23b4;
    v13 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v14 = v1 * 6;
        do {
            v18 = *(s32 *)(v15 + 87);
            if (v18 != 0 && v1 != *(s16 *)(self + 62)) {
                v17 = *(s32 *)v18;
                if (v17 == g_009cf5dc || v17 == g_009cf5e0 || v17 == g_009cf5e4 || v17 == g_009cf5e8) {
                    v16 = *(s32 *)(v15 + 475);
                    if (v16 == g_009cf6e8 || v16 == g_009cf6f0) {
                        v1 = v1 + 1;
                        *(s8 *)(self + 178) += 1;
                        *(s32 *)(v14 + *(s32 *)(self + 167)) = v15;
                        v14 = v14 + 6;
                        *(s8 *)(v14 + *(s32 *)(self + 167) - 2) = 0;
                        *(s8 *)(v14 + *(s32 *)(self + 167) - 1) = 0;
                        if (v1 != *(s16 *)(self + 62)) {
                        } else {
                            break;
                        }
                    }
                }
            }
            v15 = v15 + 581;
            v13 = v13 + 1;
        } while (v13 < *(s32 *)g_00ae235c);
    }
    v3 = (s32)(fn_00945333(*(s32 *)(self + 167), *(s16 *)(self + 62) - *(s8 *)(self + 178), 6, (u32)fn_00522190) >> 32);
    if (*(s8 *)(self + 178) > 7) {
        while (1) {
            v5 = *(s8 *)(self + 178);
            v9 = v1 - (u16)v5;
            v10 = (s16)v9;
            v11 = 0x4e20;
            v8 = -1;
            if (v10 < v1) {
                v6 = *(s32 *)(self + 167);
                do {
                    v12 = *(s16 *)(*(s32 *)(*(s32 *)(v6 + v10 * 6) + 475) * 107 + g_00ae23d0 + 105);
                    if (v12 < v11) {
                        v11 = v12;
                        v8 = v9;
                    }
                    v9 = v9 + 1;
                    v10 = (s16)v9;
                } while (v10 < v1);
                if ((s16)v8 != -1) {
                    v4 = v6 + v1 * 6 - v5 * 6;
                    v3 = *(s32 *)v4;
                    v7 = (s16)v8 * 6;
                    *(s32 *)v4 = *(s32 *)(v7 + v6);
                    *(s32 *)(*(s32 *)(self + 167) + v7) = v3;
                    v2 = *(s8 *)(self + 178) -= 1;
                    if (v2 <= 7) {
                        break;
                    }
                } else {
                    goto L63_l;
                }
            } else {
                goto L63_l;
            }
        }
        goto L64_l;
    L63_l:;
        ;
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a7af38, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 531);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
L64_l:;
    ;
    if (v1 != *(s16 *)(self + 62)) {
        return 0;
    }
    if (*(s8 *)(self + 178) > 12) {
        *(s8 *)(self + 178) = 12;
    }
    return 1;
}
