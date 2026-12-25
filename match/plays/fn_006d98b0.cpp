#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_009c7848[];
extern "C" u8 g_00a159b0[];
extern "C" u8 g_00a15a48[];
extern "C" u8 g_00a15a60[];
extern "C" u8 g_00a15a78[];
extern "C" u8 g_00a15a8c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b6b7c0;
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945bfe(s32, s32, s32, s32);
extern "C" u32 fn_00945ce6(s32, s32, s32, s32);
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 fn_00946aae(s32);
struct T {
    u8 fn_006d98b0(s32, s8);
};

u8 T::fn_006d98b0(s32 a1, s8 a2)
{
    u8 whole_frame[536];
    s32 self = (s32)this;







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
    *&(*(s32 *)(whole_frame + 4)) = 0;
    *&(*(s32 *)(whole_frame + 20)) = -1;
    *&(*(s32 *)(whole_frame + 16)) = -1;
    if (a1 != 0) {
        if (a2 != 0) {
            v8 = (u32)g_00a15a8c;
            v7 = (u32)g_00a15a78;
        } else {
            v8 = (u32)g_00a15a60;
            v7 = (u32)g_00a15a48;
        }
        v2 = fn_00945b00(fn_0090bde0((u32)g_00987da0, v8), (u32)g_009c7848);
        if (v2 != 0) {
            fn_00946a22(v2, 0, 0);
            fn_00945bfe((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v2);
            fn_00945bfe((u32)&(*(s32 *)(whole_frame + 20)), 4, 1, v2);
            fn_00945bfe((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v2);
            *&(*(s32 *)(whole_frame + 8)) = *&(*(s32 *)(whole_frame + 20));
            if (*&(*(s32 *)(whole_frame + 4)) != 1) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2908);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
                return 0;
            }
            if (*&(*(s32 *)(whole_frame + 0)) >= 2500) {
                fn_00945a09(v2);
            } else {
                goto L27_l;
            }
        }
        v2 = fn_00945b00(fn_0090bde0((u32)g_00987da0, v7), (u32)g_009c7848);
        if (v2 != 0) {
            fn_00946a22(v2, 0, 0);
            fn_00945bfe((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v2);
            fn_00945bfe((u32)&(*(s32 *)(whole_frame + 16)), 4, 1, v2);
            fn_00945bfe((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v2);
            *&(*(s32 *)(whole_frame + 8)) = *&(*(s32 *)(whole_frame + 16));
            if (*&(*(s32 *)(whole_frame + 4)) != 1) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2939);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
                return 0;
            }
            if (*&(*(s32 *)(whole_frame + 0)) >= 2500) {
                fn_00945a09(v2);
            } else {
                goto L27_l;
            }
        }
        v10 = *&(*(s32 *)(whole_frame + 20));
        if (v10 != -1) {
            v9 = *&(*(s32 *)(whole_frame + 16));
            if (v9 == -1) {
                goto L24_l;
            }
            if (v10 > v9) {
                goto L24_l;
            }
        }
        v7 = v8;
    L24_l:;
        ;
        v2 = fn_00945b00(fn_0090bde0((u32)g_00987da0, v7), (u32)g_009a7f28);
        if (v2 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2980);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        v6 = g_00b6b7c0;
        *&(*(s32 *)(whole_frame + 4)) = 1;
        *&(*(s32 *)(whole_frame + 0)) = 0;
        v5 = *(s32 *)(v6 + 24) + 1;
        *&(*(s32 *)(whole_frame + 8)) = v5;
        *(s32 *)(v6 + 24) = v5;
        fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v2);
        fn_00945ce6((u32)&(*(s32 *)(whole_frame + 8)), 4, 1, v2);
        fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v2);
    L27_l:;
        ;
        fn_00946a22(v2, 0, 2);
        v4 = fn_00946aae(v2);
        v3 = *&(*(s32 *)(whole_frame + 8));
        *(s32 *)a1 = v4;
        *(s32 *)(a1 + 4) = *(s16 *)(self + 6);
        *(s32 *)(a1 + 8) = v3;
        *(s8 *)(a1 + 12) = a2;
        v1 = fn_00945ce6(self + 1824, 14, *(s16 *)(self + 6), v2) > 0;
        *&(*(s32 *)(whole_frame + 0)) += 1;
        fn_00946a22(v2, 8, 0);
        fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v2);
        fn_00945a09(v2);
        return v1;
    }
    return 0;
}
