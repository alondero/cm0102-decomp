#include "match.h"

extern "C" u8 g_009e9bf4[];
extern "C" u8 g_009e9c10[];
extern "C" u8 g_009e9c84[];
extern "C" u8 g_009e9cfc[];
extern "C" u8 g_009e9d6c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00b6b7c0;
extern "C" s32 g_00b74434;
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae770(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_00631dc0(s32, s32);
    s32 fn_00729500(s32, s32, s32, s32, s32);
    s32 fn_007e6f20(s32);
};

void T::fn_00631dc0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    v3 = *(s32 *)g_00ae23b4;
    v6 = *(s32 *)(a1 + 18);
    v5 = v6 * 581 + v3;
    v2 = *(s32 *)(a1 + 22);
    v9 = *(s8 *)(a1 + 26);
    v8 = *(s8 *)(a1 + 27);
    v1 = v3 + v2 * 581;
    {
        u8 local_c[12];
        if (v9 > v8) {
            {
                fn_0066f4e0((u32)local_c, (u32)g_009e9d6c, v9, v8);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9cfc, *(s8 *)(v5 + 82), *(s8 *)(v5 + 82), *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v5 + 56, (u32)local_c, v1 + 56);
            }
        } else if (v9 < v8) {
            {
                fn_0066f4e0((u32)local_c, (u32)g_009e9d6c, v8, v9);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9c84, *(s8 *)(v5 + 82), *(s8 *)(v5 + 82), *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v5 + 56, (u32)local_c, v1 + 56);
            }
        } else {
            {
                fn_0066f4e0((u32)local_c, (u32)g_009e9d6c, v9, v8);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9c10, *(s8 *)(v5 + 82), *(s8 *)(v5 + 82), *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v5 + 56, (u32)local_c, v1 + 56);
            }
        }
        v4 = v3 + v2 * 581 + 56;
        v7 = v6 * 581 + v3 + 56;
        ((T *)a2)->fn_004ae660((u32)g_00de1f64);
        ((T *)a2)->fn_004ae8a0(v7, 2005, v5);
        ((T *)a2)->fn_004ae8a0(v4, 2005, v1);
        if (((T *)g_00b74434)->fn_007e6f20(*(s32 *)(a1 + 9) * 107 + g_00ae23d0) != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009e9bf4, *(s32 *)(a1 + 9) * 107 + g_00ae23d0 + 56);
            ((T *)a2)->fn_004ae770((u32)g_00de1f64);
        }
        if (((T *)g_00b6b7c0)->fn_00729500(*(s32 *)(a1 + 28), *(s32 *)(a1 + 18), *(s32 *)(a1 + 22), *(s16 *)(a1 + 1), *(s16 *)(a1 + 3)) != 0) {
            {
                ((T *)a2)->fn_004ae8a0((u32)local_c, 2003, *(s32 *)(a1 + 28));
            }
        }
    }
}
