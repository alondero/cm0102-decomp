#include "match.h"

extern "C" u8 g_00987d38[];
extern "C" u8 g_00a82b00[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b74350[];
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    float fn_007c1e30(s32, u8, u8, float);
    s32 fn_00859630(s32, s32, s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_00859630(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_64[100];
    s32 v1;
    s32 v2;
    s32 v3;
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
    if (club_of(a2) != 0) {
        v1 = club_of(a2);
        if (*(s32 *)(a1 + 87) == *(s32 *)(v1 + 87) && ((T *)*(s32 *)g_00b74350)->fn_007c1e30(*(s32 *)(a2 + 97), 2, 1, 6.5f) > 5.0f) {
            if (a3 != 0) {
                fn_0066f4e0(a3, (u32)g_00a82b00, *(s8 *)(*(s32 *)(self + 10) + 55), *(s8 *)(*(s32 *)(self + 10) + 55), *(s32 *)(self + 10) + 4);
            }
            if (a4 != 0) {
                *(s16 *)a4 = 31;
            }
            return 0;
        }
    }
    return 1;
}
