#include "match.h"

extern "C" u8 g_0098799c[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00de1f64[];
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_0040aa30(s32, s32, s32);
    void fn_004ae660(s32);
    s32 fn_00785830(s32);
    void fn_008e91b0(s32, s32, s32);
};

void T::fn_0040aa30(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_64[100];
    s32 v1;
    s8 v2;
    s8 v3;
    v3 = ((T *)a1)->fn_00785830(1);
    v2 = ((T *)a1)->fn_00785830(2);
    v1 = ((T *)a1)->fn_00785830(5);
    if (v3 == 3 && v2 == 1 && a2 != 0) {
        fn_006181d0(*(s32 *)g_00ae23a8 + v1 * 290, (u32)local_64, 100, 2);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098799c, 100, 100, (u32)local_64);
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        return;
    }
    ((T *)self)->fn_008e91b0(a1, a2, a3);
}
