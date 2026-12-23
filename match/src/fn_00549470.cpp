#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00b63d28[];
struct T {
    s8 fn_0062c400(s32);
};

u8 fn_00549470(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 != 0) {
        v1 = 0;
        v3 = a1 + 215;
        while (v1 < 50) {
            v2 = *(s32 *)v3;
            if (v2 != 0) {
                v4 = *(s32 *)(v2 + 97);
                if (v4 != 0 && *(s8 *)(v4 + 15) == 20 && ((T *)*(s32 *)g_00b63d28)->fn_0062c400(v2) != 2 && *(s32 *)v2 < *(s32 *)g_00ae2364) {
                    return 1;
                }
            }
            v1 = v1 + 1;
            v3 = v3 + 4;
        }
    }
    return 0;
}
