#include "match.h"

extern "C" s32 g_009cf580;
extern "C" s32 g_009cf584;
extern "C" s32 g_009cf588;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0053fd40();
struct T {
    u32 fn_00642790();
};

u32 T::fn_00642790()
{
    s32 self = (s32)this;
    u8 local_d8[216];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    v4 = g_00ae23d0;
    v2 = 0;
    v3 = g_009cf580 * 107 + v4;
    v7 = g_009cf584 * 107 + v4;
    v10 = *(s32 *)g_00ae23b4;
    v8 = g_009cf588 * 107 + v4;
    v2 = 0;
    for (v9 = 0; v9 < *(s32 *)g_00ae235c; v9 = v9 + 1, v10 = v10 + 581) {
        if (v2 >= 54) {
            break;
        }
        v11 = *(s32 *)(v10 + 87);
        if (v11 == v3 || v11 == v7 || v11 == v8) {
            *(s32 *)((u32)local_d8 + v2++ * 4) = v10;
        }
    }
    fn_00945333((u32)local_d8, v2, 4, (u32)fn_0053fd40);
    v1 = 0;
    if (v2 > 0) {
        v6 = (u32)local_d8;
        do {
            if ((s16)v1 < 18) {
                *(s32 *)(*(s32 *)v6 + 87) = v8;
            } else {
                v5 = *(s32 *)v6;
                if ((s16)v1 < 36) {
                    *(s32 *)(v5 + 87) = v7;
                } else {
                    *(s32 *)(v5 + 87) = v3;
                }
            }
            v1 = v1 + 1;
            v6 = v6 + 4;
        } while ((s16)v1 < v2);
        return v1;
    }
    return 0;
}
