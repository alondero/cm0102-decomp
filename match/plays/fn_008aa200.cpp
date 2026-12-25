#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_0098ea6c[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7ef0;
extern "C" s32 g_00de1d08;
extern "C" s32 abs(s32);
void fn_005b7810(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005b2ae0(s32, s32);
    s8 fn_0085a760(s32, s32);
    s32 fn_0085add0(s32, s32);
    s32 fn_008968f0(s32, s32, s32);
    u32 fn_008aa200(s8, s32, s32, s32, s32);
};

u32 T::fn_008aa200(s8 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s8 v1;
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
    if (a1 < 0 || a1 > 19 || a2 == 0 || a3 < 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1a74);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)a2 = 0;
        if (a5 == 0 || *(s32 *)(self + 3557) != 0) {
            if (*(s32 *)(self + 16) > -1) {
                if (a5 != 0) {
                    v3 = *(s8 *)(self + 3562);
                } else {
                    v3 = *(s8 *)(self + 3561);
                }
                v2 = self + v3 * 1573;
                v4 = a1 * 73;
                if (*(s8 *)(v4 + v2 + 453) != -5) {
                    v1 = *(s8 *)(v4 + v2 + 452);
                    if (v1 > 0) {
                        fn_00944c9f(a2, (u32)g_0098806c, v1);
                        return 1;
                    }
                }
                fn_00944c9f(a2, (u32)g_0098806c, a1 + 1);
                return 1;
            }
            if (*(s32 *)(self + 8) == 0) {
                if (a5 != 0) {
                    v13 = *(s32 *)(self + 3557);
                } else {
                    v13 = *(s32 *)self;
                }
                if (((T *)g_00dd7ef0)->fn_0085add0(v13, 0) != 0) {
                    v11 = *(s32 *)(self + 4);
                    if (v11 != 0) {
                        if (a5 != 0) {
                            v10 = v11 + a1 * 446 + *(s8 *)(self + 3562) * 0x22d8 + 0x4796;
                        } else {
                            v10 = self + a1 * 446 + 0x2735;
                        }
                        if (*(s8 *)(v10 + 25) != -5) {
                            v9 = *(s32 *)(v10 + 105);
                            if (v9 != 0) {
                                if (a5 != 0) {
                                    v12 = *(s32 *)(self + 3557);
                                } else {
                                    v12 = *(s32 *)self;
                                }
                                if (((T *)g_00dd7ef0)->fn_0085a760(v9, v12) != 0) {
                                    if (a5 != 0) {
                                        v8 = *(s32 *)(self + 3557);
                                    } else {
                                        v8 = *(s32 *)self;
                                    }
                                    fn_00944c9f(a2, (u32)g_0098806c, abs(((T *)g_00dd7ef0)->fn_0085a760(v9, v8)));
                                    return 1;
                                }
                            }
                        }
                    } else {
                        if (a5 != 0) {
                            v6 = *(s32 *)(self + a1 * 4 + 3568);
                        } else {
                            v6 = ((T *)g_00de1d08)->fn_008968f0(*(s32 *)self, a1, *(s32 *)(self + 8));
                        }
                        if (v6 != 0) {
                            if (a5 != 0) {
                                v7 = *(s32 *)(self + 3557);
                            } else {
                                v7 = *(s32 *)self;
                            }
                            if (((T *)g_00dd7ef0)->fn_0085a760(v6, v7) != 0) {
                                if (a5 != 0) {
                                    v5 = *(s32 *)(self + 3557);
                                } else {
                                    v5 = *(s32 *)self;
                                }
                                fn_00944c9f(a2, (u32)g_0098806c, abs(((T *)g_00dd7ef0)->fn_0085a760(v6, v5)));
                            }
                        }
                        if (*(s8 *)a2 == 0 && a4 == 0) {
                            if (a1 < 11) {
                                fn_005b7810(((T *)(self + 3652))->fn_005b2ae0(a1, 0), a2, a3, 1);
                                return 1;
                            }
                            fn_0066f4e0(a2, (u32)g_0098ea6c, a1 - 10);
                            return 1;
                        }
                    }
                    return 1;
                }
            }
            fn_00944c9f(a2, (u32)g_0098806c, a1 + 1);
            return 1;
        }
    }
    return 0;
}
