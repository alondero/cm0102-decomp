#include "match.h"

extern "C" u8 g_00a82bd4[];
extern "C" u8 g_00a82c14[];
extern "C" u8 g_00a82c34[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae770(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
    u32 fn_0085af40(s32, s32, s32);
};

u32 T::fn_0085af40(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v4 = ((T *)a1)->fn_00785830(0);
    v3 = *(s32 *)g_00ae23b4 + v4 * 581;
    v7 = ((T *)a1)->fn_00785830(1);
    v6 = v3 + 82;
    v5 = v3 + 56;
    if (a2 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82c34, *(s8 *)v6, *(s8 *)v6, v5);
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        v2 = ((T *)a3)->fn_004ae8a0(v5, 2005, v3);
        if (v7 != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82c14);
            return ((T *)a3)->fn_004ae770((u32)g_00de1f64);
        }
        return v2;
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82bd4, *(s8 *)v6, *(s8 *)v6, v5);
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
    v1 = ((T *)a3)->fn_004ae8a0(v5, 2005, v3);
    return v1;
}
