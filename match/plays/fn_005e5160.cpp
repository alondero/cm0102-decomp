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
extern "C" s32 g_009cc2c4;
extern "C" u8 g_00ae1dac[];
extern "C" s32 g_00ae3168;
extern "C" s32 g_00ae316c;
extern "C" s32 g_00ae3170;
extern "C" s32 g_00ae3178;
extern "C" s32 g_00ae3188;
extern "C" u8 g_00aebdd0[];
extern "C" s32 g_00aebde0;
extern "C" s32 g_00aebde4;
extern "C" u8 g_00aebdf4[];
extern "C" u8 g_00aebdf8[];
extern "C" u8 g_00aebdfc[];
extern "C" u8 g_00aebe00[];
extern "C" u8 g_00aebe08[];
extern "C" s32 g_00aebe0c;
s32 fn_005e3680(s32, s32, s32, s32, s32);
void fn_005e3730(s32, s32, s32, s32, s32, s32);
void fn_005e5060(s32, s32);
s32 fn_005e5d60(s32, s32, s32);
void fn_005e5aa0();
struct T {
    void fn_005b0d80(s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_005e5160(s32 a1, s32 a2, s16 a3, s32 a4, s32 a5, s32 a6)
{
    u8 whole_frame[8456];

    u8 frame[12];




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u16 v6;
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
    u16 v17;
    s32 v18;
    s32 v19;
    u8 v20;
    s32 v21;
    s32 v22;
    u8 v23;
    u16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    u32 v28;
    s32 v29;
    s16 v30;
    u8 v31;
    u8 v32;
    s32 v33;
    s32 v34;
    u32 v35;
    u8 v36;
    u8 v37;
    s32 v38;
    s32 v39;
    u32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s16 v46;
    s32 v47;
    s32 v48;
    fn_005e5060((u32)(*(u8 (*)[8192])(whole_frame + 252)), a5);
    v11 = -1;
    if (g_009cc2c4 != -1) {
        if (g_00aebe0c == 0) {
            v47 = g_00aebde4;
            if (v47 != 0 && a3 != -1 && (u32)(*(u8 (*)[8192])(whole_frame + 252)) != 0) {
                v48 = *(s32 *)g_00aebdd0 - 1;
                *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 8) = *(s32 *)g_00aebe08 - 1;
                *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 4) = 0;
                *(s32 *)(*(u8 (*)[16])(whole_frame + 4)) = 0;
                *(s32 *)((*(u8 (*)[16])(whole_frame + 4)) + 12) = v48;
                *(s32 *)(*(u8 (*)[108])(whole_frame + 36)) = 108;
                if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v47 + 100))(v47, (u32)(*(u8 (*)[16])(whole_frame + 4)), (u32)(*(u8 (*)[108])(whole_frame + 36)), 33, 0) == 0) {
                    v46 = *(s16 *)g_00aebe08;
                    *(s32 *)(frame + 0) = *(s32 *)((*(u8 (*)[108])(whole_frame + 36)) + 36);
                    *(s16 *)(frame + 8) = v46;
                    *(s16 *)(frame + 10) = *(s16 *)g_00aebdd0;
                    *(s32 *)(frame + 4) = (s16)(*(s32 *)((*(u8 (*)[108])(whole_frame + 36)) + 16) / 2);
                    if (a6 > -1) {
                        v45 = (u32)fn_005e5aa0;
                        g_00aebde0 = a6;
                        g_00ae3178 = 0;
                        g_00ae3188 = -1;
                    } else {
                        v45 = 0;
                    }
                    switch (a3) {
                    case 0:
                        ((T *)(u32)g_00aebdf4)->fn_005b0d80((u32)(frame + 0), a1, a2 + 3, 512, 9, a4, (u32)(*(u8 (*)[8192])(whole_frame + 252)), v45);
                        break;
                    case 1:
                        ((T *)(u32)g_00aebdf8)->fn_005b0d80((u32)(frame + 0), a1, a2 + 3, 512, 9, a4, (u32)(*(u8 (*)[8192])(whole_frame + 252)), v45);
                        break;
                    case 2:
                        ((T *)(u32)g_00aebdf8)->fn_005b0d80((u32)(frame + 0), a1, a2 + 4, 512, 10, a4, (u32)(*(u8 (*)[8192])(whole_frame + 252)), v45);
                        break;
                    case 3:
                        ((T *)(u32)g_00aebdfc)->fn_005b0d80((u32)(frame + 0), a1, a2 + 4, 512, 14, a4, (u32)(*(u8 (*)[8192])(whole_frame + 252)), v45);
                        break;
                    case 4:
                        ((T *)(u32)g_00aebdfc)->fn_005b0d80((u32)(frame + 0), a1, a2 + 4, 512, 16, a4, (u32)(*(u8 (*)[8192])(whole_frame + 252)), v45);
                        break;
                    case 5:
                        ((T *)(u32)g_00aebdfc)->fn_005b0d80((u32)(frame + 0), a1, a2 + 4, 512, 18, a4, (u32)(*(u8 (*)[8192])(whole_frame + 252)), v45);
                        break;
                    case 6:
                        ((T *)(u32)g_00aebe00)->fn_005b0d80((u32)(frame + 0), a1, a2 + 9, 640, 20, a4, (u32)(*(u8 (*)[8192])(whole_frame + 252)), v45);
                        break;
                    case 7:
                        ((T *)(u32)g_00aebe00)->fn_005b0d80((u32)(frame + 0), a1, a2 + 11, 640, 22, a4, (u32)(*(u8 (*)[8192])(whole_frame + 252)), v45);
                        break;
                    }
                    ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)g_00aebde4 + 128))(g_00aebde4, 0);
                    if (a6 > -1) {
                        v10 = g_00ae3188;
                        if (v10 > -1) {
                            if (g_009cc2c4 != -1) {
                                switch (a3) {
                                case 0:
                                case 1:
                                    fn_005e3730(v10, a2, v10, a2 + 14, 2, a4);
                                    break;
                                case 2:
                                    fn_005e3730(v10, a2, v10, a2 + 17, 2, a4);
                                    break;
                                case 3:
                                    fn_005e3730(v10, a2, v10, a2 + 20, 2, a4);
                                    break;
                                case 4:
                                    fn_005e3730(v10, a2, v10, a2 + 23, 2, a4);
                                    break;
                                case 5:
                                    fn_005e3730(v10, a2, v10, a2 + 26, 2, a4);
                                    break;
                                case 6:
                                    fn_005e3730(v10, a2, v10, a2 + 38, 2, a4);
                                    break;
                                case 7:
                                    fn_005e3730(v10, a2, v10, a2 + 44, 2, a4);
                                    break;
                                default:
                                    fn_005e3730(v10, a2, v10, a2 - 1, 2, a4);
                                    break;
                                }
                            } else {
                                fn_005e3730(v10, a2, v10, *(s32 *)((u32)g_00ae1dac + a3 * 0x1404) + a2 - 1, 2, a4);
                            }
                        }
                    }
                }
            }
        }
    } else if (g_00aebe0c == 0 && g_00aebde4 != 0 && a3 != -1) {
        v2 = (u32)g_00ae1dac + a3 * 0x1404;
        if ((u32)(*(u8 (*)[8192])(whole_frame + 252)) != 0) {
            v39 = g_00ae3168;
            v29 = (u16)a4;
            v12 = 1;
            v38 = v39 + 1;
            v40 = (v29 & v39) * 256;
            v34 = g_00ae316c;
            v33 = v34 + 1;
            v35 = (v29 & v34) * 256;
            v27 = g_00ae3170;
            v28 = (v29 & v27) * 256;
            v26 = v27 + 1;
            v8 = *(s32 *)&(*(u8 (*)[8192])(whole_frame + 252));
            v6 = v8;
            v3 = -1;
            v12 = 1;
            if ((s16)v8 != 0) {
                v3 = -1;
                v42 = -1;
                v7 = (u32)(*(u8 (*)[8192])(whole_frame + 252));
                v9 = a1;
                v4 = a1;
                do {
                    if (v6 == 124) {
                        v6 = 32;
                    } else if (v6 < 32) {
                        goto L86_l;
                    }
                    v5 = *(s32 *)(v2 + v6 * 20 + 4);
                    v22 = *(s32 *)(v2 + v6 * 20 + 20);
                    v13 = *(s32 *)v2;
                    if (v22 != 0 && v6 > 32) {
                        v16 = v5 + v4 - 1;
                        v43 = v13 + a2 - 1;
                        if (fn_005e3680(v4, a2, v16, v43, (u32)(*(u8 (*)[16])(whole_frame + 20))) != 0) {
                            v44 = g_00aebde4;
                            *(s32 *)(*(u8 (*)[108])(whole_frame + 144)) = 108;
                            if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v44 + 100))(v44, (u32)(*(u8 (*)[16])(whole_frame + 20)), (u32)(*(u8 (*)[108])(whole_frame + 144)), 33, 0) == 0) {
                                v25 = *(s32 *)((*(u8 (*)[108])(whole_frame + 144)) + 36);
                                if (a2 <= v43) {
                                    v14 = a2;
                                    v21 = v22;
                                    do {
                                        if (v4 <= v16) {
                                            v15 = v4;
                                            do {
                                                if ((v15 - v4) % 2 == 0) {
                                                    v20 = *(u8 *)v21 >> 4;
                                                } else {
                                                    v20 = *(u8 *)v21 % 16;
                                                    v22 = v21 + 1;
                                                    v21 = v22;
                                                }
                                                if (v20 == 15) {
                                                    *(s16 *)v25 = a4;
                                                } else if (v20 != 0) {
                                                    v24 = *(u16 *)v25;
                                                    v41 = g_00aebe0c;
                                                    if (v24 != v42 && v41 == 0) {
                                                        v37 = (u32)((v24 & g_00ae3168) * 256) / (u32)(g_00ae3168 + 1);
                                                        v32 = (u32)((v24 & g_00ae316c) * 256) / (u32)(g_00ae316c + 1);
                                                        v23 = (u32)((v24 & g_00ae3170) * 256) / (u32)(g_00ae3170 + 1);
                                                    }
                                                    v19 = -v20 + 15;
                                                    v36 = ((u8)(v40 / (u32)v38) * v20 + v37 * v19) / 15;
                                                    v31 = ((u8)(v35 / (u32)v33) * v20 + v32 * v19) / 15;
                                                    v18 = (u8)(v28 / (u32)v26) * v20 + v23 * v19;
                                                    if (v41 != 0) {
                                                        v17 = 0;
                                                    } else {
                                                        if (g_00ae316c == 2016) {
                                                            v30 = ((u8)(v36 & 248) * 32 | v31 & 0xfffc) * 8;
                                                        } else {
                                                            v30 = ((v36 & 0xfff8) * 32 | v31 & 0xfff8) * 4;
                                                        }
                                                        v17 = v30 | (u8)((u8)(v18 / 15) >> 3);
                                                    }
                                                    *(s16 *)v25 = v17;
                                                    v42 = v17;
                                                    v21 = v22;
                                                    v4 = v9;
                                                }
                                                v25 = v25 + 2;
                                                v15 = v15 + 1;
                                            } while (v15 <= v16);
                                        } else {
                                            v15 = v4;
                                        }
                                        if ((v15 - v4) % 2 != 0) {
                                            v22 = v21 + 1;
                                            v21 = v22;
                                        }
                                        v25 = v25 + *(s32 *)((*(u8 (*)[108])(whole_frame + 144)) + 16) / 2 * 2 - v5 * 2;
                                        v14 = v14 + 1;
                                    } while (v14 <= v13 + a2 - 1);
                                }
                                ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)g_00aebde4 + 128))(g_00aebde4, 0);
                            } else {
                                return;
                            }
                        }
                    }
                    if (v12 == a6 + 1) {
                        v3 = v4 - 1;
                        if (a1 <= v3) {
                        } else {
                            v3 = a1;
                        }
                    }
                    v4 = v4 + fn_005e5d60(a3, (u32)(*(u8 (*)[8192])(whole_frame + 252)), v12) + v5;
                    v11 = -1;
                    v9 = v4;
                L86_l:;
                    ;
                    v7 = v7 + 2;
                    v12 = v12 + 1;
                    v6 = *(s16 *)v7;
                } while (v6 != 0);
                a1 = v4;
            }
            if (v12 == a6 + 1) {
                v3 = a1;
            }
            if (v3 > v11) {
                if (g_009cc2c4 != v11) {
                    switch (a3) {
                    case 0:
                    case 1:
                        v1 = 15;
                        break;
                    case 2:
                        v1 = 18;
                        break;
                    case 3:
                        v1 = 21;
                        break;
                    case 4:
                        v1 = 24;
                        break;
                    case 5:
                        v1 = 27;
                        break;
                    case 6:
                        v1 = 39;
                        break;
                    case 7:
                        v1 = 45;
                        break;
                    default:
                        v1 = 0;
                        break;
                    }
                } else {
                    v1 = *(s32 *)v2;
                }
                fn_005e3730(v3, a2, v3, v1 + a2 - 1, 2, a4);
            }
        }
    }
}
