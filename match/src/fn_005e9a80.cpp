#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cdab0[];
extern "C" u8 g_009cf86c[];
extern "C" u8 g_009cf870[];
extern "C" u8 g_009cf874[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s16, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    u32 fn_005e9a80();
};

u32 T::fn_005e9a80()
{
    s32 self = (s32)this;
    u8 local_390[256];
    u8 local_290[256];
    u8 local_190[400];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v8 = 0;
    *(s32 *)(self + 242) = 44;
    v14 = fn_00945501(4, 44);
    *(s32 *)(self + 238) = v14;
    if (v14 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cdab0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 754);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v11 = *(s32 *)g_00ae23b4;
    v9 = *(s32 *)g_00ae235c;
    v10 = 0;
    if (v9 > 0) {
        v12 = *(s32 *)g_009cf874;
        do {
            v13 = *(s32 *)(v11 + 87);
            if (v13 != 0 && *(s32 *)v13 == v12 && v8 < 100) {
                *(s32 *)((u32)local_190 + v8++ * 4) = v11;
            }
            v10 = v10 + 1;
            v11 = v11 + 581;
        } while (v10 < v9);
    }
    fn_004afbd0((u32)local_190, v8, 16);
    v1 = 0;
    do {
        *(s32 *)(*(s32 *)(self + 238) + v1 * 4) = *(s32 *)((u32)local_190 + v1 * 4);
        v1 = v1 + 1;
    } while (v1 < 16);
    v6 = *(s32 *)g_00ae23b4;
    v5 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v7 = *(s32 *)(v6 + 87);
            if (v7 != 0 && *(s32 *)v7 == *(s32 *)g_009cf870 && v1 < *(s32 *)(self + 242)) {
                v1 = v1 + 1;
                *(s32 *)(*(s32 *)(self + 238) + v1 * 4 - 4) = v6;
            }
            v5 = v5 + 1;
            v6 = v6 + 581;
        } while (v5 < *(s32 *)g_00ae235c);
    }
    v3 = *(s32 *)g_00ae23b4;
    v2 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v4 = *(s32 *)(v3 + 87);
            if (v4 != 0 && *(s32 *)v4 == *(s32 *)g_009cf86c && v1 < *(s32 *)(self + 242)) {
                v1 = v1 + 1;
                *(s32 *)(*(s32 *)(self + 238) + v1 * 4 - 4) = v3;
            }
            v2 = v2 + 1;
            v3 = v3 + 581;
        } while (v2 < *(s32 *)g_00ae235c);
    }
    if (v1 != *(s32 *)(self + 242)) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cdab0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 802);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    return 1;
}
