#include "match.h"

extern "C" u8 g_00987d38[];
extern "C" u8 g_009c44d4[];
extern "C" u8 g_009c4534[];
extern "C" u8 g_009c4590[];
extern "C" u8 g_009cf5bc[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00de1f54[];
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_004cf6d0(s32);
    s32 fn_00579d60(s32, s32, s32, s32);
    s32 fn_008e8e50(s32, s32);
};

s32 T::fn_00579d60(s32 a1, s32 a2, s32 a3, s32 a4)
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
    s32 v9;
    s32 v10;
    s32 v11;
    v1 = 0;
    if (club_of(a2) != 0) {
        v9 = club_of(a2);
        v8 = *(s32 *)(a1 + 87);
        if (v8 == *(s32 *)(v9 + 87) && v8 != 0) {
            v7 = *(s32 *)g_009cf5bc;
            if (*(s32 *)v8 == v7) {
                if (a3 != 0) {
                    fn_0066f4e0(a3, (u32)g_009c4590, *(s8 *)(*(s32 *)g_00ae23d0 + v7 * 107 + 55), *(s8 *)(*(s32 *)g_00ae23d0 + v7 * 107 + 55), *(s32 *)g_00ae23d0 + v7 * 107 + 4);
                }
                if (a4 != 0) {
                    *(s16 *)a4 = 29;
                }
                return 0;
            }
        }
        if (*(s8 *)(*(s32 *)a1 * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332)) >= 5) {
            if (a3 != 0) {
                fn_0066f4e0(a3, (u32)g_009c4534, *(s8 *)(a1 + 82), *(s8 *)(a1 + 82), a1 + 56);
            }
            if (a4 != 0) {
                *(s16 *)a4 = 30;
            }
            return 0;
        }
        v6 = a1 + 215;
        v2 = 50;
        do {
            v5 = *(s32 *)v6;
            if (v5 != 0 && (a2 == 0 || *(s32 *)a2 < *(s32 *)g_00ae2364) && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v5) != 0) {
                v3 = club_of(v5);
                if (v3 != a1) {
                    v1 = v1 + 1;
                }
            }
            v6 = v6 + 4;
            v2 = v2 - 1;
        } while (v2 != 0);
        if (v1 > 1) {
            if (a3 != 0) {
                fn_0066f4e0(a3, (u32)g_009c44d4, *(s8 *)(a1 + 82), *(s8 *)(a1 + 82), a1 + 56);
            }
            if (a4 != 0) {
                *(s16 *)a4 = 38;
            }
            return 0;
        }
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
    }
    return 1;
}
