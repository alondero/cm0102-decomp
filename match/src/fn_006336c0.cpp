#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf6f8[];
extern "C" u8 g_009e9e14[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00522190();
struct T {
    u32 fn_006336c0();
};

u32 T::fn_006336c0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    v1 = 0;
    *(s16 *)(self + 62) = 60;
    v2 = fn_00944e46(240);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e9e14, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 353);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v9 = *(s32 *)g_00ae23b4;
    v8 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v10 = v2;
        while (1) {
            if (v1 < *(s16 *)(self + 62)) {
                if (*(s32 *)(v9 + 475) == *(s32 *)g_009cf6f8) {
                    *(s32 *)v10 = v9;
                    v1 = v1 + 1;
                    v10 = v10 + 4;
                }
                v8 = v8 + 1;
                v9 = v9 + 581;
                if (v8 >= *(s32 *)g_00ae235c) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    v7 = *(s16 *)(self + 62);
    if (v1 < v7) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009e9e14, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 370);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v6 = fn_00944e46(v7 * 6);
    *(s32 *)(self + 167) = v6;
    if (v6 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009e9e14, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 380);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v4 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            v5 = v4 * 6;
            v3 = v4 + 1;
            *(s32 *)(v5 + *(s32 *)(self + 167)) = *(s32 *)(v2 + v4 * 4);
            *(s8 *)(v5 + *(s32 *)(self + 167) + 4) = *(s8 *)(*(s32 *)(v2 + v4 * 4) + 479);
            *(s8 *)(v5 + *(s32 *)(self + 167) + 5) = 0;
            v4 = v3;
        } while (v3 < *(s16 *)(self + 62));
    }
    fn_00945333(*(s32 *)(self + 167), *(s16 *)(self + 62), 6, (u32)fn_00522190);
    fn_009452ca(v2);
    return v1 == *(s16 *)(self + 62);
}
