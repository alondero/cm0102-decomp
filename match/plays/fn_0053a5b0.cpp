#include "match.h"

extern "C" s32 g_009b59b4;
extern "C" s32 g_00ae23a0;
extern "C" s32 g_00ae23f8;
s32 fn_0090cfc0(s32);

u32 fn_0053a5b0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v3 = g_009b59b4;
    if (v3 == -1) {
        v4 = g_00ae23a0;
        v1 = 0;
        if (v4 > 0) {
            v2 = g_00ae23f8;
            v5 = v2;
            do {
                if (*(s8 *)v5 == 0) {
                    g_009b59b4 = v1;
                    if (v1 == -1) {
                        break;
                    }
                    return v2 + v1 * 60;
                }
                v1 = v1 + 1;
                v5 = v5 + 60;
            } while (v1 < v4);
        }
        v3 = fn_0090cfc0(v4);
    }
    return g_00ae23f8 + v3 * 60;
}
