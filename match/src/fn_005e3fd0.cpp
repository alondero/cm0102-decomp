#include "match.h"

extern "C" u8 g_00aebde4[];
extern "C" u8 g_00aebe0c[];
s32 fn_005e3680(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void fn_005e3fd0(s32 a1, s32 a2, s32 a3)
{
    u8 local_7c[16];
    u8 local_6c[108];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (*(s32 *)g_00aebe0c == 0 && *(s32 *)g_00aebde4 != 0 && a3 != 0 && fn_005e3680(a1, a2, *(s32 *)a3 + a1 - 1, *(s32 *)(a3 + 4) + a2 - 1, (u32)local_7c) != 0) {
        v5 = *(s32 *)g_00aebde4;
        *(s32 *)local_6c = 108;
        if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v5 + 100))(v5, (u32)local_7c, (u32)local_6c, 33, 0) == 0) {
            v1 = *(s32 *)(local_7c + 4);
            v4 = *(s32 *)(local_6c + 36);
            v3 = *(s32 *)(a3 + 12);
            if (v1 <= *(s32 *)(local_7c + 12)) {
                v2 = *(s32 *)a3 * 2;
                do {
                    memcpy((s32 *)v4, (s32 *)v3, v2);
                    v2 = *(s32 *)a3 * 2;
                    v4 = v4 + *(s32 *)(local_6c + 16) / 2 * 2;
                    v3 = v3 + v2;
                    v1 = v1 + 1;
                } while (v1 <= *(s32 *)(local_7c + 12));
            }
            ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)*(s32 *)g_00aebde4 + 128))(*(s32 *)g_00aebde4, 0);
        }
    }
}
