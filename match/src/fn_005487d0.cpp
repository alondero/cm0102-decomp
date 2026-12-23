#include "match.h"

extern "C" u8 g_009cf218[];
extern "C" u8 g_009cf2ac[];
extern "C" u8 g_009cf300[];

s8 fn_005487d0(s32 a1)
{
    s32 v1;
    s32 v2;
    if (a1 != 0) {
        v2 = *(s32 *)(a1 + 83);
        if (v2 != 0) {
            v1 = *(s32 *)v2;
            if (v1 != *(s32 *)g_009cf218 && v1 != *(s32 *)g_009cf300 && v1 != *(s32 *)g_009cf2ac) {
                return 1;
            }
        }
    }
    return 0;
}
