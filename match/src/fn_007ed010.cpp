#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf5e0[];
extern "C" u8 g_009cf5e4[];
extern "C" u8 g_009cf5e8[];
extern "C" u8 g_00a7ad70[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_007ed010();
};

u32 T::fn_007ed010()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v1 = 0;
    *(s16 *)(self + 62) = 30;
    v7 = fn_00944e46(180);
    *(s32 *)(self + 167) = v7;
    if (v7 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7ad70, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 276);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v4 = *(s32 *)g_00ae23b4;
    v2 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v3 = 0;
        do {
            v6 = *(s32 *)(v4 + 87);
            if (v6 != 0) {
                v5 = *(s32 *)v6;
                if ((v5 == *(s32 *)g_009cf5e8 || v5 == *(s32 *)g_009cf5e4 || v5 == *(s32 *)g_009cf5e0) && v1 < *(s16 *)(self + 62)) {
                    v1 = v1 + 1;
                    *(s32 *)(*(s32 *)(self + 167) + v3) = v4;
                    *(s8 *)(*(s32 *)(self + 167) + v3 + 4) = 0;
                    *(s8 *)(*(s32 *)(self + 167) + v3 + 5) = 0;
                    v3 = v3 + 6;
                }
            }
            v2 = v2 + 1;
            v4 = v4 + 581;
        } while (v2 < *(s32 *)g_00ae235c);
    }
    return v1 == *(s16 *)(self + 62);
}
