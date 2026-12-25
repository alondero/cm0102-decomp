#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ebd8[];
extern "C" u8 g_0099ec0c[];
extern "C" u8 g_0099ec1c[];
extern "C" u8 g_00adae17[];
extern "C" u8 g_00adae1c[];
extern "C" u8 g_00adae1d[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
s32 fn_005e5ad0(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00946540(s32, s32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_004aeaf0(s16, s32, s32, s32, s16, s16, s16, u8);
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0068d1b0();
};

s32 T::fn_004aeaf0(s16 a1, s32 a2, s32 a3, s32 a4, s16 a5, s16 a6, s16 a7, u8 a8)
{
    u8 whole_frame[2536];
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
    s8 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    v25 = strlen((s8 *)*(s32 *)self);
    v18 = 0;
    if (*(s32 *)self == 0) {
        return 0;
    }
    v17 = 1;
    while (1) {
        v1 = 0;
        if (fn_005e5ad0(a5, *(s32 *)self) <= a3 - a2 + 1 && fn_00946540(*(s32 *)self, 10) == 0) {
            break;
        }
        v2 = 0;
        v26 = strlen((s8 *)*(s32 *)self) - 1;
        while (1) {
            if (v26 >= 0) {
                if (*(s8 *)(*(s32 *)self + v26) == 63) {
                    while (1) {
                        if (v26 > 0 && *(s8 *)(*(s32 *)self + v26 - 1) == 32) {
                            *(s8 *)(*(s32 *)self + v26 - 1) = 124;
                            v26 = v26 - 1;
                        } else {
                            break;
                        }
                    }
                }
                v26 = v26 - 1;
            } else {
                break;
            }
        }
        *(s8 *)g_00adae1c = 0;
        v24 = 0;
        while (1) {
            if (v24 < v25) {
                v23 = *(s8 *)(*(s32 *)self + v24);
                v24 = v24 + 1;
                if (v23 == 10) {
                    fn_00944c9f((u32)(*(u8 (*)[8])(whole_frame + 1044)), (u32)g_0099ec1c, 32);
                    v18 = 1;
                    *(s8 *)(*(u8 (*)[500])(whole_frame + 1052)) = 0;
                } else if (v23 == 35 && v24 < v25 - 4 && *(s8 *)(*(s32 *)self + v24 + 4) == 35) {
                    fn_00944c9f((u32)(*(u8 (*)[8])(whole_frame + 1044)), (u32)g_0099ec0c, v23, *(s8 *)(*(s32 *)self + v24), *(s8 *)(*(s32 *)self + v24 + 1), *(s8 *)(*(s32 *)self + v24 + 2), *(s8 *)(*(s32 *)self + v24 + 3), *(s8 *)(*(s32 *)self + v24 + 4));
                    v24 = v24 + 5;
                } else {
                    fn_00944c9f((u32)(*(u8 (*)[8])(whole_frame + 1044)), (u32)g_0099ec1c, v23);
                }
                strcat((s8 *)((u32)g_00adae1c + v2 * 501), (s8 *)(u32)(*(u8 (*)[8])(whole_frame + 1044)));
                if (fn_005e5ad0(a5, (u32)g_00adae1c + v2 * 501) > a3 - a2 + 1) {
                    v22 = 1;
                    v21 = 1;
                    v20 = strlen((s8 *)((u32)g_00adae1c + v2 * 501)) - 1;
                    while (1) {
                        if (v20 > 0 && v22 != 0) {
                            if (*(s8 *)((u32)g_00adae1c + (v2 * 501 + v20)) == 35 && v20 > 5 && *(s8 *)((u32)g_00adae17 + (v2 * 501 + v20)) == 35) {
                                if (v21 != 0) {
                                    v20 = v20 - 5;
                                } else {
                                    v20 = v20 + 1;
                                }
                                strcpy((s8 *)(*(u8 (*)[500])(whole_frame + 1052)), (s8 *)((u32)g_00adae1c + (v2 * 501 + v20)));
                                *(s8 *)((u32)g_00adae1c + (v2 * 501 + v20)) = 0;
                                v22 = 0;
                            } else if (*(s8 *)((u32)g_00adae1c + (v2 * 501 + v20)) == 32) {
                                v19 = (u32)g_00adae1d + (v2 * 501 + v20);
                                strcpy((s8 *)(*(u8 (*)[500])(whole_frame + 1052)), (s8 *)v19);
                                *(s8 *)v19 = 0;
                                v22 = 0;
                            }
                            v21 = 0;
                            v20 = v20 - 1;
                        } else {
                            break;
                        }
                    }
                    v18 = 1;
                }
                if ((s8)v18 != 0) {
                    v2 = v2 + 1;
                    strcpy((s8 *)((u32)g_00adae1c + v2 * 501), (s8 *)(u32)(*(u8 (*)[500])(whole_frame + 1052)));
                    v18 = 0;
                    *(s8 *)(*(u8 (*)[500])(whole_frame + 1052)) = 0;
                }
            } else {
                break;
            }
        }
        v1 = v2 + (strlen((s8 *)((u32)g_00adae1c + v2 * 501)) > 0);
        if (a8 > 0 && v1 > a8 && (s8)v17 == 1) {
            a3 = a3 - 22;
            v17 = 2;
        } else {
            goto L47_l;
        }
    }
    if (strlen((s8 *)*(s32 *)self) != 0) {
        strcpy((s8 *)g_00adae1c, (s8 *)*(s32 *)self);
        v1 = 1;
    }
L47_l:;
    ;
    if (v1 == 0) {
        return 1;
    }
    v15 = 0;
    while (1) {
        if (v15 < v1) {
            if ((s8)(a7 & 1) != 0) {
                v16 = fn_005e5ad0(a5, (u32)g_00adae1c + v15 * 501);
                *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2128)) + v15 * 4) = a2 + (a3 - a2 - v16 + 1) / 2;
                *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2332)) + v15 * 4) = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2128)) + v15 * 4) + v16 - 1;
            } else {
                *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2128)) + v15 * 4) = a2;
                *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2332)) + v15 * 4) = a3;
            }
            if (v15 == 0 || (s8)(a7 & 2) == 0) {
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2128)) + v15 * 4), 0, *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2332)) + v15 * 4), 0, 0, *(s32 *)a4 + v15, 1, 0, 0, 1, a5, a6, (u32)g_00adae1c + v15 * 501, 0, 0, 0, a1);
            }
            v15 = v15 + 1;
        } else {
            break;
        }
    }
    if (*(s32 *)(self + 4) != 0) {
        *(s32 *)(*(s32 *)(self + 4) + 10) = *(s32 *)(*(s32 *)(self + 4) + 2);
    L61_l:;
        ;
        while (1) {
            v3 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
            if (v3 != 0) {
                v14 = 0;
                while (v14 + strlen((s8 *)v3) - 1 <= strlen((s8 *)*(s32 *)self)) {
                    v13 = fn_00945a60(*(s32 *)self + v14, v3);
                    if (v13 == 0) {
                        goto L61_l;
                    }
                    v12 = v13 - *(s32 *)self;
                    v9 = v12 + strlen((s8 *)v3) - 1;
                    v14 = v12 + 1;
                    v7 = -1;
                    v4 = 0;
                    v10 = 0;
                    while (v4 < v1) {
                        v11 = strlen((s8 *)((u32)g_00adae1c + v4 * 501));
                        if (v12 >= v10 && v12 < v10 + v11 && v7 == -1) {
                            v12 = v12 - v10;
                            v7 = v4;
                        }
                        if (v9 >= v10 && v9 < v10 + v11 && -1 == -1) {
                            v9 = v9 - v10;
                            goto L79_l;
                        }
                        v10 = v10 + v11;
                        v4 = v4 + 1;
                    }
                    v4 = -1;
                L79_l:;
                    ;
                    if (v7 == -1) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_0099ebd8, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 569);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        goto L61_l;
                    }
                    strcpy(&(*(s8 *)(whole_frame + 1576)), (s8 *)((u32)g_00adae1c + v7 * 501));
                    *(s8 *)((u32)&(*(s8 *)(whole_frame + 1576)) + v12) = 0;
                    v8 = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2128)) + v7 * 4) + fn_005e5ad0(a5, (u32)&(*(s8 *)(whole_frame + 1576)));
                    if (v4 == -1) {
                        {
                            u8 file_name_1[256];
                            u8 file_type_2[256];
                            fn_00944cff((u32)g_0099ebd8, 0, 0, (s32)file_name_1, (s32)file_type_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 582);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        goto L61_l;
                    }
                    strcpy(&(*(s8 *)(whole_frame + 1576)), (s8 *)((u32)g_00adae1c + v4 * 501));
                    *(s8 *)((u32)(*(u8 (*)[503])(whole_frame + 1577)) + v9) = 0;
                    v5 = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2128)) + v4 * 4) + fn_005e5ad0(a5, (u32)&(*(s8 *)(whole_frame + 1576)));
                    if (v7 == v4) {
                        if (v7 == 0 || (s8)(a7 & 2) == 0) {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, v8, 0, v5, 0, 0, *(s32 *)a4 + v7, 1, 0, 0, 1, a5, 0, 0, 0, *(s32 *)(v3 + 200), *(s32 *)(v3 + 204), a1);
                        }
                    } else {
                        if (v7 == 0 || (s8)(a7 & 2) == 0) {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, v8, 0, *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2332)) + v7 * 4), 0, 0, *(s32 *)a4 + v7, 1, 0, 0, 1, a5, 0, 0, 0, *(s32 *)(v3 + 200), *(s32 *)(v3 + 204), a1);
                        }
                        v6 = v7 + 1;
                        while (1) {
                            if (v6 <= v4 - 1) {
                                if (v6 == 0 || (s8)(a7 & 2) == 0) {
                                    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2128)) + v6 * 4), 0, *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2332)) + v6 * 4), 0, 0, *(s32 *)a4 + v6, 1, 0, 0, 1, a5, 0, 0, 0, *(s32 *)(v3 + 200), *(s32 *)(v3 + 204), a1);
                                }
                                v6 = v6 + 1;
                            } else {
                                break;
                            }
                        }
                        if (v4 == 0 || (s8)(a7 & 2) == 0) {
                            ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 2128)) + v4 * 4), 0, v5, 0, 0, *(s32 *)a4 + v4, 1, 0, 0, 1, a5, 0, 0, 0, *(s32 *)(v3 + 200), *(s32 *)(v3 + 204), a1);
                        }
                    }
                }
            } else {
                break;
            }
        }
    }
    if ((s8)(a7 & 2) == 0) {
        *(s32 *)a4 = *(s32 *)a4 + v1 - 1;
    } else {
        if (v1 < 1) {
        } else {
            v1 = 1;
        }
        *(s32 *)a4 = *(s32 *)a4 + v1 - 1;
    }
    return 1;
}
