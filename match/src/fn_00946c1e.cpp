#include "match.h"
#pragma optimize("s", on)

extern "C" __int64 fn_0094c827(void *);

extern "C" s32 fn_00946c1e(void *f, __int64 *pos)
{
    if ((*pos = fn_0094c827(f)) != -1) {
        return 0;
    }
    return -1;
}
