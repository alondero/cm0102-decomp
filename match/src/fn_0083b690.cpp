#include "match.h"


s32 fn_0083b690(s32 a1, s32 a2)
{
    s32 v1;
    if (*(s32 *)(a1 + 15) <= -1) {
        if (*(s32 *)(a2 + 15) > -1) {
            return -1;
        }
        if (*(s32 *)(a1 + 23) <= -1) {
            if (*(s32 *)(a2 + 23) > -1) {
                return -1;
            }
            v1 = *(s32 *)(a2 + 11) - *(s32 *)(a1 + 11);
            if (v1 != 0) {
                return v1;
            }
        }
    }
    return 1;
}
