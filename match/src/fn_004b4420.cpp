#include "match.h"

extern "C" u8 g_009a3dbc[];
extern "C" u8 g_009a3e1c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
s8 fn_004ba8f0(s16, s8);
void fn_004bfa30(s32, u16, u16, s8, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
};

inline s16 year_of(s32 a2) { s16 r = 0; if (*(s16 *)(a2 + 48) < 1000) { r = *(s16 *)(a2 + 48) % 10; } return *(s16 *)(a2 + 48) - r; }
inline s8 pick(s16 y, s32 p, s16 n) { if (y != 0) return fn_004ba8f0(y, 0); if (n != 0) return fn_004ba8f0(n, 0); if (p != 0) return *(s8 *)(p + 82); return 1; }
s32 fn_004b4420(s32 a1, s32 a2, s8 a3, s32 a4)
{
    u8 local_1f4[500];
    s8 v1;
    s16 v2;
    s16 v3;
    fn_004bfa30(*(s32 *)(a2 + 20), *(s16 *)(a2 + 50), year_of(a2), 2, (u32)local_1f4, 500);
    v2 = year_of(a2);
    v1 = pick(v2, *(s32 *)(a2 + 20), *(s16 *)(a2 + 50));
    if (a3 != 2 && a3 != 4 && a3 != -1) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009a3e1c, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), v1, v1, a1 * 581 + *(s32 *)g_00ae23b4 + 56, (u32)local_1f4);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009a3dbc, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), v1, v1, a1 * 581 + *(s32 *)g_00ae23b4 + 56, (u32)local_1f4);
    }
    ((T *)a4)->fn_004ae660((u32)g_00de1f64);
    ((T *)a4)->fn_004ae8a0(*(s32 *)g_00ae23b4 + a1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + a1 * 581);
    return ((T *)a4)->fn_004ae8a0((u32)local_1f4, 2000, *(s32 *)(a2 + 20));
}
