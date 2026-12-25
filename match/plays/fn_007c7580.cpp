#include "match.h"

extern "C" u8 g_0098806c[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdf0;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" s32 abs(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_007c7580(s32, s32, s32, s32, s32, s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_007c7580(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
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
    if (a5 == 1) {
        v44 = *(s32 *)(self + 8);
        v45 = *(s32 *)(self + 16);
        *(s32 *)(self + 12) += 1;
        v46 = v44;
        if (v44 <= v45) {
            v46 = v45;
        }
        if (v46 == v45) {
            *(s32 *)(self + 16) = v45 + 1;
        } else {
            *(s32 *)(self + 8) = v44 + 1;
        }
    }
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(a1, a2, a3, a4, abs(*(s32 *)(self + 12) - *(s32 *)(self + 4)), 0, abs(*(s32 *)(self + 16) - *(s32 *)(self + 8)), 0, 0x80000, 0, -1);
    if (a5 == 1) {
        v41 = *(s32 *)(self + 8);
        *(s32 *)(self + 12) -= 1;
        v42 = *(s32 *)(self + 16);
        v43 = v41;
        if (v41 <= v42) {
            v43 = v42;
        }
        if (v43 == v42) {
            *(s32 *)(self + 16) = v42 - 1;
        } else {
            *(s32 *)(self + 8) = v41 - 1;
        }
    }
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, a1, a2, a1, a4, 0, 0, 1024, g_00aebdf0, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, a1 - 1, a2 - 1, a1 - 1, a4 + 1, 0, 0, 1024, g_00aebdf0, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, a1, a4, a3, a4, 0, 0, 1024, g_00aebdea, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, a1 - 1, a4 + 1, a3 + 1, a4 + 1, 0, 0, 1024, g_00aebdea, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, a3, a2, a3, a4, 0, 0, 1024, g_00aebdea, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, a3 + 1, a2 - 1, a3 + 1, a4 + 1, 0, 0, 1024, g_00aebdea, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, a1, a2, a3, a2, 0, 0, 1024, g_00aebdf0, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(1, a1 - 1, a2 - 1, a3 + 1, a2 - 1, 0, 0, 1024, g_00aebdf0, 0, 0, 0, 0, 0, 0, 0, 0, -1);
    ((T *)(u32)g_00b74450)->fn_00803fd0(a1, a4 + 20, a3, a4 + 30, 0, g_00ae3184, 12, 1, g_00ae3184, a6, 1);
    ((T *)(u32)g_00b74450)->fn_00803fd0(a1, a2 - 20, a3, a2, 0, g_00ae3184, 1, 1, g_00ae3184, a7, 1);
    v38 = *(s32 *)(self + 12) - *(s32 *)(self + 4);
    v28 = 1;
    v28 = 1;
    if (v38 > 1) {
        v40 = a3 - a1;
        v39 = v40;
        do {
            if (v39 / abs(v38) > 15) {
                break;
            }
            v39 = v39 + v40;
            v28 = v28 + 1;
        } while (v28 < v38);
    }
    v27 = *(s32 *)(self + 4);
    if (v27 <= *(s32 *)(self + 12)) {
        do {
            {
                u8 local_14[20];
                fn_00944c9f((u32)local_14, (u32)g_0098806c, v27);
                if (a5 == 1) {
                    v34 = *(s32 *)(self + 12) + 1;
                    v35 = abs(a3 - a1);
                    v37 = (v27 - *(s32 *)(self + 4)) * v35 / abs(v34 - *(s32 *)(self + 4));
                    v33 = *(s32 *)(self + 4);
                    if (v34 > v33) {
                        v36 = abs(v37) + a1;
                    } else {
                        v36 = a3 - abs(v37);
                    }
                    v32 = (v27 - v33 + 1) * v35 / abs(v34 - v33);
                    if (v34 > *(s32 *)(self + 4)) {
                        v31 = abs(v32) + a1;
                    } else {
                        v31 = a3 - abs(v32);
                    }
                    ((T *)(u32)g_00b74450)->fn_00803fd0(v36, a4, v31, a4 + 20, 0, g_00ae3184, 12, 1, g_00ae3184, (u32)local_14, 1);
                } else {
                    v30 = abs(a3 - a1) * (v27 - *(s32 *)(self + 4)) / abs(*(s32 *)(self + 12) - *(s32 *)(self + 4));
                    if (*(s32 *)(self + 12) > *(s32 *)(self + 4)) {
                        v29 = abs(v30) + a1;
                    } else {
                        v29 = a3 - abs(v30);
                    }
                    ((T *)(u32)g_00b74450)->fn_00803fd0(v29 - 10, a4, v29 + 10, a4 + 20, 0, g_00ae3184, 12, 1, g_00ae3184, (u32)local_14, 1);
                }
            }
            v27 = v27 + v28;
        } while (v27 <= *(s32 *)(self + 12));
    }
    v25 = *(s32 *)(self + 16) - *(s32 *)(self + 8);
    v24 = abs(v25);
    if (v24 > 1) {
        v6 = 1;
        do {
            if (a5 == 1) {
                v26 = (a2 - a4) * v6 / abs(v25 + 1);
                v7 = v6;
            } else {
                v26 = (a2 - a4) * v6 / v24;
                v7 = v6;
            }
            if (abs(v26) > 10) {
                break;
            }
            v6 = v7 + 1;
        } while (v6 < v24);
    } else {
        v6 = 1;
    }
    v4 = *(s32 *)(self + 8);
    v5 = *(s32 *)(self + 16);
    if (v4 < v5) {
        goto L44_l;
    }
L43_l:;
    ;
    v4 = v5;
L44_l:;
    ;
    v22 = *(s32 *)(self + 8);
    v23 = *(s32 *)(self + 16);
    if (v22 <= v23) {
        v22 = v23;
    }
    if (v4 <= v22) {
        {
            u8 local_14_1[20];
            fn_00944c9f((u32)local_14_1, (u32)g_0098806c, v4);
            if (a5 == 1) {
                v16 = *(s32 *)(self + 16);
                v11 = *(s32 *)(self + 8);
                if (v16 > v11) {
                    v15 = v16 + 1;
                    *(s32 *)(self + 16) = v15;
                    v17 = abs(a4 - a2);
                    v21 = (v4 - v11) * v17 / abs(v15 - v11);
                    if (v15 > v11) {
                        v18 = abs(v21) + a2;
                    } else {
                        v18 = a4 - abs(v21);
                    }
                    v14 = (v4 - v11 + 1) * v17 / abs(v15 - v11);
                    if (v15 > v11) {
                        v8 = abs(v14) + a2;
                        *(s32 *)(self + 16) = v16;
                    } else {
                        v8 = a4 - abs(v14);
                        *(s32 *)(self + 16) = v16;
                    }
                } else {
                    v10 = v11 + 1;
                    v20 = *(s32 *)(self + 16) - v10;
                    v13 = abs(a4 - a2);
                    *(s32 *)(self + 8) = v10;
                    v19 = (v4 - v10) * v13 / abs(v20);
                    v12 = *(s32 *)(self + 16);
                    if (v12 > v10) {
                        v18 = abs(v19) + a2;
                    } else {
                        v18 = a4 - abs(v19);
                    }
                    v9 = (v4 - v10 + 1) * v13 / abs(v12 - v10);
                    if (*(s32 *)(self + 16) > v10) {
                        v8 = abs(v9) + a2;
                    } else {
                        v8 = a4 - abs(v9);
                    }
                    *(s32 *)(self + 8) = v11;
                }
                ((T *)(u32)g_00b74450)->fn_00803fd0(a1 - 20, v18, a1, v8, 0, g_00ae3184, 12, 1, g_00ae3184, (u32)local_14_1, 1);
            } else {
                v3 = *(s32 *)(self + 8);
                v2 = abs(a4 - a2) * (v4 - v3) / abs(*(s32 *)(self + 16) - v3);
                if (*(s32 *)(self + 16) > v3) {
                    v1 = abs(v2) + a2;
                } else {
                    v1 = a4 - abs(v2);
                }
                ((T *)(u32)g_00b74450)->fn_00803fd0(a1 - 20, v1 - 10, a1, v1 + 10, 0, g_00ae3184, 12, 1, g_00ae3184, (u32)local_14_1, 1);
            }
        }
        v5 = v4 + abs(v6);
        goto L43_l;
    }
}
