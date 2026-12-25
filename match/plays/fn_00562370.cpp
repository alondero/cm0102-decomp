#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c36ec[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_009c37b0[];
extern "C" u8 g_009c3814[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00ae28f8[];
extern "C" s32 g_00ae28fc;
extern "C" u32 g_00ae2900;
extern "C" s32 g_00ae2908;
extern "C" s32 g_00ae290c;
extern "C" s32 g_00ae2918;
extern "C" s32 g_00ae316c;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" s16 g_00b77c7a;
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_005601e0(s32);
    u32 fn_00562370(s32, s16, s8);
    void fn_005ee4a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0077ac30(s32, s32, s32);
    s32 fn_007fee80();
};

u32 T::fn_00562370(s32 a1, s16 a2, s8 a3)
{
    u8 whole_frame[10400];
    s32 self = (s32)this;






































































    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s16 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    u32 v43;
    s32 v44;
    s32 v45;
    u32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s16 v54;
    s16 v55;
    s32 v56;
    s8 v57;
    s32 v58;
    s16 v59;
    s32 v60;
    s16 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s16 v66;
    s32 v67;
    g_00ae28fc = 0;
    if (g_00ae2900 < 1) {
        {

            {

                fn_00944cff((u32)g_009c3734, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 416)), (u32)(*(u8 (*)[256])(whole_frame + 160)));
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 416)), (u32)(*(u8 (*)[256])(whole_frame + 160)), 133);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s8 *)*(s32 *)g_00ae28f8 = a3;
        g_00ae28fc += 1;
    }
    if (a3 == 0) {
        v66 = strlen((s8 *)((T *)(u32)g_00b74450)->fn_007fee80()) + 1;
        v67 = ((T *)(u32)g_00b74450)->fn_007fee80();
        ((T *)(u32)g_00ae28f8)->fn_005601e0(v66);
        v65 = v66;
        memcpy((s32 *)(g_00ae28fc + *(s32 *)g_00ae28f8), (s32 *)v67, v65);
        v63 = g_00ae316c;
        v64 = g_00ae28fc += v65;
        if ((u32)(v64 + 1) > g_00ae2900) {
            {
                u8 local_2800_1[256];
                {
                    u8 local_2700_2[256];
                    fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_2800_1, (u32)local_2700_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2800_1, (u32)local_2700_2, 133);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        } else {
            *(s8 *)(v64 + *(s32 *)g_00ae28f8) = v63 == 2016;
            g_00ae28fc += 1;
        }
        v62 = g_00ae28fc;
        v61 = *(s16 *)(self + 0x12e99e);
        if ((u32)(v62 + 2) > g_00ae2900) {
            {
                u8 local_2800_3[256];
                {
                    u8 local_2700_4[256];
                    fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_2800_3, (u32)local_2700_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2800_3, (u32)local_2700_4, 134);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        } else {
            *(s16 *)(v62 + *(s32 *)g_00ae28f8) = v61;
            g_00ae28fc += 2;
        }
        v60 = g_00ae28fc;
        v59 = *(s16 *)(self + 0x12e9a0);
        if ((u32)(v60 + 2) > g_00ae2900) {
            {
                u8 local_2800_5[256];
                {
                    u8 local_2700_6[256];
                    fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_2800_5, (u32)local_2700_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2800_5, (u32)local_2700_6, 134);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        } else {
            *(s16 *)(v60 + *(s32 *)g_00ae28f8) = v59;
            g_00ae28fc += 2;
        }
        v58 = g_00ae28fc;
        v57 = *(s8 *)(self + 0x12f4fe);
        if ((u32)(v58 + 1) > g_00ae2900) {
            {
                u8 local_2800_7[256];
                {
                    u8 local_2700_8[256];
                    fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_2800_7, (u32)local_2700_8);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2800_7, (u32)local_2700_8, 133);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        } else {
            *(s8 *)(v58 + *(s32 *)g_00ae28f8) = v57;
            g_00ae28fc += 1;
        }
        v56 = g_00ae28fc;
        v55 = *(s16 *)(self + 0x12f4ff);
        if ((u32)(v56 + 2) > g_00ae2900) {
            {
                u8 local_2800_9[256];
                {
                    u8 local_2700_10[256];
                    fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_2800_9, (u32)local_2700_10);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2800_9, (u32)local_2700_10, 134);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        } else {
            *(s16 *)(v56 + *(s32 *)g_00ae28f8) = v55;
            g_00ae28fc += 2;
        }
        if (((T *)a1)->fn_0077ac30(*(s32 *)g_00ae28f8, g_00ae28fc, a2) == 0) {
            {
                u8 local_2800_11[256];
                {
                    u8 local_2700_12[256];
                    fn_00944cff((u32)g_009c36ec, 0, 0, (u32)local_2800_11, (u32)local_2700_12);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2800_11, (u32)local_2700_12, 2086);
                }
            }
            goto L246_l;
        }
    } else {
        if (a3 == 2) {
            if (((T *)a1)->fn_0077ac30(g_00ae2908, g_00ae290c, a2) == 0) {
                {
                    u8 local_2800_13[256];
                    {
                        u8 local_2700_14[256];
                        fn_00944cff((u32)g_009c36ec, 0, 0, (u32)local_2800_13, (u32)local_2700_14);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2800_13, (u32)local_2700_14, 2101);
                    }
                }
                goto L246_l;
            }
            return g_00ae290c;
        }
        if (a3 == 1) {
            v54 = *(s16 *)(self + 0x12e9a0);
            *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = 0;
            if (v54 > 0) {
                do {
                    v52 = *(s16 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) * 396;
                    ((T *)(v52 + self + 0xba95e))->fn_005ee4a0((u32)&(*(s32 *)(whole_frame + 28)), (u32)(*(u8 (*)[6])(whole_frame + 84)), (u32)&(*(s32 *)(whole_frame + 76)), (u32)(*(u8 (*)[6])(whole_frame + 48)), (u32)(*(u8 (*)[6])(whole_frame + 56)), (u32)(*(u8 (*)[6])(whole_frame + 64)), (u32)&(*(s32 *)(whole_frame + 72)), (u32)&(*(s32 *)(whole_frame + 32)), (u32)&(*(s16 *)(whole_frame + 4)), (u32)&(*(s16 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s16 *)(whole_frame + 6)), (u32)&(*(s16 *)(whole_frame + 10)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 80)), (u32)(*(u8 (*)[6])(whole_frame + 92)), (u32)&(*(s32 *)(whole_frame + 100)), (u32)(*(u8 (*)[8])(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 44)));
                    v18 = 0;
                    v20 = 0;
                    v43 = 0;
                    if (*(s32 *)(self + 0x12f541) != 0) {
                        v51 = g_00ae2918;
                        if (v51 != 0) {
                            v53 = g_00b77c7a * 0x74042;
                            if (*(s16 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) < *(s16 *)(v53 + v51 + 0x74040)) {
                                ((T *)(v53 + v52 + v51))->fn_005ee4a0((u32)&(*(s32 *)(whole_frame + 116)), (u32)&(*(s32 *)(whole_frame + 120)), (u32)&(*(s32 *)(whole_frame + 140)), (u32)&(*(s32 *)(whole_frame + 128)), (u32)&(*(s32 *)(whole_frame + 148)), (u32)&(*(s32 *)(whole_frame + 156)), (u32)&(*(s32 *)(whole_frame + 152)), (u32)&(*(s32 *)(whole_frame + 124)), (u32)&(*(s16 *)(whole_frame + 90)), (u32)&(*(s16 *)(whole_frame + 70)), (u32)&(*(s32 *)(whole_frame + 144)), (u32)&(*(s16 *)(whole_frame + 54)), (u32)&(*(s16 *)(whole_frame + 98)), (u32)&(*(s32 *)(whole_frame + 104)), (u32)&(*(s32 *)(whole_frame + 132)), (u32)&(*(s32 *)(whole_frame + 112)), (u32)&(*(s32 *)(whole_frame + 108)), (u32)&(*(s16 *)(whole_frame + 62)), (u32)&(*(s32 *)(whole_frame + 136)));
                                v19 = 0x100000;
                                v46 = 0;
                                if (*&(*(s32 *)(whole_frame + 28)) != *&(*(s32 *)(whole_frame + 116))) {
                                    v46 = 4;
                                    v19 = 0x100001;
                                }
                                if (*&(*(s32 *)(whole_frame + 32)) != *&(*(s32 *)(whole_frame + 124))) {
                                    v47 = 2;
                                    v46 = v46 + 4;
                                    v19 = v19 | 2;
                                } else {
                                    v47 = 2;
                                }
                                if (*&(*(s32 *)(whole_frame + 44)) != *&(*(s32 *)(whole_frame + 136))) {
                                    v46 = v46 + 4;
                                    v19 = v19 | 4;
                                }
                                if (*(s32 *)(*(u8 (*)[6])(whole_frame + 84)) != *&(*(s32 *)(whole_frame + 120))) {
                                    v46 = v46 + v47;
                                    v19 = v19 | 8;
                                }
                                if (*&(*(s32 *)(whole_frame + 76)) != *&(*(s32 *)(whole_frame + 140))) {
                                    v46 = v46 + v47;
                                    v19 = v19 | 16;
                                }
                                if (*(s32 *)(*(u8 (*)[6])(whole_frame + 48)) != *&(*(s32 *)(whole_frame + 128))) {
                                    v46 = v46 + v47;
                                    v19 = v19 | 32;
                                }
                                if (*(s32 *)(*(u8 (*)[6])(whole_frame + 56)) != *&(*(s32 *)(whole_frame + 148))) {
                                    v46 = v46 + v47;
                                    v19 = v19 | 64;
                                }
                                if (*(s32 *)(*(u8 (*)[6])(whole_frame + 64)) != *&(*(s32 *)(whole_frame + 156))) {
                                    v46 = v46 + 1;
                                    v19 = v19 | 128;
                                }
                                if (*&(*(s32 *)(whole_frame + 72)) != *&(*(s32 *)(whole_frame + 152))) {
                                    v46 = v46 + v47;
                                    v19 = v19 | 256;
                                }
                                if (*&(*(s16 *)(whole_frame + 4)) != *&(*(s16 *)(whole_frame + 90))) {
                                    v46 = v46 + v47;
                                    v19 = v19 | 512;
                                }
                                if (*&(*(s16 *)(whole_frame + 8)) != *&(*(s16 *)(whole_frame + 70))) {
                                    v46 = v46 + v47;
                                    v19 = v19 | 1024;
                                }
                                if (*&(*(s32 *)(whole_frame + 40)) != *&(*(s32 *)(whole_frame + 144))) {
                                    v46 = v46 + 4;
                                    v19 = v19 | 2048;
                                }
                                if (*&(*(s16 *)(whole_frame + 6)) != *&(*(s16 *)(whole_frame + 54))) {
                                    v46 = v46 + 1;
                                    v19 = v19 | 0x1000;
                                }
                                if (*&(*(s16 *)(whole_frame + 10)) != *&(*(s16 *)(whole_frame + 98))) {
                                    v46 = v46 + v47;
                                    v19 = v19 | 0x2000;
                                }
                                if (*&(*(s32 *)(whole_frame + 80)) != *&(*(s32 *)(whole_frame + 132))) {
                                    v46 = v46 + v47;
                                    v19 = v19 | 0x8000;
                                }
                                if (*(s32 *)(*(u8 (*)[6])(whole_frame + 92)) != *&(*(s32 *)(whole_frame + 112))) {
                                    v46 = v46 + 4;
                                    v19 = v19 | 0x10000;
                                }
                                if (*&(*(s32 *)(whole_frame + 100)) != *&(*(s32 *)(whole_frame + 108))) {
                                    v46 = v46 + 4;
                                    v19 = v19 | 0x20000;
                                }
                                if (*(s16 *)(*(u8 (*)[8])(whole_frame + 16)) != *&(*(s16 *)(whole_frame + 62))) {
                                    v46 = v46 + v47;
                                    v19 = v19 | 0x40000;
                                }
                                v44 = *&(*(s32 *)(whole_frame + 24));
                                if (v44 != 0) {
                                    v50 = *&(*(s32 *)(whole_frame + 104));
                                    if (v50 != 0) {
                                        v18 = 0;
                                        v45 = *&(*(s32 *)(whole_frame + 24));
                                        if (strcmp((s8 *)v44, (s8 *)v50) != 0) {
                                            v19 = v19 | 0x4000;
                                            v46 = v46 + strlen((s8 *)v45);
                                            v18 = 0;
                                            v44 = v45;
                                            goto L74_l;
                                        }
                                        v44 = v45;
                                        goto L74_l;
                                    }
                                    goto L74_l;
                                }
                                goto L74_l;
                            }
                        }
                    }
                    v44 = *&(*(s32 *)(whole_frame + 24));
                    v19 = 0;
                    v46 = 0;
                L74_l:;
                    ;
                    if (*&(*(s32 *)(whole_frame + 28)) != v18) {
                        v43 = 4;
                        v20 = 1;
                    }
                    if (*&(*(s32 *)(whole_frame + 32)) != v18) {
                        v43 = v43 + 4;
                        v20 = v20 | 2;
                    }
                    if (*&(*(s32 *)(whole_frame + 44)) != v18) {
                        v43 = v43 + 4;
                        v20 = v20 | 4;
                    }
                    if (*(s32 *)(*(u8 (*)[6])(whole_frame + 84)) != v18) {
                        v43 = v43 + 2;
                        v20 = v20 | 8;
                    }
                    if (*&(*(s32 *)(whole_frame + 76)) != v18) {
                        v43 = v43 + 2;
                        v20 = v20 | 16;
                    }
                    if (*(s32 *)(*(u8 (*)[6])(whole_frame + 48)) != v18) {
                        v43 = v43 + 2;
                        v20 = v20 | 32;
                    }
                    if (*(s32 *)(*(u8 (*)[6])(whole_frame + 56)) != v18) {
                        v43 = v43 + 2;
                        v20 = v20 | 64;
                    }
                    if (*(s32 *)(*(u8 (*)[6])(whole_frame + 64)) != v18) {
                        v43 = v43 + 1;
                        v20 = v20 | 128;
                    }
                    if (*&(*(s32 *)(whole_frame + 72)) != v18) {
                        v43 = v43 + 2;
                        v20 = v20 | 256;
                    }
                    if (*&(*(s16 *)(whole_frame + 4)) != (s16)v18) {
                        v43 = v43 + 2;
                        v20 = v20 | 512;
                    }
                    if (*&(*(s16 *)(whole_frame + 8)) != (s16)v18) {
                        v43 = v43 + 2;
                        v20 = v20 | 1024;
                    }
                    if (*&(*(s32 *)(whole_frame + 40)) != v18) {
                        v43 = v43 + 4;
                        v20 = v20 | 2048;
                    }
                    if (*&(*(s16 *)(whole_frame + 6)) != (s16)v18) {
                        v43 = v43 + 1;
                        v20 = v20 | 0x1000;
                    }
                    if (*&(*(s16 *)(whole_frame + 10)) != (s16)v18) {
                        v43 = v43 + 2;
                        v20 = v20 | 0x2000;
                    }
                    if (v44 != v18 && *(s8 *)v44 != 0) {
                        v20 = v20 | 0x4000;
                        v43 = v43 + strlen((s8 *)v44);
                        v18 = 0;
                    }
                    if (*&(*(s32 *)(whole_frame + 80)) != v18) {
                        v43 = v43 + 2;
                        v20 = v20 | 0x8000;
                    }
                    if (*(s32 *)(*(u8 (*)[6])(whole_frame + 92)) != v18) {
                        v43 = v43 + 4;
                        v20 = v20 | 0x10000;
                    }
                    if (*&(*(s32 *)(whole_frame + 100)) != v18) {
                        v43 = v43 + 4;
                        v20 = v20 | 0x20000;
                    }
                    if (*(s16 *)(*(u8 (*)[8])(whole_frame + 16)) != (s16)v18) {
                        v43 = v43 + 2;
                        v20 = v20 | 0x40000;
                    }
                    v16 = *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) - 1;
                    if ((s16)v16 >= (s16)v18) {
                        v15 = -1;
                        while (1) {
                            if ((s16)v15 == -1) {
                                v49 = (s16)v16;
                                if (v49 > *(s16 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) - 10) {
                                    v48 = self + v49 * 396;
                                    if (*&(*(s32 *)(whole_frame + 28)) == *(s32 *)(v48 + 0xba96a) && *&(*(s32 *)(whole_frame + 32)) == *(s32 *)(v48 + 0xba996) && *&(*(s16 *)(whole_frame + 4)) == *(s16 *)(v48 + 0xba9d0) && *&(*(s16 *)(whole_frame + 8)) == *(s16 *)(v48 + 0xba9d2) && *&(*(s32 *)(whole_frame + 40)) == *(s32 *)(v48 + 0xba99a) && *&(*(s16 *)(whole_frame + 6)) == *(s16 *)(v48 + 0xba9d4) && *&(*(s16 *)(whole_frame + 10)) == *(s16 *)(v48 + 0xba9d6)) {
                                        v20 = v20 & 0xffffc1fcu | 0x80000;
                                        v43 = v43 - 17;
                                        v15 = v16;
                                    }
                                    v16 = v16 - 1;
                                    if ((s16)v16 < (s16)v18) {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    } else {
                        v15 = -1;
                    }
                    v14 = v15;
                    v13 = v15;
                    if (v19 == v18 || v46 >= v43) {
                        v19 = v20;
                    }
                    v42 = g_00ae28fc;
                    if ((u32)(v42 + 4) > g_00ae2900) {
                        {
                            u8 local_2800_15[256];
                            {
                                u8 local_2700_16[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (u32)local_2800_15, (u32)local_2700_16);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2800_15, (u32)local_2700_16, 141);
                            }
                        }
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                        *(s32 *)g_00b67a34 = v18;
                    } else {
                        *(s32 *)(v42 + *(s32 *)g_00ae28f8) = v19;
                        g_00ae28fc += 4;
                    }
                    if ((s8)(v19 & 1) != 0) {
                        v41 = g_00ae28fc;
                        if ((u32)(v41 + 4) > g_00ae2900) {
                            {
                                u8 file_name[256];
                                u8 file_type[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name, (s32)file_type);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 141);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s32 *)(v41 + *(s32 *)g_00ae28f8) = *&(*(s32 *)(whole_frame + 28));
                            g_00ae28fc += 4;
                        }
                    }
                    if ((s8)(v19 & 2) != 0) {
                        v40 = g_00ae28fc;
                        if ((u32)(v40 + 4) > g_00ae2900) {
                            {
                                u8 file_name_17[256];
                                u8 file_type_18[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_17, (s32)file_type_18);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 141);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s32 *)(v40 + *(s32 *)g_00ae28f8) = *&(*(s32 *)(whole_frame + 32));
                            g_00ae28fc += 4;
                        }
                    }
                    if ((s8)(v19 & 4) != 0) {
                        v39 = g_00ae28fc;
                        if ((u32)(v39 + 4) > g_00ae2900) {
                            {
                                u8 file_name_19[256];
                                u8 file_type_20[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_19, (s32)file_type_20);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 137);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s32 *)(v39 + *(s32 *)g_00ae28f8) = *&(*(s32 *)(whole_frame + 44));
                            g_00ae28fc += 4;
                        }
                    }
                    if ((s8)(v19 & 8) != 0) {
                        v38 = g_00ae28fc;
                        if ((u32)(v38 + 2) > g_00ae2900) {
                            {
                                u8 file_name_21[256];
                                u8 file_type_22[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_21, (s32)file_type_22);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 134);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            v12 = 2;
                            *(s16 *)(v38 + *(s32 *)g_00ae28f8) = *(s16 *)(*(u8 (*)[6])(whole_frame + 84));
                            g_00ae28fc += 2;
                            goto L148_l;
                        }
                    }
                    v12 = 2;
                L148_l:;
                    ;
                    if ((s8)(v19 & 16) != 0) {
                        v37 = g_00ae28fc;
                        if ((u32)(v37 + 2) > g_00ae2900) {
                            {
                                u8 file_name_23[256];
                                u8 file_type_24[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_23, (s32)file_type_24);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 134);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s16 *)(v37 + *(s32 *)g_00ae28f8) = *(s16 *)&(*(s32 *)(whole_frame + 76));
                            g_00ae28fc += v12;
                        }
                    }
                    if ((s8)(v19 & 32) != 0) {
                        v36 = g_00ae28fc;
                        if ((u32)(v36 + 2) > g_00ae2900) {
                            {
                                u8 file_name_25[256];
                                u8 file_type_26[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_25, (s32)file_type_26);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 134);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s16 *)(v36 + *(s32 *)g_00ae28f8) = *(s16 *)(*(u8 (*)[6])(whole_frame + 48));
                            g_00ae28fc += v12;
                        }
                    }
                    if ((s8)(v19 & 64) != 0) {
                        v35 = g_00ae28fc;
                        if ((u32)(v35 + 2) > g_00ae2900) {
                            {
                                u8 file_name_27[256];
                                u8 file_type_28[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_27, (s32)file_type_28);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 134);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s16 *)(v35 + *(s32 *)g_00ae28f8) = *(s16 *)(*(u8 (*)[6])(whole_frame + 56));
                            g_00ae28fc += v12;
                        }
                    }
                    if ((s8)(v19 & 128) != 0) {
                        v34 = g_00ae28fc;
                        if ((u32)(v34 + 1) > g_00ae2900) {
                            {
                                u8 file_name_29[256];
                                u8 file_type_30[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_29, (s32)file_type_30);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 133);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s8 *)(v34 + *(s32 *)g_00ae28f8) = *(s8 *)(*(u8 (*)[6])(whole_frame + 64));
                            g_00ae28fc += 1;
                        }
                    }
                    if ((v19 & 256) != 0) {
                        v33 = g_00ae28fc;
                        if ((u32)(v33 + 2) > g_00ae2900) {
                            {
                                u8 file_name_31[256];
                                u8 file_type_32[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_31, (s32)file_type_32);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 134);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s16 *)(v33 + *(s32 *)g_00ae28f8) = *(s16 *)&(*(s32 *)(whole_frame + 72));
                            g_00ae28fc += v12;
                        }
                    }
                    if ((v19 & 512) != 0) {
                        v32 = g_00ae28fc;
                        if ((u32)(v32 + 2) > g_00ae2900) {
                            {
                                u8 file_name_33[256];
                                u8 file_type_34[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_33, (s32)file_type_34);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 139);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s16 *)(v32 + *(s32 *)g_00ae28f8) = *&(*(s16 *)(whole_frame + 4));
                            g_00ae28fc += v12;
                        }
                    }
                    if ((v19 & 1024) != 0) {
                        v31 = g_00ae28fc;
                        if ((u32)(v31 + 2) > g_00ae2900) {
                            {
                                u8 file_name_35[256];
                                u8 file_type_36[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_35, (s32)file_type_36);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_35, file_type_36, 139);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s16 *)(v31 + *(s32 *)g_00ae28f8) = *&(*(s16 *)(whole_frame + 8));
                            g_00ae28fc += v12;
                        }
                    }
                    if ((v19 & 2048) != 0) {
                        v30 = g_00ae28fc;
                        if ((u32)(v30 + 4) > g_00ae2900) {
                            {
                                u8 file_name_37[256];
                                u8 file_type_38[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_37, (s32)file_type_38);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_37, file_type_38, 141);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s32 *)(v30 + *(s32 *)g_00ae28f8) = *&(*(s32 *)(whole_frame + 40));
                            g_00ae28fc += 4;
                        }
                    }
                    if ((v19 & 0x1000) != 0) {
                        v29 = g_00ae28fc;
                        if ((u32)(v29 + 1) > g_00ae2900) {
                            {
                                u8 file_name_39[256];
                                u8 file_type_40[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_39, (s32)file_type_40);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_39, file_type_40, 133);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s8 *)(v29 + *(s32 *)g_00ae28f8) = *(s8 *)&(*(s16 *)(whole_frame + 6));
                            g_00ae28fc += 1;
                        }
                    }
                    if ((v19 & 0x2000) != 0) {
                        v28 = g_00ae28fc;
                        if ((u32)(v28 + 2) > g_00ae2900) {
                            {
                                u8 file_name_41[256];
                                u8 file_type_42[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_41, (s32)file_type_42);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_41, file_type_42, 139);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s16 *)(v28 + *(s32 *)g_00ae28f8) = *&(*(s16 *)(whole_frame + 10));
                            g_00ae28fc += v12;
                        }
                    }
                    if ((v19 & 0x4000) != 0) {
                        v27 = *&(*(s32 *)(whole_frame + 24));
                        v26 = strlen((s8 *)v27) + 1;
                        ((T *)(u32)g_00ae28f8)->fn_005601e0(v26);
                        v12 = 2;
                        v25 = v26;
                        memcpy((s32 *)(g_00ae28fc + *(s32 *)g_00ae28f8), (s32 *)v27, v25);
                        v18 = 0;
                        g_00ae28fc += v25;
                        v13 = v14;
                    }
                    if ((v19 & 0x8000) != 0) {
                        v24 = g_00ae28fc;
                        if ((u32)(v24 + 2) > g_00ae2900) {
                            {
                                u8 file_name_43[256];
                                u8 file_type_44[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_43, (s32)file_type_44);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_43, file_type_44, 134);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s16 *)(v24 + *(s32 *)g_00ae28f8) = *(s16 *)&(*(s32 *)(whole_frame + 80));
                            g_00ae28fc += v12;
                        }
                    }
                    if ((v19 & 0x10000) != 0) {
                        v23 = g_00ae28fc;
                        if ((u32)(v23 + 4) > g_00ae2900) {
                            {
                                u8 file_name_45[256];
                                u8 file_type_46[256];
                                fn_00944cff((u32)g_009c3734, v18, v18, (s32)file_name_45, (s32)file_type_46);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_45, file_type_46, 136);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                                *(s32 *)g_00b67a34 = v18;
                            }
                        } else {
                            *(s32 *)(v23 + *(s32 *)g_00ae28f8) = *(s32 *)(*(u8 (*)[6])(whole_frame + 92));
                            g_00ae28fc += 4;
                        }
                    }
                    if ((v19 & 0x20000) != 0) {
                        v22 = g_00ae28fc;
                        if ((u32)(v22 + 4) > g_00ae2900) {
                            {

                                {

                                    fn_00944cff((u32)g_009c3734, v18, v18, (u32)(*(u8 (*)[256])(whole_frame + 1184)), (u32)(*(u8 (*)[256])(whole_frame + 1952)));
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 1184)), (u32)(*(u8 (*)[256])(whole_frame + 1952)), 137);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                            *(s32 *)g_00b67a34 = v18;
                        } else {
                            *(s32 *)(v22 + *(s32 *)g_00ae28f8) = *&(*(s32 *)(whole_frame + 100));
                            g_00ae28fc += 4;
                        }
                    }
                    if ((v19 & 0x40000) != 0) {
                        v21 = g_00ae28fc;
                        if ((u32)(v21 + 2) > g_00ae2900) {
                            {

                                {

                                    fn_00944cff((u32)g_009c3734, v18, v18, (u32)(*(u8 (*)[256])(whole_frame + 1440)), (u32)(*(u8 (*)[256])(whole_frame + 1696)));
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 1440)), (u32)(*(u8 (*)[256])(whole_frame + 1696)), 134);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                            *(s32 *)g_00b67a34 = v18;
                        } else {
                            *(s16 *)(v21 + *(s32 *)g_00ae28f8) = *(s16 *)(*(u8 (*)[8])(whole_frame + 16));
                            g_00ae28fc += v12;
                        }
                    }
                    if ((v19 & 0x80000) != 0) {
                        v17 = g_00ae28fc;
                        if ((u32)(v17 + 2) > g_00ae2900) {
                            {

                                {

                                    fn_00944cff((u32)g_009c3734, v18, v18, (u32)(*(u8 (*)[256])(whole_frame + 672)), (u32)(*(u8 (*)[256])(whole_frame + 928)));
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 672)), (u32)(*(u8 (*)[256])(whole_frame + 928)), 134);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v18);
                            *(s32 *)g_00b67a34 = v18;
                        } else {
                            *(s16 *)(v17 + *(s32 *)g_00ae28f8) = v13;
                            g_00ae28fc += v12;
                        }
                    }
                    v11 = *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) + 1;
                    v10 = *(s16 *)(self + 0x12e9a0);
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = v11;
                } while ((s16)v11 < v10);
            }
            if (((T *)a1)->fn_0077ac30(*(s32 *)g_00ae28f8, g_00ae28fc, a2) == 0) {
                {
                    u8 local_2600_47[256];
                    {
                        u8 local_2500_48[256];
                        fn_00944cff((u32)g_009c36ec, 0, 0, (u32)local_2500_48, (u32)local_2600_47);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2500_48, (u32)local_2600_47, 2252);
                    }
                }
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c3814);
                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c37b0, (u32)g_00ae24d0);
                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                return 0;
            }
            if (*(s32 *)(self + 0x12f541) != 0) {
                v9 = g_00ae2918;
                if (v9 != 0) {
                    v8 = self + 0xba95e;
                    *(s16 *)(v9 + g_00b77c7a * 0x74042 + 0x74040) = *(s16 *)(v8 + 0x74042);
                    memcpy((s32 *)(g_00ae2918 + g_00b77c7a * 0x74042), (s32 *)v8, *(s16 *)(v8 + 0x74042) * 396);
                }
            }
        } else {
            if (a3 == 3) {
                v1 = 0;
                v3 = 0;
                v7 = *(s16 *)(self + 0x12e99e);
                *(s32 *)(*(u8 (*)[8])(whole_frame + 16)) = 0;
                v1 = 0;
                if (v7 > 0) {
                    do {
                        v4 = *(s32 *)((s16)v3 * 3057 + self + 512);
                        if (v4 != -1) {
                            g_00ae28fc = 0;
                            if (g_00ae2900 < 1) {
                                {
                                    u8 local_2600_49[256];
                                    {
                                        u8 local_2500_50[256];
                                        fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_2500_50, (u32)local_2600_49);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2500_50, (u32)local_2600_49, 133);
                                    }
                                }
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            } else {
                                *(s8 *)*(s32 *)g_00ae28f8 = 16;
                                g_00ae28fc += 1;
                            }
                            v6 = g_00ae28fc;
                            if ((u32)(v6 + 2) > g_00ae2900) {
                                {
                                    u8 local_2300_51[256];
                                    {
                                        u8 local_2200_52[256];
                                        fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_2200_52, (u32)local_2300_51);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2200_52, (u32)local_2300_51, 134);
                                    }
                                }
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            } else {
                                *(s16 *)(v6 + *(s32 *)g_00ae28f8) = *(s16 *)(*(u8 (*)[8])(whole_frame + 16));
                                g_00ae28fc += 2;
                            }
                            v5 = g_00ae28fc;
                            if ((u32)(v5 + 4) > g_00ae2900) {
                                {
                                    u8 local_2400_53[256];
                                    {
                                        u8 local_2100_54[256];
                                        fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_2100_54, (u32)local_2400_53);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2100_54, (u32)local_2400_53, 136);
                                    }
                                }
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            } else {
                                *(s32 *)(v5 + *(s32 *)g_00ae28f8) = v4;
                                g_00ae28fc += 4;
                            }
                            if (((T *)a1)->fn_0077ac30(*(s32 *)g_00ae28f8, g_00ae28fc, a2) != 0) {
                                v3 = *(s32 *)(*(u8 (*)[8])(whole_frame + 16));
                                v1 = v1 + g_00ae28fc;
                            } else {
                                {
                                    u8 local_2600_55[256];
                                    {
                                        u8 local_2500_56[256];
                                        fn_00944cff((u32)g_009c36ec, 0, 0, (u32)local_2500_56, (u32)local_2600_55);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2500_56, (u32)local_2600_55, 2287);
                                    }
                                }
                                goto L246_l;
                            }
                        }
                        v3 = v3 + 1;
                        v2 = *(s16 *)(self + 0x12e99e);
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 16)) = v3;
                    } while ((s16)v3 < v2);
                }
                g_00ae28fc = 0;
                if (g_00ae2900 < 1) {
                    {
                        u8 local_2600_57[256];
                        {
                            u8 local_2500_58[256];
                            fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_2500_58, (u32)local_2600_57);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2500_58, (u32)local_2600_57, 133);
                        }
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                } else {
                    *(s8 *)*(s32 *)g_00ae28f8 = 3;
                    g_00ae28fc += 1;
                }
                if (((T *)a1)->fn_0077ac30(*(s32 *)g_00ae28f8, g_00ae28fc, a2) == 0) {
                    {
                        u8 local_2600_59[256];
                        {
                            u8 local_2500_60[256];
                            fn_00944cff((u32)g_009c36ec, 0, 0, (u32)local_2500_60, (u32)local_2600_59);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_2500_60, (u32)local_2600_59, 2304);
                        }
                    }
                    goto L246_l;
                }
                return v1 + g_00ae28fc;
            }
            return *&(*(s32 *)(whole_frame + 104));
        }
    }
    return g_00ae28fc;
L246_l:;
    ;
    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c3814);
    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c37b0, (u32)g_00ae24d0);
    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
    return 0;
}
