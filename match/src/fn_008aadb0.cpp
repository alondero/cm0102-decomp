#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a16a2c[];
extern "C" u8 g_00a16a40[];
extern "C" u8 g_00a16a54[];
extern "C" u8 g_00a16a68[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae3154[];
extern "C" u8 g_00aebdd4[];
extern "C" u8 g_00aebdea[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_008aadb0(s8, s32, s32, s32, s32);
};

u32 T::fn_008aadb0(s8 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    if (a1 < 0 || a1 > 19 || a2 == 0 || a3 < 20 || a4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x1c9a);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)a2 = 0;
        *(s16 *)a4 = *(s16 *)g_00aebdea;
        if (a5 == 0 || *(s32 *)(self + 3557) != 0) {
            v3 = *(s32 *)(self + 4);
            if (v3 != 0) {
                if (a5 != 0) {
                    v2 = v3 + a1 * 446 + *(s8 *)(self + 3562) * 0x22d8 + 0x4796;
                } else {
                    v2 = self + a1 * 446 + 0x2735;
                }
                if (*(s8 *)(v2 + 25) != -5) {
                    v6 = *(s8 *)(v2 + 34);
                    if (v6 > -1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16a68, v6 + 1);
                        *(s16 *)a4 = *(s16 *)g_00ae3154;
                        return 1;
                    }
                    v5 = *(s8 *)(v2 + 33);
                    if (v5 > -1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16a54, v5 + 1);
                        *(s16 *)a4 = *(s16 *)g_00ae3154;
                        return 1;
                    }
                    v4 = *(s8 *)(v2 + 32);
                    if (v4 > -1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16a40, v4 + 1);
                        *(s16 *)a4 = *(s16 *)g_00ae3154;
                        return 1;
                    }
                    v1 = *(s8 *)(v2 + 31);
                    if (v1 > -1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16a2c, v1 + 1);
                        *(s16 *)a4 = *(s16 *)g_00aebdd4;
                    }
                }
            }
            return 1;
        }
    }
    return 0;
}
