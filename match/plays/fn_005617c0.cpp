#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009c36e8;
extern "C" u8 g_009c36ec[];
extern "C" u8 g_009c375c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b67a04;
extern "C" s32 g_00b67a14;
extern "C" s32 g_00b67a20;
extern "C" s8 g_00b67a24;
extern "C" u8 g_00b67a34[];
extern "C" s32 abs(s32);
void fn_005e2eb0(s32, s32, s32, s32);
void fn_005e3fd0(s32, s32, s32);
s32 fn_005e5ad0(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    u32 fn_005617c0(s16);
    void fn_005ee590(s32);
    void fn_005eed50(s32, s32);
};

u32 T::fn_005617c0(s16 a1)
{
    u8 whole_frame[776];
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
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    v2 = a1 * 396 + self;
    v1 = v2;
    if ((s8)(*(s8 *)(v2 + 0xba96a) & 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c36ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1518);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    strcpy(&(*(s8 *)(whole_frame + 8)), (s8 *)(v1 + 0xba9de));
    v28 = g_00b67a20;
    if (v28 >= *(s32 *)(v1 + 0xba96e) && v28 <= *(s32 *)(v1 + 0xba976)) {
        v27 = g_00b67a14;
        if (v27 >= *(s32 *)(v1 + 0xba972) && v27 <= *(s32 *)(v1 + 0xba97a)) {
            v25 = 1;
            g_009c36e8 = 2;
        } else {
            goto L13_l;
        }
    } else {
        goto L13_l;
    }
L7_l:;
    ;
    if (*(s32 *)g_00b67a34 != 0) {
        if (v25 != 0 && *(s32 *)(v1 + 0xba9a2) == -1) {
            *(s32 *)(v1 + 0xba9a2) = strlen(&(*(s8 *)(whole_frame + 8)));
            *(s32 *)(v1 + 0xbaade) = 0;
            v26 = *(s32 *)(v1 + 0xba9aa);
            if (v26 != 0) {
                fn_005e3fd0(*(s32 *)(v1 + 0xba96e), *(s32 *)(v1 + 0xba972), v26);
            }
            ((T *)(v1 + 0xba95e))->fn_005eed50((u32)&(*(s8 *)(whole_frame + 8)), 1);
            goto L102_l;
        }
        if (v25 == 0) {
            if (*(s32 *)(v1 + 0xba9a2) > -1) {
                *(s32 *)(v1 + 0xba9a2) = -1;
                v24 = *(s32 *)(v1 + 0xba9aa);
                if (v24 != 0) {
                    fn_005e3fd0(*(s32 *)(v1 + 0xba96e), *(s32 *)(v1 + 0xba972), v24);
                }
                ((T *)(v1 + 0xba95e))->fn_005eed50((u32)&(*(s8 *)(whole_frame + 8)), 1);
                g_00b67a04 = 0;
                g_00b67a24 = 0;
                return *(s32 *)(v1 + 0xbaade) != 0;
            }
        }
    }
    v13 = g_00b67a04;
    if ((v13 == 9 || v13 == 13) && *(s32 *)(v1 + 0xba9a2) > -1) {
        *(s32 *)(v1 + 0xba9a2) = -1;
        v23 = *(s32 *)(v1 + 0xba9aa);
        if (v23 != 0) {
            fn_005e3fd0(*(s32 *)(v1 + 0xba96e), *(s32 *)(v1 + 0xba972), v23);
        }
        v22 = v1 + 0xba95e;
        ((T *)v22)->fn_005ee590(0);
        fn_005e2eb0(*(s32 *)(v1 + 0xba96e), *(s32 *)(v1 + 0xba972), *(s32 *)(v1 + 0xba976), *(s32 *)(v1 + 0xba97a));
        if ((s8)(*(s8 *)(v1 + 0xba96a) & 32) == 0) {
            *(s16 *)(self + 0x12f533) = a1;
        }
        g_00b67a04 = 0;
        g_00b67a24 = 0;
        ((T *)v22)->fn_005eed50((u32)&(*(s8 *)(whole_frame + 8)), 1);
        return *(s32 *)(v1 + 0xbaade) != 0;
    }
    v21 = *(s16 *)(self + 0x12f533);
    if (v21 != -1 && a1 != v21 && *(s32 *)(v1 + 0xba9a2) == -1) {
        *(s32 *)(v1 + 0xba9a2) = strlen(&(*(s8 *)(whole_frame + 8)));
        *(s32 *)(v1 + 0xbaade) = 0;
        v20 = *(s32 *)(v1 + 0xba9aa);
        if (v20 != 0) {
            fn_005e3fd0(*(s32 *)(v1 + 0xba96e), *(s32 *)(v1 + 0xba972), v20);
        }
        ((T *)(v1 + 0xba95e))->fn_005eed50((u32)&(*(s8 *)(whole_frame + 8)), 1);
        *(s16 *)(self + 0x12f533) = -1;
    } else {
        v10 = *(s32 *)(v1 + 0xba9a2);
        if (v10 > -1) {
            v11 = 0;
            v11 = 0;
            if (v13 != 0 && *(s32 *)(v1 + 0xba99e) < 0) {
                v18 = v1 + 0xba95e;
                ((T *)v18)->fn_005eed50((u32)g_00ad9c64, 0);
                *(s32 *)(v1 + 0xba9a2) = 0;
                *(s32 *)(v1 + 0xbaade) = 1;
                *(s32 *)(v1 + 0xba99e) = abs(*(s32 *)(v1 + 0xba99e));
                v19 = *(s32 *)(v1 + 0xba9aa);
                if (v19 != 0) {
                    fn_005e3fd0(*(s32 *)(v1 + 0xba96e), *(s32 *)(v1 + 0xba972), v19);
                }
                ((T *)v18)->fn_005ee590(0);
                fn_005e2eb0(*(s32 *)(v1 + 0xba96e), *(s32 *)(v1 + 0xba972), *(s32 *)(v1 + 0xba976), *(s32 *)(v1 + 0xba97a));
                return 0;
            }
        } else {
            v11 = 0;
        }
        if (v10 > v11 && v13 == 37) {
            *(s32 *)(v1 + 0xba9a2) = v10 - 1;
            v17 = *(s32 *)(v1 + 0xba9aa);
            if (v17 != v11) {
                fn_005e3fd0(*(s32 *)(v1 + 0xba96e), *(s32 *)(v1 + 0xba972), v17);
            }
        } else if (v10 > -1 && v10 < (s32)strlen(&(*(s8 *)(whole_frame + 8))) && v13 == 39) {
            *(s32 *)(v1 + 0xba9a2) = v10 + 1;
            v16 = *(s32 *)(v1 + 0xba9aa);
            if (v16 != v11) {
                fn_005e3fd0(*(s32 *)(v1 + 0xba96e), *(s32 *)(v1 + 0xba972), v16);
                ((T *)(v1 + 0xba95e))->fn_005eed50((u32)&(*(s8 *)(whole_frame + 8)), 1);
                goto L69_l;
            }
        } else {
            if (v10 > v11 && v13 == 8) {
                v15 = v10;
                if (v10 <= (s32)strlen(&(*(s8 *)(whole_frame + 8)))) {
                    do {
                        *(s8 *)((u32)&(*(s8 *)(whole_frame + 7)) + v15) = *(s8 *)((u32)&(*(s8 *)(whole_frame + 8)) + v15);
                        v15 = v15 + 1;
                    } while (v15 <= (s32)strlen(&(*(s8 *)(whole_frame + 8))));
                }
                *(s32 *)(v1 + 0xba9a2) = v10 - 1;
                *(s32 *)(v1 + 0xbaade) = 1;
                v14 = *(s32 *)(v1 + 0xba9aa);
                if (v14 != v11) {
                    fn_005e3fd0(*(s32 *)(v1 + 0xba96e), *(s32 *)(v1 + 0xba972), v14);
                }
                ((T *)(v1 + 0xba95e))->fn_005eed50((u32)&(*(s8 *)(whole_frame + 8)), 1);
                goto L69_l;
            }
            if (v10 > -1) {
                if (v10 < (s32)strlen(&(*(s8 *)(whole_frame + 8))) && v13 == 46) {
                    if (v10 <= (s32)strlen(&(*(s8 *)(whole_frame + 8))) - 1) {
                        do {
                            *(s8 *)((u32)&(*(s8 *)(whole_frame + 8)) + v10) = *(s8 *)((u32)(*(u8 (*)[255])(whole_frame + 9)) + v10);
                            v10 = v10 + 1;
                        } while (v10 <= (s32)strlen(&(*(s8 *)(whole_frame + 8))) - 1);
                    }
                    *(s32 *)(v1 + 0xbaade) = 1;
                    v12 = *(s32 *)(v1 + 0xba9aa);
                    if (v12 != v11) {
                        fn_005e3fd0(*(s32 *)(v1 + 0xba96e), *(s32 *)(v1 + 0xba972), v12);
                    }
                    ((T *)(v1 + 0xba95e))->fn_005eed50((u32)&(*(s8 *)(whole_frame + 8)), 1);
                    goto L69_l;
                }
                if (v10 > -1 && (s32)strlen(&(*(s8 *)(whole_frame + 8))) < *(s32 *)(v1 + 0xba99e)) {
                    v9 = g_00b67a24;
                    if ((u8)v9 >= 32 && v9 != 34 && v9 != 42 && v9 != 47) {
                        if (v9 == 58) {
                            if ((*(s32 *)(v1 + 0xba96a) & 0x8000) != 0) {
                            } else {
                                goto L104_l;
                            }
                        } else if (v9 != 60 && v9 != 62) {
                            if (v9 == 63) {
                                if ((*(s32 *)(v1 + 0xba96a) & 0x10000) != 0) {
                                } else {
                                    goto L104_l;
                                }
                            } else if (v9 == 92) {
                                if ((*(s32 *)(v1 + 0xba96a) & 0x8000) != 0) {
                                } else {
                                    goto L104_l;
                                }
                            } else if (v9 == 124 || v9 == 123 || v9 == 125 || v9 == 91 || v9 == 93 || v9 == 126) {
                                goto L104_l;
                            }
                        } else {
                            goto L104_l;
                        }
                        v4 = strlen(&(*(s8 *)(whole_frame + 8)));
                        fn_00944c9f((u32)(*(u8 (*)[256])(whole_frame + 264)), (u32)g_009c375c, (u32)&(*(s8 *)(whole_frame + 8)), v9);
                        v8 = *(s32 *)(v1 + 0xba976);
                        v7 = *(s32 *)(v1 + 0xba96e);
                        if (fn_005e5ad0(*(s16 *)(v1 + 0xba9d4), (u32)(*(u8 (*)[256])(whole_frame + 264))) <= v8 - v7 - 10) {
                            v5 = *(s32 *)(v1 + 0xba9a2);
                            if (v5 < v4) {
                                v6 = v4 - 1;
                                if (v6 >= v5) {
                                    do {
                                        *(s8 *)((u32)(*(u8 (*)[255])(whole_frame + 9)) + v6) = *(s8 *)((u32)&(*(s8 *)(whole_frame + 8)) + v6);
                                        v6 = v6 - 1;
                                    } while (v6 >= v5);
                                }
                            }
                            *(s8 *)((u32)&(*(s8 *)(whole_frame + 8)) + v5) = g_00b67a24;
                            *(s32 *)(v1 + 0xba9a2) = v5 + 1;
                            *(s32 *)(v1 + 0xbaade) = 1;
                            v3 = *(s32 *)(v1 + 0xba9aa);
                            *(s8 *)((u32)(*(u8 (*)[255])(whole_frame + 9)) + v4) = 0;
                            if (v3 != 0) {
                                fn_005e3fd0(*(s32 *)(v1 + 0xba96e), *(s32 *)(v1 + 0xba972), v3);
                            }
                            ((T *)(v1 + 0xba95e))->fn_005eed50((u32)&(*(s8 *)(whole_frame + 8)), 1);
                            goto L102_l;
                        }
                        goto L102_l;
                    }
                    goto L104_l;
                }
                goto L104_l;
            }
            goto L104_l;
        }
        ((T *)(v1 + 0xba95e))->fn_005eed50((u32)&(*(s8 *)(whole_frame + 8)), 1);
    L69_l:;
        ;
        g_00b67a04 = v11;
        goto L103_l;
    }
L102_l:;
    ;
    g_00b67a04 = 0;
L103_l:;
    ;
    g_00b67a24 = 0;
L104_l:;
    ;
    return 0;
L13_l:;
    ;
    v25 = 0;
    goto L7_l;
}
