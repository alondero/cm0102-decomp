#include "match.h"

extern "C" u8 g_009cf2e4[];
extern "C" u8 g_009cf300[];
extern "C" u8 g_009cf314[];
extern "C" u8 g_009cf338[];
extern "C" u8 g_009cf360[];
extern "C" u8 g_009cf488[];

s8 fn_00549e50(s32 a1)
{
    s32 v1;
    s32 v2;
    if (a1 != 0) {
        v2 = *(s32 *)(a1 + 83);
        if (v2 != 0) {
            v1 = *(s32 *)v2;
            if (v1 == *(s32 *)g_009cf2e4 || v1 == *(s32 *)g_009cf300 || v1 == *(s32 *)g_009cf314 || v1 == *(s32 *)g_009cf360 || v1 == *(s32 *)g_009cf488 || v1 == *(s32 *)g_009cf338) {
                return 1;
            }
        }
    }
    return 0;
}
