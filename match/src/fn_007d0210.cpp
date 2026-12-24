#include "match.h"

extern "C" u8 g_009cf614[];
extern "C" u8 g_009cf618[];
extern "C" u8 g_009cf61c[];
extern "C" u8 g_009cf7c0[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0053fd40();
struct T {
    void fn_007d0210();
};

void T::fn_007d0210()
{
    s32 self = (s32)this;
    u8 local_f0[240];
    s16 v1;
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
    s32 v12;
    v11 = *(s32 *)g_009cf7c0 * 107 + *(s32 *)g_00ae23d0;
    v3 = *(s32 *)g_009cf614 * 107 + *(s32 *)g_00ae23d0;
    v2 = 0;
    v2 = 0;
    v8 = *(s32 *)g_009cf61c * 107 + *(s32 *)g_00ae23d0;
    v7 = *(s32 *)g_009cf618 * 107 + *(s32 *)g_00ae23d0;
    v10 = *(s32 *)g_00ae23b4;
    for (v9 = 0; v9 < *(s32 *)g_00ae235c; v9 = v9 + 1) {
        if (v2 >= 60) {
            break;
        }
        v12 = *(s32 *)(v10 + 87);
        if (v12 == v8 || v12 == v3 || v12 == v7 || v12 == v11) {
            *(s32 *)((u32)local_f0 + v2++ * 4) = v10;
        }
        v10 = v10 + 581;
    }
    fn_00945333((u32)local_f0, v2, 4, (u32)fn_0053fd40);
    v1 = 0;
    for (v1 = 0; v1 < v2; v1 = v1 + 1) {
        v6 = (u32)local_f0 + v1 * 4;
        if (v1 < 20) {
            *(s32 *)(*(s32 *)v6 + 96) = v8;
        } else if (v1 < 40) {
            *(s32 *)(*(s32 *)v6 + 96) = v7;
        } else {
            *(s32 *)(*(s32 *)v6 + 96) = v3;
        }
    }
}
