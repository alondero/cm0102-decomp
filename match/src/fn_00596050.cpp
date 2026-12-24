#include "match.h"

extern "C" u8 g_009cf7ec[];
extern "C" u8 g_009cf7f0[];
extern "C" u8 g_009cf7f8[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0053fd40();
struct T {
    void fn_00596050();
};

void T::fn_00596050()
{
    s32 self = (s32)this;
    u8 local_50[80];
    s8 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    v3 = *(s32 *)g_009cf7ec * 107 + *(s32 *)g_00ae23d0;
    v4 = *(s32 *)g_009cf7f0 * 107 + *(s32 *)g_00ae23d0;
    v6 = *(s32 *)g_00ae23b4;
    v1 = 0;
    v1 = 0;
    for (v5 = 0; v5 < *(s32 *)g_00ae235c; v5 = v5 + 1, v6 = v6 + 581) {
        if (v1 >= 20) {
            break;
        }
        if (*(s32 *)(v6 + 87) != 0 && *(s32 *)*(s32 *)(v6 + 87) == *(s32 *)g_009cf7f8) {
            *(s32 *)((u32)local_50 + v1++ * 4) = v6;
        }
    }
    fn_00945333((u32)local_50, v1, 4, (u32)fn_0053fd40);
    for (v2 = 0; v2 < v1; v2 = v2 + 1) {
        if (v2 < 10) {
            *(s32 *)(*(s32 *)((u32)local_50 + v2 * 4) + 96) = v4;
        } else {
            *(s32 *)(*(s32 *)((u32)local_50 + v2 * 4) + 96) = v3;
        }
    }
}
