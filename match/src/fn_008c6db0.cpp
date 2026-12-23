#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
struct T {
    s32 fn_004cc9e0(s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_0068d1b0();
};

u32 __stdcall fn_008c6db0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v4 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110);
    *(s32 *)g_00ae1080 = v4;
    if (v4 != 0) {
        v3 = *(s32 *)g_00ae23b4 + *(s32 *)(v4 + 4) * 581;
    } else {
        v3 = 0;
    }
    v5 = ((T *)*(s32 *)g_00ae1050)->fn_004cc9e0(*(s32 *)(a1 + 12), *(s32 *)(a1 + 8));
    if (v5 != 0) {
        *(s8 *)(v5 + 80) = 4;
    }
    v1 = *(s32 *)(a1 + 4);
    if (v1 != 0) {
        *(s32 *)(v1 + 10) = *(s32 *)(v1 + 2);
        v1 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
        if (v1 != 0) {
            do {
                v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cc9e0(*(s32 *)v1, *(s32 *)v3);
                if (v2 != 0) {
                    *(s8 *)(v2 + 80) = 4;
                }
                v1 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
            } while (v1 != 0);
        }
    }
    return v1;
}
