#include "match.h"
// number 0x005b8d80

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ccb5c[];
extern "C" u8 g_009cf5cc[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_005bc2b0();
    s32 fn_00682f70(s32);
    void fn_00683010(s32, s32);
    void fn_00687430(u8, s32, u8, s32);
};

u32 T::fn_005bc2b0()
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
    v1 = 0;
    if (*(s16 *)(self + 64) == 2001) {
        *(s16 *)(self + 62) = 18;
    } else {
        *(s16 *)(self + 62) = 20;
    }
    *(s16 *)(self + 167) = -1;
    v5 = fn_00944e46(*(s16 *)(self + 62) * 59);
    v2 = 0;
    *(s32 *)(self + 177) = v5;
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ccb5c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 467);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v3 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v4 = *(s32 *)(v3 + 87);
            if (v4 != 0 && *(s32 *)v4 == *(s32 *)g_009cf5cc) {
                ((T *)self)->fn_00687430(v1++, v3, 0, 0);
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v2 = v2 + 1;
            v3 = v3 + 581;
        } while (v2 < *(s32 *)g_00ae235c);
    }
    if (v1 != *(s16 *)(self + 62)) {
        return 0;
    }
    *(s32 *)(self + 40) = ((T *)self)->fn_00682f70(0x30d40);
    *(s8 *)(self + 225) = 1;
    ((T *)self)->fn_00683010(6000000, 0);
    return 1;
}
