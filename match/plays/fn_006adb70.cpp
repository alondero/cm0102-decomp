#include "match.h"

extern "C" u8 g_00a12ef8[];
extern "C" u8 g_00a12f38[];
extern "C" u8 g_00a12f5c[];
extern "C" u8 g_00a12f8c[];
extern "C" u8 g_00a12fc4[];
extern "C" u8 g_00a12fe8[];
extern "C" u8 g_00a13018[];
extern "C" u8 g_00a13050[];
extern "C" u8 g_00a131f8[];
extern "C" u8 g_00a13398[];
extern "C" u8 g_00a13520[];
extern "C" u8 g_00a13738[];
extern "C" u8 g_00a13924[];
extern "C" u8 g_00a13ad0[];
extern "C" u8 g_00a13c54[];
extern "C" u8 g_00a13e44[];
extern "C" u8 g_00a13ffc[];
extern "C" u8 g_00a141c4[];
extern "C" u8 g_00a14280[];
extern "C" u8 g_00a14354[];
extern "C" u8 g_00a14438[];
extern "C" u8 g_00a1450c[];
extern "C" u8 g_00a14664[];
extern "C" u8 g_00a14764[];
extern "C" u8 g_00a14848[];
extern "C" u8 g_00a1499c[];
extern "C" u8 g_00a14af0[];
extern "C" u8 g_00a14c18[];
extern "C" u8 g_00a14d30[];
extern "C" u8 g_00a14e5c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_006adb70(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_006adb70(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_1f4[500];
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
    v11 = ((T *)a1)->fn_00785830(0);
    v14 = ((T *)a1)->fn_00785830(1);
    v13 = ((T *)a1)->fn_00785830(2);
    v12 = ((T *)a1)->fn_00785830(3);
    v2 = ((T *)a1)->fn_00785830(4);
    v5 = ((T *)a1)->fn_00785830(5);
    v9 = ((T *)a1)->fn_00785830(6);
    v8 = ((T *)a1)->fn_00785830(7);
    ((T *)a1)->fn_00785830(8);
    v15 = ((T *)a1)->fn_00785830(9);
    v17 = ((T *)a1)->fn_00785830(10);
    v10 = *(s32 *)g_00ae23bc + v11 * 110;
    v1 = *(s32 *)g_00ae23b4 + v2 * 581;
    fn_0053dba0(v10, (u32)local_1f4, 500, 1);
    if (a2 != 0) {
        if (v9 - 1 != 0) {
            if (v8 == 4) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a14e5c, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), v1 + 4);
            } else if (v8 == 3) {
                if (v5 != 1) {
                    if (v5 != 2) {
                        v22 = *(s8 *)(v1 + 55);
                        if (v5 != 3) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a14d30, v22, v22, v1 + 4);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a14c18, v22, v22, v1 + 4);
                        }
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a14af0, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), v1 + 4);
                    }
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a1499c, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), v1 + 4);
                }
            } else if (v8 == 2) {
                if (v5 != 1) {
                    if (v5 != 2) {
                        v21 = *(s8 *)(v1 + 55);
                        if (v5 != 3) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a14848, v21, v21, v1 + 4);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a14764, v21, v21, v1 + 4);
                        }
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a14664, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), v1 + 4);
                    }
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a1450c, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), v1 + 4);
                }
            } else if (v8 == 1) {
                if (v5 != 1) {
                    if (v5 != 2) {
                        v20 = *(s8 *)(v1 + 55);
                        if (v5 != 3) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a14438, v20, v20, v1 + 4);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a14354, v20, v20, v1 + 4);
                        }
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a14280, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), v1 + 4);
                    }
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a141c4, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), v1 + 4);
                }
            }
        } else if (v8 == 2) {
            if (v5 != 1) {
                if (v5 != 2) {
                    v19 = *(s8 *)(v1 + 55);
                    if (v5 != 3) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a13ffc, v19, v19, 100, 100, v1 + 4, (u32)local_1f4, (u32)local_1f4);
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a13e44, v19, v19, 100, 100, v1 + 4, (u32)local_1f4, (u32)local_1f4);
                    }
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a13c54, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), 100, 100, v1 + 4, (u32)local_1f4, (u32)local_1f4);
                }
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a13ad0, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), 100, 100, v1 + 4, (u32)local_1f4, (u32)local_1f4);
            }
        } else if (v5 != 1) {
            if (v5 != 2) {
                v18 = *(s8 *)(v1 + 55);
                if (v5 != 3) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a13924, v18, v18, 100, 100, v1 + 4, (u32)local_1f4, (u32)local_1f4);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a13738, v18, v18, 100, 100, v1 + 4, (u32)local_1f4, (u32)local_1f4);
                }
            } else {
                v16 = *(s8 *)(v1 + 55);
                if (v17 == 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a13520, v16, v16, 100, 100, v1 + 4, (u32)local_1f4, (u32)local_1f4);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a13398, v16, v16, 100, 100, v1 + 4, (u32)local_1f4, (u32)local_1f4);
                }
            }
        } else if (v15 != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a131f8, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), 100, 100, v1 + 4, (u32)local_1f4, (u32)local_1f4);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a13050, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), 100, 100, *(s8 *)(*(s32 *)(v1 + 105) + 55), *(s8 *)(*(s32 *)(v1 + 105) + 55), v1 + 4, (u32)local_1f4, (u32)local_1f4, *(s32 *)(v1 + 105) + 4);
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        if (fn_0053e990(v10, v14, v13, v12, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_1f4, 2010, v10);
        }
        ((T *)a3)->fn_004ae8a0(v1 + 4, 2005, v1);
        return;
    }
    if (v9 - 1 != 0) {
        if (v8 != 2 && v8 != 3 && v8 != 4) {
            v7 = v5 - 1;
            if (v5 != 1) {
                v6 = v7 - 1;
                if (v5 != 2) {
                    switch (v6) {
                    default:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a13018);
                        break;
                    case 1:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a13018);
                    }
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12fe8);
                }
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12fc4);
            }
        } else {
            v4 = v5 - 1;
            if (v5 != 1) {
                v3 = v4 - 1;
                if (v5 != 2) {
                    switch (v3) {
                    default:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12f8c);
                        break;
                    case 1:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12f8c);
                    }
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12f5c);
                }
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12f38);
            }
        }
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12ef8, *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v1 + 56);
    }
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
}
