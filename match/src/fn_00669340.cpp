#include "match.h"

extern "C" u8 g_00b63d60[];

u8 fn_00669340(s32 a1)
{
    s8 v1;
    v1 = 0;
    while (1) {
        if (*(s32 *)((u32)g_00b63d60 + v1 * 72) != a1) {
            v1 = v1 + 1;
            if (v1 >= 35) {
                break;
            }
        } else {
            return v1;
        }
    }
    return 4;
}
