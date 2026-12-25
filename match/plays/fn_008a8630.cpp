#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ed918[];
extern "C" u8 g_00a16fec[];
extern "C" u8 g_00a17af4[];
extern "C" u8 g_00a17b18[];
extern "C" u8 g_00a17b40[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00a8c57c[];
extern "C" u8 g_00a8c594[];
extern "C" u8 g_00a8c5ec[];
extern "C" u8 g_00a8c64c[];
extern "C" u8 g_00a8c6a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7ef0;
extern "C" u8 g_00de1f64[];
extern "C" s32 abs(s32);
s32 fn_0053b900(s32);
void fn_0053dba0(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s16 fn_006e1cf0(s32, s32, s32);
void fn_0090c520(s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004afa40();
    s8 fn_0085a760(s32, s32);
    s32 fn_0085add0(s32, s32);
    u32 fn_008a8630(s32);
    s32 fn_008aa9d0(s32, s32, s32);
    s32 fn_008aaaa0(s32, s32);
    s32 fn_008ab480(s32, s32);
};

u32 T::fn_008a8630(s32 a1)
{
    u8 whole_frame[14952];
    s32 self = (s32)this;







    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s16 v17;
    s16 v18;
    s32 v19;
    s8 v20;
    s32 v21;
    s8 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s32 v27;
    s8 v28;
    ((T *)a1)->fn_004afa40();
    if (*(s32 *)(self + 4) != 0) {
        v28 = *(s8 *)(self + 0x4a1f);
        *(s8 *)(*(u8 (*)[10000])(whole_frame + 4952)) = 0;
        if (v28 > 3) {
            {

                fn_0090c520(v28, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8c6a8, (u32)(*(u8 (*)[200])(whole_frame + 0)));
            }
            if (*(s8 *)(*(u8 (*)[10000])(whole_frame + 4952)) != 0) {
                strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 4952)), (s8 *)g_009ed918);
            }
            strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 4952)), (s8 *)g_00de1f64);
        } else {
            v22 = 0;
            if (v28 > 0) {
                do {
                    v24 = v22 + self;
                    v27 = self + *(s8 *)(v22 + self + 0x4a0d) * 446 + 0x2735;
                    if (*(s32 *)(self + 8) == 0 && ((T *)g_00dd7ef0)->fn_0085add0(*(s32 *)self, 0) != 0) {
                        v25 = abs(((T *)g_00dd7ef0)->fn_0085a760(*(s32 *)(v27 + 105), *(s32 *)self));
                    } else {
                        v25 = *(s8 *)(v24 + 0x4a0d) + 1;
                    }
                    {
                        u8 local_3a68_1[200];
                        fn_0053dba0(*(s32 *)(v27 + 105), (u32)local_3a68_1, 200, 1);
                        if (fn_0053b900(*(s32 *)self) != 0) {
                            ((T *)a1)->fn_004ae8a0((u32)local_3a68_1, 2012, *(s32 *)(v27 + 105));
                        } else {
                            ((T *)a1)->fn_004ae8a0((u32)local_3a68_1, 2007, *(s32 *)(v27 + 105));
                        }
                        v26 = self + *(s8 *)(v24 + 0x4a16) * 446 + 0x2735;
                        if (*(s32 *)(self + 8) == 0 && ((T *)g_00dd7ef0)->fn_0085add0(*(s32 *)self, 0) != 0) {
                            v23 = abs(((T *)g_00dd7ef0)->fn_0085a760(*(s32 *)(v26 + 105), *(s32 *)self));
                        } else {
                            v23 = *(s8 *)(v24 + 0x4a16) + 1;
                        }
                        fn_0053dba0(*(s32 *)(v26 + 105), (u32)(*(u8 (*)[200])(whole_frame + 240)), 200, 1);
                        if (fn_0053b900(*(s32 *)self) != 0) {
                            ((T *)a1)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 240)), 2012, *(s32 *)(v26 + 105));
                        } else {
                            ((T *)a1)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 240)), 2007, *(s32 *)(v26 + 105));
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8c64c, v25, (u32)local_3a68_1, v23, (u32)(*(u8 (*)[200])(whole_frame + 240)));
                    }
                    if (*(s8 *)(*(u8 (*)[10000])(whole_frame + 4952)) != 0) {
                        strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 4952)), (s8 *)g_009ed918);
                    }
                    strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 4952)), (s8 *)g_00de1f64);
                    v22 = v22 + 1;
                } while (v22 < *(s8 *)(self + 0x4a1f));
            }
        }
        v20 = 0;
        while (v20 < 20) {
            v21 = ((T *)self)->fn_008ab480(v20, 0);
            if (v21 != 0 && *(s32 *)v21 == *(s32 *)(self + 0x4a20)) {
                goto L32_l;
            }
            v20 = v20 + 1;
        }
        v20 = -1;
    L32_l:;
        ;
        if (((T *)self)->fn_008aa9d0(v20, 0, 0) == 0) {
            v15 = -1;
            if (*(s32 *)(self + 4) != 0) {
                v17 = 0;
                v16 = 0;
                v19 = self + 0x2735;
                do {
                    if (*(s8 *)(v19 + 25) >= 0) {
                        v18 = fn_006e1cf0(0, v19, *(s32 *)self);
                        if (v15 == -1 || v18 > v17) {
                            v15 = v16;
                            v17 = v18;
                        }
                    }
                    v19 = v19 + 446;
                    v16 = v16 + 1;
                } while (v16 < 20);
                if (v15 > -1) {
                    v14 = v15 * 446 + self;
                    v13 = v14 + 0x2735;
                    {
                        u8 local_3a68_2[200];
                        fn_0053dba0(*(s32 *)(v14 + 0x279e), (u32)local_3a68_2, 200, 1);
                        if (fn_0053b900(*(s32 *)self) != 0) {
                            ((T *)a1)->fn_004ae8a0((u32)local_3a68_2, 2012, *(s32 *)(v13 + 105));
                        } else {
                            ((T *)a1)->fn_004ae8a0((u32)local_3a68_2, 2007, *(s32 *)(v13 + 105));
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16fec, (u32)local_3a68_2);
                    }
                    if (*(s8 *)(*(u8 (*)[10000])(whole_frame + 4952)) != 0) {
                        strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 4952)), (s8 *)g_009ed918);
                    }
                    strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 4952)), (s8 *)g_00de1f64);
                }
            }
        }
        v1 = 0;
        v5 = 0;
        while (v5 < 20) {
            if (v5 < 0 || v5 > 19) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1b8e);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else if (*(s32 *)(self + 3553) == 0 || v5 < (s8)(((Bits0_4 *)(self + 3551))->field + 11)) {
                v12 = ((T *)self)->fn_008aa9d0(v5, 0, 0);
                if (v12 == 0) {
                    v11 = ((T *)self)->fn_008aaaa0(v5, v12);
                    if (v11 == 0) {
                        v8 = ((T *)self)->fn_008ab480(v5, v11);
                        if (v8 != 0) {
                            v10 = self + 0x4a2c;
                            v6 = 5;
                            do {
                                v7 = 2;
                                do {
                                    if (*(s32 *)v10 == v8) {
                                        if (v1 > 0) {
                                            v9 = 0;
                                            do {
                                                if (*(s32 *)((u32)(*(u8 (*)[40])(whole_frame + 200)) + v9 * 4) == v8) {
                                                    break;
                                                }
                                                v9 = v9 + 1;
                                            } while (v9 < v1);
                                        } else {
                                            v9 = 0;
                                        }
                                        if (v9 == v1) {
                                            *(s32 *)((u32)(*(u8 (*)[40])(whole_frame + 200)) + v1++ * 4) = v8;
                                        }
                                    }
                                    v10 = v10 + 4;
                                    v7 = v7 - 1;
                                } while (v7 != 0);
                                v6 = v6 - 1;
                            } while (v6 != 0);
                        }
                    }
                }
            }
            v5 = v5 + 1;
        }
        if (v1 > 0) {
            v2 = 0;
            do {
                v3 = *(s32 *)((u32)(*(u8 (*)[40])(whole_frame + 200)) + v2 * 4);
                {
                    u8 local_3a68_3[200];
                    fn_0053dba0(v3, (u32)local_3a68_3, 200, 1);
                    if (v2 == 0) {
                        strcpy((s8 *)(*(u8 (*)[2000])(whole_frame + 2952)), (s8 *)(u32)local_3a68_3);
                    } else {
                        v4 = v1 - 1;
                        if (v2 == v4 && v1 == 2) {
                            fn_0066f4e0((u32)(*(u8 (*)[2000])(whole_frame + 2952)), (u32)g_00a17b40, (u32)(*(u8 (*)[2000])(whole_frame + 952)), (u32)local_3a68_3);
                            goto L84_l;
                        }
                        if (v2 == v4) {
                            fn_0066f4e0((u32)(*(u8 (*)[2000])(whole_frame + 2952)), (u32)g_00a17b18, (u32)(*(u8 (*)[2000])(whole_frame + 952)), (u32)local_3a68_3);
                            goto L84_l;
                        }
                        fn_0066f4e0((u32)(*(u8 (*)[2000])(whole_frame + 2952)), (u32)g_00a17af4, (u32)(*(u8 (*)[2000])(whole_frame + 952)), (u32)local_3a68_3);
                    L84_l:;
                        ;
                    }
                    strcpy((s8 *)(*(u8 (*)[2000])(whole_frame + 952)), (s8 *)(u32)(*(u8 (*)[2000])(whole_frame + 2952)));
                    if (fn_0053b900(*(s32 *)self) != 0) {
                        ((T *)a1)->fn_004ae8a0((u32)local_3a68_3, 2012, v3);
                    } else {
                        ((T *)a1)->fn_004ae8a0((u32)local_3a68_3, 2007, v3);
                    }
                }
                v2 = v2 + 1;
            } while (v2 < v1);
            if (v1 > 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8c5ec, (u32)(*(u8 (*)[2000])(whole_frame + 952)));
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8c594, (u32)(*(u8 (*)[2000])(whole_frame + 952)));
            }
            if (*(s8 *)(*(u8 (*)[10000])(whole_frame + 4952)) != 0) {
                strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 4952)), (s8 *)g_009ed918);
            }
            strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 4952)), (s8 *)g_00de1f64);
        }
        if (*(s8 *)(*(u8 (*)[10000])(whole_frame + 4952)) != 0 && *(s32 *)(self + 12) != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8c57c);
            if (*(s8 *)(*(u8 (*)[10000])(whole_frame + 4952)) != 0) {
                strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 4952)), (s8 *)g_009ed918);
            }
            strcat((s8 *)(*(u8 (*)[10000])(whole_frame + 4952)), (s8 *)g_00de1f64);
            ((T *)a1)->fn_004ae660((u32)(*(u8 (*)[10000])(whole_frame + 4952)));
            return 1;
        }
    }
    return 0;
}
