#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd414[];
extern "C" s32 g_009cf55c;
extern "C" s32 g_009cf560;
extern "C" s32 g_009cf564;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_005dbbd0();
};

#pragma optimize("p", on)
void T::fn_005dbbd0()
{
    u8 whole_frame[520];
    s32 self = (s32)this;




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
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s16 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s8 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s8 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    double v46;
    double v47;
    s8 v48;
    s8 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    v26 = g_00ae23d0;
    v31 = g_009cf55c * 107 + v26;
    v24 = 0;
    v49 = 0;
    v25 = g_009cf560 * 107 + v26;
    v30 = 0;
    v40 = 0;
    v51 = 0;
    v50 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    v53 = *(s32 *)g_00ae23b4;
    if (v50 > 0) {
        do {
            v48 = 36;
            if (v49 >= 36) {
                goto L10_l;
            }
            v54 = *(s32 *)(v53 + 87);
            if (v54 != 0) {
                if (*(s32 *)v54 == g_009cf564) {
                    *(s32 *)((u32)(*(u8 (*)[260])(whole_frame + 256)) + v49++ * 4) = v53;
                    v52 = *(s32 *)(v53 + 105);
                    if (v52 != 0 && *(s32 *)(v52 + 56) != 0) {
                        v40 = v40 + 1;
                    }
                }
            }
            v51 = v51 + 1;
            v53 = v53 + 581;
        } while (v51 < v50);
        v48 = 36;
    L10_l:;
        ;
        if (v49 == v48) {
            v47 = 54.321;
            v46 = 47.55;
            while (1) {
                v41 = 36;
                v42 = (u32)(*(u8 (*)[260])(whole_frame + 256));
                while (v41 != 0) {
                    v43 = *(s32 *)v42;
                    if (v43 != 0) {
                        v45 = *(s32 *)(v43 + 105);
                        if (v45 != 0) {
                            v44 = *(s32 *)(v45 + 56);
                            if (v44 != 0) {
                                if (v47 < *(double *)(v44 + 35) && v30 < 18) {
                                    *(s32 *)((u32)(*(u8 (*)[180])(whole_frame + 72)) + v30++ * 4) = v43;
                                } else if (v46 > *(double *)(v44 + 35) && v24 < 18) {
                                    *(s32 *)((u32)(*(u8 (*)[72])(whole_frame + 0)) + v24++ * 4) = v43;
                                } else {
                                    goto L24_l;
                                }
                                *(s32 *)v42 = 0;
                            }
                        }
                    }
                L24_l:;
                    ;
                    v42 = v42 + 4;
                    v41 = v41 - 1;
                }
                if (v40 != v30 + v24) {
                    v47 = v47 - 0.3;
                    v46 = v46 + 0.278;
                } else {
                    break;
                }
            }
            v36 = 0;
            do {
                v37 = 36;
                v38 = (u32)(*(u8 (*)[260])(whole_frame + 256));
                while (v37 != 0) {
                    v39 = *(s32 *)v38;
                    if (v39 != 0) {
                        if ((v36 == 1 || *(s32 *)(v39 + 96) == v31) && v30 < 18) {
                            *(s32 *)((u32)(*(u8 (*)[180])(whole_frame + 72)) + v30++ * 4) = v39;
                        } else if ((v36 == 1 || *(s32 *)(v39 + 96) == v25) && v24 < 18) {
                            *(s32 *)((u32)(*(u8 (*)[72])(whole_frame + 0)) + v24++ * 4) = v39;
                        } else {
                            goto L39_l;
                        }
                        *(s32 *)v38 = 0;
                    }
                L39_l:;
                    ;
                    v38 = v38 + 4;
                    v37 = v37 - 1;
                }
                v36 = v36 + 1;
            } while (v36 < 2);
            v35 = 0;
            do {
                v34 = v35 + 4;
                *(s32 *)((u32)&(*(s32 *)(whole_frame + 252)) + v34) = *(s32 *)(*(s32 *)((u32)(*(u8 (*)[72])(whole_frame + 0)) + v35) + 96);
                v35 = v34;
            } while (v34 < 144);
            v29 = v30;
            if (v29 > 0) {
                v32 = (u32)(*(u8 (*)[180])(whole_frame + 72));
                do {
                    v33 = v32 + 4;
                    v29 = v29 - 1;
                    *(s32 *)(*(s32 *)v32 + 96) = v31;
                    v32 = v33;
                } while (v29 != 0);
            }
            v23 = v24;
            if (v23 > 0) {
                v27 = (u32)(*(u8 (*)[72])(whole_frame + 0));
                do {
                    v28 = v27 + 4;
                    v23 = v23 - 1;
                    *(s32 *)(*(s32 *)v27 + 96) = v25;
                    v27 = v28;
                } while (v23 != 0);
            }
            v13 = 1;
            v19 = 0;
            while (1) {
                v18 = *(s32 *)((u32)(*(u8 (*)[260])(whole_frame + 256)) + v19);
                v22 = *(s32 *)(*(s32 *)((u32)(*(u8 (*)[72])(whole_frame + 0)) + v19) + 96);
                if (v22 != v18) {
                    v16 = v13;
                    if (v13 < 36) {
                        do {
                            v20 = *(s32 *)(*(s32 *)((u32)(*(u8 (*)[72])(whole_frame + 0)) + v16 * 4) + 96);
                            v21 = *(s32 *)((u32)(*(u8 (*)[260])(whole_frame + 256)) + v16 * 4);
                            if (v20 != v21 && v22 == v21 && v20 == v18) {
                                v17 = *(s32 *)((u32)(*(u8 (*)[72])(whole_frame + 0)) + v16 * 4);
                                v15 = *(s32 *)((u32)(*(u8 (*)[260])(whole_frame + 256)) + v16 * 4);
                                *(s32 *)(*(s32 *)((u32)(*(u8 (*)[72])(whole_frame + 0)) + v19) + 96) = v18;
                                *(s32 *)(v17 + 96) = v15;
                                break;
                            }
                            v16 = v16 + 1;
                        } while (v16 < 36);
                    }
                }
                v14 = v13 + 1;
                v19 = v19 + 4;
                if (v13 >= 35) {
                    break;
                }
                v13 = v14;
            }
            v1 = 0;
            do {
                v9 = *(s32 *)((u32)(*(u8 (*)[72])(whole_frame + 0)) + v1 * 4);
                v8 = *(s32 *)((u32)(*(u8 (*)[260])(whole_frame + 256)) + v1 * 4);
                if (*(s32 *)(v9 + 96) != v8) {
                    v2 = 0;
                    v12 = v1;
                    do {
                        if (v12 != v2) {
                            v7 = *(s32 *)((u32)(*(u8 (*)[72])(whole_frame + 0)) + v2 * 4);
                            v6 = *(s32 *)((u32)(*(u8 (*)[260])(whole_frame + 256)) + v2 * 4);
                            if (*(s32 *)(v7 + 96) != v6) {
                                v4 = 0;
                                while (1) {
                                    if (v4 != v12 && v4 != v2) {
                                        v10 = *(s32 *)(*(s32 *)((u32)(*(u8 (*)[72])(whole_frame + 0)) + v4 * 4) + 96);
                                        v11 = *(s32 *)((u32)(*(u8 (*)[260])(whole_frame + 256)) + v4 * 4);
                                        if (v10 != v11 && *(s32 *)(v9 + 96) == v6) {
                                            if (*(s32 *)(v7 + 96) == v11 && v10 == v8) {
                                                v5 = *(s32 *)((u32)(*(u8 (*)[72])(whole_frame + 0)) + v4 * 4);
                                                v3 = *(s32 *)((u32)(*(u8 (*)[260])(whole_frame + 256)) + v4 * 4);
                                                *(s32 *)(v9 + 96) = v8;
                                                *(s32 *)(v7 + 96) = v6;
                                                *(s32 *)(v5 + 96) = v3;
                                                v2 = 36;
                                                break;
                                            }
                                        }
                                    }
                                    v4 = v4 + 1;
                                    if (v4 >= 36) {
                                        break;
                                    }
                                    v12 = v1;
                                }
                            }
                        }
                        v2 = v2 + 1;
                        v12 = v1;
                    } while (v2 < 36);
                }
                v1 = v1 + 1;
            } while (v1 < 36);
            return;
        }
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_009cd414, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1049);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
