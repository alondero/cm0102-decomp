#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15708[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" s8 g_00b64738;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67dc8;
extern "C" s32 g_00b74340;
extern "C" s32 g_00b74434;
extern "C" s32 g_00de2f74;
s32 fn_0048dcd0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void fn_006b6510();
struct T {
    void fn_005aa680(s32, s32);
    void fn_005ab510(s32);
    s32 fn_005ae6a0(s32, s32, s32);
    s32 fn_0068d1b0();
    u32 fn_006b3c10(s32, s8);
    void fn_006b5040();
    void fn_0079c7b0(s32, s32);
    void fn_007e6a70();
    s8 fn_00923630(s32);
    void fn_00923cc0(s32, s32);
};

u32 T::fn_006b3c10(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 frame[4];
    u8 local_45c[80];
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
    s8 v32;
    s8 v33;
    v1 = 0;
    v4 = 0;
    *(s8 *)self = a2;
    *(s32 *)(self + 1) = 0;
    *(s32 *)(self + 5) = 0;
    *(s32 *)(self + 9) = 0;
    *(s32 *)(self + 13) = 0;
    *(s32 *)(self + 17) = 0;
    *(s32 *)(self + 21) = 0;
    *(s32 *)(self + 25) = 0;
    *(s32 *)(self + 29) = 0;
    *(s32 *)(self + 33) = 0;
    *(s32 *)(self + 37) = 0;
    *(s8 *)(self + 41) = 0;
    *(s8 *)(self + 42) = 0;
    *(s32 *)(self + 43) = 0;
    *(s32 *)(self + 47) = -1;
    *(s8 *)(self + 51) = 1;
    *(s32 *)(self + 52) = 0;
    g_00b67dc8 = 0;
    if (a1 == 0 || a2 != 0 && a2 != 1 && a2 != 2) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 147);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v1;
        }
        return self;
    }
    ((T *)g_00b74434)->fn_007e6a70();
    v11 = 0;
    if (g_00b64738 > 0) {
        do {
            v23 = ((T *)g_00ae2a58)->fn_005ae6a0(a1, a2, v11);
            if (v23 != 0 && *(s16 *)v23 > 0) {
                v12 = 0;
                *(s32 *)(v23 + 10) = *(s32 *)(v23 + 2);
                v22 = ((T *)v23)->fn_0068d1b0();
                if (v22 != 0) {
                    do {
                        v33 = *(s8 *)(v22 + 67);
                        if (v33 <= -1 && v33 != -2) {
                            v32 = ((T *)g_00de2f74)->fn_00923630(v22);
                            if ((s8)(v32 & 1) != 0) {
                                memcpy((s32 *)local_45c, (s32 *)v22, 79);
                                *(s8 *)(v22 + 67) = -2;
                                ((T *)g_00de2f74)->fn_00923cc0(v22, v32);
                                ((T *)g_00ae2a58)->fn_005ab510((u32)local_45c);
                                ((T *)g_00ae2a58)->fn_005aa680((u32)local_45c, 1);
                            } else {
                                ((T *)g_00b74340)->fn_0079c7b0(v22, v22 + 46);
                            }
                            v1 = 0;
                            if (v12 == 0) {
                                v31 = *(s32 *)(self + 5);
                                if (*(s32 *)(self + 9) == v31) {
                                    v30 = v31 + 5;
                                    *(s32 *)(self + 5) = v30;
                                    v29 = fn_00945667(*(s32 *)(self + 1), v30 * 24);
                                    *(s32 *)(self + 1) = v29;
                                    if (v29 == 0) {
                                        {
                                            u8 file_name_1[256];
                                            u8 file_type_2[256];
                                            fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 214);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = v1;
                                        }
                                        return self;
                                    }
                                }
                                v12 = *(s32 *)(self + 1) + *(s32 *)(self + 9) * 24;
                                *(s32 *)v12 = fn_0048dcd0(v11);
                                *(s32 *)(v12 + 4) = -1;
                                *(s32 *)(v12 + 8) = -1;
                                *(s32 *)(v12 + 12) = -1;
                                *(s32 *)(v12 + 16) = -1;
                                *(s32 *)(v12 + 20) = 0;
                                *(s32 *)(self + 9) += 1;
                            }
                            v28 = *(s32 *)(self + 29);
                            if (*(s32 *)(self + 33) == v28) {
                                v27 = v28 + 5;
                                *(s32 *)(self + 29) = v27;
                                v26 = fn_00945667(*(s32 *)(self + 25), v27 * 105);
                                *(s32 *)(self + 25) = v26;
                                if (v26 == 0) {
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 244);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = v1;
                                    }
                                    return self;
                                }
                            }
                            v24 = *(s32 *)(self + 33) * 105 + *(s32 *)(self + 25);
                            v25 = v24 + 4;
                            *(s32 *)v24 = v22;
                            memcpy((s32 *)v25, (s32 *)v22, 79);
                            *(s32 *)(v24 + 83) = 0;
                            *(s32 *)(v24 + 87) = 0;
                            *(s32 *)(v24 + 91) = 0;
                            *(s32 *)(v24 + 95) = 0;
                            *(s32 *)(v24 + 99) = 0;
                            *(s8 *)(v24 + 103) = -1;
                            if (*(s32 *)(v12 + 12) == -1) {
                                *(s32 *)(v12 + 12) = *(s32 *)(self + 33);
                            }
                            *(s32 *)(v12 + 16) = *(s32 *)(self + 33);
                            *(s32 *)(self + 33) += 1;
                        }
                        v22 = ((T *)v23)->fn_0068d1b0();
                    } while (v22 != 0);
                    if (v12 != 0) {
                        fn_00945333(*(s32 *)(v12 + 12) * 105 + *(s32 *)(self + 25), *(s32 *)(v12 + 16) - *(s32 *)(v12 + 12) + 1, 105, (u32)fn_006b6510);
                        v13 = *(s32 *)(v12 + 12);
                        v21 = -1;
                        if (v13 <= *(s32 *)(v12 + 16)) {
                            do {
                                v16 = v13 * 105 + *(s32 *)(self + 25);
                                if (*(s32 *)(v16 + 4) != v21) {
                                    v20 = *(s32 *)(self + 17);
                                    if (*(s32 *)(self + 21) == v20) {
                                        v19 = v20 + 5;
                                        *(s32 *)(self + 17) = v19;
                                        v18 = fn_00945667(*(s32 *)(self + 13), v19 * 84);
                                        v1 = 0;
                                        v15 = 0;
                                        *(s32 *)(self + 13) = v18;
                                        if (v18 != 0) {
                                        } else {
                                            {
                                                u8 file_name_5[256];
                                                u8 file_type_6[256];
                                                fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 320);
                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                *(s32 *)g_00b67a34 = v1;
                                            }
                                            return self;
                                        }
                                    } else {
                                        v15 = 0;
                                    }
                                    v14 = *(s32 *)(self + 13) + *(s32 *)(self + 21) * 84;
                                    *(s32 *)v14 = *(s32 *)(v16 + 4);
                                    *(s32 *)(v14 + 4) = -1;
                                    *(s32 *)(v14 + 8) = -1;
                                    *(s32 *)(v14 + 12) = v15;
                                    *(s32 *)(v14 + 16) = v15;
                                    memset((s32 *)(v14 + 20), 0, 64);
                                    if (*(s32 *)(v12 + 4) == -1) {
                                        *(s32 *)(v12 + 4) = *(s32 *)(self + 21);
                                    }
                                    *(s32 *)(v12 + 8) = *(s32 *)(self + 21);
                                    *(s32 *)(self + 21) += 1;
                                    v21 = *(s32 *)(v16 + 4);
                                }
                                if (*(s32 *)(v14 + 4) == -1) {
                                    *(s32 *)(v14 + 4) = v13;
                                }
                                *(s32 *)(v14 + 8) = v13;
                                v13 = v13 + 1;
                            } while (v13 <= *(s32 *)(v12 + 16));
                        }
                    }
                }
            }
            v11 = v11 + 1;
        } while (v11 < g_00b64738);
        v4 = 0;
    }
    if (*(s32 *)(self + 21) > v4) {
        v7 = 0;
        v5 = v4;
        do {
            v6 = *(s32 *)(self + 13) + v7;
            v8 = *(s32 *)(v6 + 4);
            if (v8 <= *(s32 *)(v6 + 8)) {
                v9 = v8 * 105;
                do {
                    v10 = v9 + 105;
                    v8 = v8 + 1;
                    *(s32 *)(v9 + *(s32 *)(self + 25) + 99) = v6;
                    v9 = v10;
                } while (v8 <= *(s32 *)(v6 + 8));
            }
            v5 = v5 + 1;
            v7 = v7 + 84;
        } while (v5 < *(s32 *)(self + 21));
    }
    v2 = (u32)new fn_0068d020();
    g_00b67dc8 = v2;
    ((T *)self)->fn_006b5040();
    return self;
    return self;
}
