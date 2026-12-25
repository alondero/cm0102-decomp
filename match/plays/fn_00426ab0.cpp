#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098a1e8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_00426ab0();
    void fn_004a2540(s32, s32);
};

void T::fn_00426ab0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098a1e8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 793);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = fn_00944e46(36);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098a1e8, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 801);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v3 = 0;
    v2 = 9;
    v4 = v1;
    do {
        v3 = v3 + 6;
        v5 = v4 + 4;
        v2 = v2 - 1;
        *(s32 *)v4 = *(s32 *)(v3 + *(s32 *)(self + 20) - 6);
        v4 = v5;
    } while (v2 != 0);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)v1, 1);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 4), 2);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 8), 3);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 12), 3);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 16), 5);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 20), 5);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 24), 7);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 28), 7);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 32), 9);
    fn_009452ca(v1);
}
