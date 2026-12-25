#include "match.h"

extern "C" u8 g_00987d38[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2c90[];
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_008e8e50(s32, s32);
    s32 fn_00902240(s32, s32, s32, s32);
};

s32 T::fn_00902240(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_64[100];
    s32 v1;
    if (((T *)self)->fn_008e8e50((u32)g_00ae2c90, 0) == 0) {
        if (a3 != 0) {
            fn_006181d0(*(s32 *)(self + 10), (u32)local_64, 100, 2);
            fn_0066f4e0(a3, (u32)g_00987d38, 100, 100, (u32)local_64);
        }
        if (a4 != 0) {
            *(s16 *)a4 = 9;
        }
        return 0;
    }
    v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a2);
    *(s32 *)g_00ae1080 = v1;
    return 1;
}
