#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf2dc;
extern "C" s32 g_009cf814;
extern "C" s32 g_009cf818;
extern "C" s32 g_009cf81c;
extern "C" s32 g_009cf820;
extern "C" s32 g_009cf824;
extern "C" s32 g_009cf848;
extern "C" s32 g_009cf84c;
extern "C" s32 g_009cf850;
extern "C" s32 g_009cf854;
extern "C" u8 g_009e9f4c[];
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s32);
void fn_004afbd0(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    u32 fn_00637dd0();
};

u32 T::fn_00637dd0()
{
    u8 whole_frame[912];
    s32 self = (s32)this;
    s32 index_1;



    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s16 v16;
    s8 v17;
    s32 v18;
    s8 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s16 v23;
    s8 v24;
    s32 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    v13 = 0;
    v11 = 0;
    v9 = 0;
    *(s32 *)(self + 242) = 26;
    v30 = fn_00945501(4, 26);
    *(s32 *)(self + 238) = v30;
    if (v30 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e9f4c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 687);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v22 = *(s32 *)g_00ae23b4;
    v12 = 0;
    for (v21 = 0; v21 < *(s32 *)g_00ae235c; v21 = v21 + 1) {
        v29 = *(s32 *)(v22 + 83);
        if (v29 != 0 && *(s32 *)v29 == g_009cf2dc) {
            v28 = *(s32 *)(v22 + 96);
            if (v28 != 0) {
                v27 = *(s32 *)v28;
                if (v27 != 0) {
                    if (v27 == g_009cf814) {
                        v24 = 0;
                        v26 = 6;
                    } else if (v27 == g_009cf818) {
                        v24 = 6;
                        v26 = 12;
                    } else if (v27 == g_009cf81c) {
                        v24 = 12;
                        v26 = 18;
                    } else if (v27 == g_009cf820) {
                        v24 = 18;
                        v26 = 22;
                    } else if (v27 == g_009cf824) {
                        v24 = 22;
                        v26 = 26;
                    } else {
                        goto L26_l;
                    }
                    v23 = v24;
                    if (v23 < v26) {
                        v25 = *(s32 *)(self + 238);
                        do {
                            if (*(s32 *)(v25 + v23 * 4) == 0) {
                                v9 = v9 + 1;
                                *(s32 *)(v25 + v23 * 4) = v22;
                                v13 = v12;
                                goto L26_l;
                            }
                            v23 = v23 + 1;
                        } while (v23 < v26);
                        v13 = v12;
                        goto L26_l;
                    }
                    goto L26_l;
                }
            }
            if (*(s32 *)(v22 + 87) != 0 && (s16)v13 < 100) {
                v12 = v13 + 1;
                *(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 512)) + (s16)v13 * 4) = v22;
                v13 = v12;
            }
        }
    L26_l:;
        ;
        v11 = v12;
        v22 = v22 + 581;
    }
    fn_004afbd0((u32)(*(u8 (*)[400])(whole_frame + 512)), v13, 20);
    v14 = 0;
    v10 = v9;
    if (v11 > 0) {
        do {
            if (v10 >= *(s32 *)(self + 242)) {
                v9 = v10;
                goto L46_l;
            }
            v15 = *(s32 *)((u32)(*(u8 (*)[400])(whole_frame + 512)) + v14 * 4);
            v20 = *(s32 *)*(s32 *)(v15 + 87);
            if (v20 == g_009cf854) {
                v17 = 0;
                v19 = 6;
            } else if (v20 == g_009cf848) {
                v17 = 12;
                v19 = 18;
            } else if (v20 == g_009cf850) {
                v17 = 18;
                v19 = 22;
            } else if (v20 == g_009cf84c) {
                v17 = 22;
                v19 = 26;
            } else {
                v17 = 6;
                v19 = 12;
            }
            v16 = v17;
            if (v16 < v19) {
                v18 = *(s32 *)(self + 238);
                do {
                    if (*(s32 *)(v18 + v16 * 4) == 0) {
                        v10 = v9 + 1;
                        *(s32 *)(v18 + v16 * 4) = v15;
                        v9 = v10;
                        goto L45_l;
                    }
                    v16 = v16 + 1;
                } while (v16 < v19);
                v10 = v9;
            }
        L45_l:;
            ;
            v14 = v14 + 1;
        } while (v14 < v11);
        v9 = v10;
    }
L46_l:;
    ;
    index_1 = 0;
    fn_004afb40(*(s32 *)(self + 238) + index_1++ * 24, 6);
    fn_004afb40(*(s32 *)(self + 238) + index_1++ * 24, 6);
    fn_004afb40(*(s32 *)(self + 238) + index_1++ * 24, 6);
    v8 = *(s32 *)(self + 242);
    if (v9 < v8) {
        v1 = 0;
        v2 = 0;
        if (v8 > 0) {
            do {
                v4 = *(s32 *)(self + 238);
                if (*(s32 *)(v4 + v1 * 4) == 0) {
                    v3 = *(s32 *)g_00ae23b4;
                    v5 = 0;
                    if (*(s32 *)g_00ae235c > 0) {
                        while (1) {
                            if (*(s32 *)(v3 + 87) != 0 && *(s32 *)(v3 + 83) == g_00ae23a8 + g_009cf2dc * 290) {
                                v6 = 0;
                                if (*(s32 *)(self + 242) > 0) {
                                    v7 = v4;
                                    while (1) {
                                        if (*(s32 *)v7 != v3) {
                                            v6 = v6 + 1;
                                            v7 = v7 + 4;
                                            if (v6 < *(s32 *)(self + 242)) {
                                            } else {
                                                goto L59_l;
                                            }
                                        } else {
                                            break;
                                        }
                                    }
                                } else {
                                    goto L59_l;
                                }
                            }
                            v5 = v5 + 1;
                            v3 = v3 + 581;
                            if (v5 < *(s32 *)g_00ae235c) {
                            } else {
                                break;
                            }
                        }
                        goto L60_l;
                    L59_l:;
                        ;
                        *(s32 *)(v4 + v1 * 4) = v3;
                    }
                L60_l:;
                    ;
                }
                v2 = v2 + 1;
                v1 = v2;
            } while (v1 < *(s32 *)(self + 242));
        }
    }
    return 1;
}
