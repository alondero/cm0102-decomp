#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd488[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_005ddff0(s32, s32);
};

void T::fn_005ddff0(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    v8 = *(s16 *)(self + 64) == 2000 ? 37 : 36;
    v7 = v8 * 4;
    *(s16 *)a2 = v8;
    v6 = fn_00944e46(v7);
    *(s32 *)a1 = v6;
    if (v6 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd488, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 590);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s16 *)a2 = 0;
        return;
    }
    v5 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            v4 = v5 + 1;
            *(s32 *)(*(s32 *)a1 + v5 * 4) = *(s32 *)(v5 * 59 + *(s32 *)(self + 177));
            v5 = v4;
        } while (v4 < *(s16 *)(self + 62));
    }
    v1 = *(s32 *)*(s32 *)(self + 12);
    v3 = 0;
    if (*(s16 *)(v1 + 62) > 0) {
        do {
            v2 = v3 + 1;
            *(s32 *)(*(s32 *)a1 + *(s16 *)(self + 62) * 4 + v3 * 4) = *(s32 *)(*(s32 *)(v1 + 177) + v3 * 59);
            v1 = *(s32 *)*(s32 *)(self + 12);
            v3 = v2;
        } while (v2 < *(s16 *)(v1 + 62));
    }
}
