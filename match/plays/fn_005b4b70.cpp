#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005b73a0(s32, s32, s32);
void fn_005b7e60(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_005b4b70(s8, s8, u32);
};

u32 T::fn_005b4b70(s8 a1, s8 a2, u32 a3)
{
    u8 whole_frame[528];
    s32 self = (s32)this;






    s16 v1;
    s32 v2;
    if (a1 < 0 || a1 > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1383);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 < 0 || a2 > 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1391);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if ((s16)a3 >= 0 && (s16)a3 <= 8) {
        v2 = a3 >> 16;
        if ((s16)v2 >= 0 && (s16)v2 <= 11) {
            v1 = *(s16 *)(self + a1 * 2 + 301);
            if (v1 == *(s16 *)(self + a1 * 2 + 334)) {
                fn_005b7e60(v1, 0, a3, (u32)(*(u8 (*)[6])(whole_frame + 4)));
                if (a2 == 0 && *(s32 *)(self + (s16)(a3 >> 16) * 4 + (s16)a3 * 16 + a1 * 96 + 356) != *(s32 *)(*(u8 (*)[6])(whole_frame + 4))) {
                    goto L21_l;
                }
                fn_005b7e60(*(s16 *)(self + a1 * 2 + 301), 1, a3, (u32)(*(u8 (*)[6])(whole_frame + 4)));
            } else {
                fn_005b73a0(v1, (u32)&(*(s16 *)(whole_frame + 10)), (u32)&(*(s16 *)(whole_frame + 14)));
                fn_005b73a0(*(s16 *)(self + a1 * 2 + 334), (u32)&(*(s16 *)(whole_frame + 12)), (u32)&(*(s16 *)(whole_frame + 14)));
                if (*&(*(s16 *)(whole_frame + 12)) >= *&(*(s16 *)(whole_frame + 10))) {
                    fn_005b7e60(*(s16 *)(self + a1 * 2 + 301), 0, a3, (u32)(*(u8 (*)[6])(whole_frame + 4)));
                    if (a2 == 0 && *(s32 *)(self + (s16)(a3 >> 16) * 4 + (s16)a3 * 16 + a1 * 96 + 356) != *(s32 *)(*(u8 (*)[6])(whole_frame + 4))) {
                        return 1;
                    }
                    fn_005b7e60(*(s16 *)(self + a1 * 2 + 334), 1, a3, (u32)(*(u8 (*)[6])(whole_frame + 4)));
                } else {
                    fn_005b7e60(*(s16 *)(self + a1 * 2 + 334), 0, a3, (u32)(*(u8 (*)[6])(whole_frame + 4)));
                    if (a2 == 0 && *(s32 *)(self + (s16)(a3 >> 16) * 4 + (s16)a3 * 16 + a1 * 96 + 356) != *(s32 *)(*(u8 (*)[6])(whole_frame + 4))) {
                        return 1;
                    }
                    fn_005b7e60(*(s16 *)(self + a1 * 2 + 301), 1, a3, (u32)(*(u8 (*)[6])(whole_frame + 4)));
                    if (a2 == 1 && *(s32 *)(self + (s16)(a3 >> 16) * 4 + (s16)a3 * 16 + a1 * 96 + 404) != *(s32 *)(*(u8 (*)[6])(whole_frame + 4))) {
                        return 1;
                    }
                    goto L35_l;
                }
            }
            if (a2 != 1 || *(s32 *)(self + (s16)(a3 >> 16) * 4 + (s16)a3 * 16 + a1 * 96 + 404) == *(s32 *)(*(u8 (*)[6])(whole_frame + 4))) {
                goto L35_l;
            }
        L21_l:;
            ;
            return 1;
        }
    }
    {
        u8 file_name_3[256];
        u8 file_type_4[256];
        fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_3, (s32)file_type_4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1400);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
L35_l:;
    ;
    return 0;
}
