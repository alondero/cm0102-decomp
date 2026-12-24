#include "match.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f54[];
void fn_0058a070(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    void fn_004cda70(s32, s32, s32, s32, double, u8);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_0058e340(s32, s32, s32);
    s32 fn_00849ce0(s32, s32, s32, s32);
    void fn_0086c390(s32, s32, s32, u16, s8, s8);
    s32 fn_0086f5b0(s32, s32);
};

void T::fn_0086c390(s32 a1, s32 a2, s32 a3, u16 a4, s8 a5, s8 a6)
{
    s32 self = (s32)this;
    s32 early_1;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    if (a1 == 0 || a3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1942);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        Held0t38 o_frame_0;
        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)g_00ae2c90);
        *(s8 *)((u8 *)&o_frame_0 + 12) = 52;
        if (a2 != 0) {
            *(s32 *)((u8 *)&o_frame_0 + 8) = *(s32 *)a2;
        } else {
            *(s32 *)((u8 *)&o_frame_0 + 8) = -1;
        }
        *(s32 *)((u8 *)&o_frame_0 + 13) = *(s32 *)a3;
        *(s32 *)((u8 *)&o_frame_0 + 17) = a4;
        *(s32 *)((u8 *)&o_frame_0 + 21) = a5;
        *(s32 *)((u8 *)&o_frame_0 + 25) = a6;
        if ((u32)(u8 *)&o_frame_0 != 0) {
            ((T *)*(s32 *)self)->fn_0058e340(*(s32 *)(self + 12) + *(s32 *)a1 * 8, *(s32 *)(self + 12) + *(s32 *)a1 * 8 + 4, (u32)(u8 *)&o_frame_0);
        } else {
            {
                u8 file_name_2[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_2, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 0x1010);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        v11 = *(s8 *)(a1 + 61);
        if (v11 != 5 && v11 != 12) {
            v10 = *(s8 *)(a1 + 40);
            if (v10 != 5 && v10 != 12) {
                if (*(s32 *)(a1 + 97) != 0) {
                    if (club_unless_5(a1) != 0) {
                        v7 = club_unless_5(a1);
                        v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, v7);
                        if (v3 != 0) {
                            if (*(s32 *)g_00de1f54 != 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v3 + 37), *(s32 *)(v3 + 41)) > 300) {
                                v5 = club_unless_5(a1);
                                early_1 = *(s32 *)(*(s32 *)g_00de1f54 + 2134);
                                v4 = ((T *)early_1)->fn_00849ce0(v5, a1, 0, 0);
                                if (v4 != 0 && *(s32 *)(v4 + 15) == *(s32 *)a1) {
                                    ((T *)*(s32 *)g_00ae1050)->fn_004cda70(a1, 0, 0, -1, 1.0, 1);
                                }
                            }
                            if (a6 == 1 && *(s32 *)(v3 + 69) == 0) {
                                v2 = *(s8 *)(a1 + 89);
                                if (v2 > 15 && *(s8 *)(a1 + 91) > 10 && fn_0090cfc0(v2) > 5) {
                                    fn_0058a070(a1, a2, a3);
                                }
                            }
                        }
                    }
                }
                return;
            }
        }
        v1 = ((T *)self)->fn_0086f5b0(a1, 1);
        if (v1 != 0) {
            *(s16 *)(v1 + 158) += 1;
        }
    }
}
