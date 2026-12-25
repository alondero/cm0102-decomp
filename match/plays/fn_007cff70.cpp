#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf620;
extern "C" s32 g_009cf764;
extern "C" s32 g_009cf7c0;
extern "C" u8 g_00a78724[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
    void fn_007cff70();
};

void T::fn_007cff70()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    v8 = *(s32 *)(g_00adadfc + g_009cf7c0 * 4);
    v5 = 0;
    v12 = 0;
    v3 = 0;
    v1 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78724, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 750);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v13 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v15 = *(s32 *)(v13 + 87);
            if (v15 != 0) {
                v16 = *(s32 *)(v13 + 83);
                if (v16 != 0 && *(s32 *)v16 == g_009cf434) {
                    v14 = *(s32 *)v15;
                    if (v14 == g_009cf620 || v14 == g_009cf764) {
                        *(s32 *)(v1 + (s16)v5++ * 4) = v13;
                    }
                }
            }
            v12 = v12 + 1;
            v13 = v13 + 581;
        } while (v12 < *(s32 *)g_00ae235c);
        if ((s16)v5 != 0) {
            v6 = -1;
            do {
                if (v6 == -1) {
                    v7 = v8;
                } else {
                    v7 = *(s32 *)(*(s32 *)(v8 + 12) + v6 * 4);
                }
                for (v9 = 0; v9 < *(s16 *)(v7 + 62); v9 = v9 + 1) {
                    v10 = *(s32 *)(v7 + 177) + v9 * 59;
                    if (*(s8 *)(v10 + 55) == 3) {
                        ((T *)self)->fn_006831a0(*(s32 *)v10, g_009cf620 * 36 + g_009cf620 * 72 + g_00ae23d0 - g_009cf620, 1);
                        v3 = v3 + 1;
                    }
                }
                v6 = v6 + 1;
            } while (v6 < 2);
            if (v3 > (s16)v5) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a78724, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 800);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            }
            fn_004afbd0(v1, v5, v3);
            v2 = v3;
            if (v2 > 0) {
                v4 = v1;
                do {
                    ((T *)self)->fn_006830b0(*(s32 *)v4, g_009cf7c0 * 107 + g_00ae23d0, 1);
                    v4 = v4 + 4;
                    v2 = v2 - 1;
                } while (v2 != 0);
            }
            fn_009452ca(v1);
            return;
        }
    }
    fn_009452ca(v1);
    {
        u8 file_name_3[256];
        u8 file_type_4[256];
        fn_00944cff((u32)g_00a78724, 0, 0, (s32)file_name_3, (s32)file_type_4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 769);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
