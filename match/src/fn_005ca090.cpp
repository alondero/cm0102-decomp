#include "match.h"
#define DATE_ORDER
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_009cd104[];
extern "C" u8 g_009cd148[];
extern "C" u8 g_009cd168[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_0054c5b0(s16);
    void fn_005acbe0(u16, u16, u16, u16, s32, s32, s32, s8, s8);
    s32 fn_005c6b70(s32, s32, s32);
    u32 fn_005ca090(s32, s32, s32, s16, s16, s32, s32, s16);
    s32 fn_0068d1b0();
};

u32 T::fn_005ca090(s32 a1, s32 a2, s32 a3, s16 a4, s16 a5, s32 a6, s32 a7, s16 a8)
{
    s32 self = (s32)this;
    u8 frame__18[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a7 != 0 && a8 < 100) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1527);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (a6 == 0) {
            if (a7 != 0) {
                List o_frame_0;
                ((T *)*(s32 *)g_00ae2a58)->fn_005acbe0(a4, a5, a4, a5, *(s32 *)a1, (u32)(u8 *)&o_frame_0, -1, -2, -1);
                *(s32 *)((u8 *)&o_frame_0 + 10) = *(s32 *)((u8 *)&o_frame_0 + 2);
                v3 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1b0();
                if (v3 != 0 && *(s32 *)(v3 + 28) == a1 && *(s32 *)(v3 + 32) == a2) {
                    fn_0066f4e0(a7, (u32)g_009cd168);
                } else {
                    fn_0066f4e0(a7, (u32)g_009cd148);
                }
            }
            return 0;
        }
        ;
        ;
        ;
        ;
        if ((((T *)(u32)g_00ae2c90)->fn_0054c5b0(2) > *(Date *)a6) != 0) {
            if (a7 != 0) {
                fn_0066f4e0(a7, (u32)g_009cd148);
            }
            return 0;
        }
        if (((T *)self)->fn_005c6b70(a6, a3, 0) == 0) {
            if (a7 != 0) {
                fn_0066f4e0(a7, (u32)g_009cd104, *(s8 *)(a3 + 82), *(s8 *)(a3 + 82), a3 + 56);
            }
            return 0;
        }
    }
    return 1;
}
