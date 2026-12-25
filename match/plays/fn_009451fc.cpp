#include "match.h"


extern "C" s32 fn_009451fc(s32 a1, s32 a2, s32 a3, s32 a4)
{
    if ((*(s32 *)(a1 + 4) & 6) != 0) {
        *(s32 *)a4 = a2;
        return 3;
    }
    return 1;
}
