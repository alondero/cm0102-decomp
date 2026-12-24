#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf65c[];
extern "C" u8 g_009cf768[];
extern "C" u8 g_009eaf14[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00522190();
struct T {
    u32 fn_00665a00();
};

u32 T::fn_00665a00()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v1 = 0;
    v6 = 0;
    *(s16 *)(self + 62) = 28;
    v10 = fn_00944e46(168);
    *(s32 *)(self + 167) = v10;
    if (v10 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009eaf14, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 282);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v8 = *(s32 *)g_00ae23b4;
    if (0 < *(s32 *)g_00ae235c) {
        v7 = 0;
        do {
            v9 = *(s32 *)(v8 + 87);
            if (v9 != 0 && *(s32 *)v9 == *(s32 *)g_009cf768 && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v7 + *(s32 *)(self + 167)) = v8;
                *(s8 *)(v7 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(v7 + *(s32 *)(self + 167) + 5) = 0;
                v7 = v7 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v6 = v6 + 1;
            v8 = v8 + 581;
        } while (v6 < *(s32 *)g_00ae235c);
    }
    v4 = *(s32 *)g_00ae23b4;
    v2 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v3 = v1 * 6;
        do {
            v5 = *(s32 *)(v4 + 87);
            if (v5 != 0 && *(s32 *)v5 == *(s32 *)g_009cf65c && v1 < *(s16 *)(self + 62)) {
                *(s32 *)(v3 + *(s32 *)(self + 167)) = v4;
                *(s8 *)(v3 + *(s32 *)(self + 167) + 4) = fn_0090cfc0(20);
                v1 = v1 + 1;
                *(s8 *)(v3 + *(s32 *)(self + 167) + 5) = 0;
                v3 = v3 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v4 = v4 + 581;
            v2 = v2 + 1;
        } while (v2 < *(s32 *)g_00ae235c);
    }
    fn_00945333(*(s32 *)(self + 167) + 66, 16, 6, (u32)fn_00522190);
    return v1 == *(s16 *)(self + 62);
}
