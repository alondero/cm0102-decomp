#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15884[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    void fn_006c3aa0();
    u32 fn_006c4820();
    s32 fn_006ceb90(s32, s32, s32);
    void fn_006f0630();
    void fn_006f0970();
    void fn_006f46b0(s32, s32);
    s32 fn_006f4920(s32, s32, s32, s32);
    void fn_006f5b80(s32);
    s8 fn_00714d30();
    void fn_007160e0(s32);
    s8 fn_00716270();
    s8 fn_00716310();
};

u32 T::fn_006c4820()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    u8 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    u8 v17;
    u8 v18;
    u8 v19;
    u8 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    s8 v30;
    s8 v31;
    s8 v32;
    s32 v33;
    s32 v34;
    s8 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s8 v40;
    s8 v41;
    s8 v42;
    u8 v43;
    s8 v44;
    s8 v45;
    s32 v46;
    *(s8 *)(self + *(s8 *)(self + 0x8eae) * 54 + 0xf5c6) += 1;
    v46 = *(s32 *)(self + 0xf582);
    v16 = *(s8 *)(self + 0x8eae);
    *(s8 *)(self + 0x8eae) = -1;
    if (v46 != 0) {
        ((T *)v46)->fn_006f0970();
    }
    if (v16 == 0) {
        if (*(s8 *)(self + 0x8ea8) < 3) {
            goto L8_l;
        }
    } else if (v16 == 1 && *(s8 *)(self + 0x8ea8) > 8) {
        goto L8_l;
    }
    v32 = *(s8 *)(self + 0x8ea8);
    if (v32 >= 12) {
        *(s8 *)(self + 0x8ea8) = 11;
    } else if (v32 < 0) {
        *(s8 *)(self + 0x8ea8) = 0;
    }
    v31 = *(s8 *)(self + 0x8ea7);
    if (v31 >= 9) {
        *(s8 *)(self + 0x8ea7) = 8;
    } else if (v31 < 0) {
        *(s8 *)(self + 0x8ea7) = 0;
    }
    v30 = *(s8 *)(self + 0x8ea8);
    if (v16 == 0) {
        if (v30 > 6) {
            *(s8 *)(self + 0x8eb1) = 7;
            v14 = 4 - fn_0090cfc0(2);
            v10 = v14 + fn_0090cfc0(2);
            v9 = *(s8 *)(self + 0x8ea8) + 4;
        } else {
            *(s8 *)(self + 0x8eb1) = -1;
            v13 = 4 - fn_0090cfc0(2);
            v10 = v13 + fn_0090cfc0(2);
            v9 = *(s8 *)(self + 0x8ea8) + 3;
        }
    } else if (v30 < 5) {
        *(s8 *)(self + 0x8eb1) = 7;
        v12 = 4 - fn_0090cfc0(2);
        v10 = v12 + fn_0090cfc0(2);
        v9 = *(s8 *)(self + 0x8ea8) - 4;
    } else {
        *(s8 *)(self + 0x8eb1) = -1;
        v11 = 4 - fn_0090cfc0(2);
        v10 = v11 + fn_0090cfc0(2);
        v9 = *(s8 *)(self + 0x8ea8) - 3;
    }
    v8 = (u8)v9;
    if (v9 >= 12) {
        v8 = 11;
    } else if (v9 < 0) {
        v8 = 0;
    }
    v1 = 0;
    do {
        v3 = self + v1 * 0x22d8 + 0x4796;
        v2 = 0;
        while (v2 < 20) {
            v15 = *(s8 *)(v3 + 25);
            if (v15 >= 0) {
                if (*(s8 *)(self + 0x8eb1) <= 0) {
                    v20 = *(u8 *)(*(s32 *)(self + v1 * 4 + 0xf56e) + (v16 == v1) * 108 + v15 * 216 + v10 * 12 + (s8)v8);
                    v21 = v20 & 15;
                    v6 = v20 >> 4;
                } else {
                    if (v1 == 1) {
                        if (v16 == 1) {
                            v29 = ((T *)v3)->fn_00716270();
                            switch (v29) {
                            default:
                                v19 = *(u8 *)(*(s32 *)(self + 0xf572) + (v16 == v1) * 108 + v15 * 216 + v10 * 12 + (s8)v8);
                                v21 = v19 & 15;
                                v6 = v19 >> 4;
                                goto L73_l;
                            case 2:
                                break;
                            case 1:
                                goto L71_l;
                            }
                        } else {
                            v28 = ((T *)v3)->fn_00716310();
                            switch (v28) {
                            default:
                                v18 = *(u8 *)(*(s32 *)(self + 0xf572) + (v16 == v1) * 108 + v15 * 216 + v10 * 12 + (s8)v8);
                                v21 = v18 & 15;
                                v6 = v18 >> 4;
                                goto L73_l;
                            case 3:
                                break;
                            case 4:
                                goto L67_l;
                            }
                        }
                        v25 = 4 - fn_0090cfc0(2);
                        v21 = v25 + fn_0090cfc0(2);
                        v6 = 6;
                        goto L73_l;
                    }
                    if (v1 == v16) {
                        v27 = ((T *)v3)->fn_00716270();
                        switch (v27) {
                        default:
                            v17 = *(u8 *)(*(s32 *)(self + 0xf56e) + (v16 == v1) * 108 + v15 * 216 + v10 * 12 + (s8)v8);
                            v21 = v17 & 15;
                            v6 = v17 >> 4;
                            goto L73_l;
                        case 1:
                            goto L67_l;
                        case 2:
                            break;
                        }
                    } else {
                        v26 = ((T *)v3)->fn_00716310();
                        switch (v26) {
                        default:
                            v7 = *(u8 *)(*(s32 *)(self + 0xf56e) + (v16 == v1) * 108 + v15 * 216 + v10 * 12 + (s8)v8);
                            v21 = v7 & 15;
                            v6 = v7 >> 4;
                            goto L73_l;
                        case 4:
                            goto L71_l;
                        case 3:
                            break;
                        }
                    }
                    v22 = 4 - fn_0090cfc0(2);
                    v21 = v22 + fn_0090cfc0(2);
                    v6 = 5;
                    goto L73_l;
                L67_l:;
                    ;
                    v24 = v10 - fn_0090cfc0(2);
                    v21 = v24 + fn_0090cfc0(2);
                    v6 = 11 - fn_0090cfc0(2);
                    goto L73_l;
                L71_l:;
                    ;
                    v23 = v10 - fn_0090cfc0(2);
                    v21 = v23 + fn_0090cfc0(2);
                    v6 = fn_0090cfc0(2);
                }
            L73_l:;
                ;
                if (v21 < 0 || v21 >= 9 || v6 < 0 || v6 >= 12) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a15884, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x258f);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                } else {
                    ((T *)v3)->fn_006f46b0(v21, v6);
                    ((T *)self)->fn_006c3aa0();
                    v5 = *(s8 *)(v3 + 259);
                    if (v3 != *(s32 *)(self + 0xf582)) {
                        if (((T *)v3)->fn_00714d30() == 1) {
                            v4 = *(s8 *)(self + 0x8eb0) - v5;
                        } else {
                            v4 = v5 - *(s8 *)(self + 0x8eaf);
                        }
                        if (v4 < 0) {
                            goto L83_l;
                        }
                    }
                    ((T *)v3)->fn_006f5b80(1);
                L83_l:;
                    ;
                    ((T *)v3)->fn_007160e0(0);
                }
            }
            v3 = v3 + 446;
            v2 = v2 + 1;
        }
        v1 = v1 + 1;
    } while (v1 < 2);
    v35 = v16;
    goto L31_l;
L8_l:;
    ;
    v39 = self + 0x4796;
    v36 = 0;
    v35 = v16;
    do {
        v37 = 20;
        v38 = v39;
        while (v37 != 0) {
            v44 = *(s8 *)(v38 + 25);
            if (v44 >= 0) {
                v43 = *(u8 *)(*(s32 *)(self + (*(s8 *)(v38 + 39) == 1) * 4 + 0xf56e) + v44 * 216 + 162);
                v45 = v43 & 15;
                v42 = v43 >> 4;
                if (v45 == *(s8 *)(self + 0x8ea7) && v42 == *(s8 *)(self + 0x8ea8) && v16 != v36) {
                    if (v35 == 0) {
                        if (v42 >= 11) {
                            v42 = v42 - 1;
                            goto L20_l;
                        }
                    } else if (v42 > 0) {
                        v42 = v42 - 1;
                        goto L20_l;
                    }
                    v42 = v42 + 1;
                L20_l:;
                    ;
                }
                ((T *)v38)->fn_006f46b0(v45, v42);
                ((T *)self)->fn_006c3aa0();
                v41 = *(s8 *)(v38 + 259);
                if (v38 != *(s32 *)(self + 0xf582)) {
                    if (((T *)v38)->fn_00714d30() == 1) {
                        v40 = *(s8 *)(self + 0x8eb0) - v41;
                    } else {
                        v40 = v41 - *(s8 *)(self + 0x8eaf);
                    }
                    if (v40 < 0) {
                        goto L28_l;
                    }
                }
                if (v16 == v36) {
                    ((T *)v38)->fn_006f5b80(1);
                }
            L28_l:;
                ;
                ((T *)v38)->fn_007160e0(0);
                v35 = v16;
            }
            v38 = v38 + 446;
            v37 = v37 - 1;
        }
        v36 = v36 + 1;
        v39 = v39 + 0x22d8;
    } while (v36 < 2);
L31_l:;
    ;
    v34 = ((T *)self)->fn_006ceb90(v16, *(s8 *)(self + 0x8eb2), 0);
    *(s8 *)(self + 0x8ea9) = 0;
    ((T *)v34)->fn_006f46b0(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
    ((T *)v34)->fn_006f0630();
    v33 = ((T *)v34)->fn_006f4920(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8), 4, (s8)(v35 != 0 ? 1 : 10));
    *(s16 *)(v34 + 412) = 200;
    return v33;
}
