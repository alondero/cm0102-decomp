#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf62c[];
extern "C" u8 g_009cf630[];
extern "C" u8 g_009cf634[];
extern "C" u8 g_009cf638[];
extern "C" u8 g_009cf7b8[];
extern "C" u8 g_00a828f8[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00687430(u8, s32, u8, s32);
    u32 fn_00856cd0();
};

u32 T::fn_00856cd0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    *(s16 *)(self + 62) = 20;
    if (*(s16 *)(self + 64) == 2001) {
        v9 = *(s32 *)g_00ae23b4;
        v8 = v9;
        for (v7 = 0; v7 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v7 = v7 + 1, v8 = v8 + 581) {
            v11 = *(s32 *)(v8 + 87);
            if (v11 != 0) {
                v10 = *(s32 *)v11;
                if (v10 == *(s32 *)g_009cf62c || v10 == *(s32 *)g_009cf630 || v10 == *(s32 *)g_009cf634 || v10 == *(s32 *)g_009cf638) {
                    *(s32 *)(v8 + 87 + 9) = *(s32 *)(v8 + 87);
                    *(s32 *)(v8 + 87) = *(s32 *)(self + 4);
                }
            }
        }
    }
    v1 = 0;
    v6 = fn_00944e46(*(s16 *)(self + 62) * 59);
    *(s32 *)(self + 177) = v6;
    if (v6 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a828f8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 463);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v2 = *(s32 *)g_00ae23b4;
    for (v3 = 0; v3 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v3 = v3 + 1, v2 = v2 + 581) {
        v4 = *(s32 *)(v2 + 87);
        if (v4 != 0) {
            v5 = *(s32 *)(v2 + 96);
            if (v5 != 0 && *(s32 *)v5 == *(s32 *)g_009cf62c && *(s32 *)v4 == *(s32 *)g_009cf7b8) {
                if (v1 >= *(s16 *)(self + 62)) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00a828f8, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 480);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    *(s32 *)(v2 + 87) = 0;
                    break;
                }
                ((T *)self)->fn_00687430(v1++, v2, 0, 0);
            }
        }
    }
    return v1 == *(s16 *)(self + 62);
}
