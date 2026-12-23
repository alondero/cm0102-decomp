#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053d740(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_008e55c0();
struct T {
    s32 fn_004cf5a0(s32);
    u32 fn_008c7560(s32, s32, s32);
};

u32 T::fn_008c7560(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_210[16];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a2 != 0) {
        v4 = *(s32 *)(a2 + 83);
        if (v4 != 0) {
            if (a1 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a8d514, a1, a1, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x1c23);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
                    *(s32 *)g_00b67a34 = a1;
                }
            } else {
                if (*(s8 *)(v4 + 118) == 14 && fn_0053d740(a1, 0) == 0) {
                    if (a3 != 0) {
                        return 1;
                    }
                    v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
                    if (v3 != 0 && ((Bits0_6 *)(v3 + 53))->field == 2) {
                        v2 = *(s32 *)a1;
                        if (v2 < *(s32 *)g_00ae2364 && (s8)(*(s8 *)(*(s32 *)(self + 2158) + v2 * 8) & 32) != 0) {
                            *(s32 *)local_210 = v2;
                            if (fn_00946464((u32)local_210, *(s32 *)(self + 2362), *(s32 *)(self + 2366), 14, (u32)fn_008e55c0) != 0) {
                                goto L4_l;
                            }
                        }
                    }
                    return 1;
                }
            }
        }
    }
L4_l:;
    ;
    return 0;
}
