#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cfa10[];
extern "C" u8 g_00aa1a1c[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00905790(s32, s32, s32);
};

void T::fn_00905790(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    v5 = *(s32 *)(a1 * 107 + *(s32 *)g_00ae23d0 + 89);
    v2 = -1;
    if (v5 != 0 && *(s32 *)v5 == *(s32 *)g_009cfa10) {
        v3 = 0;
        while (v3 < 50) {
            v4 = *(s32 *)(self + v3 * 12 + 1088);
            if (v4 == a1) {
                v2 = v3;
                break;
            }
            if (v2 == -1 && v4 == -1) {
                v2 = v3;
            }
            v3 = v3 + 1;
        }
        if (v2 == -1) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00aa1a1c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1714);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v1 = self + v2 * 12;
        *(s32 *)(v1 + 1088) = a1;
        *(s32 *)(self + v2 * 12 + 1092) = a2;
        *(s32 *)(v1 + 1096) = a3;
    }
}
