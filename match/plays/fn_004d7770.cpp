#include "match.h"
// Emulator: differs, but only with more than five clubs, for which neither function has room
#include "classes.h"
void before() {}

extern "C" u8 g_009ab3c0[];
extern "C" u8 g_009ab3ec[];
extern "C" u8 g_009ab41c[];
extern "C" u8 g_009ab46c[];
extern "C" u8 g_009ab4c0[];
extern "C" u8 g_009ab518[];
extern "C" u8 g_009ab550[];
extern "C" u8 g_009ab5b8[];
extern "C" u8 g_009ab618[];
extern "C" u8 g_009ab6fc[];
extern "C" u8 g_009ab7c4[];
extern "C" u8 g_009ab864[];
extern "C" u8 g_009ab930[];
extern "C" u8 g_009aba1c[];
extern "C" u8 g_009abae8[];
extern "C" u8 g_009abbcc[];
extern "C" u8 g_009abd20[];
extern "C" u8 g_009abe6c[];
extern "C" u8 g_009abef4[];
extern "C" u8 g_009abf7c[];
extern "C" u8 g_009ac09c[];
extern "C" u8 g_009ac1e4[];
extern "C" u8 g_009ac368[];
extern "C" u8 g_009ac470[];
extern "C" u8 g_009ac54c[];
extern "C" u8 g_009ac674[];
extern "C" u8 g_009ac778[];
extern "C" u8 g_009ac7c4[];
extern "C" u8 g_009ac810[];
extern "C" u8 g_009ac868[];
extern "C" u8 g_009ac8a0[];
extern "C" u8 g_009ac8e0[];
extern "C" u8 g_009ac914[];
extern "C" u8 g_009ac93c[];
extern "C" u8 g_009ac974[];
extern "C" u8 g_009ac9c0[];
extern "C" u8 g_009aca0c[];
extern "C" u8 g_009aca34[];
extern "C" u8 g_009aca64[];
extern "C" u8 g_009aca88[];
extern "C" u8 g_009acab8[];
extern "C" u8 g_009acae0[];
extern "C" u8 g_009acb14[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_00441c10(s32, s32, s64, s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
s8 fn_005461b0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s64 fn_0043f460(s32);
    void fn_004ae660(s32);
    void fn_004ae770(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004d7770(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_004d7770(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[3008];
    s32 self = (s32)this;









    s32 v1;
    s32 v2;
    s8 v3;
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
    s8 v20;
    s32 v21;
    s8 v22;
    s32 v23;
    u32 v24;
    s32 v25;
    s32 v26;
    s8 v27;
    s8 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    v15 = ((T *)a1)->fn_00785830(0);
    v11 = ((T *)a1)->fn_00785830(1);
    v14 = ((T *)a1)->fn_00785830(2);
    v13 = ((T *)a1)->fn_00785830(3);
    v12 = ((T *)a1)->fn_00785830(4);
    v6 = ((T *)a1)->fn_00785830(5);
    v9 = ((T *)a1)->fn_00785830(6);
    v8 = ((T *)a1)->fn_00785830(7);
    v7 = ((T *)a1)->fn_00785830(8);
    v19 = ((T *)a1)->fn_00785830(9);
    v21 = ((T *)a1)->fn_00785830(10);
    v31 = ((T *)a1)->fn_00785830(11);
    v20 = fn_005461b0(v31, (u32)(*(u8 (*)[120])(whole_frame + 360)), 120, 1);
    v18 = ((T *)a1)->fn_00785830(12);
    v28 = 15;
    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = ((T *)a1)->fn_00785830(13);
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = 15;
    v1 = ((T *)a1)->fn_00785830(14);
    if (v1 > 0) {
        v29 = 0;
        do {
            v27 = v28 + 1;
            v30 = ((T *)a1)->fn_00785830(v28);
            *(s32 *)((u32)(*(u8 (*)[20])(whole_frame + 4)) + v29 * 4) = *(s32 *)g_00ae23b4 + v30 * 581;
            v29 = (s8)(v28 - 14);
            v28 = v27;
        } while (v29 < v1);
        *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = v27;
    }
    v16 = ((T *)a1)->fn_00785830(*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16));
    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = v16;
    fn_0053e140(v14, v13, v12, (u32)(*(u8 (*)[120])(whole_frame + 120)), 120, 1, v11);
    fn_0053e140(v14, v13, v12, (u32)(*(u8 (*)[120])(whole_frame + 480)), 120, 5, v11);
    fn_0053e140(v9, v8, v7, (u32)(*(u8 (*)[120])(whole_frame + 240)), 120, 1, v6);
    fn_0053e140(v9, v8, v7, (u32)(*(u8 (*)[120])(whole_frame + 600)), 120, 5, v6);
    Money o_frame(*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12));
    fn_00441c10((u32)(*(u8 (*)[52])(whole_frame + 68)), 50, ((T *)(u32)(u8 *)&o_frame)->fn_0043f460(6), 6);
    if (a2 != 0) {
        v22 = 0;
        *(s8 *)&(*(u8 (*)[1024])(whole_frame + 1972)) = 0;
        *(s8 *)&(*(u8 (*)[1252])(whole_frame + 720)) = 0;
        *(s8 *)((*(u8 (*)[1252])(whole_frame + 720)) + 250) = 0;
        *(s8 *)((*(u8 (*)[1252])(whole_frame + 720)) + 500) = 0;
        *(s8 *)((u8 *)((*(u8 (*)[1252])(whole_frame + 720)) + 500) + 250) = 0;
        *(s8 *)((u8 *)((*(u8 (*)[1252])(whole_frame + 720)) + 500) + 500) = 0;
        if (v16 != 0) {
            v22 = 0;
            if ((s8)(v19 & 1) != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[1252])(whole_frame + 720)), (u32)g_009acb14);
                v22 = 1;
            }
            if ((s8)(v19 & 2) != 0) {
                if ((v19 & 0x1000000) != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[1252])(whole_frame + 720)) + v22 * 250, (u32)g_009acae0);
                } else {
                    fn_0066f4e0((u32)(*(u8 (*)[1252])(whole_frame + 720)) + v22 * 250, (u32)g_009acab8);
                }
                v22 = v22 + 1;
            }
            if (v22 < 5) {
                if ((v19 & 256) != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[1252])(whole_frame + 720)) + v22 * 250, (u32)g_009aca88);
                    v22 = v22 + 1;
                }
                if (v22 < 5) {
                    if ((s8)(v19 & 16) != 0) {
                        v26 = v11 % 3;
                        if (v26 == v1 % 3) {
                            fn_0066f4e0((u32)(*(u8 (*)[1252])(whole_frame + 720)) + v22 * 250, (u32)g_009aca64);
                        } else if (v26 == v1 % 2) {
                            fn_0066f4e0((u32)(*(u8 (*)[1252])(whole_frame + 720)) + v22 * 250, (u32)g_009aca34);
                        } else {
                            fn_0066f4e0((u32)(*(u8 (*)[1252])(whole_frame + 720)) + v22 * 250, (u32)g_009aca0c);
                        }
                        v16 = *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16);
                        v22 = v22 + 1;
                    }
                    if (v22 < 5) {
                        if ((s8)(v19 & 32) != 0) {
                            v25 = *(s32 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 83);
                            if (v25 != 0) {
                                fn_0066f4e0((u32)(*(u8 (*)[1252])(whole_frame + 720)) + v22 * 250, (u32)g_009ac9c0, *(s8 *)(v25 + 55), *(s8 *)(v25 + 55), v25 + 4);
                                v22 = v22 + 1;
                            }
                        }
                        if (v22 < 5) {
                            if ((v19 & 0x4000) != 0) {
                                fn_0066f4e0((u32)(*(u8 (*)[1252])(whole_frame + 720)) + v22 * 250, (u32)g_009ac974);
                                v22 = v22 + 1;
                            }
                            if (v22 < 5 && (v19 & 0x20000) != 0) {
                                fn_0066f4e0((u32)(*(u8 (*)[1252])(whole_frame + 720)) + v22 * 250, (u32)g_009ac93c, *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v11 * 110 + 26) + 82), *(s8 *)(*(s32 *)(*(s32 *)g_00ae23bc + v11 * 110 + 26) + 82), *(s32 *)(*(s32 *)g_00ae23bc + v11 * 110 + 26) + 56);
                                v22 = v22 + 1;
                            }
                        }
                    }
                }
            }
            v24 = v22 - 1;
            switch ((s32)v24) {
            case 0:
                fn_0066f4e0((u32)(*(u8 (*)[1024])(whole_frame + 1972)), (u32)g_009ac914, (u32)(*(u8 (*)[1252])(whole_frame + 720)));
                break;
            case 1:
                fn_0066f4e0((u32)(*(u8 (*)[1024])(whole_frame + 1972)), (u32)g_009ac8e0, (u32)(*(u8 (*)[1252])(whole_frame + 720)), (u32)((*(u8 (*)[1252])(whole_frame + 720)) + 250));
                break;
            case 2:
                fn_0066f4e0((u32)(*(u8 (*)[1024])(whole_frame + 1972)), (u32)g_009ac8a0, (u32)(*(u8 (*)[1252])(whole_frame + 720)), (u32)((*(u8 (*)[1252])(whole_frame + 720)) + 250), (u32)((*(u8 (*)[1252])(whole_frame + 720)) + 500));
                break;
            case 3:
                fn_0066f4e0((u32)(*(u8 (*)[1024])(whole_frame + 1972)), (u32)g_009ac868, (u32)(*(u8 (*)[1252])(whole_frame + 720)) + v11 % 2 * 250, (u32)((*(u8 (*)[1252])(whole_frame + 720)) + 500) + v11 % 2 * 250);
                break;
            case 4:
                v23 = *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) % 3;
                switch (v23) {
                default:
                    fn_0066f4e0((u32)(*(u8 (*)[1024])(whole_frame + 1972)), (u32)g_009ac810);
                    break;
                case 1:
                    fn_0066f4e0((u32)(*(u8 (*)[1024])(whole_frame + 1972)), (u32)g_009ac7c4);
                    break;
                case 0:
                    fn_0066f4e0((u32)(*(u8 (*)[1024])(whole_frame + 1972)), (u32)g_009ac778);
                    break;
                }
                break;
            }
        }
        if (v18 != 0) {
            if (v1 != 0 && (*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) - v19) % 2 != 0) {
                if (v16 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ac674, *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), v20, v20, *(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 56, (u32)(*(u8 (*)[52])(whole_frame + 68)), *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 360)), (u32)(*(u8 (*)[120])(whole_frame + 120)));
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ac54c, *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), v20, v20, *(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 56, (u32)(*(u8 (*)[52])(whole_frame + 68)), (u32)(*(u8 (*)[120])(whole_frame + 120)), *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 360)), (u32)(*(u8 (*)[120])(whole_frame + 240)));
                }
            } else {
                if (v16 == 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ac470, *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), v20, v20, *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 240)), (u32)(*(u8 (*)[120])(whole_frame + 360)), (u32)(*(u8 (*)[120])(whole_frame + 120)), (u32)(*(u8 (*)[52])(whole_frame + 68)));
                } else if (v21 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ac368, *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), v20, v20, *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 240)), (u32)(*(u8 (*)[52])(whole_frame + 68)), (u32)(*(u8 (*)[120])(whole_frame + 120)), (u32)(*(u8 (*)[120])(whole_frame + 360)));
                } else if (v22 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ac1e4, *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), 100, *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 240)), (u32)(*(u8 (*)[120])(whole_frame + 120)), (u32)(*(u8 (*)[120])(whole_frame + 600)), (u32)(*(u8 (*)[52])(whole_frame + 68)), (u32)(*(u8 (*)[1024])(whole_frame + 1972)));
                } else if (v19 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ac09c, *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), 100, v20, v20, *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 240)), (u32)(*(u8 (*)[120])(whole_frame + 120)), (u32)(*(u8 (*)[120])(whole_frame + 600)), (u32)(*(u8 (*)[52])(whole_frame + 68)), (u32)(*(u8 (*)[120])(whole_frame + 360)));
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009abf7c, *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), 100, *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 240)), (u32)(*(u8 (*)[120])(whole_frame + 120)), (u32)(*(u8 (*)[120])(whole_frame + 600)), (u32)(*(u8 (*)[52])(whole_frame + 68)));
                }
                ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                if (v1 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009abef4, *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 56, (u32)(*(u8 (*)[120])(whole_frame + 480)));
                    ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                    goto L120_l;
                }
                if (v1 >= 2) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009abe6c, *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) + 82), *(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 56, *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) + 56);
                    ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                    goto L120_l;
                }
                goto L120_l;
            }
        } else {
            if (v22 != 0) {
                if (v21 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009abd20, *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), v20, v20, *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 360)), (u32)(*(u8 (*)[120])(whole_frame + 120)), (u32)(*(u8 (*)[120])(whole_frame + 240)), (u32)(*(u8 (*)[120])(whole_frame + 480)), (u32)(*(u8 (*)[1024])(whole_frame + 1972)));
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009abbcc, *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), v20, v20, *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 360)), (u32)(*(u8 (*)[120])(whole_frame + 120)), (u32)(*(u8 (*)[120])(whole_frame + 240)), (u32)(*(u8 (*)[120])(whole_frame + 480)), (u32)(*(u8 (*)[1024])(whole_frame + 1972)));
                }
            } else if (v21 == 1) {
                if (v16 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009abae8, *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), v20, v20, *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 360)), (u32)(*(u8 (*)[120])(whole_frame + 120)), (u32)(*(u8 (*)[120])(whole_frame + 240)));
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009aba1c, *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), v20, v20, *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 360)), (u32)(*(u8 (*)[120])(whole_frame + 120)), (u32)(*(u8 (*)[120])(whole_frame + 240)));
                }
            } else if (v16 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab930, *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), v20, v20, *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 360)), (u32)(*(u8 (*)[120])(whole_frame + 120)), (u32)(*(u8 (*)[120])(whole_frame + 240)));
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab864, *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), v20, v20, *(s32 *)g_00ae23b4 + v15 * 581 + 4, (u32)(*(u8 (*)[120])(whole_frame + 360)), (u32)(*(u8 (*)[120])(whole_frame + 120)), (u32)(*(u8 (*)[120])(whole_frame + 240)));
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (v1 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab7c4, *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 56, (u32)(*(u8 (*)[52])(whole_frame + 68)));
                ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                goto L120_l;
            }
            if (v1 == 2) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab6fc, *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) + 82), (u32)(*(u8 (*)[52])(whole_frame + 68)), *(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 56, *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) + 56);
                ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                goto L120_l;
            }
            if (v1 == 3) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab618, *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s8 *)(*(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) + 82), *(s8 *)(*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) + 82), (u32)(*(u8 (*)[52])(whole_frame + 68)), *(s32 *)(*(u8 (*)[20])(whole_frame + 4)) + 56, *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) + 56, *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) + 56);
                ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                goto L120_l;
            }
            if (*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) % 6 > 2) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab5b8, (u32)(*(u8 (*)[120])(whole_frame + 600)), (u32)(*(u8 (*)[52])(whole_frame + 68)));
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab550, (u32)(*(u8 (*)[120])(whole_frame + 480)), (u32)(*(u8 (*)[52])(whole_frame + 68)));
            }
            ((T *)a3)->fn_004ae770((u32)g_00de1f64);
            goto L120_l;
        }
    } else {
        v17 = (v19 / 5 + v18) * v11 % 4;
        switch (v17) {
        default:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab518, (u32)(*(u8 (*)[120])(whole_frame + 480)));
            break;
        case 2:
            if (v16 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab4c0, 100, (u32)(*(u8 (*)[120])(whole_frame + 600)), (u32)(*(u8 (*)[120])(whole_frame + 480)));
                break;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab46c, (u32)(*(u8 (*)[120])(whole_frame + 600)), (u32)(*(u8 (*)[120])(whole_frame + 480)));
            break;
        case 1:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab41c, *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v15 * 581 + 55), (u32)(*(u8 (*)[120])(whole_frame + 480)), *(s32 *)g_00ae23b4 + v15 * 581 + 4);
            break;
        case 0:
            if (v16 == 0 && v11 % 20 > 5) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab3ec, (u32)(*(u8 (*)[120])(whole_frame + 480)));
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab3c0, (u32)(*(u8 (*)[120])(whole_frame + 480)));
            }
            break;
        }
    }
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
L120_l:;
    ;
    ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v15 * 581 + 4, 2005, *(s32 *)g_00ae23b4 + v15 * 581);
    v10 = v11 * 110;
    if (fn_0053e990(v10 + *(s32 *)g_00ae23bc, v14, v13, v12, 0) != 0) {
        ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[120])(whole_frame + 120)), 2007, v10 + *(s32 *)g_00ae23bc);
        ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[120])(whole_frame + 480)), 2007, v10 + *(s32 *)g_00ae23bc);
    }
    v5 = v6 * 110;
    if (fn_0053e990(v5 + *(s32 *)g_00ae23bc, v9, v8, v7, 0) != 0) {
        ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[120])(whole_frame + 240)), 2007, v5 + *(s32 *)g_00ae23bc);
    }
    v3 = 0;
    if (v1 > 0) {
        v2 = 0;
        do {
            v4 = *(s32 *)((u32)(*(u8 (*)[20])(whole_frame + 4)) + v2 * 4);
            ((T *)a3)->fn_004ae8a0(v4 + 4, 2005, v4);
            ((T *)a3)->fn_004ae8a0(v4 + 56, 2005, v4);
            v3 = v3 + 1;
            v2 = v3;
        } while (v2 < v1);
    }
}
