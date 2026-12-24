#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf79c[];
extern "C" u8 g_009cf7a4[];
extern "C" u8 g_009cf7ac[];
extern "C" u8 g_00a835b0[];
extern "C" u8 g_00a835ec[];
extern "C" u8 g_00ae2358[];
extern "C" u8 g_00ae23b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b5e134[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
void fn_0085e2f0();
struct T {
    s8 fn_005fa7d0(s32, s32, s32);
    u32 fn_0085dfc0();
};

u32 T::fn_0085dfc0()
{
    s32 self = (s32)this;
    s32 local_228;
    u8 local_224[36];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    v8 = 0;
    if (*(s32 *)(self + 12) != 0) {
        fn_009452ca(*(s32 *)(self + 12));
        *(s32 *)(self + 12) = 0;
        *(s32 *)(self + 20) = 0;
        *(s32 *)(self + 16) = 0;
    }
    if (*(s32 *)g_00b5e134 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2136);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v8 = ((T *)*(s32 *)g_00b5e134)->fn_005fa7d0(*(s32 *)g_009cf79c, (u32)&local_228, (u32)local_224);
        v8 += ((T *)*(s32 *)g_00b5e134)->fn_005fa7d0(*(s32 *)g_009cf7a4, (u32)&local_228 + v8 * 4, (u32)local_224 + v8 * 4);
        v8 += ((T *)*(s32 *)g_00b5e134)->fn_005fa7d0(*(s32 *)g_009cf7ac, (u32)&local_228 + v8 * 4, (u32)local_224 + v8 * 4);
    }
    ;
    v4 = *(s32 *)g_00ae23b0;
    for (v3 = 0; (s16)v3 < *(s32 *)g_00ae2358; v3++, v4 += 78) {
            if (*(s32 *)(v4 + 56) != 0) {
                v5 = *(s32 *)(*(s32 *)(v4 + 56) + 31);
            }
                if (*(s32 *)(v4 + 56) != 0 && v5 != 0 && *(s32 *)(v5 + 113) != 0) {
                    if (strcmp((s8 *)(v4 + 4), (s8 *)g_00a835ec) != 0 && (*(s8 *)(v5 + 284) == 0 || *(s32 *)(v4 + 60) >= 0x1388)) {
                        for (v11 = 0; v11 < v8; v11 = v11 + 1) {
                            if (*(s32 *)v5 == *(s32 *)((u32)&local_228 + v11 * 4) && *(s32 *)(v4 + 60) < 0x1388) {
                                break;
                            }
                        }
                        if (*(s32 *)(self + 12) == 0) {
                            v7 = fn_00944e46(480);
                            *(s32 *)(self + 12) = v7;
                            if (v7 == 0) {
                                {
                                    u8 file_name_1[256];
                                    u8 file_type_2[256];
                                    fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2204);
                                    v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                return v1;
                            }
                            *(s32 *)(self + 20) = 30;
                        } else {
                            if (*(s32 *)(self + 16) == *(s32 *)(self + 20)) {
                                v6 = fn_00945667(*(s32 *)(self + 12), *(s32 *)(self + 20) * 16 + 480);
                                *(s32 *)(self + 12) = v6;
                                if (v6 == 0) {
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2220);
                                        v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    return v1;
                                }
                                *(s32 *)(self + 20) += 30;
                            }
                        }
                        *(s32 *)(*(s32 *)(self + 16) * 16 + *(s32 *)(self + 12)) = *(s32 *)v5;
                        *(s32 *)(*(s32 *)(self + 16) * 16 + *(s32 *)(self + 12) + 4) = *(s32 *)*(s32 *)(v5 + 113);
                        *(s32 *)(*(s32 *)(self + 16) * 16 + *(s32 *)(self + 12) + 12) = v4;
                        *(s32 *)(*(s32 *)(self + 16) * 16 + *(s32 *)(self + 12) + 8) = *(s32 *)(v5 + 128) == v4;
                        *(s32 *)(self + 16) += 1;
                    }
                }
    }
    v2 = fn_00945333(*(s32 *)(self + 12), *(s32 *)(self + 16), 16, (u32)fn_0085e2f0);
    *(s8 *)(self + 24) = 1;
    return v2;
}
