#include "match.h"

extern "C" u8 g_00a04f88[];
extern "C" u8 g_00a04fa4[];
extern "C" u8 g_00a050b0[];
extern "C" u8 g_00a051a0[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    u32 fn_0069c910(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 T::fn_0069c910(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v5 = ((T *)a1)->fn_00785830(0);
    v2 = ((T *)a1)->fn_00785830(1);
    v6 = ((T *)a1)->fn_00785830(2);
    v1 = *(s32 *)g_00ae23b4 + v2 * 581;
    if (a2 != 0) {
        switch ((v6 + v5) % 3) {
        case 0:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a04fa4, *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v1 + 56);
            break;
        case 1:
            v3 = *(s8 *)(v1 + 82);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a050b0, v3, v3, v1 + 56);
            break;
        default:
            v3 = *(s8 *)(v1 + 82);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a051a0, v3, v3, v1 + 56);
            break;
        }
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a04f88);
    }
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
    return ((T *)a3)->fn_004ae8a0(v1 + 56, 2005, v1);
}
