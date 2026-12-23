#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4900[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005851d0();
    s32 fn_00585290();
    s32 fn_00585ab0(s8);
    s32 fn_00586330();
};

s32 T::fn_005851d0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v3 = *(s32 *)(self + 48);
    if (v3 >= *(s32 *)(self + 44) - 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1173);
            v4 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v4;
    }
    v2 = v3 + 1;
    *(s32 *)(self + 48) = v2;
    if (v2 != 0) {
        if (v2 != 8) {
            if (v2 == 12) {
                return ((T *)self)->fn_00586330();
            }
            return v2;
        }
        return ((T *)self)->fn_00585ab0(0);
    }
    v1 = ((T *)self)->fn_00585290();
    return v1;
}
