#include "match.h"

extern "C" u8 g_009cf8e0[];
extern "C" u8 g_009cf8e4[];
extern "C" u8 g_009cf8e8[];
extern "C" u8 g_009cf8ec[];
extern "C" u8 g_009cf8f0[];
extern "C" u8 g_009cf8f4[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0053fe50();
struct T {
    void fn_008fe580();
};

void T::fn_008fe580()
{
    s32 self = (s32)this;
    u8 local_c8[200];
    s8 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    v8 = *(s32 *)g_009cf8e4 * 107 + *(s32 *)g_00ae23d0;
    v7 = *(s32 *)g_009cf8e8 * 107 + *(s32 *)g_00ae23d0;
    v1 = 0;
    v1 = 0;
    v6 = *(s32 *)g_009cf8ec * 107 + *(s32 *)g_00ae23d0;
    v5 = *(s32 *)g_009cf8f0 * 107 + *(s32 *)g_00ae23d0;
    v3 = *(s32 *)g_009cf8f4 * 107 + *(s32 *)g_00ae23d0;
    v10 = *(s32 *)g_00ae23b4;
    for (v9 = 0; v9 < *(s32 *)g_00ae235c; v9 = v9 + 1, v10 = v10 + 581) {
        if (v1 >= 50) {
            break;
        }
        if (*(s32 *)(v10 + 87) != 0 && *(s32 *)*(s32 *)(v10 + 87) == *(s32 *)g_009cf8e0) {
            *(s32 *)((u32)local_c8 + v1++ * 4) = v10;
        }
    }
    fn_00945333((u32)local_c8, v1, 4, (u32)fn_0053fe50);
    for (v2 = 0; v2 < v1; v2 = v2 + 1) {
        v4 = (u32)local_c8 + v2 * 4;
        if (v2 < 10) {
            *(s32 *)(*(s32 *)v4 + 96) = v8;
        } else if (v2 < 20) {
            *(s32 *)(*(s32 *)v4 + 96) = v7;
        } else if (v2 < 30) {
            *(s32 *)(*(s32 *)v4 + 96) = v6;
        } else if (v2 < 40) {
            *(s32 *)(*(s32 *)v4 + 96) = v5;
        } else {
            *(s32 *)(*(s32 *)v4 + 96) = v3;
        }
    }
}
