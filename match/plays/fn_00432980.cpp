#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ae50[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004c08f0(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_00432980();
    void fn_004a2540(s32, s32);
};

void T::fn_00432980()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098ae50, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 771);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = fn_00944e46(*(s16 *)(self + 62) * 4);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098ae50, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 779);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v4 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            v3 = v4 + 1;
            *(s32 *)(v1 + v4 * 4) = *(s32 *)(v4 * 59 + *(s32 *)(self + 177));
            v4 = v3;
        } while (v3 < *(s16 *)(self + 62));
    }
    fn_004c08f0(v1, *(s16 *)(self + 62));
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)v1, 1);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 4), 2);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 8), 3);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 12), 3);
    for (v2 = 5; v2 <= *(s16 *)(self + 62); v2 = v2 + 1) {
        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + (s16)(v2 - 1) * 4), v2);
    }
    fn_009452ca(v1);
}
