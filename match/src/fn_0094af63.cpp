#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_0094af9e(s32);
extern "C" s32 fn_0094b003(s32);
extern "C" s32 fn_0094fe2a(s32);

extern "C" u32 fn_0094af63(s32 a1)
{
    if (a1 == 0) {
        return fn_0094b003(a1);
    }
    if (fn_0094af9e(a1) != 0) {
        return -1;
    }
    if ((s8)(*(s8 *)(a1 + 13) & 64) != 0) {
        return fn_0094fe2a(*(s32 *)(a1 + 16)) != 0 ? -1 : 0;
    }
    return 0;
}
