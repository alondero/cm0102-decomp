#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf570;
extern "C" s32 g_009cf574;
extern "C" s32 g_009cf578;
extern "C" s32 g_009cf57c;
extern "C" u8 g_009ea23c[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00640590();
struct T {
    u32 fn_0063faf0();
};

u32 T::fn_0063faf0()
{
    u8 whole_frame[640];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s16 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s8 v28;
    s32 v29;
    s32 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    v2 = 0;
    v17 = 0;
    v16 = 0;
    *(s32 *)(self + 242) = 48;
    v21 = 5;
    v34 = fn_00944e46(192);
    *(s32 *)(self + 238) = v34;
    if (v34 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea23c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 737);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v27 = *(s32 *)g_00ae23b4;
    v18 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    v26 = 0;
    if (v18 > 0) {
        do {
            v33 = *(s32 *)(v27 + 83);
            if (v33 != 0 && *(s32 *)v33 == g_009cf360) {
                v30 = *(s32 *)(v27 + 91);
                if (v30 == 0 || (*(s32 *)v30 != g_009cf574 || *(s8 *)(v27 + 95) >= 3) && (v30 == 0 || *(s32 *)v30 != g_009cf570 || *(s8 *)(v27 + 95) >= 15)) {
                    v32 = *(s32 *)(v27 + 87);
                    if (v32 != 0) {
                        if (*(s32 *)v32 == g_009cf574) {
                            *(s32 *)((u32)(*(u8 (*)[128])(whole_frame + 0)) + v17++ * 4) = v27;
                            if (v17 != 32) {
                                goto L30_l;
                            }
                            break;
                        }
                    }
                    if (v30 != 0) {
                        if (*(s32 *)v30 == g_009cf574) {
                            v31 = *(s8 *)(v27 + 95);
                            if (v31 == 3 || v31 == 4 || v31 > 16) {
                                v16 = v17 + 1;
                                *(s32 *)((u32)(*(u8 (*)[128])(whole_frame + 0)) + v17 * 4) = v27;
                                if (v16 != 32) {
                                    v17 = v16;
                                    goto L30_l;
                                }
                                goto L44_l;
                            }
                        }
                        if (v30 != 0) {
                            v29 = *(s32 *)v30;
                            if (v29 == g_009cf578 || v29 == g_009cf57c) {
                                v28 = *(s8 *)(v27 + 95);
                                if (v28 == 3 || v28 == 4 || v28 == 5) {
                                    v16 = v17 + 1;
                                    *(s32 *)((u32)(*(u8 (*)[128])(whole_frame + 0)) + v17 * 4) = v27;
                                    v17 = v16;
                                    if (v16 == 32) {
                                        goto L44_l;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L30_l:;
            ;
            v26 = v26 + 1;
            v27 = v27 + 581;
        } while (v26 < v18);
        if (v17 >= 32) {
            v16 = v17;
            goto L44_l;
        }
        v16 = v17;
    }
    do {
        v20 = *(s32 *)g_00ae23b4;
        for (v19 = 0; v19 < v18; v19 = v19 + 1, v20 = v20 + 581) {
            v25 = *(s32 *)(v20 + 83);
            if (v25 != 0 && *(s32 *)v25 == g_009cf360) {
                v24 = *(s32 *)(v20 + 87);
                if (v24 != 0 && *(s32 *)v24 != g_009cf574) {
                    v23 = *(s32 *)(v20 + 91);
                    if (v23 != 0) {
                        v22 = *(s32 *)v23;
                        if ((v22 == g_009cf578 || v22 == g_009cf57c) && *(s8 *)(v20 + 95) == (s8)v21) {
                            *(s32 *)((u32)(*(u8 (*)[128])(whole_frame + 0)) + v16++ * 4) = v20;
                            if (v16 == 32) {
                                break;
                            }
                        }
                    }
                }
            }
        }
        v21 = (u8)(v21 + 1);
    } while (v16 < 32);
L44_l:;
    ;
    fn_00945333((u32)(*(u8 (*)[128])(whole_frame + 0)), v16, 4, (u32)fn_00640590);
    v12 = 8;
    do {
        v13 = 0;
        do {
            v15 = fn_0090cfc0(8);
            if (*(s32 *)((u32)(*(u8 (*)[128])(whole_frame + 0)) + v13 * 4 + v15 * 4) == 0) {
                do {
                    v15 = v15 + 1;
                    if (v15 == 8) {
                        v15 = 0;
                    }
                } while (*(s32 *)((u32)(*(u8 (*)[128])(whole_frame + 0)) + v13 * 4 + v15 * 4) == 0);
            }
            v14 = v15 + v13;
            v13 = v13 + 8;
            v2 = v2 + 1;
            *(s32 *)(*(s32 *)(self + 238) + v2 * 4 - 4) = *(s32 *)((u32)(*(u8 (*)[128])(whole_frame + 0)) + v14 * 4);
            *(s32 *)((u32)(*(u8 (*)[128])(whole_frame + 0)) + v14 * 4) = 0;
        } while (v13 < 32);
        v12 = v12 - 1;
    } while (v12 != 0);
    v8 = *(s32 *)g_00ae23b4;
    v7 = 0;
    v3 = v2;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        while (1) {
            v11 = *(s32 *)(v8 + 83);
            if (v11 != 0 && *(s32 *)v11 == g_009cf360) {
                v10 = *(s32 *)(v8 + 91);
                if (v10 != 0 && *(s32 *)v10 == g_009cf574 && *(s8 *)(v8 + 95) < 3) {
                    v3 = v2 + 1;
                    *(s32 *)(*(s32 *)(self + 238) + v3 * 4 - 4) = v8;
                    v2 = v3;
                    if (v3 != *(s32 *)(self + 242)) {
                        v2 = v3;
                    } else {
                        break;
                    }
                } else if (v10 != 0 && *(s32 *)v10 == g_009cf570) {
                    v9 = *(s8 *)(v8 + 95);
                    if (v9 > 8 && v9 < 15) {
                        v3 = v2 + 1;
                        *(s32 *)(*(s32 *)(self + 238) + v3 * 4 - 4) = v8;
                        if (v3 == *(s32 *)(self + 242)) {
                            v2 = v3;
                            break;
                        }
                        v2 = v3;
                    }
                }
            }
            v7 = v7 + 1;
            v8 = v8 + 581;
            if (v7 >= *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2) {
                v2 = v3;
                break;
            }
        }
    }
    v4 = *(s32 *)g_00ae23b4;
    for (v1 = 0; v1 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v1 = v1 + 1, v4 = v4 + 581) {
        v6 = *(s32 *)(v4 + 83);
        if (v6 != 0 && *(s32 *)v6 == g_009cf360) {
            v5 = *(s32 *)(v4 + 91);
            if (v5 != 0 && *(s32 *)v5 == g_009cf570 && *(s8 *)(v4 + 95) < 9) {
                v2 = v2 + 1;
                *(s32 *)(*(s32 *)(self + 238) + v2 * 4 - 4) = v4;
                if (v2 == *(s32 *)(self + 242)) {
                    break;
                }
            }
        }
    }
    return 1;
}
