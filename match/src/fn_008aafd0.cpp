#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1d08[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_0062c400(s32);
    s8 fn_0062c590(s32, s32);
    s32 fn_008968f0(s32, s32, s32);
    u8 fn_008aafd0(s32, s32);
};

u8 T::fn_008aafd0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    if ((s8)a1 < 0 || (s8)a1 > 19) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x1cf0);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (a2 == 0 || *(s32 *)(self + 3557) != 0) {
            v3 = *(s32 *)(self + 4);
            if (v3 != 0) {
                if (a2 != 0) {
                    v2 = v3 + (s8)a1 * 446 + *(s8 *)(self + 3562) * 0x22d8 + 0x4796;
                } else {
                    v2 = self + (s8)a1 * 446 + 0x2735;
                }
                if (*(s8 *)(v2 + 25) != -5) {
                    return (s32)(*(float *)(v2 + 77) * 0.01);
                }
            } else {
                if (*(s32 *)(self + 16) == -1) {
                    if (a2 != 0) {
                        v1 = *(s32 *)(self + (s8)a1 * 4 + 3568);
                    } else {
                        v1 = ((T *)*(s32 *)g_00de1d08)->fn_008968f0(*(s32 *)self, a1, *(s32 *)(self + 8));
                    }
                    if (v1 != 0) {
                        if (((T *)*(s32 *)g_00b63d28)->fn_0062c400(v1) == 2) {
                            return -1;
                        }
                        return ((T *)*(s32 *)g_00b63d28)->fn_0062c590(v1, 1);
                    }
                }
            }
        }
    }
    return 0;
}
