#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf5f4;
extern "C" s32 g_009cf5f8;
extern "C" s32 g_009cf5fc;
extern "C" s32 g_009cf600;
extern "C" s32 g_009cf604;
extern "C" s32 g_009cf608;
extern "C" u8 g_00a8b5b0[];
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
    s32 fn_00892ee0(s32, s8, s8, s32, s32, s32);
};

s32 T::fn_00892ee0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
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
    if (a3 < 5) {
        if (a2 == 1) {
            ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 1112, 0, 40);
        }
    } else {
        if (a3 == 5) {
            v7 = *(s32 *)(a1 + 96);
            if (v7 == 0) {
                goto L3_l;
            }
            v6 = *(s32 *)v7;
            if (v6 == g_009cf5f8) {
                v5 = self;
            } else if (v6 == g_009cf5fc) {
                v5 = *(s32 *)*(s32 *)(self + 12);
            } else if (v6 == g_009cf604) {
                v5 = *(s32 *)(*(s32 *)(self + 12) + 4);
            } else if (v6 == g_009cf600) {
                v5 = *(s32 *)(*(s32 *)(self + 12) + 8);
            } else if (v6 == g_009cf608) {
                v5 = *(s32 *)(*(s32 *)(self + 12) + 12);
            } else {
                if (v6 != g_009cf5f4) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 907);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return -1;
                }
                v5 = *(s32 *)(*(s32 *)(self + 12) + 16);
            }
            v1 = ((T *)v5)->fn_0068ab70(a1, 0);
            if (v1 == 0) {
                return -1;
            }
            if (a2 == 1) {
                *(s8 *)(v1 + 55) = 0;
                ((T *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 100);
                return 0;
            }
        } else {
            if (a3 == 6) {
                v4 = *(s32 *)(a1 + 96);
                if (v4 != 0 && *(s32 *)(a1 + 87) == *(s32 *)(self + 4)) {
                    v3 = *(s32 *)v4;
                    if (v3 == g_009cf5f8) {
                        v2 = self;
                    } else if (v3 == g_009cf5fc) {
                        v2 = *(s32 *)*(s32 *)(self + 12);
                    } else if (v3 == g_009cf604) {
                        v2 = *(s32 *)(*(s32 *)(self + 12) + 4);
                    } else if (v3 == g_009cf600) {
                        v2 = *(s32 *)(*(s32 *)(self + 12) + 8);
                    } else if (v3 == g_009cf608) {
                        v2 = *(s32 *)(*(s32 *)(self + 12) + 12);
                    } else {
                        if (v3 != g_009cf5f4) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 955);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            return -1;
                        }
                        v2 = *(s32 *)(*(s32 *)(self + 12) + 16);
                    }
                    v1 = ((T *)v2)->fn_0068ab70(a1, 0);
                    if (v1 != 0) {
                        if (a2 == 1) {
                            goto L41_l;
                        }
                        *(s8 *)(v1 + 55) = 3;
                        ((T *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
                        return 0;
                    }
                }
                return -1;
            }
            goto L3_l;
        }
    L41_l:;
        ;
        *(s8 *)(v1 + 55) = -2;
        return 0;
    }
L3_l:;
    ;
    return 0;
}
