#include "match.h"

extern "C" s32 g_00aebde4;
extern "C" s32 g_00aebe0c;
s32 fn_005e3680(s32, s32, s32, s32, s32);

void fn_005e3ce0(s32 a1, s32 a2, s16 a3, s32 a4)
{
    u8 whole_frame[128];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (g_00aebe0c == 0 && g_00aebde4 != 0 && a4 != 0) {
        v1 = *(u8 *)(a4 + 1);
        v3 = *(u8 *)a4;
        if (fn_005e3680(a1, a2, v3 + a1 - 1, v1 + a2 - 1, (u32)(*(u8 (*)[16])(whole_frame + 4))) != 0) {
            v7 = g_00aebde4;
            *(s32 *)(*(u8 (*)[108])(whole_frame + 20)) = 108;
            if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v7 + 100))(v7, (u32)(*(u8 (*)[16])(whole_frame + 4)), (u32)(*(u8 (*)[108])(whole_frame + 20)), 33, 0) == 0) {
                v5 = *(s32 *)((*(u8 (*)[108])(whole_frame + 20)) + 36);
                if (v1 - 1 >= 0) {
                    v2 = v3 - 1;
                    v6 = a4 + 2;
                    do {
                        for (v4 = 0; v4 <= v2; v4 = v4 + 1) {
                            if (*(s8 *)(v6 + v4) != 0) {
                                *(s16 *)v5 = a3;
                            }
                            v5 = v5 + 2;
                        }
                        v6 = v6 + v3;
                        v1 = v1 - 1;
                        v5 = v5 + *(s32 *)((*(u8 (*)[108])(whole_frame + 20)) + 16) / 2 * 2 - v3 * 2;
                    } while (v1 != 0);
                }
                ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)g_00aebde4 + 128))(g_00aebde4, 0);
            }
        }
    }
}
