#include "match.h"

extern "C" s16 g_00ae31a8;
extern "C" s32 g_00b67a14;
extern "C" s32 g_00b67a20;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a38;
s32 fn_005e2eb0(s32, s32, s32, s32);
void fn_005e3b50(s32, s32, s32, s32, s32, s32);
s32 fn_005e3dd0(s32, s32, s32, s32, s32);
void fn_005e3fd0(s32, s32, s32);
void fn_005e42b0(s32);
void fn_005e7840(s32, s32, s32, s32, s32, s32);
struct T {
    u32 fn_00561210();
};

u32 T::fn_00561210()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s16 v8;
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
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s16 v27;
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
    v16 = g_00b67a20;
    v15 = g_00b67a14;
    v40 = v16 - *(s32 *)(self + 0x12f509);
    v36 = v15 - *(s32 *)(self + 0x12f50d);
    v46 = g_00b67a38;
    if ((*(s32 *)(self + *(s16 *)(self + 0x12f531) * 396 + 0xba96a) & 256) == 0) {
        v46 = *(s32 *)g_00b67a34;
    }
    if (v46 != 0) {
        if (v36 == 0 && v40 == 0) {
            v34 = *(s32 *)(self + 0x12f521);
            if (v34 != 0) {
                goto L24_l;
            }
        }
        v42 = *(s32 *)(self + 0x12f511);
        if (v42 + v40 < 0) {
            v40 = -v42;
        }
        v41 = *(s32 *)(self + 0x12f519);
        if (v41 + v40 > 799) {
            v40 = -v41 + 799;
        }
        v38 = *(s32 *)(self + 0x12f515);
        if (v38 + v36 < 0) {
            v36 = -v38;
        }
        v37 = *(s32 *)(self + 0x12f51d);
        if (v37 + v36 > 599) {
            v36 = -v37 + 599;
        }
        if (v40 == 0 && v36 == 0) {
            v34 = *(s32 *)(self + 0x12f521);
            if (v34 != 0) {
                goto L23_l;
            }
        }
        v45 = *(s32 *)(self + 0x12f521);
        if (v45 != 0) {
            fn_005e3fd0(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), v45);
            fn_005e2eb0(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), *(s32 *)(self + 0x12f519), *(s32 *)(self + 0x12f51d));
            fn_005e42b0(*(s32 *)(self + 0x12f521));
            *(s32 *)(self + 0x12f521) = 0;
        }
        v44 = *(s32 *)(self + 0x12f511) + v40;
        v43 = *(s32 *)(self + 0x12f515) + v36;
        *(s32 *)(self + 0x12f511) = v44;
        v39 = *(s32 *)(self + 0x12f519) + v40;
        v35 = *(s32 *)(self + 0x12f51d) + v36;
        *(s32 *)(self + 0x12f515) = v43;
        *(s32 *)(self + 0x12f519) = v39;
        *(s32 *)(self + 0x12f51d) = v35;
        *(s32 *)(self + 0x12f521) = fn_005e3dd0(v44, v43, v39, v35, 0);
        if ((*(s32 *)(self + *(s16 *)(self + 0x12f531) * 396 + 0xba996) & 0x10000) != 0) {
            fn_005e7840(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), *(s32 *)(self + 0x12f519), *(s32 *)(self + 0x12f51d), 1, g_00ae31a8);
        } else {
            fn_005e3b50(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), *(s32 *)(self + 0x12f519), *(s32 *)(self + 0x12f51d), 1, g_00ae31a8);
        }
        v34 = fn_005e2eb0(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), *(s32 *)(self + 0x12f519), *(s32 *)(self + 0x12f51d));
    L23_l:;
        ;
        *(s32 *)(self + 0x12f509) = v16;
        *(s32 *)(self + 0x12f50d) = v15;
    L24_l:;
        ;
        return 0xffff;
    }
    v33 = *(s32 *)(self + 0x12f521);
    if (v33 != 0) {
        fn_005e3fd0(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), v33);
        fn_005e2eb0(*(s32 *)(self + 0x12f511), *(s32 *)(self + 0x12f515), *(s32 *)(self + 0x12f519), *(s32 *)(self + 0x12f51d));
        fn_005e42b0(*(s32 *)(self + 0x12f521));
        *(s32 *)(self + 0x12f521) = 0;
    }
    *(s16 *)(self + *(s16 *)(self + 0x12f531) * 396 + 0xba9dc) = -1;
    for (v21 = 0; v21 < *(s16 *)(self + 0x12f4f8); v21 = v21 + 1) {
        v27 = *(s16 *)(self + v21 * 2 + 0x12eb96);
        v31 = v27 * 396 + self;
        v32 = *(s32 *)(v31 + 0xba96a);
        v30 = v31;
        if ((s8)(v32 & 2) != 0 && (v32 & 512) == 0 && v16 >= *(s32 *)(v30 + 0xba96e) && v16 <= *(s32 *)(v30 + 0xba976) && v15 >= *(s32 *)(v30 + 0xba972) && v15 <= *(s32 *)(v30 + 0xba97a)) {
            v29 = *(s16 *)(self + 0x12f531) * 396 + self;
            v28 = v29 + 0xba9dc;
            if (*(s16 *)(v29 + 0xba9dc) == -1) {
                *(s16 *)v28 = v27;
                v26 = *(s32 *)(self + 0x12f515);
                v25 = *(s32 *)(self + 0x12f519);
                v22 = *(s32 *)(self + 0x12f51d);
                v24 = *(s16 *)(self + 0x12f531) * 396 + self;
                v23 = v24 + 0xba9be;
                *(s32 *)(v24 + 0xba9be) = *(s32 *)(self + 0x12f511);
                *(s32 *)(v23 + 4) = v26;
                *(s32 *)(v23 + 8) = v25;
                *(s32 *)(v23 + 12) = v22;
            }
        }
    }
    if (*(s16 *)(self + 0x12f4f6) > 0) {
        v1 = 0;
        do {
            v11 = (s16)v1;
            v20 = *(s16 *)(self + v11 * 2 + 0x12e9a2);
            v10 = self + v11 * 2 + 0x12e9a2;
            v19 = self + v20 * 3056;
            v18 = v20 + v19;
            if (*(s32 *)(v20 + v19 + 3053) != 0 && *(s16 *)(v18 + 530) == -1) {
                *(s16 *)(v18 + 2940) = *(s16 *)(v18 + 2938);
                while (1) {
                    v9 = *(s16 *)v10 * 3057 + self + 4;
                    v8 = *(s16 *)(v9 + 2936);
                    if (v8 < *(s16 *)(v9 + 2932)) {
                        v7 = *(s16 *)(v9 + v8 * 2 + 530);
                        *(s16 *)(v9 + 2936) = v8 + 1;
                        if (v7 != -1) {
                            v14 = self + v7 * 396;
                            if (*(s32 *)(v14 + 0xba982) - *(s32 *)(self + *(s16 *)(*(s16 *)v10 * 3057 + self + *(s16 *)(*(s16 *)v10 * 3057 + self + 2938) * 2 + 534) * 396 + 0xba982) <= *(u8 *)(*(s16 *)v10 * 3057 + self + 2992) - 1) {
                                v17 = *(s32 *)(v14 + 0xba96a);
                                if ((s8)(v17 & 2) != 0 && (v17 & 512) == 0 && v16 >= *(s32 *)(v14 + 0xba96e) && v16 <= *(s32 *)(v14 + 0xba976) && v15 >= *(s32 *)(v14 + 0xba972) && v15 <= *(s32 *)(v14 + 0xba97a)) {
                                    v13 = *(s16 *)(self + 0x12f531) * 396 + self;
                                    v12 = v13 + 0xba9dc;
                                    if (*(s16 *)(v13 + 0xba9dc) == -1) {
                                        *(s16 *)v12 = v7;
                                        v6 = *(s32 *)(self + 0x12f515);
                                        v5 = *(s32 *)(self + 0x12f519);
                                        v2 = *(s32 *)(self + 0x12f51d);
                                        v4 = *(s16 *)(self + 0x12f531) * 396 + self;
                                        v3 = v4 + 0xba9be;
                                        *(s32 *)(v4 + 0xba9be) = *(s32 *)(self + 0x12f511);
                                        *(s32 *)(v3 + 4) = v6;
                                        *(s32 *)(v3 + 8) = v5;
                                        *(s32 *)(v3 + 12) = v2;
                                    }
                                }
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            v1 = v1 + 1;
        } while ((s16)v1 < *(s16 *)(self + 0x12f4f6));
    } else {
        v1 = 0;
    }
    *(s32 *)self = 0;
    return (u16)*(s16 *)(self + 0x12f531);
}
