#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00a70260[];
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74438[];
extern "C" s32 g_00b74448;
extern "C" s32 g_00dd7120;
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090c140(s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    void fn_0068d0d0(s32, s32);
    void fn_0068d1f0(s32);
    void fn_007b1520(s32);
    s32 fn_007b2bf0(s32, s32);
    s32 fn_007f8500(s32);
    void fn_00806ff0(s32);
    void fn_008071d0(s32);
};

s32 T::fn_007b2bf0(s32 a1, s32 a2)
{
    u8 whole_frame[928];
    s32 self = (s32)this;


    u8 frame__0[363];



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
    u32 v12;
    s32 v13;
    s32 v14;
    u32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    if (a1 == 0) {
        if (a2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2530);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
    } else {
        v5 = fn_00945b00(a1, (u32)g_0098f928);
        if (v5 == 0) {
            if (a2 == 0) {
                fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2534);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            } else {
                goto L100_l;
            }
        } else {
            if (fn_0090c140(v5) == -0xe00000f) {
                if (a2 == 0) {
                    fn_005e8290((u32)g_009870e0, (u32)g_00a70260, 0);
                }
                fn_00945a09(v5);
                v1 = 0;
                return v1;
            }
            if (fn_00945bfe((u32)(u8 *)&frame__0, 363, 1, v5) != 1) {
                if (a2 == 0) {
                    fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2552);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                } else {
                    goto L100_l;
                }
            } else if (*(s32 *)&frame__0 != 0x24a9e) {
                if (a2 == 0) {
                    fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2556);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                } else {
                    goto L100_l;
                }
            } else if (*(s8 *)((u8 *)&frame__0 + 4) != 1) {
                if (a2 == 0) {
                    fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2560);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                } else {
                    goto L100_l;
                }
            } else if (*(s8 *)((u8 *)&frame__0 + 5) != *(s8 *)(self + 10)) {
                if (a2 == 0) {
                    fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2564);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                } else {
                    goto L100_l;
                }
            } else {
                memcpy((s32 *)(self + 5), (s32 *)(u8 *)&frame__0, 363);
                v3 = g_00dd7120;
                v4 = *(s32 *)(self + 364);
                *(s32 *)(self + 364) = v3;
                v23 = *(s8 *)(self + 10);
                if (v23 != 2 && v23 != 3) {
                    v21 = self + 498;
                    if (fn_00945bfe(v21, 4, 1, v5) != 1) {
                        if (a2 == 0) {
                            fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2577);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            goto L99_l;
                        }
                        goto L100_l;
                    }
                    v16 = self + 502;
                    if (fn_00945bfe(v16, 4, 1, v5) != 1) {
                        if (a2 == 0) {
                            fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2580);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            goto L99_l;
                        }
                        goto L100_l;
                    }
                    v22 = *(s32 *)(self + 494);
                    if (v22 != 0) {
                        fn_009452ca(v22);
                        *(s32 *)(self + 494) = 0;
                    }
                    v20 = *(s32 *)v21;
                    if (v20 > 0) {
                        v19 = fn_00944e46(v20 * 45);
                        *(s32 *)(self + 494) = v19;
                        if (v19 == 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2597);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        }
                        v18 = *(s32 *)v16;
                        if (v18 > 0) {
                            v17 = fn_00945bfe(v19, 45, v18, v5);
                            if (v17 != *(s32 *)v16) {
                                if (a2 == 0) {
                                    fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2604);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    goto L99_l;
                                }
                                goto L100_l;
                            }
                        }
                    }
                }
                if (fn_00945bfe(self + 506, 153, 1, v5) != 1) {
                    if (a2 == 0) {
                        fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2610);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    } else {
                        goto L100_l;
                    }
                } else if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v5) != 1) {
                    if (a2 == 0) {
                        fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2613);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    } else {
                        goto L100_l;
                    }
                } else {
                    v15 = *(u32 *)&(*(s32 *)(whole_frame + 0));
                    v13 = -1;
                    v13 = -1;
                    if (v15 > 0 && v15 <= 26) {
                        if (fn_00945bfe((u32)(*(u8 (*)[28])(whole_frame + 12)), v15, 1, v5) != 1) {
                            if (a2 == 0) {
                                fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2619);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                goto L99_l;
                            }
                            goto L100_l;
                        }
                        v14 = g_00ae23a8;
                        for (v13 = 0; v13 < *(s32 *)g_00ae2350; v13 = v13 + 1, v14 = v14 + 290) {
                            if (strcmp((s8 *)(*(u8 (*)[28])(whole_frame + 12)), (s8 *)(v14 + 56)) == 0) {
                                goto L67_l;
                            }
                        }
                        v13 = -1;
                    }
                L67_l:;
                    ;
                    ((T *)(self + 506))->fn_00806ff0(v13);
                    if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v5) != 1) {
                        if (a2 == 0) {
                            fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2629);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        } else {
                            goto L100_l;
                        }
                    } else {
                        v12 = *(u32 *)&(*(s32 *)(whole_frame + 0));
                        v8 = -1;
                        v10 = -1;
                        v8 = -1;
                        if (v12 > 0) {
                            if (v12 <= 26) {
                                if (fn_00945bfe((u32)(*(u8 (*)[28])(whole_frame + 12)), v12, 1, v5) != 1) {
                                    if (a2 == 0) {
                                        fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2635);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        goto L99_l;
                                    }
                                    goto L100_l;
                                }
                                v10 = 0;
                                if (*(s32 *)g_00ae2350 > 0) {
                                    v11 = g_00ae23a8 + 56;
                                    do {
                                        if (strcmp((s8 *)(*(u8 (*)[28])(whole_frame + 12)), (s8 *)v11) == 0) {
                                            v8 = -1;
                                            goto L84_l;
                                        }
                                        v10 = v10 + 1;
                                        v11 = v11 + 290;
                                    } while (v10 < *(s32 *)g_00ae2350);
                                    v8 = -1;
                                }
                            }
                            v10 = v8;
                        }
                    L84_l:;
                        ;
                        ((T *)(self + 506))->fn_008071d0(v10);
                        if (fn_00945bfe(self + 659, 17, 1, v5) != 1) {
                            if (a2 == 0) {
                                fn_00944cff((u32)g_00a701b0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)));
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 40)), (u32)(*(u8 (*)[256])(whole_frame + 296)), 2647);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            } else {
                                goto L100_l;
                            }
                        } else {
                            if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 8)), 4, 1, v5) != 1) {
                                if (a2 == 0) {
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2653);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                }
                                fn_00945a09(v5);
                                v1 = 0;
                                return v1;
                            }
                            v9 = *&(*(s32 *)(whole_frame + 8));
                            if (v9 < v8) {
                                *(s32 *)(self + 400) = v8;
                            } else {
                                if (v9 > v8) {
                                    if (((T *)g_00b74448)->fn_007f8500(*(s32 *)g_00ae23b4 + v9 * 581) != 0) {
                                        *(s32 *)(self + 400) = v8;
                                        goto L117_l;
                                    }
                                }
                                if (v4 != v3) {
                                    *(s32 *)(self + 400) = v8;
                                } else {
                                    *(s32 *)(self + 400) = *&(*(s32 *)(whole_frame + 8));
                                }
                            }
                        L117_l:;
                            ;
                            v6 = *(s32 *)(self + 368);
                            if (*(s32 *)(self + 400) > v8) {
                                if (v6 != 0) {
                                    ((T *)(u32)g_00b74438)->fn_0068d1f0(v6);
                                    fn_00944c94(v6);
                                }
                                v7 = fn_00944cf1(0x51a8);
                                if (v7 != 0) {
                                    if (fn_00945bfe(v7, 0x51a8, 1, v5) == 1) {
                                        ((T *)(u32)g_00b74438)->fn_0068d0d0(v7, 4);
                                        *(s32 *)(self + 368) = v7;
                                        goto L127_l;
                                    }
                                } else {
                                    v7 = 0;
                                }
                                *(s32 *)(self + 368) = v7;
                            } else if (v6 != 0) {
                                ((T *)(u32)g_00b74438)->fn_0068d1f0(v6);
                                fn_00944c94(v6);
                                *(s32 *)(self + 368) = 0;
                            }
                        L127_l:;
                            ;
                            fn_00945a09(v5);
                            fn_00944cff(a1, 0, 0, self + 11, 0);
                            v2 = self + 10;
                            *(s8 *)(self + 404) = -1;
                            *(s32 *)(self + 405) = -1;
                            if (v4 != v3) {
                                if (*(s8 *)v2 != 2 && *(s8 *)v2 != 3) {
                                    ((T *)self)->fn_007b1520(1);
                                }
                            } else if (*(s8 *)v2 != 2 && *(s8 *)v2 != 3) {
                                ((T *)self)->fn_007b1520(0);
                            }
                            v1 = 1;
                            *(s32 *)(self + 676) = 1;
                            *(s32 *)(self + 680) = *(s8 *)(self + 313) != 0;
                            *(s32 *)(self + 684) = 1;
                            return v1;
                        }
                    }
                }
            L99_l:;
                ;
                *(s32 *)g_00b67a34 = 0;
                goto L100_l;
            }
        }
        *(s32 *)g_00b67a34 = 0;
    L100_l:;
        ;
        if (v5 != 0) {
            fn_00945a09(v5);
        }
    }
    v1 = 0;
    return v1;
}
