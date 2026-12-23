#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f18a4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0068d1b0();
    bool fn_0069fc60(s32);
};

bool T::fn_0069fc60(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v2 = *(s32 *)(self + 8);
    v1 = *(s32 *)(v2 + 10);
    *(s32 *)(v2 + 10) = *(s32 *)(v2 + 2);
    v3 = *(s32 *)(self + 8);
    for (v4 = 0; v4 < *(s16 *)v3; v4++) {
        v5 = ((T *)v3)->fn_0068d1b0();
        if (v5 == 0) {
            *(s32 *)(*(s32 *)(self + 8) + 10) = v1;
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x3724);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return false;
        }
        if (*(s32 *)(v5 + 6) == *(s32 *)a1) {
            *(s32 *)(*(s32 *)(self + 8) + 10) = v1;
            return true;
        }
        v3 = *(s32 *)(self + 8);
    }
    *(s32 *)(*(s32 *)(self + 8) + 10) = v1;
    return false;
}
