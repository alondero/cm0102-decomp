#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_00a159b0[];
extern "C" u8 g_00a15a48[];
extern "C" u8 g_00a15a60[];
extern "C" u8 g_00a15a78[];
extern "C" u8 g_00a15a8c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" u32 fn_00945bfe(s32, s32, s32, s32);
extern "C" void fn_00946a22(s32, s32, s32);
struct T {
    u8 fn_006d9c40(s32);
};

u8 T::fn_006d9c40(s32 a1)
{
    u8 whole_frame[520];
    s32 self = (s32)this;




    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *&(*(s32 *)(whole_frame + 0)) = 0;
    if (a1 != 0) {
        if (*(s8 *)(a1 + 12) != 0) {
            v4 = (u32)g_00a15a8c;
            v3 = (u32)g_00a15a78;
        } else {
            v4 = (u32)g_00a15a60;
            v3 = (u32)g_00a15a48;
        }
        v2 = fn_00945b00(fn_0090bde0((u32)g_00987da0, v4), (u32)g_0098f928);
        if (v2 != 0) {
            fn_00945bfe((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v2);
            fn_00945bfe((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v2);
            if (*&(*(s32 *)(whole_frame + 0)) != 1) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3062);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            if (*&(*(s32 *)(whole_frame + 4)) != *(s32 *)(a1 + 8)) {
                fn_00945a09(v2);
            } else {
                goto L19_l;
            }
        }
        v2 = fn_00945b00(fn_0090bde0((u32)g_00987da0, v3), (u32)g_0098f928);
        if (v2 != 0) {
            fn_00945bfe((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v2);
            fn_00945bfe((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v2);
            if (*&(*(s32 *)(whole_frame + 0)) != 1) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3089);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            if (*&(*(s32 *)(whole_frame + 4)) != *(s32 *)(a1 + 8)) {
                fn_00945a09(v2);
            } else {
                goto L19_l;
            }
        }
        return 0;
    L19_l:;
        ;
        fn_00946a22(v2, *(s32 *)a1, 0);
        v1 = fn_00945bfe(self + 1824, 14, *(s32 *)(a1 + 4), v2) > 0;
        *(s16 *)(self + 6) = *(s16 *)(a1 + 4);
        fn_00945a09(v2);
        return v1;
    }
    ;
    return 0;
}
