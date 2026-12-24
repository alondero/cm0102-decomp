#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf80c[];
extern "C" u8 g_009ea080[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_0063a740();
    s32 fn_00682f70(s32);
    void fn_00687430(u8, s32, u8, s32);
};

u32 T::fn_0063a740()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v1 = 0;
    *(s16 *)(self + 62) = 0;
    *(s16 *)(self + 167) = -1;
    v10 = *(s32 *)g_00ae23b4;
    v9 = v10;
    for (v7 = 0; v7 < *(s32 *)g_00ae235c; v7 = v7 + 1, v9 = v9 + 581) {
        v8 = *(s32 *)(v9 + 87);
        if (v8 != 0 && *(s32 *)v8 == *(s32 *)g_009cf80c) {
            *(s16 *)(self + 62) += 1;
        }
    }
    v2 = 0;
    v6 = *(s16 *)(self + 62);
    if (v6 != 10) {
        if (v6 != 12) {
            return 0;
        }
    }
    if (*(s16 *)(self + 62) == 10) {
        *(s16 *)(self + 60) = 4;
    } else {
        *(s16 *)(self + 60) = 3;
    }
    v5 = fn_00944e46(v6 * 59);
    *(s32 *)(self + 177) = v5;
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea080, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 390);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v3 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v4 = *(s32 *)(v3 + 87);
            if (v4 != 0 && *(s32 *)v4 == *(s32 *)g_009cf80c) {
                ((T *)self)->fn_00687430(v1++, v3, 0, 0);
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v2 = v2 + 1;
            v3 = v3 + 581;
        } while (v2 < *(s32 *)g_00ae235c);
        if (v1 == 12) {
            *(s8 *)(self + 192) = 1;
            *(s8 *)(self + 193) = 3;
        }
    }
    if (v1 != *(s16 *)(self + 62)) {
        return 0;
    }
    *(s32 *)(self + 40) = ((T *)self)->fn_00682f70(0x7530);
    *(s8 *)(self + 225) = 1;
    return 1;
}
