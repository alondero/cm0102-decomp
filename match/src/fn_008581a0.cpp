#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a828f8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_008581a0(s32, s32);
};

void T::fn_008581a0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    *(s16 *)a2 = 80;
    v8 = fn_00944e46(320);
    *(s32 *)a1 = v8;
    if (v8 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a828f8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1266);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s16 *)a2 = 0;
        return;
    }
    v7 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            *(s32 *)(*(s32 *)a1 + v7 * 4) = *(s32 *)(v7 * 59 + *(s32 *)(self + 177));
            v7++;
        } while (v7 < *(s16 *)(self + 62));
    }
    v5 = 0;
    v1 = 3;
    do {
        v2 = *(s16 *)(self + 62);
        v4 = 0;
        if (v2 > 0) {
            do {
                *(s32 *)(*(s32 *)a1 + v2 * 4 + v4 * 4) = *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v5) + 177) + v4 * 59);
                v2 = *(s16 *)(self + 62);
                v4++;
            } while (v4 < v2);
        }
        v5 = v5 + 4;
        v1 = v1 - 1;
    } while (v1 != 0);
}
