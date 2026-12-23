#include "match.h"

extern "C" u8 g_00a0ba88[];
extern "C" u8 g_00a0bb3c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_006a5e30(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_006a5e30(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_2a4[176];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a2 == 0) {
        {
            u8 local_1f4[500];
            fn_0066f4e0((u32)local_1f4, (u32)g_00a0bb3c);
            ((T *)a3)->fn_004ae660((u32)local_1f4);
        }
        return;
    }
    v5 = ((T *)a1)->fn_00785830(0);
    v1 = ((T *)a1)->fn_00785830(1);
    v4 = ((T *)a1)->fn_00785830(2);
    v3 = ((T *)a1)->fn_00785830(3);
    v2 = ((T *)a1)->fn_00785830(4);
    fn_0053e140(v4, v3, v2, (u32)local_2a4, 400, 1, v1);
    {
        u8 local_1f4_2[500];
        fn_0066f4e0((u32)local_1f4_2, (u32)g_00a0ba88, *(s8 *)(v5 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v5 * 581 + *(s32 *)g_00ae23b4 + 55), 100, v5 * 581 + *(s32 *)g_00ae23b4 + 4, (u32)local_2a4);
        ((T *)a3)->fn_004ae660((u32)local_1f4_2);
    }
    ((T *)a3)->fn_004ae8a0(v5 * 581 + *(s32 *)g_00ae23b4 + 4, 2005, v5 * 581 + *(s32 *)g_00ae23b4);
    if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
        ((T *)a3)->fn_004ae8a0((u32)local_2a4, 2011, v1 * 110 + *(s32 *)g_00ae23bc);
    }
}
