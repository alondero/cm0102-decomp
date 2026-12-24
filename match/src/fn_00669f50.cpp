#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf2e4[];
extern "C" u8 g_009cf314[];
extern "C" u8 g_009cf360[];
extern "C" u8 g_009cf434[];
extern "C" u8 g_009cf488[];
extern "C" u8 g_009cf4a8[];
extern "C" u8 g_009eaff4[];
extern "C" u8 g_009eb02c[];
extern "C" u8 g_009eb03c[];
extern "C" u8 g_009eb050[];
extern "C" u8 g_009eb064[];
extern "C" u8 g_009eb078[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_00669f50(s32 a1, s32 a2, s32 a3)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a1 != 0) {
        if (a2 != 0 && a3 < 20) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009eaff4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1185);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v1 = *(s32 *)a1;
            if (v1 == *(s32 *)g_009cf2e4) {
                if (a2 != 0) {
                    fn_0066f4e0(a2, (u32)g_009eb078, (u32)g_00ad9c64);
                    return 1;
                }
            } else {
                if (v1 == *(s32 *)g_009cf314) {
                    if (a2 != 0) {
                        fn_0066f4e0(a2, (u32)g_009eb064);
                        return 1;
                    }
                } else {
                    if (v1 == *(s32 *)g_009cf360) {
                        if (a2 != 0) {
                            fn_0066f4e0(a2, (u32)g_009eb050);
                            return 1;
                        }
                    } else {
                        if ((v1 != *(s32 *)g_009cf434 && v1 != *(s32 *)g_009cf488) == 0) {
                            if (a2 != 0) {
                                fn_0066f4e0(a2, (u32)g_009eb03c);
                                return 1;
                            }
                        } else {
                            if (v1 != *(s32 *)g_009cf4a8) {
                                goto L4_l;
                            }
                            if (a2 != 0) {
                                fn_0066f4e0(a2, (u32)g_009eb02c);
                            }
                        }
                    }
                }
            }
            return 1;
        }
    }
L4_l:;
    ;
    return 0;
}
