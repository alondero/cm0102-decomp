#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2c74;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a44;
extern "C" s32 g_00dd7118;
s32 fn_0053b4f0(s32);
s32 fn_0053b900(s32);
s32 fn_005409b0(s32);
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_005c64e0(s32);
    void fn_0069b790(s32, s32, s32, s32);
    void fn_0069ebc0(s32, s32);
};

#pragma optimize("p", on)
u32 fn_00826f20(s32 a1, s32 a2)
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 == 0 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1a4d);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (*(s32 *)(a2 + 207) != 0) {
        ((T *)g_00b67a44)->fn_0069b790(a2, 3, 0, 1);
    } else {
        v3 = fn_00540a50(a2, 0, 1);
        if (v3 != 0 && *(s32 *)(v3 + 207) != 0) {
            ((T *)g_00b67a44)->fn_0069b790(v3, 3, 0, 1);
        }
    }
    if (fn_0053b900(a2) != 0 && fn_005409b0(a2) == 0) {
        v2 = fn_0053b4f0(*(s32 *)(a2 + 83));
        if (*(s32 *)(v2 + 207) != 0) {
            v1 = fn_00600a50(v2, 1, 1, 0, 0);
            if (v1 == 0) {
                ((T *)g_00b67a44)->fn_0069b790(v2, 3, v1, 1);
            }
        }
    }
    *(s16 *)(*(s32 *)(a1 + 105) + 10) = *(s16 *)(a2 + 128) / 10 + 3000;
    *(s16 *)(*(s32 *)(a1 + 105) + 8) = *(s16 *)(a2 + 128) / 10 + 3000;
    *(s16 *)(*(s32 *)(a1 + 105) + 12) = (s32)((double)*(s16 *)(a2 + 128) * 0.4 + 750.0);
    *(s8 *)(a1 + 89) = 20;
    ((T *)g_00ae2c74)->fn_005c64e0(a2);
    ((T *)g_00b67a44)->fn_0069ebc0(a2, a1);
    if (g_00dd7118 == 0) {
        *(s8 *)(*(s32 *)a2 * 73 + *(s32 *)g_00b67a44 + 2) = *(s8 *)(*(s32 *)a2 * 73 + *(s32 *)g_00b67a44 + 2) & 254;
    }
    return 1;
}
