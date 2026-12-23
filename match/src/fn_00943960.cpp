#include "match.h"

void fn_009445d0(s32, s32);

void fn_00943960(s32 a1, u32 a2)
{
    if (a1 != 0) {
        fn_009445d0(*(s32 *)a1, *(s32 *)(a1 + 12));
        fn_009445d0(*(s32 *)a1, a1);
    }
}
