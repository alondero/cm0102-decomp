#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c36ec[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_00403200(s32);
    s32 fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_005ee150(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

s32 T::fn_0055f990(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14, s32 a15, s32 a16, s32 a17, s32 a18)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    v4 = *(s16 *)(self + 0x12e9a0);
    if (v4 >= 1199) {
        *(s32 *)(self + 0x12f549) = 1;
        return -1;
    }
    v3 = v4 * 33;
    *(s16 *)(self + 0x12e9a0) = v4 + 1;
    memset((s32 *)(self + v3 * 12 + 0xba95e), 0, 396);
    ((T *)(self + *(s16 *)(self + 0x12e9a0) * 396 + 0xba7d2))->fn_005ee150(self + 4, self + 0xba95e, (u16)*(s16 *)(self + 0x12e9a0) - 1, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18);
    if ((s16)a18 != -1) {
        ((T *)((s16)a18 * 3057 + self + 4))->fn_00403200((s16)(*(s16 *)(self + 0x12e9a0) - 1));
        return (u16)*(s16 *)(self + 0x12e9a0) - 1;
    }
    v1 = *(s16 *)(self + 0x12e9a0) - 1;
    if (v1 != -1) {
        v2 = *(s16 *)(self + 0x12f4f8);
        if (v2 >= 1200) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009c36ec, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 746);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return (u16)*(s16 *)(self + 0x12e9a0) - 1;
        }
        *(s16 *)(self + v2 * 2 + 0x12eb96) = v1;
        *(s16 *)(self + 0x12f4f8) += 1;
    }
    return (u16)*(s16 *)(self + 0x12e9a0) - 1;
}
