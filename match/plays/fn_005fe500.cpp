#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" s8 g_00ae2c88;
extern "C" s16 g_00ae2c90;
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a48;
extern "C" s32 g_00b67a50;
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    u32 fn_005fe500(s32, s32);
    s32 fn_005fe700(s32, s32);
    void fn_006b5040();
};

u32 T::fn_005fe500(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    if (a2 == 0) {
        a2 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
        if (a2 == 0) {
            goto L24_l;
        }
    }
    v3 = *(s32 *)a2 - *(s32 *)g_00ae2364 + 16;
    if (v3 < 0 || v3 > *(s32 *)(self + 4) - 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cf11c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1753);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (a1 != 0) {
            if (((T *)self)->fn_005fe700(a1, a2) != 0) {
                if (*(u16 *)(a1 + 42) == g_00ae2c90 && *(s16 *)(a1 + 40) == g_00ae2c92 && *(s8 *)(a1 + 63) == g_00ae2c88 && g_00b67a50 != 0 && g_00b67a48 == 0) {
                    return 0;
                }
                memcpy((s32 *)(v3 * 0xa6ef + *(s32 *)self + 0x9ad4), (s32 *)a1, 79);
            } else {
                goto L24_l;
            }
        } else {
            v2 = v3 * 0xa6ef + *(s32 *)self;
            if (*(u16 *)(v2 + 0x9afe) == g_00ae2c90 && *(s16 *)(v2 + 0x9afc) == g_00ae2c92 && *(s8 *)(v2 + 0x9b13) == g_00ae2c88 && g_00b67a50 != 0 && g_00b67a48 == 0) {
                return 0;
            }
            memset((s32 *)(v2 + 0x9ad4), 0, 79);
        }
        v1 = g_00b67a50;
        if (v1 != 0) {
            ((T *)v1)->fn_006b5040();
        }
        return 1;
    }
L24_l:;
    ;
    return 0;
}
