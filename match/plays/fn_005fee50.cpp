#include "match.h"
#include "classes.h"
void before() {}
struct fn_005fb690_005fb700 { u8 body[0xa6ef]; fn_005fb690_005fb700(); ~fn_005fb690_005fb700(); };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_009cf164[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae23b0;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b5e138[];
extern "C" u8 g_00b61e22[];
extern "C" u8 g_00b63c97[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_005b50d0(s32);
    void fn_005b5290(s32, s32, s32);
    s32 fn_005fee50(s32);
};

s32 T::fn_005fee50(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[64];
    u8 local_46c[32];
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
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    v16 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2088);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    *(s32 *)local_46c = fn_009326e0(a1, (u32)g_009cf164, 0, 22, 4);
    if (*(s32 *)local_46c == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2096);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v22 = self + 4;
    if (fn_00932c30(v22, 4, 1, *(s32 *)local_46c) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2103);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)local_46c);
    } else {
        v59 = *(s32 *)v22;
        v57 = (u32)new fn_005fb690_005fb700[v59];
        v16 = 0;
        *(s32 *)self = v57;
        if (v57 == v16) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_009cf11c, v16, v16, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 2112);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v16);
                *(s32 *)g_00b67a34 = v16;
            }
            fn_00932b00((u32)local_46c);
        } else {
            v56 = *(s32 *)v22;
            *(s32 *)(local_46c + 12) = v16;
            if (v56 > v16) {
                do {
                    if (abs(g_00dd7110) < 0x3e021) {
                        *(s32 *)(local_46c + 24) = 0;
                        *(s32 *)(local_46c + 16) = 0;
                        *(s32 *)(local_46c + 4) = v16;
                        *(s32 *)(local_46c + 20) = (u32)g_00b5e138;
                        do {
                            v55 = *(s32 *)(local_46c + 20);
                            fn_00932c30(v55, 0x1e75, 1, *(s32 *)local_46c);
                            memcpy((s32 *)(*(s32 *)(local_46c + 4) + *(s32 *)self), (s32 *)v55, 0x188b);
                            v51 = *(s32 *)(local_46c + 16);
                            v54 = v16 + *(s8 *)(local_46c + 24) * 4 + v51 + 1416;
                            *(s32 *)(local_46c + 8) = 0;
                            *(s32 *)(local_46c + 28) = v54;
                            do {
                                v50 = *(s32 *)(local_46c + 8);
                                v53 = *(s32 *)self;
                                v49 = *(s32 *)(local_46c + 4);
                                v52 = v53 + (s8)v50 * 8 + v16;
                                *(s32 *)(v52 + v51 + 0x188b) = *(s32 *)(*(s32 *)(local_46c + 28) + v53);
                                *(s32 *)(v52 + v51 + 0x188f) = 0;
                                ((T *)(v49 + *(s32 *)self))->fn_005b5290(v50, 0, 8);
                                ((T *)(v49 + *(s32 *)self))->fn_005b5290(*(s32 *)(local_46c + 8), 0, 2);
                                v48 = *(s32 *)(local_46c + 8) += 1;
                            } while (v48 < 11);
                            v46 = *(s32 *)(local_46c + 4);
                            v44 = *(s32 *)(local_46c + 20);
                            v43 = v44 + 0x1e75;
                            memcpy((s32 *)(v46 + *(s32 *)self + 0x18e3), (s32 *)(v44 + 0x188b), 1602);
                            v47 = *(s32 *)(local_46c + 16) + 0x1ecd;
                            v45 = v46 + 0x1ecd;
                            *(s32 *)(local_46c + 24) += 1;
                            *(s32 *)(local_46c + 20) = v43;
                            *(s32 *)(local_46c + 16) = v47;
                            *(s32 *)(local_46c + 4) = v45;
                        } while (v43 < (s32)(u32)g_00b61e22);
                    } else {
                        fn_00932c30(v16 + *(s32 *)self, 0x1ecd, 2, *(s32 *)local_46c);
                    }
                    v42 = *(s32 *)self + v16;
                    if (*(s32 *)(v42 + 1412) < 0x8000) {
                        ((T *)v42)->fn_005b50d0(0x20000);
                    }
                    v41 = *(s32 *)self;
                    v40 = v16 + v41;
                    if (*(s32 *)(v16 + v41 + 0x2451) < 0x8000) {
                        ((T *)(v40 + 0x1ecd))->fn_005b50d0(0x20000);
                    }
                    fn_00932c30(v16 + *(s32 *)self + 0x9a01, 4, 1, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9a05, 4, 1, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9a09, 80, 1, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9a59, 4, 1, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9a5d, 4, 1, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9a61, 4, 1, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9a65, 4, 1, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9a69, 1, 1, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9a6a, 1, 50, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9a9c, 1, 50, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9ace, 4, 1, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9ad2, 2, 1, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9ad4, 79, 1, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9ba8, 1, 260, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9cac, 1, 1040, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0xa0bc, 1, 260, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0xa1c0, 1, 1040, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0xa5d0, 1, 260, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0xa6d4, 15, 1, *(s32 *)local_46c);
                    fn_00932c30(v16 + *(s32 *)self + 0x9b23, 1, 5, *(s32 *)local_46c);
                    if (abs(g_00dd7110) < 0x3e005) {
                        fn_00932c30((u32)(frame + 0), 4, 16, *(s32 *)local_46c);
                        v36 = 16;
                        v37 = v16;
                        v38 = (u32)(frame + 0);
                        do {
                            v39 = v38 + 4;
                            *(s32 *)(v37 + *(s32 *)self + 0x9b28) = *(s32 *)v38;
                            *(s32 *)(v37 + *(s32 *)self + 0x9b2c) = -1;
                            v37 = v37 + 8;
                            v36 = v36 - 1;
                            v38 = v39;
                        } while (v36 != 0);
                    } else {
                        fn_00932c30(v16 + *(s32 *)self + 0x9b28, 8, 16, *(s32 *)local_46c);
                    }
                    if (fn_00932c30(v16 + *(s32 *)self + 0xa6eb, 4, 1, *(s32 *)local_46c) != 1) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 2194);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v1 = 0;
                        return v1;
                    }
                    *(s32 *)(v16 + *(s32 *)self + 0xa6e7) = *(s32 *)(v16 + *(s32 *)self + 0xa6eb);
                    v31 = *(s32 *)self;
                    v35 = *(s32 *)(v16 + v31 + 0xa6e7);
                    v30 = v16 + v31;
                    if (v35 != 0) {
                        *(s32 *)(v16 + *(s32 *)self + 0xa6e3) = fn_00944e46(v35 * 30);
                        v33 = *(s32 *)self + v16;
                        v34 = *(s32 *)(v33 + 0xa6e3);
                        if (v34 == 0) {
                            {
                                u8 file_name_9[256];
                                u8 file_type_10[256];
                                fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 2210);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            v1 = 0;
                            return v1;
                        }
                        v32 = fn_00932c30(v34, 30, *(s32 *)(v33 + 0xa6eb), *(s32 *)local_46c);
                        if (v32 == *(s32 *)(v16 + *(s32 *)self + 0xa6eb)) {
                        } else {
                            {
                                u8 file_name_11[256];
                                u8 file_type_12[256];
                                fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 2218);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            v1 = 0;
                            return v1;
                        }
                    } else {
                        *(s32 *)(v30 + 0xa6e3) = 0;
                    }
                    v28 = *(s32 *)(self + 4);
                    v22 = self + 4;
                    v29 = *(s32 *)(local_46c + 12) + 1;
                    v16 = v16 + 0xa6ef;
                    *(s32 *)(local_46c + 12) = v29;
                } while (v29 < v28);
                v16 = 0;
                goto L41_l;
            }
        L41_l:;
            ;
            v27 = *(s32 *)v22;
            *(s32 *)(local_46c + 12) = v16;
            if (v27 > v16) {
                v24 = 0;
                do {
                    *(s32 *)(v24 + *(s32 *)self + 0x9a59) = v16;
                    *(s32 *)(v24 + *(s32 *)self + 0x9a5d) = v16;
                    v26 = *(s32 *)self;
                    v25 = v24 + v26;
                    if (*(s32 *)(v24 + v26 + 0x9ae8) != v16) {
                        *(s32 *)(v25 + 0x9ae8) = *(s32 *)(v25 + 0x9ad4) * 107 + g_00ae23d0;
                        *(s32 *)(v24 + *(s32 *)self + 0x9af0) = *(s32 *)g_00ae23b4 + *(s32 *)(v24 + *(s32 *)self + 0x9ae0) * 581;
                        *(s32 *)(*(s32 *)self + v24 + 0x9af4) = *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)self + v24 + 0x9ae4) * 581;
                        v16 = 0;
                        *(s32 *)(*(s32 *)self + v24 + 0x9aec) = g_00ae23b0 + *(s32 *)(*(s32 *)self + v24 + 0x9ad8) * 78;
                    }
                    v21 = *(s32 *)v22;
                    v23 = *(s32 *)(local_46c + 12) + 1;
                    v24 = v24 + 0xa6ef;
                    *(s32 *)(local_46c + 12) = v23;
                } while (v23 < v21);
            }
            if (abs(g_00dd7110) < 0x3e001) {
                v19 = *(s32 *)g_00ae2364;
                v18 = v19 - 16;
                if (v18 < v19) {
                    v20 = v18 * 110;
                    do {
                        v18 = v18 + 1;
                        *(s8 *)(v20 + *(s32 *)g_00ae23bc + 89) = 20;
                        v20 = v20 + 110;
                    } while (v18 < *(s32 *)g_00ae2364);
                }
            }
            if (fn_00932c30(self + 8, 4, 1, *(s32 *)local_46c) != 1) {
                {
                    u8 file_name_13[256];
                    u8 file_type_14[256];
                    fn_00944cff((u32)g_009cf11c, v16, v16, (s32)file_name_13, (s32)file_type_14);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 2257);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v16);
                    *(s32 *)g_00b67a34 = v16;
                }
                fn_00932b00((u32)local_46c);
                v1 = 0;
                return v1;
            }
            if (fn_00932c30(self + 12, 4, 1, *(s32 *)local_46c) != 1) {
                {
                    u8 file_name_15[256];
                    u8 file_type_16[256];
                    fn_00944cff((u32)g_009cf11c, v16, v16, (s32)file_name_15, (s32)file_type_16);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 2265);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v16);
                    *(s32 *)g_00b67a34 = v16;
                }
                fn_00932b00((u32)local_46c);
            } else {
                v17 = *(s32 *)(self + 4);
                *(s32 *)(local_46c + 12) = v16;
                if (v17 > v16) {
                    v5 = 0;
                    *(s32 *)(local_46c + 20) = -0x3d9a;
                    *(s32 *)(local_46c + 8) = 0;
                    do {
                        if (abs(g_00dd7110) < 0x3e021) {
                            *(s32 *)(local_46c + 24) = v16;
                            *(s32 *)(local_46c + 16) = (u32)g_00b5e138;
                            *(s32 *)(local_46c + 4) = v5 + 0x3d9a;
                            do {
                                v15 = *(s32 *)(local_46c + 16);
                                fn_00932c30(v15, 0x1e75, 1, *(s32 *)local_46c);
                                memcpy((s32 *)(*(s32 *)(local_46c + 4) + *(s32 *)self), (s32 *)v15, 0x188b);
                                v9 = *(s32 *)(local_46c + 4);
                                v14 = *(s32 *)(local_46c + 20) + v9;
                                v10 = 0;
                                *(s32 *)(local_46c + 28) = *(s32 *)(local_46c + 8) + *(s8 *)(local_46c + 24) * 4 + v14;
                                do {
                                    v13 = *(s32 *)self;
                                    v12 = v14 + (s8)v10 * 8 + v13;
                                    v11 = *(s32 *)(local_46c + 8);
                                    *(s32 *)(v12 + v11 + 0x5625) = *(s32 *)(v13 + *(s32 *)(local_46c + 28) + 0x4322);
                                    *(s32 *)(v12 + v11 + 0x5629) = 0;
                                    ((T *)(v9 + *(s32 *)self))->fn_005b5290(v10, 0, 8);
                                    ((T *)(v9 + *(s32 *)self))->fn_005b5290(v10, 0, 2);
                                    v10 = v10 + 1;
                                } while (v10 < 11);
                                v7 = *(s32 *)(local_46c + 16);
                                memcpy((s32 *)(v9 + *(s32 *)self + 0x18e3), (s32 *)(v7 + 0x188b), 1602);
                                v6 = v7 + 0x1e75;
                                v8 = *(s32 *)(local_46c + 4) + 0x1ecd;
                                *(s32 *)(local_46c + 24) += 1;
                                *(s32 *)(local_46c + 16) = v6;
                                *(s32 *)(local_46c + 4) = v8;
                            } while (v6 < (s32)(u32)g_00b63c97);
                            v5 = *(s32 *)(local_46c + 8);
                            v16 = 0;
                        } else {
                            fn_00932c30(v5 + *(s32 *)self + 0x3d9a, 0x1ecd, 3, *(s32 *)local_46c);
                        }
                        v2 = *(s32 *)(self + 4);
                        v3 = *(s32 *)(local_46c + 12) + 1;
                        v5 = v5 + 0xa6ef;
                        v4 = *(s32 *)(local_46c + 20) - 0xa6ef;
                        *(s32 *)(local_46c + 12) = v3;
                        *(s32 *)(local_46c + 8) = v5;
                        *(s32 *)(local_46c + 20) = v4;
                    } while (v3 < v2);
                }
                fn_00932b00((u32)local_46c);
                v1 = 1;
                return v1;
            }
        }
    }
    v1 = 0;
    return v1;
    return v1;
}
