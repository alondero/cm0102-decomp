#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4638[];
extern "C" s32 g_009cfa10;
extern "C" s32 g_00ae23a4;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    void fn_004a2540(s32, s32);
    void fn_0057c9f0();
    void fn_00775070(s32, s32);
    void fn_00775220(s32, s32);
};

void T::fn_0057c9f0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4638, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1255);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = fn_00944e46(*(s16 *)(self + 54) * 4);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c4638, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1263);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)g_00b74318)->fn_00775070(g_00ae23a4 + g_009cfa10 * 198, 1);
    v4 = 0;
    if (*(s16 *)(self + 54) > 0) {
        do {
            v3 = v4 + 1;
            *(s32 *)(v1 + v4 * 4) = *(s32 *)(*(s32 *)(self + 20) + v4 * 6);
            v4 = v3;
        } while (v3 < *(s16 *)(self + 54));
    }
    fn_00945333(v1, *(s16 *)(self + 54), 4, (u32)fn_004b07d0);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)v1, 1);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 4), 2);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 8), 3);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 12), 3);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 16), 5);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 20), 5);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 24), 5);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 28), 5);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 32), 9);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 36), 9);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 40), 9);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 44), 9);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 48), 13);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 52), 13);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 56), 13);
    ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + 60), 13);
    for (v2 = 0; v2 < *(s16 *)(self + 54); v2 = v2 + 1) {
        ((T *)g_00b74318)->fn_00775220(*(s32 *)(*(s32 *)(v1 + v2 * 4) + 83), *(s32 *)(self + 4));
    }
    fn_009452ca(v1);
}
