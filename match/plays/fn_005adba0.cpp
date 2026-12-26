#include "match.h"
#include "classes.h"
void before() {}

// unplaced: object built inside an expression
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" s32 g_009cf31c;
extern "C" s32 g_009cf36c;
extern "C" s32 g_009cf3e4;
extern "C" s32 g_009cf408;
extern "C" s32 g_009cf590;
extern "C" s32 g_009cf690;
extern "C" u8 g_009cf76c[];
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" s32 abs(s32);
s32 fn_0053b3d0(s32);
s32 fn_0053b900(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    s32 fn_00549f70(s32, s32, s32, s32);
    s16 fn_0054a3f0();
    Date fn_0054c5b0(s32);
    s32 fn_005abf10(s32, s32, s32, s32);
    void fn_005adba0(s32, s32, s32, s32, s8, s32, s8);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    s32 fn_0076d940(s32);
};
struct V60_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual s32 call(s32, s32); };

void T::fn_005adba0(s32 a1, s32 a2, s32 a3, s32 a4, s8 a5, s32 a6, s8 a7)
{
    s32 self = (s32)this;
    s8 o_frame_10__own;
    u8 local_238[8];
    s8 v1;
    s8 v2;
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
    s8 v14;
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
    s8 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s8 v31;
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
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    v16 = fn_0053b900(*(s32 *)(a1 + 28));
    v13 = *(s32 *)(*(s32 *)(a1 + 28) + 83);
    if (v13 != 0) {
        v26 = fn_0053b3d0(v13);
    }
    v10 = *(s32 *)(*(s32 *)(a1 + 32) + 83);
    if (v10 != 0) {
        v25 = fn_0053b3d0(v10);
    }
    Date o_frame_0 = ((T *)a6)->fn_0054c5b0(a7);
    if (*(s8 *)(a1 + 58) == 1) {
        if (a7 == 0) {
            goto L8_l;
        }
    } else {
        if (a7 == 0) {
            goto L8_l;
        }
        v37 = *(s32 *)((u8 *)&o_frame_0 + 2);
        goto L31_l;
    }
    return;
L8_l:;
    ;
    {
    {
    Date o_frame_10(25, 11, *(s32 *)((u8 *)&o_frame_0 + 2), -1);
    v49 = (u32)&o_frame_10;
    }
    v37 = *(s32 *)((u8 *)&o_frame_0 + 2);
    *(Words2 *)local_238 = *(Words2 *)v49;
    v48 = *(s32 *)local_238;
    if (*(s16 *)(local_238 + 2) == (s16)v37 && (s16)v48 == *(s16 *)&o_frame_0) {
        v47 = *(s32 *)(a1 + 20);
        if (v47 != 0) {
            v46 = *(s32 *)(v47 + 93);
            if (v46 == 0 || *(s32 *)v46 != g_009cf36c) {
                goto L13_l;
            }
        } else {
            goto L13_l;
        }
    }
    v45 = *(s32 *)(a1 + 20);
    if (v45 != 0) {
        v44 = *(s32 *)(v45 + 93);
        if (v44 != 0 && *(s32 *)v44 == g_009cf3e4) {
            if (((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0() == 6) {
                goto L13_l;
            }
            v37 = *(s32 *)((u8 *)&o_frame_0 + 2);
        }
    }
    v43 = *(s32 *)(a1 + 20);
    if (v43 != 0) {
        v42 = *(s32 *)(v43 + 93);
        if (v42 != 0 && *(s32 *)v42 == g_009cf31c) {
            Date o_frame_10_2(10, 3, v37, -1);
            v41 = (u32)&o_frame_10_2;
            v37 = *(s32 *)((u8 *)&o_frame_0 + 2);
            *(Words2 *)local_238 = *(Words2 *)v41;
            if (date_earlier((u32)local_238, (u32)(u8 *)&o_frame_0) != 0) {
                *(Words2 *)local_238 = *(Words2 *)((T *)(u32)(u8 *)&o_frame_10_2)->fn_00549f70(20, 3, v37, -1);
                v37 = *(s32 *)((u8 *)&o_frame_0 + 2);
                if (date_later((u32)local_238, (u32)(u8 *)&o_frame_0) == 0) {
                    goto L31_l;
                }
            } else {
                goto L31_l;
            }
        } else {
            goto L31_l;
        }
    } else {
        goto L31_l;
    }
L13_l:;
    ;
    if (*(s32 *)a2 < 19) {
        *(s32 *)a2 = 19;
        return;
    }
    return;
    }
L31_l:;
    ;
    v40 = g_00ae23a8 + g_009cf408 * 290;
    if (*(s32 *)(*(s32 *)(a1 + 28) + 83) == v40 || *(s32 *)(*(s32 *)(a1 + 32) + 83) == v40) {
        Date o_frame_10_2_3(17, 4, v37, -1);
        v39 = (u32)&o_frame_10_2_3;
        v37 = *(s32 *)((u8 *)&o_frame_0 + 2);
        *(Words2 *)local_238 = *(Words2 *)v39;
        v38 = *(s32 *)local_238;
        if (*(s16 *)(local_238 + 2) == (s16)v37 && (s16)v38 == *(s16 *)&o_frame_0 && a7 == 0) {
            goto L13_l;
        }
    }
    for (v1 = 0; v1 < a5; v1 = v1 + 1) {
        v15 = v1 + a4;
        if (*(s8 *)v15 != -1) {
            o_frame_10__own = 0;
            do {
                v36 = ((T *)self)->fn_005abf10(v37, *(s32 *)&o_frame_0, o_frame_10__own, *(s8 *)v15);
                *(s32 *)local_238 = v36;
                if (v36 != 0) {
                    *(s32 *)(v36 + 10) = *(s32 *)(v36 + 2);
                    v3 = ((T *)v36)->fn_0068d1b0();
                    if (v3 != 0) {
                        while (1) {
                            v35 = *(s32 *)(v3 + 28);
                            if (v35 != 0) {
                                v34 = *(s32 *)(a1 + 28);
                                if (v34 != 0) {
                                    v32 = *(s32 *)(a1 + 32);
                                    if (v32 != 0) {
                                        if (v35 == v34) {
                                            if (*(s8 *)(v3 + 64) != *(s8 *)(a1 + 64)) {
                                            } else {
                                                goto L134_l;
                                            }
                                        }
                                        if (v35 == v32 && *(s8 *)(v3 + 64) == *(s8 *)(a1 + 65)) {
                                            goto L134_l;
                                        }
                                        v33 = *(s32 *)(v3 + 32);
                                        if (v33 == v34) {
                                            if (*(s8 *)(v3 + 65) != *(s8 *)(a1 + 64)) {
                                            } else {
                                                goto L56_l;
                                            }
                                        }
                                        if (v33 == v32) {
                                            if (*(s8 *)(v3 + 65) == *(s8 *)(a1 + 65)) {
                                                goto L56_l;
                                            }
                                        }
                                        if (a7 == 0 && v35 == v34) {
                                            if (*(s8 *)(v3 + 64) == *(s8 *)(a1 + 64)) {
                                            } else {
                                                goto L70_l;
                                            }
                                        }
                                        if (v35 == v32) {
                                            if (*(s8 *)(v3 + 64) == *(s8 *)(a1 + 65)) {
                                            } else {
                                                goto L70_l;
                                            }
                                        }
                                        if ((v33 != v34 || *(s8 *)(v3 + 65) == *(s8 *)(a1 + 64)) && (v33 != v32 || *(s8 *)(v3 + 65) == *(s8 *)(a1 + 65))) {
                                            if (a7 == 0) {
                                                v30 = *(s32 *)(v3 + 24);
                                                if (v30 != 0 && *(s32 *)(a1 + 24) == v30) {
                                                    v29 = *(s32 *)g_009cf76c;
                                                    if (*(s32 *)v3 != v29 && *(s32 *)a1 != v29) {
                                                        if (*(s8 *)(v3 + 67) != -1) {
                                                            *(s32 *)a2 = 22;
                                                            goto L144_l;
                                                        }
                                                        ((T *)a3)->fn_0068d0d0(v3, 79);
                                                        v28 = v3 + 58;
                                                        if (*(s8 *)(a1 + 63) == *(s8 *)(v3 + 63)) {
                                                            if (*(s8 *)v28 == 1) {
                                                                if (*(s32 *)a2 < 1) {
                                                                    *(s32 *)a2 = 1;
                                                                    goto L144_l;
                                                                }
                                                                goto L144_l;
                                                            }
                                                            goto L74_l;
                                                        }
                                                        if (*(s8 *)v28 == 1) {
                                                            if (*(s8 *)(a1 + 58) != *(s8 *)v28) {
                                                                if (*(s8 *)v28 == *(s8 *)v28) {
                                                                    goto L94_l;
                                                                }
                                                                goto L73_l;
                                                            }
                                                            goto L144_l;
                                                        }
                                                        goto L73_l;
                                                    }
                                                }
                                            }
                                            if (v16 == 0 && ((T *)g_00b74318)->fn_0076d940(*(s32 *)(v3 + 20)) == 0 && abs(a7) < 2) {
                                                v27 = *(s8 *)v15;
                                                if ((v27 == 0 || v27 == 1) && *(s8 *)(a1 + 58) < 5 && *(s32 *)(v3 + 28) == v26) {
                                                    goto L136_l;
                                                }
                                            }
                                            v21 = *(s32 *)(v3 + 28);
                                            if (v21 != v25) {
                                                v19 = *(s32 *)(v3 + 32);
                                                if (v19 != v26 && v19 != v25) {
                                                    v22 = g_009cf690;
                                                    v17 = g_009cf590;
                                                    if (*(s32 *)v3 == v22) {
                                                        v24 = *(s32 *)(*(s32 *)(a1 + 28) + 87);
                                                        if (v24 == 0 || *(s32 *)v24 != v17) {
                                                            v23 = *(s32 *)(*(s32 *)(a1 + 32) + 87);
                                                            if (v23 == 0 || *(s32 *)v23 != v17) {
                                                                goto L112_l;
                                                            }
                                                        }
                                                        *(s32 *)a2 = 19;
                                                        goto L144_l;
                                                    }
                                                L112_l:;
                                                    ;
                                                    if (*(s32 *)a1 == v22) {
                                                        v20 = *(s32 *)(v21 + 87);
                                                        if (v20 != 0 && *(s32 *)v20 == v17) {
                                                            goto L117_l;
                                                        }
                                                        v18 = *(s32 *)(v19 + 87);
                                                        if (v18 != 0 && *(s32 *)v18 == v17) {
                                                            goto L117_l;
                                                        }
                                                    }
                                                    if (v16 != 0 && ((T *)g_00b74318)->fn_0076d940(*(s32 *)(a1 + 20)) == 0 && abs(a7) < 2) {
                                                        v14 = *(s8 *)v15;
                                                        if (v14 != 0 && v14 != 1) {
                                                            v9 = *(s32 *)(v3 + 28);
                                                            v12 = *(s32 *)(v9 + 83);
                                                            if (v12 != v13) {
                                                                v11 = *(s32 *)(*(s32 *)(v3 + 32) + 83);
                                                                if (v11 != v13 && v12 != v10 && v11 != v10) {
                                                                    goto L144_l;
                                                                }
                                                            }
                                                            if ((*(s16 *)(v9 + 128) > 0x1388 || *(s16 *)(*(s32 *)(v3 + 32) + 128) > 0x1388) && *(s8 *)(v3 + 58) < 5) {
                                                                v8 = g_00adadfc;
                                                                if (v8 != 0) {
                                                                    v7 = *(s32 *)(v8 + *(s32 *)v3 * 4);
                                                                    if (v7 != 0 && ((V60_0 *)v7)->call(v3, a1) != 0) {
                                                                        goto L134_l;
                                                                    }
                                                                    goto L144_l;
                                                                }
                                                                goto L144_l;
                                                            }
                                                            goto L144_l;
                                                        }
                                                        goto L144_l;
                                                    }
                                                    goto L144_l;
                                                }
                                            }
                                        L136_l:;
                                            ;
                                            if (*(s16 *)(*(s32 *)(a1 + 28) + 128) <= 0x1388 && *(s16 *)(*(s32 *)(a1 + 32) + 128) <= 0x1388) {
                                                goto L144_l;
                                            }
                                            v6 = g_00adadfc;
                                            if (v6 != 0) {
                                                v5 = *(s32 *)(v6 + *(s32 *)a1 * 4);
                                                if (v5 != 0 && ((V60_0 *)v5)->call(a1, v3) != 0) {
                                                    if (*(s8 *)(v3 + 67) == -1) {
                                                        ((T *)a3)->fn_0068d0d0(v3, 79);
                                                        v4 = *(s8 *)(v3 + 58);
                                                        if (v4 > *(s32 *)a2) {
                                                            goto L143_l;
                                                        }
                                                        goto L144_l;
                                                    }
                                                    goto L135_l;
                                                }
                                                goto L144_l;
                                            }
                                            goto L144_l;
                                        }
                                    L70_l:;
                                        ;
                                        if (*(s8 *)(v3 + 67) != -1) {
                                            *(s32 *)a2 = 22;
                                            goto L144_l;
                                        }
                                        ((T *)a3)->fn_0068d0d0(v3, 79);
                                        if (*(s8 *)(a1 + 63) != *(s8 *)(v3 + 63)) {
                                            v31 = *(s8 *)(v3 + 58);
                                            if (v31 == 1) {
                                                if (*(s8 *)(a1 + 58) != v31) {
                                                    if (v31 == v31) {
                                                        goto L94_l;
                                                    }
                                                } else {
                                                    goto L144_l;
                                                }
                                            }
                                        }
                                    L73_l:;
                                        ;
                                    L74_l:;
                                        ;
                                        if (*(s32 *)a2 == 0) {
                                            *(s32 *)a2 = 20;
                                            goto L144_l;
                                        }
                                        goto L144_l;
                                    L94_l:;
                                        ;
                                        if (*(s32 *)a2 == 0) {
                                            *(s32 *)a2 = 1;
                                            goto L144_l;
                                        }
                                        goto L144_l;
                                    L56_l:;
                                        ;
                                        goto L134_l;
                                    L117_l:;
                                        ;
                                        ((T *)a3)->fn_0068d0d0(v3, 79);
                                        v4 = *(s8 *)(v3 + 58);
                                        if (v4 > *(s32 *)a2) {
                                            goto L143_l;
                                        }
                                        goto L144_l;
                                    L134_l:;
                                        ;
                                        if (*(s8 *)(v3 + 67) == -1) {
                                            goto L117_l;
                                        }
                                    L135_l:;
                                        ;
                                        *(s32 *)a2 = 22;
                                        goto L144_l;
                                    L143_l:;
                                        ;
                                        *(s32 *)a2 = v4;
                                    L144_l:;
                                        ;
                                        v3 = ((T *)*(s32 *)local_238)->fn_0068d1b0();
                                        if (v3 == 0) {
                                            break;
                                        }
                                    } else {
                                        goto L148_l;
                                    }
                                } else {
                                    goto L148_l;
                                }
                            } else {
                                goto L148_l;
                            }
                        }
                        goto L145_l;
                    L148_l:;
                        ;
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3272);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_005cc7d0();
                        fn_005a8f60();
                        fn_00945934(-1);
                    }
                }
            L145_l:;
                ;
                v2 = o_frame_10__own += 1;
                v37 = *(s32 *)((u8 *)&o_frame_0 + 2);
            } while (v2 <= 2);
        }
    }
}
