#include "match.h"

extern "C" u8 g_00ae3158[];
extern "C" u8 g_00aebde4[];
extern "C" u8 g_00aebe0c[];
s32 fn_005e3680(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 fn_005e3dd0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 part_1;
    u8 local_80[16];
    u8 local_6c[108];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (*(s32 *)g_00aebe0c != 0) {
        return 0;
    }
    if (*(s32 *)g_00aebde4 == 0) {
        return 0;
    }
    v10 = fn_005e3680(a1, a2, a3, a4, (u32)local_80);
    if (v10 == 0) {
        return v10;
    }
    if (a5 != 0 && *(s32 *)a5 == *(s32 *)(local_80 + 8) - *(s32 *)local_80 + 1 && *(s32 *)(a5 + 4) == *(s32 *)(local_80 + 12) - *(s32 *)(local_80 + 4) + 1) {
        v1 = a5;
    } else {
        v1 = fn_00945501(1, 48);
        if (v1 == 0) {
            return v1;
        }
        *(s32 *)v1 = *(s32 *)(local_80 + 8) - *(s32 *)local_80 + 1;
        *(s32 *)(v1 + 4) = *(s32 *)(local_80 + 12) - *(s32 *)(local_80 + 4) + 1;
        *(s32 *)(v1 + 8) = *(s32 *)v1 * *(s32 *)(v1 + 4) * 2;
        v6 = fn_00945501(1, *(s32 *)(v1 + 8));
        *(s32 *)(v1 + 12) = v6;
        if (v6 == 0) {
            fn_009452ca(v1);
            return 0;
        }
    }
    v9 = *(s32 *)g_00aebde4;
    *(s32 *)local_6c = 108;
    if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v9 + 100))(v9, (u32)local_80, (u32)local_6c, 17, 0) != 0) {
        if (v1 != a5 && v1 != 0) {
            if (*(s32 *)(v1 + 12) != 0) {
                fn_009452ca(*(s32 *)(v1 + 12));
                *(s32 *)(v1 + 12) = 0;
            }
            fn_009452ca(v1);
        }
        return 0;
    }
    v5 = *(s32 *)(v1 + 12);
    v2 = *(s32 *)(local_80 + 4);
    v4 = *(s32 *)(local_6c + 36);
    if (v2 <= *(s32 *)(local_80 + 12)) {
        v3 = *(s32 *)v1 * 2;
        do {
            memcpy((s32 *)v5, (s32 *)v4, v3);
            v3 = *(s32 *)v1 * 2;
            v4 = v4 + *(s32 *)(local_6c + 16) / 2 * 2;
            v5 = v5 + v3;
            v2 = v2 + 1;
        } while (v2 <= *(s32 *)(local_80 + 12));
    }
    memcpy((s32 *)(v1 + 16), (s32 *)g_00ae3158, 32);
    ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)*(s32 *)g_00aebde4 + 128))(*(s32 *)g_00aebde4, 0);
    return v1;
}
