#include "match.h"


s32 fn_008e55c0(s32 a1, s32 a2)
{
    if (*(s32 *)a1 == -1 && *(s32 *)a2 == -1) {
        return 0;
    }
    if (*(s32 *)a1 == -1) {
        return 1;
    }
    if (*(s32 *)a2 == -1) {
        return *(s32 *)a1 | *(s32 *)a2;
    }
    return *(s32 *)a1 - *(s32 *)a2;
}
