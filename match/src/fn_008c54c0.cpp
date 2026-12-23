#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_004cf5f0(s32, s32);
};

u16 __stdcall fn_008c54c0(s32 a1)
{
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v4 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v5);
    *(s32 *)g_00ae1080 = v4;
    if (v4 != 0) {
        v3 = *(s32 *)g_00ae23b4 + *(s32 *)(v4 + 4) * 581;
    } else {
        v3 = 0;
    }
    v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v5, v3);
    if (v2 != 0) {
        v1 = (s8)(*(u8 *)(v2 + 79) >> 4) - 1;
        switch ((s32)v1) {
        case 0:
            return 512;
        case 1:
        case 2:
            return 1024;
        case 4:
            return 0x2000;
        default:
            return 0;
        case 3:
            return 0;
        }
    } else {
        return 0;
    }
}
