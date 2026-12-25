#include "match.h"

extern "C" s32 g_00aebdd0;
extern "C" s32 g_00aebde4;
extern "C" s32 g_00aebe08;
extern "C" s32 g_00aebe0c;
extern "C" s32 abs(s32);
s32 fn_005e3680(s32, s32, s32, s32, s32);

s32 fn_005e3730(s32 a1, s32 a2, s32 a3, s32 a4, s8 a5, s16 a6)
{
    u8 whole_frame[152];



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
    v6 = g_00aebe0c;
    if (v6 == 0) {
        v5 = g_00aebde4;
        if (v5 != 0) {
            v4 = fn_005e3680(a1, a2, a3, a4, (u32)(*(u8 (*)[16])(whole_frame + 0)));
            if (v4 != 0) {
                if (*(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 4) == *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12)) {
                    v33 = g_00aebde4;
                    *(s32 *)(*(u8 (*)[108])(whole_frame + 44)) = 108;
                    v3 = ((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v33 + 100))(v33, (u32)(*(u8 (*)[16])(whole_frame + 0)), (u32)(*(u8 (*)[108])(whole_frame + 44)), 33, 0);
                    if (v3 == 0) {
                        v31 = *(s32 *)(*(u8 (*)[16])(whole_frame + 0));
                        v32 = *(s32 *)((*(u8 (*)[108])(whole_frame + 44)) + 36);
                        if (v31 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8)) {
                            do {
                                if ((s8)(a5 & 2) != 0 || (v31 - *(s32 *)(*(u8 (*)[16])(whole_frame + 0))) % 6 < 4) {
                                    *(s16 *)v32 = a6;
                                }
                                v32 = v32 + 2;
                                v31 = v31 + 1;
                            } while (v31 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8));
                        }
                    } else {
                        return v3;
                    }
                } else {
                    if (*(s32 *)(*(u8 (*)[16])(whole_frame + 0)) == *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8)) {
                        v30 = g_00aebde4;
                        *(s32 *)(*(u8 (*)[108])(whole_frame + 44)) = 108;
                        v2 = ((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v30 + 100))(v30, (u32)(*(u8 (*)[16])(whole_frame + 0)), (u32)(*(u8 (*)[108])(whole_frame + 44)), 33, 0);
                        if (v2 == 0) {
                            v28 = *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 4);
                            v29 = *(s32 *)((*(u8 (*)[108])(whole_frame + 44)) + 36);
                            if (v28 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12)) {
                                do {
                                    if ((s8)(a5 & 2) != 0 || (v28 - *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 4)) % 6 < 4) {
                                        *(s16 *)v29 = a6;
                                    }
                                    v28 = v28 + 1;
                                    v29 = v29 + *(s32 *)((*(u8 (*)[108])(whole_frame + 44)) + 16) / 2 * 2;
                                } while (v28 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12));
                            }
                            return ((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)g_00aebde4 + 128))(g_00aebde4, 0);
                        }
                        return v2;
                    }
                    v27 = g_00aebdd0;
                    v26 = g_00aebe08 - 1;
                    *(s32 *)(*(u8 (*)[16])(whole_frame + 28)) = 0;
                    *(s32 *)((*(u8 (*)[16])(whole_frame + 28)) + 4) = 0;
                    *(s32 *)((*(u8 (*)[16])(whole_frame + 28)) + 12) = v27 - 1;
                    v25 = g_00aebde4;
                    *(s32 *)((*(u8 (*)[16])(whole_frame + 28)) + 8) = v26;
                    *(s32 *)(*(u8 (*)[108])(whole_frame + 44)) = 108;
                    v1 = ((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v25 + 100))(v25, (u32)(*(u8 (*)[16])(whole_frame + 28)), (u32)(*(u8 (*)[108])(whole_frame + 44)), 33, 0);
                    if (v1 == 0) {
                        if (abs(a3 - a1) < abs(a4 - a2)) {
                            if (a2 > a4) {
                                v34 = a1;
                                a1 = a3;
                                a3 = v34;
                                v35 = a2;
                                a2 = a4;
                                a4 = v35;
                            }
                            v24 = a4 - a2;
                            v22 = abs(a3 - a1);
                            v21 = v22 * 2;
                            v23 = v22 * 2 - v24 * 2;
                            v19 = v21 - v24;
                            v18 = 0;
                            if (a1 >= *(s32 *)(*(u8 (*)[16])(whole_frame + 0))) {
                                v18 = 0;
                                if (a1 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8)) {
                                    v18 = 0;
                                    if (a2 >= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 4)) {
                                        v18 = 0;
                                        if (a2 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12)) {
                                            v18 = 1;
                                            *(s16 *)(*(s32 *)((*(u8 (*)[108])(whole_frame + 44)) + 36) + *(s32 *)((*(u8 (*)[108])(whole_frame + 44)) + 16) / 2 * a2 * 2 + a1 * 2) = a6;
                                        }
                                    }
                                }
                            }
                            v16 = a2 + 1;
                            v17 = a1;
                            if (v16 <= a4) {
                                do {
                                    if (v19 >= 0) {
                                        v17 = v17 + (a3 > a1 ? 1 : -1);
                                        v20 = v23;
                                    } else {
                                        v20 = v21;
                                    }
                                    v19 = v19 + v20;
                                    if (v17 >= *(s32 *)(*(u8 (*)[16])(whole_frame + 0)) && v17 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8) && v16 >= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 4) && v16 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12)) {
                                        if ((s8)(a5 & 2) != 0 || v18 % 6 < 4) {
                                            *(s16 *)(*(s32 *)((*(u8 (*)[108])(whole_frame + 44)) + 36) + *(s32 *)((*(u8 (*)[108])(whole_frame + 44)) + 16) / 2 * v16 * 2 + v17 * 2) = a6;
                                        }
                                        v18 = v18 + 1;
                                    }
                                    v16 = v16 + 1;
                                } while (v16 <= a4);
                            }
                        } else {
                            if (a1 > a3) {
                                v36 = a1;
                                a1 = a3;
                                a3 = v36;
                                v37 = a2;
                                a2 = a4;
                                a4 = v37;
                            }
                            v15 = a3 - a1;
                            v13 = abs(a4 - a2);
                            v12 = v13 * 2;
                            v14 = v13 * 2 - v15 * 2;
                            v10 = v12 - v15;
                            v9 = 0;
                            if (a1 >= *(s32 *)(*(u8 (*)[16])(whole_frame + 0))) {
                                v9 = 0;
                                if (a1 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8)) {
                                    v9 = 0;
                                    if (a2 >= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 4)) {
                                        v9 = 0;
                                        if (a2 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12)) {
                                            v9 = 1;
                                            *(s16 *)(*(s32 *)((*(u8 (*)[108])(whole_frame + 44)) + 36) + *(s32 *)((*(u8 (*)[108])(whole_frame + 44)) + 16) / 2 * a2 * 2 + a1 * 2) = a6;
                                        }
                                    }
                                }
                            }
                            v7 = a1 + 1;
                            v8 = a2;
                            if (v7 <= a3) {
                                do {
                                    if (v10 >= 0) {
                                        v8 = v8 + (a4 > a2 ? 1 : -1);
                                        v11 = v14;
                                    } else {
                                        v11 = v12;
                                    }
                                    v10 = v10 + v11;
                                    if (v7 >= *(s32 *)(*(u8 (*)[16])(whole_frame + 0)) && v7 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 8) && v8 >= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 4) && v8 <= *(s32 *)((*(u8 (*)[16])(whole_frame + 0)) + 12)) {
                                        if ((s8)(a5 & 2) != 0 || v9 % 6 < 4) {
                                            *(s16 *)(*(s32 *)((*(u8 (*)[108])(whole_frame + 44)) + 36) + *(s32 *)((*(u8 (*)[108])(whole_frame + 44)) + 16) / 2 * v8 * 2 + v7 * 2) = a6;
                                        }
                                        v9 = v9 + 1;
                                    }
                                    v7 = v7 + 1;
                                } while (v7 <= a3);
                            }
                        }
                    } else {
                        return v1;
                    }
                }
                return ((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)g_00aebde4 + 128))(g_00aebde4, 0);
            }
            return v4;
        }
        return v5;
    }
    return v6;
}
