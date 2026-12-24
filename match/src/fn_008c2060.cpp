#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0068d1b0();
    void fn_008c2060(s32, s32);
};

void T::fn_008c2060(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    v2 = 1;
    if (a1 < 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3523);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a1 >= *(s32 *)(self + 4)) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 3528);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        goto done_l;
    }
    v1 = *(s32 *)(*(s32 *)self + a1 * 4);
    if (v1 != 0) {
        *(s32 *)(*(s32 *)(v1 + 4) + 10) = *(s32 *)(*(s32 *)(v1 + 4) + 2);
        v3 = ((T *)*(s32 *)(v1 + 4))->fn_0068d1b0();
        if (v3 != 0) {
            do {
                if (*(s32 *)v3 == a2) {
                    *(s8 *)(v3 + 4) = 1;
                }
                if (*(s8 *)(v3 + 4) != 0) {
                    v2 = 0;
                }
                v3 = ((T *)*(s32 *)(v1 + 4))->fn_0068d1b0();
            } while (v3 != 0);
            if (v2 == 0) {
                return;
            }
        }
        *(s8 *)(v1 + 44) = *(s8 *)(v1 + 44) == 7 ? 8 : 6;
    }
done_l:;
}
