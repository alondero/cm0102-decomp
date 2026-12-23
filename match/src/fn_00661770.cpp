#include "match.h"

extern "C" u8 g_00987d38[];
extern "C" u8 g_009cf578[];
extern "C" u8 g_009cf57c[];
extern "C" u8 g_009cf580[];
extern "C" u8 g_009cf584[];
extern "C" u8 g_009cf588[];
extern "C" u8 g_009ea9dc[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c90[];
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_004cf6d0(s32);
    s32 fn_00661770(s32, s32, s32, s32);
    s32 fn_008e8c40(s32, s32);
};

s32 T::fn_00661770(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_64[100];
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (((T *)self)->fn_008e8c40((u32)g_00ae2c90, *(s32 *)(self + 4)) == 0 && ((T *)self)->fn_008e8c40((u32)g_00ae2c90, *(s32 *)(self + 4) + 12) == 0) {
        if (a3 != 0) {
            fn_006181d0(*(s32 *)(self + 10), (u32)local_64, 100, 2);
            fn_0066f4e0(a3, (u32)g_00987d38, 100, 100, (u32)local_64);
        }
        if (a4 != 0) {
            *(s16 *)a4 = 9;
        }
        return 0;
    }
    v8 = *(s32 *)(a1 + 87);
    if (v8 != 0) {
        v7 = *(s32 *)v8;
        if (v7 == *(s32 *)g_009cf578 || v7 == *(s32 *)g_009cf57c || v7 == *(s32 *)g_009cf580 || v7 == *(s32 *)g_009cf584 || v7 == *(s32 *)g_009cf588) {
            v1 = 0;
            v6 = a1 + 215;
            v2 = 50;
            do {
                v5 = *(s32 *)v6;
                if (v5 != 0 && *(s32 *)v5 < *(s32 *)g_00ae2364 && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v5) != 0) {
                    v3 = club_of(v5);
                    if (v3 != a1) {
                        v1 = v1 + 1;
                    }
                }
                v6 = v6 + 4;
                v2 = v2 - 1;
            } while (v2 != 0);
            if (v1 >= 4) {
                if (a3 != 0) {
                    fn_0066f4e0(a3, (u32)g_009ea9dc, *(s8 *)(a1 + 82), *(s8 *)(a1 + 82), a1 + 56);
                }
                if (a4 != 0) {
                    *(s16 *)a4 = 37;
                }
                return 0;
            }
        }
    }
    return 1;
}
