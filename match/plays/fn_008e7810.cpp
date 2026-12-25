#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a9e318[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_008e7810(s32, s32);
};

void T::fn_008e7810(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s8 v1;
    s32 v2;
    if (a1 == 0 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1157);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)(self + 45) = 0;
        *(s32 *)self = 0;
        *(s8 *)(self + 17) = 11;
        *(s32 *)(self + 4) = 0;
        *(s32 *)(self + 8) = *(s32 *)a2;
        v2 = *(s32 *)a1;
        *(s32 *)(self + 27) = 0;
        *(s8 *)(self + 57) = 10;
        *(s8 *)(self + 62) = 10;
        *(s32 *)(self + 53) = 0;
        *(s32 *)(self + 40) = -1;
        *(s32 *)(self + 36) = -1;
        *(s32 *)(self + 58) = 0;
        v1 = *(s8 *)(self + 48) & 240;
        *(s8 *)(self + 63) = 0;
        *(s8 *)(self + 64) = 0;
        *(s8 *)(self + 44) = 0;
        *(s8 *)(self + 16) = 0;
        *(s8 *)(self + 46) = 0;
        *(s8 *)(self + 47) = 0;
        *(s32 *)(self + 12) = v2;
        *(s8 *)(self + 31) = 1;
        *(s8 *)(self + 48) = v1;
        return;
    }
}
