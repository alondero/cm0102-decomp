#include "match.h"

extern "C" u8 g_00ad9c58[];
extern "C" u8 g_00b67a14[];
extern "C" u8 g_00b67a20[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b67a3c[];

void __stdcall fn_005621f0(u32 a1, s32 a2)
{
    s32 v1;
    v1 = *(s32 *)g_00ad9c58;
    if (v1 != 0) {
        *(s32 *)g_00b67a34 = 1;
        *(s32 *)g_00b67a3c = a2;
        switch ((s32)a1) {
        case 1:
            *(s32 *)g_00b67a20 = *(s32 *)v1 + 1;
            *(s32 *)g_00b67a14 = *(s32 *)(v1 + 4) + 1;
            return;
        case 0:
            *(s32 *)g_00b67a20 = *(s32 *)v1 + 1;
            *(s32 *)g_00b67a14 = *(s32 *)(v1 + 20) + 2;
            return;
        case 2:
            *(s32 *)g_00b67a20 = *(s32 *)v1 + 1;
            *(s32 *)g_00b67a14 = *(s32 *)(v1 + 40) + 2;
            return;
        case 3:
            *(s32 *)g_00b67a20 = *(s32 *)v1 + 1;
            *(s32 *)g_00b67a14 = *(s32 *)(v1 + 16) + 1;
            return;
        default:
            *(s32 *)g_00b67a34 = 0;
            *(s32 *)g_00b67a3c = 0;
            break;
        }
    }
}
