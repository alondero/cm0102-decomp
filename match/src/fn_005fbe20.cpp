#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
s32 fn_0053b900(s32);
s32 fn_005409b0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_005fbe20(s32, s32, s32);
};

void T::fn_005fbe20(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (a3 == 0) {
        a3 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
        if (a3 == 0) {
            goto L20_l;
        }
    }
    if (a2 == 0) {
        a2 = *(s32 *)(a3 + 57);
    }
    v2 = *(s32 *)a3;
    v1 = v2 - *(s32 *)g_00ae2364;
    v1 += 16;
    if (v1 < 0 || v1 > *(s32 *)(self + 4) - 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 359);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (a2 != 0 && fn_005409b0(a2) != 0) {
            *(s8 *)(*(s32 *)self + v1 * 0xa6ef + 0x9a69) = 4;
            return;
        }
        if (a1 != 0) {
            if (a2 == 0) {
                goto L16_l;
            }
            if (fn_0053b900(a2) != 0) {
                *(s8 *)(*(s32 *)self + v1 * 0xa6ef + 0x9a69) = 3;
                return;
            }
        }
        if (a2 != 0 && fn_0053b900(a2) != 0) {
            *(s8 *)(*(s32 *)self + v1 * 0xa6ef + 0x9a69) = 2;
            return;
        }
    L16_l:;
        ;
        if (a1 != 0) {
            *(s8 *)(*(s32 *)self + v1 * 0xa6ef + 0x9a69) = 1;
            return;
        }
        *(s8 *)(*(s32 *)self + v1 * 0xa6ef + 0x9a69) = 0;
        return;
    }
L20_l:;
    ;
}
