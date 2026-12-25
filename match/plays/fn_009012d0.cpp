#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf8e4;
extern "C" s32 g_009cf8e8;
extern "C" s32 g_009cf8ec;
extern "C" s32 g_009cf8f0;
extern "C" s32 g_009cf8f4;
extern "C" u8 g_00aa18b8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7f00;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0068ab70(s32, s32);
    void fn_00869480(s32, s32, s32);
    void fn_0086a1c0(s32, s32);
    void fn_0086bdd0(s32, s32, s32, s32, s32);
    s32 fn_009012d0(s32, s8, s8, s32, s32, s32);
};

s32 T::fn_009012d0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    u8 whole_frame[512];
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
    if (a3 < 4) {
        if (a2 == 1) {
            ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 1112, 0, 40);
        }
    } else {
        if (a3 == 4) {
            v12 = *(s32 *)(a1 + 96);
            if (v12 == 0) {
                goto L3_l;
            }
            v11 = *(s32 *)v12;
            if (v11 == g_009cf8e4) {
                v10 = self;
            } else if (v11 == g_009cf8e8) {
                v10 = *(s32 *)*(s32 *)(self + 12);
            } else if (v11 == g_009cf8ec) {
                v10 = *(s32 *)(*(s32 *)(self + 12) + 4);
            } else if (v11 == g_009cf8f0) {
                v10 = *(s32 *)(*(s32 *)(self + 12) + 8);
            } else {
                if (v11 != g_009cf8f4) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00aa18b8, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 980);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return -1;
                }
                v10 = *(s32 *)(*(s32 *)(self + 12) + 12);
            }
            v9 = ((T *)v10)->fn_0068ab70(a1, 0);
            if (v9 != 0 && (a2 == 0 || a2 == 5)) {
                *(s8 *)(v9 + 55) = a2;
            } else {
                goto L60_l;
            }
        } else {
            if (a3 < 10) {
                v8 = *(s32 *)(a1 + 96);
                if (v8 != 0) {
                    v7 = *(s32 *)v8;
                    if (v7 == g_009cf8e4) {
                        v6 = self;
                    } else if (v7 == g_009cf8e8) {
                        v6 = *(s32 *)*(s32 *)(self + 12);
                    } else if (v7 == g_009cf8ec) {
                        v6 = *(s32 *)(*(s32 *)(self + 12) + 4);
                    } else if (v7 == g_009cf8f0) {
                        v6 = *(s32 *)(*(s32 *)(self + 12) + 8);
                    } else {
                        if (v7 != g_009cf8f4) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_00aa18b8, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1024);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            return -1;
                        }
                        v6 = *(s32 *)(*(s32 *)(self + 12) + 12);
                    }
                    v5 = ((T *)v6)->fn_0068ab70(a1, 0);
                    if (v5 == 0) {
                        return -1;
                    }
                    if (a2 == 3) {
                        *(s8 *)(v5 + 55) = 3;
                        ((T *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
                        return 0;
                    }
                    goto L3_l;
                }
                goto L3_l;
            }
            if (a3 != 10) {
                goto L3_l;
            }
            v4 = *(s32 *)(a1 + 96);
            if (v4 == 0) {
                goto L3_l;
            }
            v3 = *(s32 *)v4;
            if (v3 == g_009cf8e4) {
                v2 = self;
            } else if (v3 == g_009cf8e8) {
                v2 = *(s32 *)*(s32 *)(self + 12);
            } else if (v3 == g_009cf8ec) {
                v2 = *(s32 *)(*(s32 *)(self + 12) + 4);
            } else if (v3 == g_009cf8f0) {
                v2 = *(s32 *)(*(s32 *)(self + 12) + 8);
            } else {
                if (v3 != g_009cf8f4) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_4[256];
                        fn_00944cff((u32)g_00aa18b8, 0, 0, (s32)file_name_3, (s32)file_type_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1066);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return -1;
                }
                v2 = *(s32 *)(*(s32 *)(self + 12) + 12);
            }
            v1 = ((T *)v2)->fn_0068ab70(a1, 0);
            if (v1 == 0) {
                return -1;
            }
            if (a2 != 1) {
                goto L3_l;
            }
            *(s8 *)(v1 + 55) = 0;
        }
        ((T *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 100);
        return 0;
    L60_l:;
        ;
        return -1;
    }
L3_l:;
    ;
    return 0;
}
