#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00a7b0c4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_007b2360(s32);
    u32 fn_007f8020(s32);
};

u32 T::fn_007f8020(s32 a1)
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v1 = 0;
    v4 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7b094, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 974);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *&(*(s32 *)(whole_frame + 4)) = fn_009326e0(a1, (u32)g_00a7b0c4, 1, 22, 4);
    if (*&(*(s32 *)(whole_frame + 4)) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a7b094, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 982);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v3 = self + 8;
    if (fn_00932e10(v3, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a7b094, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 989);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (*(s32 *)v3 > 0) {
            do {
                if (((T *)(v4 * 688 + *(s32 *)self))->fn_007b2360(*&(*(s32 *)(whole_frame + 4))) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        fn_00944cff((u32)g_00a7b094, 0, 0, (s32)file_name_5, (s32)file_type_6);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1003);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    goto L17_l;
                }
                v4 = v4 + 1;
            } while (v4 < *(s32 *)v3);
            v1 = 0;
        }
        v2 = self + 100;
        fn_00932e10(v2, 4, 1, *&(*(s32 *)(whole_frame + 4)));
        fn_00932e10(*(s32 *)(self + 92), 17, *(s32 *)v2, *&(*(s32 *)(whole_frame + 4)));
        if (fn_00932e10(self + 76, 1, 16, *&(*(s32 *)(whole_frame + 4))) != 16) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_00a7b094, v1, v1, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 1017);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
            return 0;
        }
        fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
        return 1;
    }
L17_l:;
    ;
    fn_00932b00((u32)&(*(s32 *)(whole_frame + 4)));
    return 0;
}
