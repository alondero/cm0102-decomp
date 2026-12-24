#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cfa10[];
extern "C" u8 g_00aa1a1c[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2d14[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945333(s32, s32, s32, s32);
void fn_00905ce0();
struct T {
    s16 fn_00904040(s32);
    s32 fn_009059e0(s32, s16);
};

s16 T::fn_00904040(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    v2 = 0;
    v4 = fn_00944e46(*(s32 *)g_00ae235c * 12);
    *(s32 *)a1 = v4;
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa1a1c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 749);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v6 = *(s32 *)g_00ae23b4;
    for (v5 = 0; v5 < *(s32 *)g_00ae235c; v5++, v6 = v6 + 581) {
            if (*(s32 *)(v6 + 83) != 0 && fn_0053b900(v6) == 0 && *(s32 *)(*(s32 *)(v6 + 83) + 113) != 0 && *(s32 *)*(s32 *)(*(s32 *)(v6 + 83) + 113) == *(s32 *)g_009cfa10) {
                *(s32 *)(v6 + 475) = -1;
                *(s32 *)(*(s32 *)g_00ae2d14 + *(s32 *)v6 * 6) = -1;
                *(s32 *)(v4 + v2 * 12) = v6;
                *(s32 *)(v4 + v2 * 12 + 4) = *(s32 *)*(s32 *)(v6 + 83);
                *(s8 *)(v4 + v2 * 12 + 8) = *(s16 *)(v6 + 128) / 500;
                if (*(s32 *)(v6 + 91) != 0) {
                    *(s16 *)(v4 + v2 * 12 + 9) = *(s16 *)(*(s32 *)(v6 + 91) + 105);
                    *(s8 *)(v4 + v2 * 12 + 11) = *(s8 *)(v6 + 95);
                    if (*(s32 *)(*(s32 *)(v6 + 91) + 93) == 0 || *(s8 *)(*(s32 *)(*(s32 *)(v6 + 91) + 93) + 284) == 0) {
                        *(s32 *)(v6 + 91) = 0;
                        *(s8 *)(v6 + 95) = 0;
                    }
                } else {
                    *(s16 *)(v4 + v2 * 12 + 9) = -1;
                    *(s8 *)(v4 + v2 * 12 + 11) = 127;
                }
                v2 = v2 + 1;
            }
    }
    v3 = fn_00945333(v4, v2, 12, (u32)fn_00905ce0);
    if (*(s16 *)(self + 1081) == 2001) {
        v3 = ((T *)self)->fn_009059e0(v4, v2);
    }
    return (u16)v2;
}
