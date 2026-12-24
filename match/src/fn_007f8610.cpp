#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_007bd700(s32, s32);
    s32 fn_007f6cd0(s8, s32);
    u32 fn_007f8610(s32);
};

u32 T::fn_007f8610(s32 a1)
{
    s32 self = (s32)this;
    s32 part_1;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    v2 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
    if (v2 != 0 && *(s32 *)(a1 + 57) != 0) {
        v4 = *(s8 *)v2 - *(s8 *)g_00ae2364 + 16;
        if (v4 < 0 || v4 > 15) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a7b094, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1205);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v3 = 0;
            while (v3 < 10) {
                part_1 = *(s32 *)(((T *)self)->fn_007f6cd0(v3, v2) + 400);
                if (part_1 == *(s32 *)*(s32 *)(a1 + 57) && *(s32 *)(((T *)self)->fn_007f6cd0(v3, v2) + 368) != 0) {
                    v1 = *(s32 *)(((T *)self)->fn_007f6cd0(v3, v2) + 368);
                    return ((T *)v1)->fn_007bd700(a1, 0);
                }
                v3 = v3 + 1;
            }
            return 0;
        }
    }
    return 0;
}
