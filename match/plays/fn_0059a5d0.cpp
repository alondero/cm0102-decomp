#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c8784[];
extern "C" s32 g_009cf2dc;
extern "C" s32 g_009cf3e4;
extern "C" s32 g_009cf510;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0059a5d0(s32, s32);
};

#pragma optimize("p", on)
void T::fn_0059a5d0(s32 a1, s32 a2)
{
    u8 whole_frame[528];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    double v5;
    double v6;
    s32 v7;
    s32 v8;
    s32 v9;
    double v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    double v15;
    float v16;
    float v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s16 v32;
    s32 v33;
    s16 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    double v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s8 v48;
    s8 v49;
    u32 v50;
    s16 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    v20 = 0;
    v24 = 0;
    v21 = 0;
    if (a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c8784, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3935);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c8784, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3940);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v54 = *(s32 *)(a1 + 28);
    if (v54 != 0) {
        if (fn_0053b900(v54) == 0) {
            v25 = *(s32 *)(a1 + 28);
            if (v25 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009c8784, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x20b5);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v24 = 0;
            } else {
                v26 = fn_00540a50(v25, (u32)&(*(s32 *)(whole_frame + 12)), 1);
                if (v26 != 0 && *&(*(s32 *)(whole_frame + 12)) == 0) {
                    v25 = v26;
                }
                v24 = *(s32 *)v25 * 359 + *(s32 *)self;
            }
        } else {
            return;
        }
    }
    v53 = *(s32 *)(a1 + 32);
    if (v53 != 0) {
        if (fn_0053b900(v53) == 0) {
            v22 = *(s32 *)(a1 + 32);
            if (v22 == 0) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_009c8784, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x20b5);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v21 = 0;
            } else {
                v23 = fn_00540a50(v22, (u32)&(*(s32 *)(whole_frame + 4)), 1);
                if (v23 != 0 && *&(*(s32 *)(whole_frame + 4)) == 0) {
                    v22 = v23;
                }
                v21 = *(s32 *)v22 * 359 + *(s32 *)self;
            }
        } else {
            return;
        }
    }
    v7 = *(s32 *)(a2 + 52);
    if (v7 != 0) {
        v3 = *(s32 *)(a2 + 56);
        v20 = (s32)(((double)(1 / (fn_0090cfc0(10) + 2)) + 1.75) * (double)v7);
    } else {
        v7 = 0;
        v3 = 0;
    }
    if (*(s8 *)(*(s32 *)(a1 + 28) + 100) != 1 && *(s8 *)(*(s32 *)(a1 + 32) + 100) != 1) {
        v4 = (s32)((double)v7 * 0.25);
    } else {
        v9 = *(s32 *)(a1 + 24);
        if (v9 != 0) {
            v8 = *(s32 *)(v9 + 60);
            v11 = *(s32 *)(v9 + 60);
            v12 = *(s32 *)(v9 + 60);
            v13 = *(s32 *)(v9 + 60);
            v52 = *(s32 *)(v9 + 60);
            if (v52 > 0x445c) {
                v5 = (double)v13 * 0.625;
                goto L35_l;
            }
            if (v52 > 0x30d4) {
                v6 = (double)v12;
            } else {
                if (v52 > 0x1388) {
                    v10 = (double)v11;
                    if (v7 < 0x1388) {
                        v5 = v10 * 0.4;
                        goto L35_l;
                    }
                    v5 = v10 * 0.45;
                    goto L35_l;
                }
                v5 = (double)v8 * 0.35;
                goto L35_l;
            }
        } else {
            if (v7 > 0x4e20) {
                v5 = (double)v7 * 0.725;
                goto L35_l;
            }
            if (v7 > 0x2710) {
                v5 = (double)v7 * 0.675;
                goto L35_l;
            }
            v6 = (double)v7;
            if (v7 > 0x1388) {
                v5 = v6 * 0.6;
                goto L35_l;
            }
        }
        v5 = v6 * 0.5;
    L35_l:;
        ;
        v4 = (s32)v5;
        if (*(s8 *)(a1 + 64) != 0 && v4 < 500) {
            v4 = 500;
        }
    }
    v19 = *(s32 *)(a1 + 28);
    if (*(s8 *)(v19 + 100) == 1) {
        if (*(s16 *)(v19 + 128) != 0) {
            v18 = *(s16 *)(v19 + 128);
            v14 = (s32)((((double)fn_0090cfc0(200) + (double)v7 * 1.25) + (double)v18 * 0.5) + 300.0);
            if (v18 > 0x128e) {
                v14 = (s32)((double)v14 * 1.25);
            }
        } else {
            v14 = (s32)(((double)fn_0090cfc0(400) + (double)v7 * 1.25) + 600.0);
        }
    } else {
        v51 = *(s16 *)(v19 + 128);
        if (v51 != 0) {
            v17 = (double)fn_0090cfc0((s32)((double)v51 * 0.25));
            v15 = (double)fn_0090cfc0(250) + v17;
        } else {
            v16 = (double)fn_0090cfc0(250);
            v15 = (double)fn_0090cfc0(250) + v16;
        }
        v14 = (s32)(v15 + (double)v7);
    }
    v50 = *(s8 *)(a1 + 59) + 1;
    v29 = 0;
    switch ((s32)v50) {
    case 1:
        v29 = 0x61a8;
        goto L77_l;
    case 2:
        v29 = 0x124f8;
        goto L77_l;
    case 0:
        v29 = 0;
        break;
    case 3:
        goto L75_l;
    }
    v49 = *(s8 *)(a1 + 58);
    if (v49 != 8 && v49 != 7) {
        if (v49 == 6) {
            v34 = *(s16 *)(*(s32 *)(a1 + 20) + 105);
            v33 = v34;
            if (v34 <= 5) {
                v33 = 5;
            }
            v29 = v33 * 0x1e848 / 20;
            goto L77_l;
        }
        if (v49 == 4) {
            v32 = *(s16 *)(*(s32 *)(a1 + 20) + 105);
            v31 = v32;
            if (v32 <= 5) {
                v31 = 5;
            }
            v29 = v31 * 0x61a8 / 20;
            goto L77_l;
        }
        goto L77_l;
    }
    v30 = *(s16 *)(*(s32 *)(a1 + 28) + 128) + *(s16 *)(*(s32 *)(a1 + 32) + 128);
    if (v30 <= 0x2710) {
        v29 = v30 > 0x1d4c ? 0x124f8 : 0x61a8;
        goto L77_l;
    }
L75_l:;
    ;
    v29 = 0x1e848;
L77_l:;
    ;
    v47 = *(s32 *)(*(s32 *)(a1 + 28) + 83);
    if (v47 != 0) {
        v48 = *(s8 *)(v47 + 126);
    } else {
        v48 = 3;
    }
    switch (v48) {
    default:
        v29 = v29 / 10;
        v20 = v20 / 10;
        v4 = v4 / 15;
        v14 = v14 / 10;
        break;
    case 2:
        v29 = v29 / 5;
        v20 = v20 / 2;
        v4 = v4 / 4;
        v14 = v14 / 2;
        break;
    case 1:
        ;
    }
    if (*(s32 *)(a1 + 28) != 0 && v47 != 0) {
        v46 = *(s32 *)v47;
        if (v46 == g_009cf510 || v46 == g_009cf2dc || v46 == g_009cf3e4) {
            v29 = v29 / 5;
            v20 = v20 / 2;
            v4 = v4 / 4;
            v14 = v14 / 2;
        }
    }
    v2 = v20 + v3 - v14 - v4;
    if (*(s8 *)(a1 + 60) == 0 && *(s32 *)(*(s32 *)(a1 + 28) + 87) == *(s32 *)(a1 + 20)) {
        v42 = (double)v29;
        v44 = (s32)(v42 * 0.75);
        v45 = *(s32 *)(v24 + 184) + v44;
        *(s32 *)(v24 + 344) += v44;
        *(s32 *)(v24 + 184) = v45;
        *(s64 *)v24 += v44;
        v41 = (s32)(v42 * 0.25);
        v43 = *(s32 *)(v21 + 184) + v41;
        *(s32 *)(v21 + 344) += v41;
        *(s32 *)(v21 + 184) = v43;
        *(s64 *)v21 += v41;
        v40 = *(s32 *)(v24 + 160) + v2;
        *(s32 *)(v24 + 320) += v2;
        *(s32 *)(v24 + 160) = v40;
        *(s64 *)v24 += v2;
        v39 = *(s32 *)(a1 + 28);
        if (*(s8 *)(v39 + 109) != 0) {
            v38 = *(s32 *)(v39 + 105);
            if (v38 != 0) {
                *&(*(s32 *)(whole_frame + 4)) = *(s32 *)(v38 + 60);
                v36 = (s32)(((double)(fn_0090cfc0(15) + 1) * 0.01 + 0.85) * (double)*&(*(s32 *)(whole_frame + 4)));
                v37 = *(s32 *)(v24 + 140) + v36;
                *(s32 *)(v24 + 300) += v36;
                *(s32 *)(v24 + 140) = v37;
                *(s64 *)v24 -= v36;
                return;
            }
        }
    } else {
        v28 = (s32)((double)v29 * 0.5);
        v35 = *(s32 *)(v24 + 184) + v28;
        *(s32 *)(v24 + 344) += v28;
        *(s32 *)(v24 + 184) = v35;
        *(s64 *)v24 += v28;
        *(s32 *)(v21 + 344) += v28;
        *(s32 *)(v21 + 184) += v28;
        *(s64 *)v21 += v28;
        v1 = v2 / 2;
        v27 = *(s32 *)(v24 + 160) + v1;
        *(s32 *)(v24 + 320) += v1;
        *(s32 *)(v24 + 160) = v27;
        *(s64 *)v24 += v1;
        *(s32 *)(v21 + 320) += v1;
        *(s32 *)(v21 + 160) += v1;
        *(s64 *)v21 += v1;
    }
}
