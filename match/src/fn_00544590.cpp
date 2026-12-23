#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_004cf5f0(s32, s32);
};

u32 fn_00544590(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    if (a1 != 0) {
        if (a2 == 0) {
            v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
            *(s32 *)g_00ae1080 = v2;
            if (v2 != 0) {
                a2 = *(s32 *)g_00ae23b4 + *(s32 *)(v2 + 4) * 581;
                if (a2 == 0) {
                    return 0;
                }
            } else {
                return 0;
            }
        }
        v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, a2);
        if (v1 != 0) {
            if ((s8)(*(s8 *)(v1 + 78) & 2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
