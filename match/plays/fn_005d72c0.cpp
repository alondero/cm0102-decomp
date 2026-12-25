#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009899fc[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009b5348[];
extern "C" u8 g_009cd2cc[];
extern "C" u8 g_009cd328[];
extern "C" u8 g_009cd344[];
extern "C" u8 g_009cd354[];
extern "C" u8 g_009cd360[];
extern "C" u8 g_009cd36c[];
extern "C" u8 g_009cd378[];
extern "C" u8 g_009cd384[];
extern "C" u8 g_009cd38c[];
extern "C" u8 g_009cd3a0[];
extern "C" u8 g_009cd3d0[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c98[];
extern "C" u8 g_00ae2d28[];
extern "C" u8 g_00ae2d2c[];
extern "C" u8 g_00ae3138[];
extern "C" u8 g_00ae313c[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7eec;
void fn_0041b3d0();
void fn_0041bf80(s32);
void fn_0043f7f0(s32);
void fn_005339a0(s32, s32);
void fn_005a8f60();
s32 fn_005b1fc0();
void fn_005b2040(s32, s32, s32);
void fn_005cc7d0();
s32 fn_005e2620(s32, s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0066e790(s32, s32);
s32 fn_0066ea50(s32);
void fn_0066eb40(s32, s32);
s32 fn_0066f4d0();
void fn_0090bb70(s32);
s32 fn_0090bde0(s32, s32);
void fn_0090bea0(s32, s32);
s32 fn_0090bf90(s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" void fn_0094643a(s32);
extern "C" s32 fn_00946fd8(s32, s32, ...);
extern "C" s32 fn_0094700c(s32, s32, s32);
struct fn_0084ca80 { u8 body[0x30]; fn_0084ca80(); };
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    u32 fn_005d72c0();
    void fn_005d7bc0();
    void fn_005d7c60(s32);
    void fn_005d8310();
    void fn_0084caf0();
};

u32 T::fn_005d72c0()
{
    u8 whole_frame[1368];
    s32 self = (s32)this;


    u8 frame[4];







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
    s32 v24;
    s32 v25;
    s32 v26;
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
    *(s32 *)self = 0;
    ((T *)self)->fn_005d7bc0();
    if (fn_0066e790(fn_0090bde0((u32)g_009b5348, (u32)g_009cd3d0), 1) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd3a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 131);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    *(s32 *)(self + 8) = fn_0066f4d0();
    ((T *)self)->fn_005d8310();
    v36 = (u32)g_00ae2d28;
    do {
        *(s32 *)v36 = -1;
        v36 = v36 + 104;
    } while (v36 < (s32)(u32)g_00ae3138);
    v34 = fn_00945b00((u32)g_009cd38c, (u32)g_009899fc);
    if (v34 != 0 && fn_0094700c((u32)(*(u8 (*)[100])(whole_frame + 28)), 100, v34) != 0) {
        v35 = (u32)g_00ae2d2c;
        do {
            if (v35 >= (s32)(u32)g_00ae313c) {
                break;
            }
            fn_0090bb70((u32)(*(u8 (*)[100])(whole_frame + 28)));
            if (fn_00946fd8((u32)(*(u8 (*)[100])(whole_frame + 28)), (u32)g_009cd384, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[100])(whole_frame + 128))) == 2) {
                *(s32 *)(v35 - 4) = *&(*(s32 *)(whole_frame + 4));
                strcpy((s8 *)v35, (s8 *)(u32)(*(u8 (*)[100])(whole_frame + 128)));
                v35 = v35 + 104;
            }
        } while (fn_0094700c((u32)(*(u8 (*)[100])(whole_frame + 28)), 100, v34) != 0);
    }
    v28 = *(s32 *)(self + 8);
    v24 = -2;
    v32 = 0;
    v33 = (u32)g_00ae2d28;
    while (v32 == 0) {
        if (v33 >= (s32)(u32)g_00ae3138) {
            if (v32 != 0) {
                break;
            }
            goto L42_l;
        }
        if (*(s32 *)v33 == v28) {
            v32 = 1;
        }
        v33 = v33 + 104;
    }
    v31 = fn_005b1fc0();
    if (v31 >= 20) {
        v31 = 20;
    } else if (v31 <= 0) {
        goto L42_l;
    }
    v25 = 0;
    do {
        if (v25 >= v31) {
            break;
        }
        fn_005b2040(v25, (u32)(*(u8 (*)[100])(whole_frame + 128)), 100);
        v29 = 0;
        v30 = (u32)g_00ae2d28;
        while (v29 == 0) {
            if (v30 >= (s32)(u32)g_00ae3138) {
                if (v29 != 0) {
                    break;
                }
                goto L40_l;
            }
            if (*(s32 *)v30 == v28) {
                v29 = 1;
            }
            v30 = v30 + 104;
        }
        v26 = 0;
        v27 = (u32)g_00ae2d2c;
        while (v26 == 0) {
            if (v27 >= (s32)(u32)g_00ae313c) {
                if (v26 != 0) {
                    break;
                }
                goto L41_l;
            }
            if (*(s32 *)(v27 - 4) == v28) {
                if (strcmp((s8 *)v27, (s8 *)(*(u8 (*)[100])(whole_frame + 128))) == 0) {
                    v26 = 1;
                }
            }
            v27 = v27 + 104;
        }
    L40_l:;
        ;
        v24 = v25;
    L41_l:;
        ;
        v25 = v25 + 1;
    } while (v24 == -2);
L42_l:;
    ;
    v17 = self + 15;
    v19 = self + 13;
    *(s32 *)(self + 535) = v24;
    *(s16 *)v19 = 30;
    fn_0090bea0((u32)g_00ad9c64, v17);
    *(s8 *)(self + 275) = 0;
    *(s32 *)(self + 531) = 0;
    v23 = fn_0090bde0((u32)g_009cd36c, (u32)g_009cd378);
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 228)), (s8 *)v23);
    v4 = fn_00945b00((u32)(*(u8 (*)[260])(whole_frame + 228)), (u32)g_0098f928);
    if (v4 != 0) {
        *&(*(s32 *)(whole_frame + 4)) = 0;
        if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 24)), 4, 1, v4) == 1 && *&(*(s32 *)(whole_frame + 24)) == 0x1553117c) {
            v22 = fn_00945bfe(self + 4, 4, 1, v4);
            if (v22 == 1 && fn_00945bfe((u32)&(*(s32 *)(whole_frame + 16)), 4, v22, v4) == 1) {
                if (fn_0066ea50(*&(*(s32 *)(whole_frame + 16))) != 0) {
                    v21 = *&(*(s32 *)(whole_frame + 16));
                    *(s32 *)(self + 8) = v21;
                    fn_0066eb40(v21, 0);
                    fn_005339a0(*(s32 *)(self + 8), 0);
                    ((T *)self)->fn_005d8310();
                }
                if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 20)), 1, 1, v4) == 1) {
                    v20 = *&(*(s32 *)(whole_frame + 20));
                    if ((s8)v20 >= 0 && (s8)v20 < 26) {
                        *(s8 *)(self + 12) = v20;
                        fn_0043f7f0(v20);
                    }
                    v18 = fn_00945bfe(v19, 2, 1, v4);
                    if (v18 == 1 && fn_00945bfe((u32)(*(u8 (*)[260])(whole_frame + 228)), 260, v18, v4) == 1) {
                        switch (strlen((s8 *)(*(u8 (*)[260])(whole_frame + 228))) + 1) {
                        default:
                            if (fn_0090bf90((u32)(*(u8 (*)[260])(whole_frame + 228))) != 0) {
                                strcpy((s8 *)v17, (s8 *)(u32)(*(u8 (*)[260])(whole_frame + 228)));
                            }
                            break;
                        case 1:
                            break;
                        }
                        v16 = fn_00945bfe(self + 535, 4, 1, v4);
                        if (v16 == 1) {
                            v15 = self + 539;
                            if (fn_00945bfe(v15, 256, v16, v4) == 1) {
                                fn_005b2040(*(s32 *)(self + 535), (u32)(*(u8 (*)[256])(whole_frame + 588)), 256);
                                if (strcmp((s8 *)v15, (s8 *)(*(u8 (*)[256])(whole_frame + 588))) != 0) {
                                    v10 = *(s32 *)(self + 8);
                                    v5 = -2;
                                    *&(*(s32 *)(whole_frame + 4)) = v10;
                                    v13 = 0;
                                    v14 = (u32)g_00ae2d28;
                                    while (v13 == 0) {
                                        if (v14 >= (s32)(u32)g_00ae3138) {
                                            if (v13 != 0) {
                                                break;
                                            }
                                            goto L95_l;
                                        }
                                        if (*(s32 *)v14 == v10) {
                                            v13 = 1;
                                        }
                                        v14 = v14 + 104;
                                    }
                                    v12 = fn_005b1fc0();
                                    if (v12 >= 20) {
                                        v12 = 20;
                                        v6 = 0;
                                    } else if (v12 > 0) {
                                        v6 = 0;
                                    } else {
                                        goto L95_l;
                                    }
                                    while (1) {
                                        if (v6 < v12) {
                                            fn_005b2040(v6, (u32)(*(u8 (*)[100])(whole_frame + 488)), 100);
                                            v9 = 0;
                                            v11 = (u32)g_00ae2d28;
                                            while (v9 == 0) {
                                                if (v11 >= (s32)(u32)g_00ae3138) {
                                                    if (v9 != 0) {
                                                        break;
                                                    }
                                                    goto L93_l;
                                                }
                                                if (*(s32 *)v11 == v10) {
                                                    v9 = 1;
                                                }
                                                v11 = v11 + 104;
                                            }
                                            v7 = 0;
                                            v8 = (u32)g_00ae2d2c;
                                            while (v7 == 0) {
                                                if (v8 >= (s32)(u32)g_00ae313c) {
                                                    if (v7 != 0) {
                                                        break;
                                                    }
                                                    goto L94_l;
                                                }
                                                if (*(s32 *)(v8 - 4) == *&(*(s32 *)(whole_frame + 4))) {
                                                    if (strcmp((s8 *)v8, (s8 *)(*(u8 (*)[100])(whole_frame + 488))) == 0) {
                                                        v7 = 1;
                                                    }
                                                }
                                                v8 = v8 + 104;
                                            }
                                        L93_l:;
                                            ;
                                            v5 = v6;
                                        L94_l:;
                                            ;
                                            v6 = v6 + 1;
                                            if (v5 != -2) {
                                                break;
                                            }
                                            v10 = *&(*(s32 *)(whole_frame + 4));
                                        } else {
                                            break;
                                        }
                                    }
                                L95_l:;
                                    ;
                                    *(s32 *)(self + 535) = v5;
                                }
                                *&(*(s32 *)(whole_frame + 4)) = 1;
                            }
                        }
                    }
                }
            }
        }
        fn_00945a09(v4);
        if (*&(*(s32 *)(whole_frame + 4)) == 0) {
            fn_0094643a(fn_0090bde0((u32)g_009cd36c, (u32)g_009cd378));
        } else {
            *(s32 *)(self + 531) = 1;
        }
    }
    if (fn_00945a60((u32)g_00ae2c98, (u32)g_009cd360) != 0) {
        ((T *)self)->fn_005d7c60(16);
    }
    if (fn_00945a60((u32)g_00ae2c98, (u32)g_009cd354) != 0) {
        ((T *)self)->fn_005d7c60(256);
    }
    if (fn_00945a60((u32)g_00ae2c98, (u32)g_009cd344) != 0) {
        *(s32 *)(self + 535) = -2;
    }
    if (fn_005e2620(800, 600, 2, *(s32 *)(self + 535), (u8)(*(u32 *)(self + 4) >> 3 & 1), (u32)g_009cd328) == 0) {
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(0);
    }
    if ((s8)(*(s8 *)(self + 4) & 128) != 0) {
        v2 = (u32)new fn_0084ca80();
        g_00dd7eec = v2;
        if (v2 == 0 || *(s32 *)(v2 + 44) == 0) {
            fn_005e8290((u32)g_009870e0, (u32)g_009cd2cc, 0);
            ((T *)self)->fn_005d7c60(256);
            v1 = g_00dd7eec;
            if (v1 != 0) {
                ((T *)v1)->fn_0084caf0();
                fn_00944c94(v1);
                g_00dd7eec = 0;
            }
        }
    }
    fn_0041b3d0();
    fn_0041bf80((u8)(*(u32 *)(self + 4) >> 5 & 1));
    return self;
}
