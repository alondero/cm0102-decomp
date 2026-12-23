#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_004cf5f0(s32, s32);
    s8 fn_008c5800(s32, s16);
};

s8 T::fn_008c5800(s32 a1, s16 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v4 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
    *(s32 *)g_00ae1080 = v4;
    if (v4 != 0) {
        v3 = *(s32 *)g_00ae23b4 + *(s32 *)(v4 + 4) * 581;
    } else {
        v3 = 0;
    }
    v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, v3);
    if (v2 == 0) {
        return 0;
    }
    v1 = *(u8 *)(v2 + 79) >> 4;
    switch (a2) {
    case 512:
        v1 = 1;
        break;
    case 1024:
        return 2;
    case 0x2000:
        return 5;
    }
    return v1;
}
