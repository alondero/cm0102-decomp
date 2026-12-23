#include "match.h"

extern "C" u8 g_009ccfbc[];
extern "C" u8 g_009cd030[];
extern "C" u8 g_009cf360[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae2c90[];
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s8 fn_0054cfb0();
    u32 fn_006618f0(s32, s32, s32, s32, s32);
    s32 fn_008e8c40(s32, s32);
};

u32 T::fn_006618f0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_64[100];
    if (a4 == 0) {
        a4 = (u32)g_00ae2c90;
    }
    if ((a5 == 0 || ((T *)a4)->fn_0054cfb0() != 5) && ((T *)self)->fn_008e8c40(a4, *(s32 *)(self + 4)) == 0 && ((T *)self)->fn_008e8c40(a4, *(s32 *)(self + 4) + 12) == 0) {
        if (a3 != 0) {
            fn_006181d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf360 * 290, (u32)local_64, 100, 10);
            if (a1 == *(s32 *)(a2 + 57)) {
                fn_0066f4e0(a3, (u32)g_009cd030, 100, 100, (u32)local_64);
                return 0;
            }
            fn_0066f4e0(a3, (u32)g_009ccfbc, 100, 100, (u32)local_64);
        }
        return 0;
    }
    return 1;
}
