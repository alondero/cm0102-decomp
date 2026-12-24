#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00aa1fb4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00909a40(s32, s32);
};

void T::fn_00909a40(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s16 v7;
    s16 v8;
    s32 v9;
    *(s16 *)a2 = 12;
    v9 = fn_00944e46(48);
    *(s32 *)a1 = v9;
    if (v9 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa1fb4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1612);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s16 *)a2 = 0;
        return;
    }
    v8 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            *(s32 *)(*(s32 *)a1 + v8 * 4) = *(s32 *)(v8 * 59 + *(s32 *)(self + 177));
            v8++;
        } while (v8 < *(s16 *)(self + 62));
    }
    v4 = *(s16 *)(self + 62);
    v6 = 0;
    if (v4 > 0) {
        do {
            *(s32 *)(*(s32 *)a1 + v4 * 4 + v6 * 4) = *(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + v6 * 59);
            v4 = *(s16 *)(self + 62);
            v6++;
        } while (v6 < v4);
    }
    v1 = *(s16 *)(self + 62);
    v3 = 0;
    if (v1 > 0) {
        do {
            *(s32 *)(*(s32 *)a1 + v3 * 4 + v1 * 8) = *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + v3 * 59);
            v1 = *(s16 *)(self + 62);
            v3++;
        } while (v3 < v1);
    }
}
