#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0048dd70(s32, s32);
s8 fn_0048dee0(s32);
s32 fn_0053b900(s32);
s8 fn_005af5b0(s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005abf10(s32, s32, s32, s32);
    u32 fn_005acbe0(s32, s32, u16, u16, s32, s32, s32, s8, s8);
    s32 fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
};

u32 T::fn_005acbe0(s32 a1, s32 a2, u16 a3, u16 a4, s32 a5, s32 a6, s32 a7, s8 a8, s8 a9)
{
    u8 whole_frame[544];
    s32 self = (s32)this;



    u8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s32 v19;
    s32 v20;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 16) = a1;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 8) = a2;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 4)) + 20) = 0;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 12) = 0;
    if (a5 != -1) {
        v17 = a5 * 581;
        a1 = fn_0053b900(v17 + *(s32 *)g_00ae23b4);
        if (a1 != 0) {
            *(s8 *)(*(u8 (*)[24])(whole_frame + 4)) = 0;
            *(s8 *)((*(u8 (*)[24])(whole_frame + 4)) + 1) = 1;
            v8 = 2;
        } else {
            v20 = *(s32 *)g_00ae23b4;
            *(s8 *)(*(u8 (*)[24])(whole_frame + 4)) = 2;
            *(s8 *)((*(u8 (*)[24])(whole_frame + 4)) + 1) = 3;
            *(s8 *)((*(u8 (*)[24])(whole_frame + 4)) + 2) = 4;
            v19 = v17 + v20;
            *(s8 *)((*(u8 (*)[24])(whole_frame + 4)) + 3) = 5;
            *(s8 *)((*(u8 (*)[24])(whole_frame + 4)) + 4) = 6;
            *(s8 *)((*(u8 (*)[24])(whole_frame + 4)) + 5) = 7;
            v18 = fn_0048dee0(v19);
            v16 = *(s32 *)g_00ae23b4;
            *(s8 *)((*(u8 (*)[24])(whole_frame + 4)) + 6) = v18;
            *(s8 *)((*(u8 (*)[24])(whole_frame + 4)) + 7) = fn_005af5b0(v17 + v16);
            v8 = 8;
            v5 = 0;
            do {
                v4 = v5 + 1;
                a1 = v4;
                if (a1 < 8) {
                    v15 = *(s8 *)((u32)(*(u8 (*)[24])(whole_frame + 4)) + v5);
                    v3 = v4;
                    do {
                        if (v15 == *(s8 *)((u32)(*(u8 (*)[24])(whole_frame + 4)) + a1)) {
                            *(s8 *)((u32)(*(u8 (*)[24])(whole_frame + 4)) + v5) = -1;
                            break;
                        }
                        v3 = v3 + 1;
                        a1 = v3;
                    } while (a1 < 8);
                }
                v5 = v4;
            } while (v4 < 7);
        }
    } else {
        v8 = 0;
        if (a7 > -1) {
            a1 = fn_0048dd70(a7 * 107 + g_00ae23d0, 0);
            *(s8 *)(*(u8 (*)[24])(whole_frame + 4)) = a1;
            v8 = 1;
        }
    }
    v7 = v8;
    while (1) {
        if ((u16)*(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 16) < 366) {
            do {
                v13 = *(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 16);
                v14 = *(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 8);
                a1 = a4;
                if ((u16)v14 > a4 || (s16)v14 == (s16)a4 && (u16)v13 > a3) {
                    goto L47_l;
                }
                do {
                    v2 = 0;
                    if (v7 > 0) {
                        a1 = 0;
                        do {
                            v12 = *(s8 *)((u32)(*(u8 (*)[24])(whole_frame + 4)) + a1);
                            if (v12 != -1) {
                                v10 = ((T *)self)->fn_005abf10(*(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 8), *(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 16), *(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 20), v12);
                                if (v10 != 0) {
                                    *(s32 *)(v10 + 10) = *(s32 *)(v10 + 2);
                                    v9 = ((T *)v10)->fn_0068d1b0();
                                    if (v9 != 0) {
                                        do {
                                            if (a8 == -2 || a8 == *(s8 *)(v9 + 66)) {
                                                if (a5 != -1) {
                                                    v11 = *(s32 *)(v9 + 12);
                                                    if (a5 != v11 && a5 != *(s32 *)(v9 + 16)) {
                                                        goto L40_l;
                                                    }
                                                    if (a9 != -1) {
                                                        if (a5 == v11) {
                                                            if (*(s8 *)(v9 + 64) == a9) {
                                                            } else {
                                                                goto L40_l;
                                                            }
                                                        } else if (*(s8 *)(v9 + 65) != a9) {
                                                            goto L40_l;
                                                        }
                                                    }
                                                }
                                                if (a7 == -1 || a7 == *(s32 *)v9) {
                                                    if (a6 != 0 && ((T *)a6)->fn_0068d0d0(v9, 79) == 0) {
                                                    L46_l:;
                                                        ;
                                                        {
                                                            u8 file_name[256];
                                                            u8 file_type[256];
                                                            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2363);
                                                            a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                            *(s32 *)g_00b67a34 = 0;
                                                        }
                                                        goto L47_l;
                                                    }
                                                    *(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 12) += 1;
                                                }
                                            }
                                        L40_l:;
                                            ;
                                            v9 = ((T *)v10)->fn_0068d1b0();
                                        } while (v9 != 0);
                                    }
                                }
                                v7 = v8;
                            }
                            v2 = v2 + 1;
                            a1 = v2;
                        } while (a1 < v7);
                    }
                    a1 = v1;
                    v1 = *(s8 *)((*(u8 (*)[24])(whole_frame + 4)) + 20) += 1;
                } while (v1 < 3);
                v6 = *(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 16) + 1;
                *(s8 *)((*(u8 (*)[24])(whole_frame + 4)) + 20) = 0;
                *(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 16) = v6;
            } while ((u16)v6 < 366);
            goto L45_l;
        L47_l:;
            ;
            return (u16)*(s16 *)((*(u8 (*)[24])(whole_frame + 4)) + 12);
        }
    L45_l:;
        ;
        *(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 16) = 0;
        a1 = *(s32 *)((*(u8 (*)[24])(whole_frame + 4)) + 8) += 1;
    }
    goto L46_l;
}
