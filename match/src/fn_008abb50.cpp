#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_005b57c0(s32);
    s32 fn_005b58e0(s32);
    s32 fn_008aa9d0(s32, s32, s32);
    s32 fn_008ab480(s32, s32);
    s8 fn_008aba70(s32, s32);
    u32 fn_008abb50(s32, s32);
};

u32 T::fn_008abb50(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_208[8];
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    if ((s8)a1 < 0 || (s8)a1 > 19) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x1f11);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (*(s32 *)(self + 3557) != 0 && ((T *)self)->fn_008aa9d0(a1, (u32)local_208, a2) != 0 && ((T *)self)->fn_008ab480(a1, a2) != 0) {
            if (a2 == 0) {
                v2 = ((T *)(self + 3652))->fn_005b57c0(*(s32 *)local_208);
            } else {
                v2 = ((T *)(*(s8 *)(self + 3562) * 0x18e3 + *(s32 *)(self + 4) + 0x91e2))->fn_005b57c0(*(s32 *)local_208);
            }
            if ((s8)(v2 & 4) != 0) {
                if ((s8)(v2 & 8) != 0) {
                    if (a2 == 0) {
                        return ((T *)(self + 3652))->fn_005b58e0(*(s32 *)local_208);
                    }
                    return ((T *)(*(s8 *)(self + 3562) * 0x18e3 + *(s32 *)(self + 4) + 0x91e2))->fn_005b58e0(*(s32 *)local_208);
                }
                if ((s8)(v2 & 16) != 0) {
                    v1 = ((T *)self)->fn_008aba70(a1, a2);
                    *(s8 *)(local_208 + 4) = v1;
                    if (v1 > -1) {
                        return ((T *)self)->fn_008ab480(*(s32 *)(local_208 + 4), a2 == 0);
                    }
                }
            }
        }
    }
    return 0;
}
