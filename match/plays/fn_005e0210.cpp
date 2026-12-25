#include "match.h"

extern "C" u8 g_009cd574[];
extern "C" u8 g_009cd5cc[];
extern "C" s32 g_009cf314;
extern "C" s32 g_00ae23a8;
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_005e0210(s32, s32, s32, s32, s32);
};

s32 T::fn_005e0210(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_64[100];
    s32 v1;
    s32 v2;
    s32 v3;
    if (a5 == 0) {
        v1 = g_009cf314;
        v3 = *(s32 *)(a2 + 57);
        if (v3 != 0) {
            v2 = *(s32 *)(v3 + 83);
            if (v2 != 0 && *(s32 *)v2 != v1) {
                goto L9_l;
            }
        }
        if (a3 != 0) {
            fn_006181d0(g_00ae23a8 + v1 * 290, (u32)local_64, 100, 2);
            if (a1 == *(s32 *)(a2 + 57)) {
                fn_0066f4e0(a3, (u32)g_009cd5cc, 100, 100, (u32)local_64);
                return 0;
            }
            fn_0066f4e0(a3, (u32)g_009cd574, 100, 100, (u32)local_64);
        }
        return 0;
    }
L9_l:;
    ;
    return 1;
}
