#include "match.h"
// number 0x0059b011

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4374[];
extern "C" u8 g_009cf5bc[];
extern "C" u8 g_009cf5c0[];
extern "C" u8 g_009cf5c4[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_00572bf0();
    s32 fn_00682f70(s32);
    void fn_00683010(s32, s32);
    void fn_00687430(u8, s32, u8, s32);
};

u32 T::fn_00572bf0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s8 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    *(s16 *)(self + 62) = 24;
    v3 = 0;
    v7 = fn_00944e46(1416);
    v4 = 0;
    *(s32 *)(self + 177) = v7;
    if (v7 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4374, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 557);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v5 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v6 = *(s32 *)(v5 + 87);
            if (v6 != 0 && *(s32 *)v6 == *(s32 *)g_009cf5c0) {
                ((T *)self)->fn_00687430(v3++, v5, 0, 0);
                if (v3 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v4 = v4 + 1;
            v5 = v5 + 581;
        } while (v4 < *(s32 *)g_00ae235c);
    }
    if (v3 != *(s16 *)(self + 62)) {
        return 0;
    }
    *(s32 *)(self + 40) = ((T *)self)->fn_00682f70(0x11170);
    *(s8 *)(self + 225) = 1;
    if (*(u16 *)g_00ae2c92 > 1999) {
        ((T *)self)->fn_00683010(5877777, *(s32 *)g_009cf5bc * 107 + *(s32 *)g_00ae23d0);
        ((T *)self)->fn_00683010(0x3e8fa0, *(s32 *)(self + 4));
        v2 = *(s32 *)g_009cf5c4;
        v1 = *(s32 *)g_00ae23d0;
        ((T *)self)->fn_00683010(0x3e8fa0, v2 * 107 + v1);
        return 1;
    }
    ((T *)self)->fn_00683010(0xf4240, 0);
    return 1;
}
