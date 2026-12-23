#include "match.h"

extern "C" u8 g_009ad5dc[];
extern "C" u8 g_009ad608[];
extern "C" u8 g_009ad6b4[];
extern "C" u8 g_009ad794[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
#pragma pack(push, 1)
struct R { u8 p[581]; };
#pragma pack(pop)
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004d95e0(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_004d95e0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v6 = ((T *)a1)->fn_00785830(0);
    v1 = ((T *)a1)->fn_00785830(2);
    v4 = ((T *)a1)->fn_00785830(3);
    v3 = ((T *)a1)->fn_00785830(4);
    v2 = ((T *)a1)->fn_00785830(5);
    v8 = ((T *)a1)->fn_00785830(6);
    v7 = ((T *)a1)->fn_00785830(7);
    if (a2 != 0) {
        {
            u8 local_12c[300];
            fn_0053e140(v4, v3, v2, (u32)local_12c, 300, 1, v1);
            if ((s8)(v8 & 1) != 0) {
                v5 = v6 * 581;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ad794, *(s8 *)((s32)&(*(R **)g_00ae23b4)[v6] + 55), *(s8 *)((s32)&(*(R **)g_00ae23b4)[v6] + 55), *(s8 *)((s32)&(*(R **)g_00ae23b4)[v6] + 55), *(s8 *)((s32)&(*(R **)g_00ae23b4)[v6] + 55), (u32)local_12c, (s32)&(*(R **)g_00ae23b4)[v6] + 4, (s32)&(*(R **)g_00ae23b4)[v6] + 4);
            } else {
                if ((s8)(v8 & 20) != 0 && v7 != 0) {
                    v5 = v6 * 581;
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ad6b4, *(s8 *)((s32)&(*(R **)g_00ae23b4)[v6] + 55), *(s8 *)((s32)&(*(R **)g_00ae23b4)[v6] + 55), (u32)local_12c, (s32)&(*(R **)g_00ae23b4)[v6] + 4);
                } else {
                    v5 = v6 * 581;
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ad608, *(s8 *)((s32)&(*(R **)g_00ae23b4)[v6] + 55), *(s8 *)((s32)&(*(R **)g_00ae23b4)[v6] + 55), (u32)local_12c, (s32)&(*(R **)g_00ae23b4)[v6] + 4);
                }
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            ((T *)a3)->fn_004ae8a0((s32)&(*(R **)g_00ae23b4)[v6] + 4, 2005, (s32)&(*(R **)g_00ae23b4)[v6]);
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_12c, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        {
            u8 local_12c_1[300];
            fn_0053e140(v4, v3, v2, (u32)local_12c_1, 300, 5, v1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ad5dc, (u32)local_12c_1);
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_12c_1, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
