#include "match.h"

extern "C" u8 g_009cf424[];
extern "C" u8 g_009d0120[];
extern "C" u8 g_009d0124[];
extern "C" u8 g_009d0128[];
extern "C" u8 g_009d0134[];
extern "C" u8 g_009d01a0[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f54[];
s8 fn_0053c590(s32, u8, s32);
s32 fn_0053d980(s32, s32, s32);
s32 fn_00540a50(s32, s32, s32);
struct T {
    s32 fn_007ad0e0(u32);
    s32 fn_007ad220(s32, s32, s32);
    s32 fn_008ce990(s32, s32, s32, s32);
};

s32 T::fn_007ad0e0(u32 a1)
{
    s32 self = (s32)this;
    s32 found;
    s32 flag;
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v6 = -0x61a8;
    v2 = 0;
    v1 = 0;
    v5 = 0;
    v4 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        v8 = *(s32 *)&a1;
        do {
            if (fn_0053d980(v8, *(s32 *)(v4 + 83), 1) == 0 && (fn_00540a50(v4, (u32)&found, 1) == 0 || found != 0)) {
                v12 = *(s32 *)(v8 + 30);
                if (v12 != 0 && *(s32 *)v12 == *(s32 *)g_009cf424) {
                    v11 = *(s32 *)v4;
                    if (v11 != *(s32 *)g_009d0120 && v11 != *(s32 *)g_009d0134 && v11 != *(s32 *)g_009d0128 && v11 != *(s32 *)g_009d01a0 && v11 != *(s32 *)g_009d0124) {
                        goto L16_l;
                    }
                }
                v9 = fn_0053c590(v4, 0, 0);
                v10 = *(s32 *)g_00de1f54;
                *(s8 *)&flag = v9;
                if (((T *)v10)->fn_008ce990(v8, v4, (u32)&a1, 0) != 0 && v9 < 50) {
                    v7 = ((T *)self)->fn_007ad220(v8, v4, flag);
                    if ((s16)v7 > (s16)v6) {
                        v2 = v4;
                        v6 = v7;
                    }
                }
            }
        L16_l:;
            ;
            v5 = v5 + 1;
            v4 = v4 + 581;
        } while (v5 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
        v1 = v2;
    }
    return v1;
}
