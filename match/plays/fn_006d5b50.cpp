#include "match.h"

extern "C" s32 g_00a1599c;
extern "C" u8 g_00b68670[];
extern "C" u8 g_00b68790[];
extern "C" s8 g_00b6b723;
extern "C" u8 g_00b6b72a[];
extern "C" void fn_009452ca(s32);

void fn_006d5b50()
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v1 = (u32)g_00b68790;
    do {
        v6 = *(s32 *)v1;
        if (v6 != (u32)g_00b68670 && v6 != 0) {
            for (v2 = 0; v2 < *(s16 *)(v1 + 4); v2 = v2 + 1) {
                v5 = *(s32 *)(*(s32 *)v1 + v2 * 272 + 264);
                if (v5 != 0) {
                    fn_009452ca(v5);
                }
                v3 = *(s32 *)(*(s32 *)v1 + v2 * 272 + 268);
                if (v3 != 0) {
                    fn_009452ca(v3);
                }
            }
            fn_009452ca(*(s32 *)v1);
            *(s32 *)v1 = 0;
        }
        v1 = v1 + 18;
    } while (v1 < (s32)(u32)g_00b6b72a);
    g_00b6b723 = 0;
    g_00a1599c = -1;
}
